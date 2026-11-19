// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: DialogUI（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class DialogUI : OverlayUI // TypeDefIndex: 116
{
	// Fields
	public static DialogUI I; // 0x0
	public DialogArgs CurArgs; // 0x120
	public RectTransform WrapperIcon; // 0x128
	public Image ImgIcon; // 0x130
	public TextSizeRectFitter TextFitter; // 0x138
	public TextMeshProUGUI Txt; // 0x140
	public Localize TxtLoc; // 0x148
	public LocalizationParamsManager TxtParams; // 0x150
	public RectTransform WrapperBtns; // 0x158
	public CoolButton BtnOk; // 0x160
	public Localize LocOk; // 0x168
	public CoolButton BtnCancel; // 0x170
	public Localize LocCancel; // 0x178
	private bool _isShowing; // 0x180
	private List<DialogArgs> _pendingDialogs; // 0x188
	private CoolButton _prevSelected; // 0x190

	// Methods

	// RVA: 0x3AE310 Offset: 0x3AD710 VA: 0x1803AE310
	private void Awake()
	{
		// Ghidra: void DialogUI__Awake(DialogUI_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		uint8_t uVar3;
		ulonglong uVar4;
		CoolButton_o *pCVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		char cVar8;
		System_Delegate_o *pSVar9;
		undefined *puVar10;
		DelegateUtl_NoArgsEvent_o *pDVar11;
		DelegateUtl_NoArgsEvent_o *pDVar12;
		DelegateUtl_NoArgsEvent_o *pDVar13;
		DelegateUtl_NoArgsEvent_o *pDVar14;
		uint uVar15;
		undefined *puVar16;

		if (DAT_183441d6f == '\0') {
			FUN_1802b54c0(&Method_DialogUI_OnCancelClicked__);
			FUN_1802b54c0(&Method_DialogUI_OnOkClicked__);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_183441d6f = '\x01';
		}
		DialogUI_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(DialogUI_TypeInfo->static_fields,this);
		pCVar5 = this->BtnOk;
		if (pCVar5 != (CoolButton_o *)0x0) {
			pDVar12 = pCVar5->OnClicked;
			pSVar9 = (System_Delegate_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			pMVar7 = Method_DialogUI_OnOkClicked__;
			pSVar9->method_ptr = (intptr_t)Method_DialogUI_OnOkClicked__->virtualMethodPointer;
			pSVar9->method = (intptr_t)pMVar7;
			pSVar9->m_target = (Il2CppObject *)this;
			thunk_FUN_180331db0(&pSVar9->m_target,this);
			uVar3 = pMVar7->parameters_count;
			pSVar9->method_code = (intptr_t)pSVar9;
			cVar8 = FUN_1802b4820(pMVar7);
			puVar16 = &UNK_180002b80;
			if ((cVar8 == '\0') || (uVar3 != 0)) {
				pSVar9->method_code = (intptr_t)pSVar9->m_target;
				puVar10 = (undefined *)pSVar9->method_ptr;
			}
			else {
				puVar10 = &UNK_180002b80;
			}
			pSVar9->invoke_impl = (intptr_t)puVar10;
			pSVar9->extra_arg = (intptr_t)&DAT_1800035c0;
			pDVar11 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar12,pSVar9);
			pDVar14 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar12 = pDVar14;
			if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pCVar5->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar13 = pDVar14;
				if (pDVar11->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar13 = pDVar11;
				}
				if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar11);
					pcVar6 = (code *)swi(3);
					(*pcVar6)();
					return;
				}
				pCVar5->OnClicked = pDVar13;
				if (pDVar11->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar12 = pDVar11;
				}
				if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar11,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar6 = (code *)swi(3);
					(*pcVar6)();
					return;
				}
			}
			thunk_FUN_180331db0(&pCVar5->OnClicked,pDVar12);
			pCVar5 = this->BtnCancel;
			if (pCVar5 != (CoolButton_o *)0x0) {
				pDVar12 = pCVar5->OnClicked;
				pSVar9 = (System_Delegate_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				pMVar7 = Method_DialogUI_OnCancelClicked__;
				pSVar9->method_ptr = (intptr_t)Method_DialogUI_OnCancelClicked__->virtualMethodPointer;
				pSVar9->method = (intptr_t)pMVar7;
				pSVar9->m_target = (Il2CppObject *)this;
				thunk_FUN_180331db0(&pSVar9->m_target,this);
				uVar3 = pMVar7->parameters_count;
				pSVar9->method_code = (intptr_t)pSVar9;
				cVar8 = FUN_1802b4820(pMVar7);
				if ((cVar8 == '\0') || (uVar3 != 0)) {
					puVar16 = (undefined *)pSVar9->method_ptr;
					pSVar9->method_code = (intptr_t)pSVar9->m_target;
				}
				pSVar9->invoke_impl = (intptr_t)puVar16;
				pSVar9->extra_arg = (intptr_t)&DAT_1800035c0;
				pDVar12 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar12,pSVar9);
				if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pCVar5->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
				}
				else {
					pDVar11 = pDVar14;
					if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar11 = pDVar12;
					}
					if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar12);
						pcVar6 = (code *)swi(3);
						(*pcVar6)();
						return;
					}
					pCVar5->OnClicked = pDVar11;
					if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar14 = pDVar12;
					}
					if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar12);
						pcVar6 = (code *)swi(3);
						(*pcVar6)();
						return;
					}
				}
				if (_DAT_183459b48 != 0) {
					uVar15 = (uint)((ulonglong)&pCVar5->OnClicked >> 0xc);
					puVar1 = (ulonglong *)((ulonglong)((uVar15 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
					do {
						uVar4 = *puVar1;
						LOCK();
						uVar2 = *puVar1;
						if (uVar4 == uVar2) {
							*puVar1 = uVar4 | 1L << (uVar15 & 0x3f);
						}
						UNLOCK();
					} while (uVar4 != uVar2);
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	[IteratorStateMachine(typeof(DialogUI.<_AnimateEntry>d__17))]
	// RVA: 0x3AF370 Offset: 0x3AE770 VA: 0x1803AF370 Slot: 28
	protected override IEnumerator<float> _AnimateEntry()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * DialogUI___AnimateEntry(DialogUI_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441d70 == '\0') {
			FUN_1802b54c0(&DialogUI_<_AnimateEntry>d__17_TypeInfo);
			DAT_183441d70 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(DialogUI_<_AnimateEntry>d__17_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3AE8B0 Offset: 0x3ADCB0 VA: 0x1803AE8B0 Slot: 34
	public override void OnExitComplete()
	{
		// Ghidra: void DialogUI__OnExitComplete(DialogUI_o *this, MethodInfo *method)
		System_Collections_Generic_List_DialogArgs__o *pSVar1;
		CoolButton_o *pCVar2;
		code *pcVar3;
		bool bVar4;
		UnityEngine_GameObject_o *__this_00;
		DialogArgs_o *args;

		if (DAT_183441d71 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DialogArgs>_RemoveAt__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DialogArgs>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DialogArgs>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441d71 = '\x01';
		}
		OverlayUI__OnExitComplete((OverlayUI_o *)this);
		pSVar1 = this->_pendingDialogs;
		this->_isShowing = false;
		if (pSVar1 != (System_Collections_Generic_List_DialogArgs__o *)0x0) {
			if (pSVar1->_size < 1) {
				pCVar2 = this->_prevSelected;
				bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar2,(UnityEngine_Object_o *)0x0);
				if (!bVar4) {
					return;
				}
				pCVar2 = this->_prevSelected;
				if ((pCVar2 != (CoolButton_o *)0x0) && (__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar2),__this_00 != (UnityEngine_GameObject_o *)0x0)) {
					bVar4 = UnityEngine_GameObject__get_activeInHierarchy(__this_00);
					if (bVar4) {
						pCVar2 = this->_prevSelected;
						if (pCVar2 == (CoolButton_o *)0x0) goto LAB_1803ae9fe;
						pCVar2->Select(4) /*virtual slot 15*/;
					}
					return;
				}
			}
			else if (pSVar1 != (System_Collections_Generic_List_DialogArgs__o *)0x0) {
				args = (DialogArgs_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<DialogArgs>_get_Item__);
				pSVar1 = this->_pendingDialogs;
				if (pSVar1 != (System_Collections_Generic_List_DialogArgs__o *)0x0) {
					System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)pSVar1,0,(MethodInfo_13D6940 *)Method_System_Collections_Generic_List<DialogArgs>_RemoveAt__);
					DialogUI__Show(this,args);
					return;
				}
			}
		}
	LAB_1803ae9fe:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x3AEE70 Offset: 0x3AE270 VA: 0x1803AEE70
	public void Show(DialogArgs args)
	{
		// Ghidra: void DialogUI__Show(DialogUI_o *this, DialogArgs_o *args, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		CoolButton_o *pCVar3;
		CoolButton_o *pCVar4;
		UnityEngine_RectTransform_o *__this_00;
		UnityEngine_Object_o *x;
		TextSizeRectFitter_o *pTVar5;
		UnityEngine_UI_Image_o *pUVar6;
		I2_Loc_Localize_o *pIVar7;
		System_Collections_Generic_List_Guid__o *pSVar8;
		I2_Loc_LocalizationParamsManager_o *__this_01;
		System_Collections_Generic_List_DialogArgs__o *__this_02;
		DialogArgs_array *pDVar9;
		code *pcVar10;
		MethodInfo *pMVar11;
		bool bVar12;
		UnityEngine_GameObject_o *pUVar13;
		int32_t index;
		undefined auStack_28 [8];
		float fStack_20;
		float fStack_1c;
		System_String_o *pSStack_18;

		if (DAT_183441d72 == '\0') {
			FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DialogArgs>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441d72 = '\x01';
		}
		pMVar11 = Method_System_Collections_Generic_List<DialogArgs>_Add__;
		if (this->_isShowing == false) {
			this->CurArgs = args;
			thunk_FUN_180331db0(&this->CurArgs,args);
			pCVar3 = this->BtnOk;
			pCVar4 = CoolButtonEventMgr_TypeInfo->static_fields->SelectedBtn;
			bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar4,(UnityEngine_Object_o *)pCVar3);
			if (bVar12) {
				pCVar3 = this->BtnCancel;
				pCVar4 = CoolButtonEventMgr_TypeInfo->static_fields->SelectedBtn;
				bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar4,(UnityEngine_Object_o *)pCVar3);
				if (bVar12) {
					this->_prevSelected = CoolButtonEventMgr_TypeInfo->static_fields->SelectedBtn;
					thunk_FUN_180331db0(&this->_prevSelected);
				}
			}
			__this_00 = this->WrapperIcon;
			if ((__this_00 != (UnityEngine_RectTransform_o *)0x0) && (pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00),args != (DialogArgs_o *)0x0)) {
				x = (UnityEngine_Object_o *)args->Img;
				bVar12 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
				if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar13,bVar12);
					bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)args->Img,(UnityEngine_Object_o *)0x0);
					if (bVar12) {
						pUVar6 = this->ImgIcon;
						if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1803af2c1;
						UnityEngine_UI_Image__set_sprite(pUVar6,args->Img);
						pUVar6 = this->ImgIcon;
						if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1803af2c1;
						auStack_28._0_4_ = args->ImgColor.r;
						auStack_28._4_4_ = args->ImgColor.g;
						fStack_20 = args->ImgColor.b;
						fStack_1c = args->ImgColor.a;
						(*(pUVar6->klass->vtable)._23_set_color.methodPtr)(pUVar6,auStack_28);
						pTVar5 = this->TextFitter;
						if (pTVar5 == (TextSizeRectFitter_o *)0x0) goto LAB_1803af2c1;
						pTVar5->PaddingLeft = 80.0;
					}
					else {
						pTVar5 = this->TextFitter;
						if (pTVar5 == (TextSizeRectFitter_o *)0x0) goto LAB_1803af2c1;
						pTVar5->PaddingLeft = 20.0;
					}
					pIVar7 = this->TxtLoc;
					if (pIVar7 != (I2_Loc_Localize_o *)0x0) {
						I2_Loc_Localize__SetTerm__ICF2(pIVar7,args->Txt);
						if (args->TxtParams == (System_Collections_Generic_List_LocalizationParamsManager_ParamValue__o *)0x0) {
	LAB_1803af18a:
							pCVar3 = this->BtnOk;
							if ((pCVar3 != (CoolButton_o *)0x0) && (pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar3),pUVar13 != (UnityEngine_GameObject_o *)0x0)) {
								UnityEngine_GameObject__SetActive(pUVar13,args->ShowOk);
								if (args->ShowOk != false) {
									pIVar7 = this->LocOk;
									if (pIVar7 == (I2_Loc_Localize_o *)0x0) goto LAB_1803af2c1;
									I2_Loc_Localize__SetTerm__ICF2(pIVar7,args->OkText);
								}
								pCVar3 = this->BtnCancel;
								if ((pCVar3 != (CoolButton_o *)0x0) && (pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar3),pUVar13 != (UnityEngine_GameObject_o *)0x0)) {
									UnityEngine_GameObject__SetActive(pUVar13,args->ShowCancel);
									if (args->ShowCancel != false) {
										pIVar7 = this->LocCancel;
										if (pIVar7 == (I2_Loc_Localize_o *)0x0) goto LAB_1803af2c1;
										I2_Loc_Localize__SetTerm__ICF2(pIVar7,args->CancelText);
									}
									this->Activate() /*virtual slot 24*/;
									return;
								}
							}
						}
						else {
							index = 0;
							while (pSVar8 = (System_Collections_Generic_List_Guid__o *)args->TxtParams,pSVar8 != (System_Collections_Generic_List_Guid__o *)0x0) {
								if (pSVar8->_size <= index) goto LAB_1803af18a;
								__this_01 = this->TxtParams;
								System_Collections_Generic_List<Guid>__get_Item((System_Guid_o *)&pSStack_18,pSVar8,index,(MethodInfo_1351840 *)Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_get_Item__);
								pSVar8 = (System_Collections_Generic_List_Guid__o *)args->TxtParams;
								if ((pSVar8 == (System_Collections_Generic_List_Guid__o *)0x0) || (System_Collections_Generic_List<Guid>__get_Item((System_Guid_o *)auStack_28,pSVar8,index,(MethodInfo_1351840 *)Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_get_Item__), __this_01 == (I2_Loc_LocalizationParamsManager_o *)0x0)) break;
								I2_Loc_LocalizationParamsManager__SetParameterValue(__this_01,pSStack_18,(System_String_o *)CONCAT44(fStack_1c,fStack_20),true);
								index = index + 1;
							}
						}
					}
				}
			}
		}
		else {
			__this_02 = this->_pendingDialogs;
			if (__this_02 != (System_Collections_Generic_List_DialogArgs__o *)0x0) {
				piVar1 = &__this_02->_version;
				*piVar1 = *piVar1 + 1;
				pDVar9 = __this_02->_items;
				if (pDVar9 != (DialogArgs_array *)0x0) {
					uVar2 = __this_02->_size;
					if (uVar2 < *(uint *)&pDVar9->max_length) {
						__this_02->_size = uVar2 + 1;
						if (*(uint *)&pDVar9->max_length <= uVar2) {
							FUN_1802b5700();
							pcVar10 = (code *)swi(3);
							(*pcVar10)();
							return;
						}
						pDVar9->m_Items[(int)uVar2] = args;
						thunk_FUN_180331db0(pDVar9->m_Items + (int)uVar2,args);
					}
					else {
						System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)__this_02,(Il2CppObject *)args,(MethodInfo_13CF940 *)pMVar11->klass->rgctx_data[0xe].method);
					}
					return;
				}
			}
		}
	LAB_1803af2c1:
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		(*pcVar10)();
		return;
	}

	// RVA: 0x3AE5C0 Offset: 0x3AD9C0 VA: 0x1803AE5C0
	public void ClearPendingDialogs()
	{
		// Ghidra: void DialogUI__ClearPendingDialogs(DialogUI_o *this, MethodInfo *method)
		int32_t *piVar1;
		int32_t length;
		System_Collections_Generic_List_DialogArgs__o *pSVar2;
		code *pcVar3;

		if (DAT_183441d73 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DialogArgs>_Clear__);
			DAT_183441d73 = '\x01';
		}
		pSVar2 = this->_pendingDialogs;
		if (pSVar2 != (System_Collections_Generic_List_DialogArgs__o *)0x0) {
			length = pSVar2->_size;
			piVar1 = &pSVar2->_version;
			*piVar1 = *piVar1 + 1;
			pSVar2->_size = 0;
			if (0 < length) {
				System_Array__Clear((System_Array_o *)pSVar2->_items,0,length);
				return;
			}
			return;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x3AE650 Offset: 0x3ADA50 VA: 0x1803AE650
	public DialogArgs CreateSimpleArgs(string txt)
	{
		// Ghidra: DialogArgs_o * DialogUI__CreateSimpleArgs(DialogUI_o *this, System_String_o *txt, MethodInfo *method)
		code *pcVar1;
		DialogArgs_o *pDVar2;

		if (DAT_183441d74 == '\0') {
			FUN_1802b54c0(&DialogArgs_TypeInfo);
			DAT_183441d74 = '\x01';
		}
		pDVar2 = (DialogArgs_o *)thunk_FUN_1802f0450(DialogArgs_TypeInfo);
		DialogArgs___ctor(pDVar2);
		if (pDVar2 != (DialogArgs_o *)0x0) {
			pDVar2->Txt = txt;
			thunk_FUN_180331db0(&pDVar2->Txt,txt);
			return pDVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pDVar2 = (DialogArgs_o *)(*pcVar1)();
		return pDVar2;
	}

	// RVA: 0x3AE6C0 Offset: 0x3ADAC0 VA: 0x1803AE6C0
	public DialogArgs CreateYesNoArgs(string txt)
	{
		// Ghidra: DialogArgs_o * DialogUI__CreateYesNoArgs(DialogUI_o *this, System_String_o *txt, MethodInfo *method)
		code *pcVar1;
		DialogArgs_o *pDVar2;

		if (DAT_183441d75 == '\0') {
			FUN_1802b54c0(&DialogArgs_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10695/*"Yes"*/);
			FUN_1802b54c0(&StringLiteral_18268/*"No"*/);
			DAT_183441d75 = '\x01';
		}
		pDVar2 = (DialogArgs_o *)thunk_FUN_1802f0450(DialogArgs_TypeInfo);
		DialogArgs___ctor(pDVar2);
		if (pDVar2 != (DialogArgs_o *)0x0) {
			pDVar2->Txt = txt;
			thunk_FUN_180331db0(&pDVar2->Txt,txt);
			pDVar2->ShowCancel = true;
			pDVar2->OkText = "Yes";
			thunk_FUN_180331db0(&pDVar2->OkText,"Yes");
			pDVar2->CancelText = "No";
			thunk_FUN_180331db0(&pDVar2->CancelText,"No");
			return pDVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pDVar2 = (DialogArgs_o *)(*pcVar1)();
		return pDVar2;
	}

	// RVA: 0x3AF2D0 Offset: 0x3AE6D0 VA: 0x1803AF2D0
	public void Show(string txt)
	{
		// Ghidra: void DialogUI__Show(DialogUI_o *this, System_String_o *txt, MethodInfo *method)
		code *pcVar1;
		DialogArgs_o *__this_00;

		if (DAT_183441d74 == '\0') {
			FUN_1802b54c0(&DialogArgs_TypeInfo);
			DAT_183441d74 = '\x01';
		}
		__this_00 = (DialogArgs_o *)thunk_FUN_1802f0450(DialogArgs_TypeInfo);
		DialogArgs___ctor(__this_00);
		if (__this_00 != (DialogArgs_o *)0x0) {
			__this_00->Txt = txt;
			thunk_FUN_180331db0(&__this_00->Txt,txt);
			DialogUI__Show(this,__this_00);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3AEC70 Offset: 0x3AE070 VA: 0x1803AEC70
	public void ShowCantAffordResource(ResourceType rt)
	{
		// Ghidra: void DialogUI__ShowCantAffordResource(DialogUI_o *this, int32_t rt, MethodInfo *method)
		code *pcVar1;
		DialogArgs_o *__this_00;
		System_String_o *pSVar2;

		if (DAT_183441d76 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8521/*"error_cant_afford_resource"*/);
			FUN_1802b54c0(&StringLiteral_6208/*"resource"*/);
			DAT_183441d76 = '\x01';
		}
		pSVar2 = "error_cant_afford_resource";
		if (DAT_183441d74 == '\0') {
			FUN_1802b54c0(&DialogArgs_TypeInfo);
			DAT_183441d74 = '\x01';
		}
		__this_00 = (DialogArgs_o *)thunk_FUN_1802f0450(DialogArgs_TypeInfo);
		DialogArgs___ctor(__this_00);
		if (__this_00 != (DialogArgs_o *)0x0) {
			__this_00->Txt = pSVar2;
			thunk_FUN_180331db0(&__this_00->Txt);
			pSVar2 = BuildingUtl__GetResourceIconTag(rt);
			DialogArgs__AddParam(__this_00,"resource",pSVar2);
			DialogUI__Show(this,__this_00);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3AEAA0 Offset: 0x3ADEA0 VA: 0x1803AEAA0
	public void ShowCantAffordCost(Cost c)
	{
		// Ghidra: void DialogUI__ShowCantAffordCost(DialogUI_o *this, Cost_o *c, MethodInfo *method)
		System_Int32_array *pSVar1;
		SaveMgr_o *pSVar2;
		MetaSaveData_o *pMVar3;
		System_Int32_array *pSVar4;
		code *pcVar5;
		DialogArgs_o *__this_00;
		System_String_o *str1;
		System_String_o *pSVar6;
		uint rt;
		longlong lVar7;

		if (DAT_183441d77 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8521/*"error_cant_afford_resource"*/);
			FUN_1802b54c0(&StringLiteral_6208/*"resource"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_183441d77 = '\x01';
		}
		pSVar6 = "error_cant_afford_resource";
		if (DAT_183441d74 == '\0') {
			FUN_1802b54c0(&DialogArgs_TypeInfo);
			DAT_183441d74 = '\x01';
		}
		__this_00 = (DialogArgs_o *)thunk_FUN_1802f0450(DialogArgs_TypeInfo);
		DialogArgs___ctor(__this_00);
		if (__this_00 != (DialogArgs_o *)0x0) {
			__this_00->Txt = pSVar6;
			thunk_FUN_180331db0(&__this_00->Txt);
			rt = 0;
			if (c != (Cost_o *)0x0) {
				lVar7 = 0x20;
				pSVar6 = "";
				while (pSVar1 = c->Num, pSVar1 != (System_Int32_array *)0x0) {
					if (*(int *)&pSVar1->max_length <= (int)rt) {
						DialogArgs__AddParam(__this_00,"resource",pSVar6);
						DialogUI__Show(this,__this_00);
						return;
					}
					pSVar2 = SaveMgr_TypeInfo->static_fields->I;
					if (((pSVar2 == (SaveMgr_o *)0x0) || (pMVar3 = pSVar2->MetaSave, pMVar3 == (MetaSaveData_o *)0x0)) || (pSVar1 = pMVar3->NumResources, pSVar1 == (System_Int32_array *)0x0)) break;
					if ((*(uint *)&pSVar1->max_length <= rt) || (pSVar4 = c->Num, *(uint *)&pSVar4->max_length <= rt)) {
						FUN_1802b5700();
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					if (*(int *)((longlong)pSVar1->m_Items + lVar7 + -0x20) < *(int *)((longlong)pSVar4->m_Items + lVar7 + -0x20)) {
						str1 = BuildingUtl__GetResourceIconTag(rt);
						pSVar6 = System_String__Concat(pSVar6,str1);
					}
					rt = rt + 1;
					lVar7 = lVar7 + 4;
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x3AED70 Offset: 0x3AE170 VA: 0x1803AED70
	public void ShowYesNo(string txt, Action onOk)
	{
		// Ghidra: void DialogUI__ShowYesNo(DialogUI_o *this, System_String_o *txt, System_Action_o *onOk, MethodInfo *method)
		code *pcVar1;
		DialogArgs_o *__this_00;

		if (DAT_183441d75 == '\0') {
			FUN_1802b54c0(&DialogArgs_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10695/*"Yes"*/);
			FUN_1802b54c0(&StringLiteral_18268/*"No"*/);
			DAT_183441d75 = '\x01';
		}
		__this_00 = (DialogArgs_o *)thunk_FUN_1802f0450(DialogArgs_TypeInfo);
		DialogArgs___ctor(__this_00);
		if (__this_00 != (DialogArgs_o *)0x0) {
			__this_00->Txt = txt;
			thunk_FUN_180331db0(&__this_00->Txt,txt);
			__this_00->ShowCancel = true;
			__this_00->OkText = "Yes";
			thunk_FUN_180331db0(&__this_00->OkText,"Yes");
			__this_00->CancelText = "No";
			thunk_FUN_180331db0(&__this_00->CancelText,"No");
			__this_00->OnOk = onOk;
			thunk_FUN_180331db0(&__this_00->OnOk,onOk);
			DialogUI__Show(this,__this_00);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3AEA10 Offset: 0x3ADE10 VA: 0x1803AEA10
	private void OnOkClicked()
	{
		// Ghidra: void DialogUI__OnOkClicked(DialogUI_o *this, MethodInfo *method)
		DialogArgs_o *pDVar1;
		System_Action_o *pSVar2;
		code *pcVar3;

		pDVar1 = this->CurArgs;
		if (pDVar1 != (DialogArgs_o *)0x0) {
			if (pDVar1->OnOk != (System_Action_o *)0x0) {
				pSVar2 = pDVar1->OnOk;
				(*(code *)pSVar2->super.super.invoke_impl)(pSVar2->super.super.method_code,pSVar2->super.super.method);
			}
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			this->Deactivate() /*virtual slot 25*/;
			return;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x3AE860 Offset: 0x3ADC60 VA: 0x1803AE860
	private void OnCancelClicked()
	{
		// Ghidra: void DialogUI__OnCancelClicked(DialogUI_o *this, MethodInfo *method)
		DialogArgs_o *pDVar1;
		System_Action_o *pSVar2;
		code *pcVar3;

		pDVar1 = this->CurArgs;
		if (pDVar1 != (DialogArgs_o *)0x0) {
			if (pDVar1->OnCancel != (System_Action_o *)0x0) {
				pSVar2 = pDVar1->OnCancel;
				(*(code *)pSVar2->super.super.invoke_impl)(pSVar2->super.super.method_code,pSVar2->super.super.method);
			}
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			this->Deactivate() /*virtual slot 25*/;
			return;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x3AE630 Offset: 0x3ADA30 VA: 0x1803AE630
	public void ClearPrevSelected()
	{
		// Ghidra: void DialogUI__ClearPrevSelected(DialogUI_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->_prevSelected = (CoolButton_o *)0x0;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->_prevSelected >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x3AEA80 Offset: 0x3ADE80 VA: 0x1803AEA80
	public void QueueSelection(CoolButton toSelect)
	{
		// Ghidra: void DialogUI__QueueSelection__ICF24(DialogUI_o *this, CoolButton_o *toSelect, MethodInfo *method)
		// 注意: 这段机器码被 24 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->_prevSelected = toSelect;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->_prevSelected >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x3AE790 Offset: 0x3ADB90 VA: 0x1803AE790 Slot: 38
	protected override void MyUpdate()
	{
		// Ghidra: void DialogUI__MyUpdate(DialogUI_o *this, MethodInfo *method)
		DialogArgs_o *pDVar1;
		System_Action_o *pSVar2;
		code *pcVar3;
		bool bVar4;

		OverlayUI__MyUpdate((OverlayUI_o *)this);
		bVar4 = OverlayUI__IsActiveOverlay((OverlayUI_o *)this);
		if (bVar4) {
			bVar4 = UnityEngine_Input__GetKeyDown__ICF2(0x20);
			if (bVar4) {
				pDVar1 = this->CurArgs;
				if (pDVar1 != (DialogArgs_o *)0x0) {
					if (pDVar1->OnOk != (System_Action_o *)0x0) {
						pSVar2 = pDVar1->OnOk;
						(*(code *)pSVar2->super.super.invoke_impl)(pSVar2->super.super.method_code,pSVar2->super.super.method);
					}
					/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
					this->Deactivate() /*virtual slot 25*/;
					return;
				}
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
		}
		return;
	}

	// RVA: 0x3AE810 Offset: 0x3ADC10 VA: 0x1803AE810 Slot: 37
	public override bool OnBPressed()
	{
		// Ghidra: bool DialogUI__OnBPressed(DialogUI_o *this, MethodInfo *method)
		DialogArgs_o *pDVar1;
		System_Action_o *pSVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;

		pDVar1 = this->CurArgs;
		if (pDVar1 != (DialogArgs_o *)0x0) {
			if ((pDVar1->ShowCancel != false) && (pDVar1->OnCancel != (System_Action_o *)0x0)) {
				pSVar2 = pDVar1->OnCancel;
				(*(code *)pSVar2->super.super.invoke_impl)(pSVar2->super.super.method_code);
			}
			bVar4 = OverlayUI__OnBPressed((OverlayUI_o *)this);
			return bVar4;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar5 = (*pcVar3)();
		return (bool)uVar5;
	}

	// RVA: 0x3AEA60 Offset: 0x3ADE60 VA: 0x1803AEA60 Slot: 26
	public override void OnUnderlayClicked()
	{
		// Ghidra: void LevelUpUI__OnCloseClicked__ICF7(LevelUpUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 7 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->OnBPressed() /*virtual slot 37*/;
		return;
	}

	// RVA: 0x3AE780 Offset: 0x3ADB80 VA: 0x1803AE780
	public bool IsShowing()
	{
		// Ghidra: bool DialogUI__IsShowing(DialogUI_o *this, MethodInfo *method)
		return this->_isShowing;
	}

	// RVA: 0x3AF3E0 Offset: 0x3AE7E0 VA: 0x1803AF3E0
	public void .ctor()
	{
		// Ghidra: void DialogUI___ctor(DialogUI_o *this, MethodInfo *method)
		System_Collections_Generic_List_DialogArgs__o *__this_00;

		if (DAT_183441d78 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DialogArgs>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<DialogArgs>_TypeInfo);
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_183441d78 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_DialogArgs__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<DialogArgs>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<DialogArgs>__ctor__);
		this->_pendingDialogs = __this_00;
		thunk_FUN_180331db0(&this->_pendingDialogs);
		OverlayUI___ctor((OverlayUI_o *)this);
		return;
	}

	[CompilerGenerated]
	[DebuggerHidden]
	// RVA: 0x3AF360 Offset: 0x3AE760 VA: 0x1803AF360
	private IEnumerator<float> <>n__0()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * DialogUI__<>n__0(DialogUI_o *this, MethodInfo *method)
		System_Collections_Generic_IEnumerator_float__o *pSVar1;

		pSVar1 = OverlayUI___AnimateEntry((OverlayUI_o *)this);
		return pSVar1;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class DialogUI.<_AnimateEntry>d__17 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 115
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public DialogUI <>4__this; // 0x18

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	public void .ctor(int <>1__state)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x3BDCA0 Offset: 0x3BD0A0 VA: 0x1803BDCA0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool DialogUI_<_AnimateEntry>d__17__MoveNext(DialogUI___AnimateEntry_d__17_o *this, MethodInfo *method)
		int iVar1;
		DialogUI_o *__this_00;
		CoolButton_o *pCVar2;
		SlidingPanel_o *pSVar3;
		UnityEngine_CanvasGroup_o *pUVar4;
		TextSizeRectFitter_o *__this_01;
		code *pcVar5;
		undefined uVar6;
		MEC_CoroutineHandle_o otherCoroutine;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		UnityEngine_GameObject_o *__this_02;
		float fVar7;

		__this_00 = this->__4__this;
		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (__this_00 != (DialogUI_o *)0x0) {
				__this_00->_isShowing = true;
				__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
				if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(__this_02,true);
					pSVar3 = __this_00->super.Panel;
					if ((pSVar3 != (SlidingPanel_o *)0x0) && (pUVar4 = pSVar3->CvsGrp, pUVar4 != (UnityEngine_CanvasGroup_o *)0x0)) {
						UnityEngine_CanvasGroup__set_alpha(pUVar4,0.0);
						OverlayUI__SetUnderlayAlpha((OverlayUI_o *)__this_00,0.0);
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
		}
		else {
			if (iVar1 != 1) {
				if (iVar1 == 2) {
					this->__1__state = -1;
					if ((__this_00 == (DialogUI_o *)0x0) || (pCVar2 = __this_00->BtnOk, pCVar2 == (CoolButton_o *)0x0)) goto LAB_1803bde3e;
					pCVar2->Select(4) /*virtual slot 15*/;
				}
				return false;
			}
			this->__1__state = -1;
			if (((__this_00 != (DialogUI_o *)0x0) && (pSVar3 = __this_00->super.Panel, pSVar3 != (SlidingPanel_o *)0x0)) && (pUVar4 = pSVar3->CvsGrp, pUVar4 != (UnityEngine_CanvasGroup_o *)0x0)) {
				UnityEngine_CanvasGroup__set_alpha(pUVar4,1.0);
				__this_01 = __this_00->TextFitter;
				if (__this_01 != (TextSizeRectFitter_o *)0x0) {
					TextSizeRectFitter__Resize(__this_01);
					coroutine = OverlayUI___AnimateEntry((OverlayUI_o *)__this_00);
					if (DAT_183441ce4 == '\0') {
						FUN_1802b54c0(&MEC_Timing_TypeInfo);
						DAT_183441ce4 = '\x01';
					}
					otherCoroutine = MEC_Timing__RunCoroutine(coroutine,0);
					fVar7 = MEC_Timing__WaitUntilDone(otherCoroutine);
					this->__2__current = fVar7;
					this->__1__state = 2;
					return true;
				}
			}
		}
	LAB_1803bde3e:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar6 = (*pcVar5)();
		return (bool)uVar6;
	}

	[DebuggerHidden]
	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: 0x3BDE50 Offset: 0x3BD250 VA: 0x1803BDE50 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void DialogUI_<_AnimateEntry>d__17__System_Collections_IEnumerator_Reset(DialogUI___AnimateEntry_d__17_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_DialogUI_<_AnimateEntry>d__17_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x3913A0 Offset: 0x3907A0 VA: 0x1803913A0 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		// 注意: 这段机器码被 501 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;
		float afStackX_8 [8];

		afStackX_8[0] = this->__2__current;
		pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
		return pIVar1;
	}
}
