// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: InfiniteScrollList
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class InfiniteScrollList : SerializedMonoBehaviour // TypeDefIndex: 126
{
	// Fields
	public VerticalLayoutGroup Grp; // 0x60
	public CoolSelectableWrapper SelectableWrapper; // 0x68
	public CoolButtonGroup BtnGrp; // 0x70
	public ScrollRect Scroll; // 0x78
	public int PageSize; // 0x80
	protected int _startIdx; // 0x84
	protected int _endIdx; // 0x88
	protected int _selectedIdx; // 0x8C
	protected float _startIdxPos; // 0x90
	protected float _endIdxPos; // 0x94
	public RectTransform TopFitter; // 0x98
	public RectTransform BotFitter; // 0xA0
	public float ItemHeight; // 0xA8
	protected bool _isPopulated; // 0xAC
	private const int kScrollMargin = 1;

	// Methods

	// RVA: 0x4985E0 Offset: 0x4979E0 VA: 0x1804985E0 Slot: 10
	protected virtual void Awake()
	{
		// Ghidra: void InfiniteScrollList__Awake(InfiniteScrollList_o *this, MethodInfo *method)
		UnityEngine_UI_ScrollRect_o *pUVar1;
		UnityEngine_Events_UnityEvent_T0__o *__this_00;
		CoolButtonGroup_o *pCVar2;
		DelegateUtl_CoolButtonChangedEvent_o *a;
		code *pcVar3;
		bool bVar4;
		UnityEngine_Events_UnityAction_T0__o *call;
		System_IOAsyncCallback_o *pSVar5;
		DelegateUtl_CoolButtonEvent_o *pDVar6;
		System_EventHandler_o *__this_01;
		DelegateUtl_CoolButtonEvent_o *pDVar7;
		DelegateUtl_CoolButtonEvent_o *pDVar8;
		DelegateUtl_CoolButtonEvent_o *pDVar9;

		if (DAT_18344228e == '\0') {
			FUN_1802b54c0(&DelegateUtl_CoolButtonChangedEvent_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_CoolButtonEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Events_UnityAction<Vector2>_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Events_UnityEvent<Vector2>_AddListener__);
			DAT_18344228e = '\x01';
		}
		pUVar1 = this->Scroll;
		if (pUVar1 != (UnityEngine_UI_ScrollRect_o *)0x0) {
			__this_00 = (UnityEngine_Events_UnityEvent_T0__o *)pUVar1->m_OnValueChanged;
			call = (UnityEngine_Events_UnityAction_T0__o *)thunk_FUN_1802f0450(UnityEngine_Events_UnityAction<Vector2>_TypeInfo);
			System_Action<Vector2>___ctor__ICF3();
			if (__this_00 != (UnityEngine_Events_UnityEvent_T0__o *)0x0) {
				UnityEngine_Events_UnityEvent<object>__AddListener(__this_00,call,(MethodInfo_D036B0 *)Method_UnityEngine_Events_UnityEvent<Vector2>_AddListener__);
				pCVar2 = this->BtnGrp;
				bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar2,(UnityEngine_Object_o *)0x0);
				if (!bVar4) {
					return;
				}
				pCVar2 = this->BtnGrp;
				if (pCVar2 != (CoolButtonGroup_o *)0x0) {
					pDVar7 = pCVar2->OnGroupEntered;
					pSVar5 = (System_IOAsyncCallback_o *)thunk_FUN_1802f0450(DelegateUtl_CoolButtonEvent_TypeInfo);
					System_IOAsyncCallback___ctor__ICF7(pSVar5,(Il2CppObject *)this,(intptr_t)(this->klass->vtable)._21_OnGrpEntered.method);
					pDVar6 = (DelegateUtl_CoolButtonEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5);
					pDVar9 = (DelegateUtl_CoolButtonEvent_o *)0x0;
					pDVar7 = pDVar9;
					if (pDVar6 == (DelegateUtl_CoolButtonEvent_o *)0x0) {
						pCVar2->OnGroupEntered = (DelegateUtl_CoolButtonEvent_o *)0x0;
					}
					else {
						pDVar8 = pDVar9;
						if (pDVar6->klass == DelegateUtl_CoolButtonEvent_TypeInfo) {
							pDVar8 = pDVar6;
						}
						if (pDVar8 == (DelegateUtl_CoolButtonEvent_o *)0x0) {
							FUN_1802b4830(pDVar6);
							pcVar3 = (code *)swi(3);
							(*pcVar3)();
							return;
						}
						pCVar2->OnGroupEntered = pDVar8;
						if (pDVar6->klass == DelegateUtl_CoolButtonEvent_TypeInfo) {
							pDVar7 = pDVar6;
						}
						if (pDVar7 == (DelegateUtl_CoolButtonEvent_o *)0x0) {
							FUN_1802b4830(pDVar6,DelegateUtl_CoolButtonEvent_TypeInfo);
							pcVar3 = (code *)swi(3);
							(*pcVar3)();
							return;
						}
					}
					thunk_FUN_180331db0(&pCVar2->OnGroupEntered,pDVar7);
					pCVar2 = this->BtnGrp;
					if (pCVar2 != (CoolButtonGroup_o *)0x0) {
						a = pCVar2->OnGroupNav;
						__this_01 = (System_EventHandler_o *)thunk_FUN_1802f0450(DelegateUtl_CoolButtonChangedEvent_TypeInfo);
						System_EventHandler___ctor__ICF34(__this_01,(Il2CppObject *)this,(intptr_t)(this->klass->vtable)._22_OnGrpNav.method);
						pDVar6 = (DelegateUtl_CoolButtonEvent_o *)System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)__this_01);
						pDVar7 = pDVar9;
						if (pDVar6 == (DelegateUtl_CoolButtonEvent_o *)0x0) {
							pCVar2->OnGroupNav = (DelegateUtl_CoolButtonChangedEvent_o *)0x0;
						}
						else {
							pDVar8 = pDVar9;
							if ((DelegateUtl_CoolButtonChangedEvent_c *)pDVar6->klass == DelegateUtl_CoolButtonChangedEvent_TypeInfo) {
								pDVar8 = pDVar6;
							}
							if (pDVar8 == (DelegateUtl_CoolButtonEvent_o *)0x0) {
								FUN_1802b4830(pDVar6);
								pcVar3 = (code *)swi(3);
								(*pcVar3)();
								return;
							}
							pCVar2->OnGroupNav = (DelegateUtl_CoolButtonChangedEvent_o *)pDVar8;
							if ((DelegateUtl_CoolButtonChangedEvent_c *)pDVar6->klass == DelegateUtl_CoolButtonChangedEvent_TypeInfo) {
								pDVar7 = pDVar6;
							}
							if (pDVar7 == (DelegateUtl_CoolButtonEvent_o *)0x0) {
								FUN_1802b4830(pDVar6,DelegateUtl_CoolButtonChangedEvent_TypeInfo);
								pcVar3 = (code *)swi(3);
								(*pcVar3)();
								return;
							}
						}
						thunk_FUN_180331db0(&pCVar2->OnGroupNav,pDVar7);
						pCVar2 = this->BtnGrp;
						if (pCVar2 != (CoolButtonGroup_o *)0x0) {
							pDVar7 = pCVar2->OnGroupExited;
							pSVar5 = (System_IOAsyncCallback_o *)thunk_FUN_1802f0450(DelegateUtl_CoolButtonEvent_TypeInfo);
							System_IOAsyncCallback___ctor__ICF7(pSVar5,(Il2CppObject *)this,(intptr_t)(this->klass->vtable)._23_OnGrpExited.method);
							pDVar7 = (DelegateUtl_CoolButtonEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5);
							if (pDVar7 == (DelegateUtl_CoolButtonEvent_o *)0x0) {
								pCVar2->OnGroupExited = (DelegateUtl_CoolButtonEvent_o *)0x0;
							}
							else {
								pDVar6 = pDVar9;
								if (pDVar7->klass == DelegateUtl_CoolButtonEvent_TypeInfo) {
									pDVar6 = pDVar7;
								}
								if (pDVar6 == (DelegateUtl_CoolButtonEvent_o *)0x0) {
									FUN_1802b4830(pDVar7);
									pcVar3 = (code *)swi(3);
									(*pcVar3)();
									return;
								}
								pCVar2->OnGroupExited = pDVar6;
								if (pDVar7->klass == DelegateUtl_CoolButtonEvent_TypeInfo) {
									pDVar9 = pDVar7;
								}
								if (pDVar9 == (DelegateUtl_CoolButtonEvent_o *)0x0) {
									FUN_1802b4830(pDVar7);
									pcVar3 = (code *)swi(3);
									(*pcVar3)();
									return;
								}
							}
							thunk_FUN_180331db0(&pCVar2->OnGroupExited,pDVar9);
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x3F78B0 Offset: 0x3F6CB0 VA: 0x1803F78B0 Slot: 11
	protected virtual bool RemoveItem(Transform child)
	{
		// Ghidra: bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3073 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return false;
	}

	// RVA: 0x4995C0 Offset: 0x4989C0 VA: 0x1804995C0 Slot: 12
	protected virtual void RemoveItems(int num, bool isTop)
	{
		// Ghidra: void InfiniteScrollList__RemoveItems(InfiniteScrollList_o *this, int32_t num, bool isTop, MethodInfo *method)
		UnityEngine_UI_ScrollRect_o *pUVar1;
		code *pcVar2;
		int iVar3;
		char cVar4;
		int iVar5;
		UnityEngine_Vector2_o UVar6;
		UnityEngine_RectTransform_o *pUVar7;
		UnityEngine_Vector2_Fields value;
		int iVar8;
		float fStackX_8;

		pUVar1 = this->Scroll;
		if ((pUVar1 != (UnityEngine_UI_ScrollRect_o *)0x0) && (pUVar7 = pUVar1->m_Content, pUVar7 != (UnityEngine_RectTransform_o *)0x0)) {
			iVar5 = UnityEngine_Transform__get_childCount((UnityEngine_Transform_o *)pUVar7);
			if (isTop) {
				iVar8 = 0;
				if (0 < iVar5) {
					do {
						if (num < 1) break;
						pUVar1 = this->Scroll;
						if ((pUVar1 == (UnityEngine_UI_ScrollRect_o *)0x0) || (pUVar7 = pUVar1->m_Content, pUVar7 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_1804997bb;
						UnityEngine_Transform__GetChild((UnityEngine_Transform_o *)pUVar7,iVar8);
						iVar8 = iVar8 + 1;
						cVar4 = (*(this->klass->vtable)._11_RemoveItem.methodPtr)(this);
						iVar3 = num + -1;
						if (cVar4 == '\0') {
							iVar3 = num;
						}
						num = iVar3;
					} while (iVar8 < iVar5);
				}
				pUVar7 = this->TopFitter;
				if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
					UnityEngine_Transform__SetAsFirstSibling((UnityEngine_Transform_o *)pUVar7);
					pUVar7 = this->TopFitter;
					if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
						UVar6 = UnityEngine_RectTransform__get_sizeDelta(pUVar7);
						iVar5 = this->_startIdx;
						iVar8 = this->GetMinStartIdx() /*virtual slot 18*/;
						fStackX_8 = UVar6.x;
						value.y = (float)(iVar5 - iVar8) * this->ItemHeight;
						value.x = fStackX_8;
						goto LAB_1804996d6;
					}
				}
			}
			else {
				while ((iVar8 = num, iVar5 = iVar5 + -1, -1 < iVar5 && (0 < iVar8))) {
					pUVar1 = this->Scroll;
					if ((pUVar1 == (UnityEngine_UI_ScrollRect_o *)0x0) || (pUVar7 = pUVar1->m_Content, pUVar7 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_1804997bb;
					UnityEngine_Transform__GetChild((UnityEngine_Transform_o *)pUVar7,iVar5);
					cVar4 = (*(this->klass->vtable)._11_RemoveItem.methodPtr)(this);
					num = iVar8 + -1;
					if (cVar4 == '\0') {
						num = iVar8;
					}
				}
				pUVar7 = this->BotFitter;
				if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
					UnityEngine_Transform__SetAsLastSibling((UnityEngine_Transform_o *)pUVar7);
					pUVar7 = this->BotFitter;
					if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
						UVar6 = UnityEngine_RectTransform__get_sizeDelta(pUVar7);
						iVar5 = this->GetMaxEndIdx() /*virtual slot 19*/;
						fStackX_8 = UVar6.x;
						value.y = (float)(iVar5 - this->_endIdx) * this->ItemHeight;
						value.x = fStackX_8;
	LAB_1804996d6:
						UnityEngine_RectTransform__set_sizeDelta(pUVar7,(UnityEngine_Vector2_o)value);
						return;
					}
				}
			}
		}
	LAB_1804997bb:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0 Slot: 13
	public virtual InfiniteScrollListItem CreateItem(int idx)
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}

	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0 Slot: 14
	public virtual InfiniteScrollListItem GetItem(int idx)
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}

	// RVA: 0x499840 Offset: 0x498C40 VA: 0x180499840
	protected void SetStartIdx(int idx)
	{
		// Ghidra: void InfiniteScrollList__SetStartIdx(InfiniteScrollList_o *this, int32_t idx, MethodInfo *method)
		this->_startIdx = idx;
		this->_startIdxPos = (float)(idx + 1) * this->ItemHeight;
		return;
	}

	// RVA: 0x4997D0 Offset: 0x498BD0 VA: 0x1804997D0
	protected void SetEndIdx(int idx)
	{
		// Ghidra: void InfiniteScrollList__SetEndIdx(InfiniteScrollList_o *this, int32_t idx, MethodInfo *method)
		float fVar1;
		UnityEngine_UI_ScrollRect_o *pUVar2;
		UnityEngine_RectTransform_o *__this_00;
		code *pcVar3;
		UnityEngine_Rect_o *pUVar4;
		UnityEngine_Rect_o aUStack_28 [2];

		pUVar2 = this->Scroll;
		fVar1 = this->ItemHeight;
		this->_endIdx = idx;
		if ((pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0) && (__this_00 = pUVar2->m_Viewport, __this_00 != (UnityEngine_RectTransform_o *)0x0)) {
			pUVar4 = UnityEngine_RectTransform__get_rect(aUStack_28,__this_00);
			this->_endIdxPos = (float)idx * fVar1 - pUVar4->m_Height;
			return;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x498CE0 Offset: 0x4980E0 VA: 0x180498CE0
	public void PopulateList(bool retainSelection)
	{
		// Ghidra: void InfiniteScrollList__PopulateList(InfiniteScrollList_o *this, bool retainSelection, MethodInfo *method)
		float fVar1;
		InfiniteScrollList_c *pIVar2;
		UnityEngine_UI_ScrollRect_o *pUVar3;
		UnityEngine_RectTransform_o *pUVar4;
		UnityEngine_Object_c *pUVar5;
		void *pvVar6;
		code *pcVar7;
		bool bVar8;
		bool bVar9;
		int iVar10;
		int iVar11;
		int iVar12;
		UnityEngine_Rect_o *pUVar13;
		UnityEngine_Object_o *x;
		int iVar14;
		UnityEngine_Vector2_o value;
		UnityEngine_Rect_o aUStack_38 [2];

		if (DAT_18344228f == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344228f = '\x01';
		}
		iVar14 = this->_selectedIdx;
		this->ClearList() /*virtual slot 16*/;
		pIVar2 = this->klass;
		bVar9 = false;
		if (retainSelection) {
			iVar12 = this->_endIdx;
			iVar10 = (*(pIVar2->vtable)._19_GetMaxEndIdx.methodPtr)(this,(pIVar2->vtable)._19_GetMaxEndIdx.method);
			if (iVar10 <= iVar12) {
				iVar11 = this->GetMaxEndIdx() /*virtual slot 19*/;
				iVar12 = this->PageSize;
				iVar10 = this->GetMinStartIdx() /*virtual slot 18*/;
				iVar11 = iVar11 - iVar12;
				if (iVar10 < iVar11) {
					iVar10 = iVar11;
				}
				this->_startIdx = iVar10;
				bVar9 = true;
				this->_startIdxPos = (float)(iVar10 + 1) * this->ItemHeight;
			}
		}
		else {
			iVar12 = (*(pIVar2->vtable)._18_GetMinStartIdx.methodPtr)(this,(pIVar2->vtable)._18_GetMinStartIdx.method);
			pUVar4 = this->TopFitter;
			this->_startIdx = iVar12;
			this->_startIdxPos = (float)(iVar12 + 1) * this->ItemHeight;
			if (DAT_183441d87 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441d87 = '\x01';
			}
			if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180499017;
			value.y = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
			value.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
			UnityEngine_RectTransform__set_sizeDelta(pUVar4,value);
			pUVar3 = this->Scroll;
			bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
			if (bVar8) {
				pUVar3 = this->Scroll;
				if (pUVar3 == (UnityEngine_UI_ScrollRect_o *)0x0) goto LAB_180499017;
				UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2(pUVar3,1.0);
			}
		}
		iVar12 = this->_startIdx;
		iVar10 = this->PageSize;
		iVar11 = this->GetMaxEndIdx() /*virtual slot 19*/;
		iVar12 = iVar12 + iVar10;
		if (iVar12 < iVar11) {
			iVar11 = iVar12;
		}
		pUVar3 = this->Scroll;
		fVar1 = this->ItemHeight;
		this->_endIdx = iVar11;
		if ((pUVar3 != (UnityEngine_UI_ScrollRect_o *)0x0) && (pUVar4 = pUVar3->m_Viewport, pUVar4 != (UnityEngine_RectTransform_o *)0x0)) {
			pUVar13 = UnityEngine_RectTransform__get_rect(aUStack_38,pUVar4);
			pIVar2 = this->klass;
			this->_endIdxPos = (float)iVar11 * fVar1 - pUVar13->m_Height;
			(*(pIVar2->vtable)._15_PopulateList.methodPtr)(this,(ulonglong)(uint)this->_startIdx,(ulonglong)(uint)this->_endIdx,1,(pIVar2->vtable)._15_PopulateList.method);
			if (retainSelection) {
				if (bVar9) {
					InfiniteScrollList__RefreshTopFitter(this);
				}
				iVar12 = this->_startIdx;
				if ((iVar14 < iVar12) || (iVar12 = this->_endIdx, iVar12 < iVar14)) {
					iVar14 = iVar12;
				}
				pIVar2 = this->klass;
				this->_selectedIdx = iVar14;
				x = (UnityEngine_Object_o *)(*(pIVar2->vtable)._14_GetItem.methodPtr)(this);
				bVar9 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
				if (bVar9) {
					if ((x == (UnityEngine_Object_o *)0x0) || (pUVar5 = x[2].klass, pUVar5 == (UnityEngine_Object_c *)0x0)) goto LAB_180499017;
					pvVar6 = (pUVar5->_1).image;
					(**(code **)((longlong)pvVar6 + 0x228))(pUVar5,4,*(undefined8 *)((longlong)pvVar6 + 0x230));
				}
			}
			this->_isPopulated = true;
			return;
		}
	LAB_180499017:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x499020 Offset: 0x498420 VA: 0x180499020
	public void PopulateList(int defaultSelectionIdx)
	{
		// Ghidra: void InfiniteScrollList__PopulateList(InfiniteScrollList_o *this, int32_t defaultSelectionIdx, MethodInfo *method)
		UnityEngine_RectTransform_o *pUVar1;
		InfiniteScrollList_c *pIVar2;
		UnityEngine_UI_ScrollRect_o *pUVar3;
		longlong *plVar4;
		code *pcVar5;
		bool bVar6;
		int iVar7;
		int iVar8;
		int idx;
		UnityEngine_Vector2_o UVar9;
		longlong lVar10;
		UnityEngine_Vector2_o value;
		float fStackX_8;

		if (DAT_183442290 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442290 = '\x01';
		}
		iVar7 = (*(this->klass->vtable)._17_GetTotalListSize.methodPtr)(this);
		if (this->PageSize < iVar7) {
			pUVar1 = this->TopFitter;
			if (DAT_183441d87 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441d87 = '\x01';
			}
			if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
				UVar9.y = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
				UVar9.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
				UnityEngine_RectTransform__set_sizeDelta(pUVar1,UVar9);
				iVar7 = defaultSelectionIdx + -1;
				if (iVar7 < 1) {
					iVar7 = 0;
				}
				iVar8 = this->GetMaxEndIdx() /*virtual slot 19*/;
				iVar8 = iVar8 - this->PageSize;
				if (iVar7 < iVar8) {
					iVar8 = iVar7;
				}
				pIVar2 = this->klass;
				iVar7 = this->PageSize;
				this->_startIdx = iVar8;
				this->_startIdxPos = (float)(iVar8 + 1) * this->ItemHeight;
				idx = (*(pIVar2->vtable)._19_GetMaxEndIdx.methodPtr)(this,(pIVar2->vtable)._19_GetMaxEndIdx.method);
				iVar7 = iVar7 + iVar8;
				if (iVar7 < idx) {
					idx = iVar7;
				}
				InfiniteScrollList__SetEndIdx(this,idx);
				this->PopulateList((ulonglong)(uint)this->_startIdx,(ulonglong)(uint)this->_endIdx,1) /*virtual slot 15*/;
				InfiniteScrollList__RefreshTopFitter(this);
				pUVar3 = this->Scroll;
				bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
				if (bVar6) {
					pUVar3 = this->Scroll;
					if ((pUVar3 == (UnityEngine_UI_ScrollRect_o *)0x0) || (pUVar1 = pUVar3->m_Content, pUVar1 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_1804992b9;
					UVar9 = UnityEngine_RectTransform__get_anchoredPosition(pUVar1);
					fStackX_8 = UVar9.x;
					value.y = (float)defaultSelectionIdx * this->ItemHeight;
					value.x = fStackX_8;
					UnityEngine_RectTransform__set_anchoredPosition(pUVar1,value);
				}
				lVar10 = this->GetItem((ulonglong)(uint)defaultSelectionIdx) /*virtual slot 14*/;
				if ((lVar10 != 0) && (plVar4 = *(longlong **)(lVar10 + 0x30), plVar4 != (longlong *)0x0)) {
					(**(code **)(*plVar4 + 0x228))(plVar4,4,*(undefined8 *)(*plVar4 + 0x230));
					this->_isPopulated = true;
					return;
				}
			}
		}
		else {
			InfiniteScrollList__PopulateList(this,false);
			lVar10 = this->GetItem((ulonglong)(uint)defaultSelectionIdx) /*virtual slot 14*/;
			if ((lVar10 != 0) && (plVar4 = *(longlong **)(lVar10 + 0x30), plVar4 != (longlong *)0x0)) {
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				(**(code **)(*plVar4 + 0x228))(plVar4,4,*(undefined8 *)(*plVar4 + 0x230));
				return;
			}
		}
	LAB_1804992b9:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x499490 Offset: 0x498890 VA: 0x180499490
	private void RefreshBotFitter()
	{
		// Ghidra: void InfiniteScrollList__RefreshBotFitter(InfiniteScrollList_o *this, MethodInfo *method)
		UnityEngine_RectTransform_o *pUVar1;
		code *pcVar2;
		int iVar3;
		UnityEngine_Vector2_o UVar4;
		float fStackX_8;

		pUVar1 = this->BotFitter;
		if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
			UnityEngine_Transform__SetAsLastSibling((UnityEngine_Transform_o *)pUVar1);
			pUVar1 = this->BotFitter;
			if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
				UVar4 = UnityEngine_RectTransform__get_sizeDelta(pUVar1);
				iVar3 = this->GetMaxEndIdx() /*virtual slot 19*/;
				fStackX_8 = UVar4.x;
				UVar4.y = (float)(iVar3 - this->_endIdx) * this->ItemHeight;
				UVar4.x = fStackX_8;
				UnityEngine_RectTransform__set_sizeDelta(pUVar1,UVar4);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x499520 Offset: 0x498920 VA: 0x180499520
	private void RefreshTopFitter()
	{
		// Ghidra: void InfiniteScrollList__RefreshTopFitter(InfiniteScrollList_o *this, MethodInfo *method)
		int iVar1;
		UnityEngine_RectTransform_o *pUVar2;
		code *pcVar3;
		int iVar4;
		UnityEngine_Vector2_o UVar5;
		float fStackX_8;

		pUVar2 = this->TopFitter;
		if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
			UnityEngine_Transform__SetAsFirstSibling((UnityEngine_Transform_o *)pUVar2);
			pUVar2 = this->TopFitter;
			if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
				UVar5 = UnityEngine_RectTransform__get_sizeDelta(pUVar2);
				iVar1 = this->_startIdx;
				iVar4 = this->GetMinStartIdx() /*virtual slot 18*/;
				fStackX_8 = UVar5.x;
				UVar5.y = (float)(iVar1 - iVar4) * this->ItemHeight;
				UVar5.x = fStackX_8;
				UnityEngine_RectTransform__set_sizeDelta(pUVar2,UVar5);
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x4992C0 Offset: 0x4986C0 VA: 0x1804992C0 Slot: 15
	protected virtual void PopulateList(int startIdx, int endIdx, bool isAppending)
	{
		// Ghidra: void InfiniteScrollList__PopulateList(InfiniteScrollList_o *this, int32_t startIdx, int32_t endIdx, bool isAppending, MethodInfo *method)
		code *pcVar1;
		int iVar2;
		int iVar3;
		UnityEngine_Component_o *pUVar4;
		UnityEngine_Transform_o *pUVar5;
		UnityEngine_Vector2_o UVar6;
		UnityEngine_RectTransform_o *pUVar7;
		UnityEngine_Vector2_Fields value;
		float fStack_18;

		if (isAppending) {
			if (startIdx <= endIdx) {
				do {
					pUVar4 = (UnityEngine_Component_o *)(*(this->klass->vtable)._13_CreateItem.methodPtr)(this);
					if ((pUVar4 == (UnityEngine_Component_o *)0x0) || (pUVar5 = UnityEngine_Component__get_transform(pUVar4),pUVar5 == (UnityEngine_Transform_o *)0x0)) goto LAB_180499486;
					UnityEngine_Transform__SetAsLastSibling(pUVar5);
					startIdx = startIdx + 1;
				} while (startIdx <= endIdx);
			}
			pUVar7 = this->BotFitter;
			if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
				UnityEngine_Transform__SetAsLastSibling((UnityEngine_Transform_o *)pUVar7);
				pUVar7 = this->BotFitter;
				if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
					UVar6 = UnityEngine_RectTransform__get_sizeDelta(pUVar7);
					iVar3 = this->GetMaxEndIdx() /*virtual slot 19*/;
					fStack_18 = UVar6.x;
					value.y = (float)(iVar3 - this->_endIdx) * this->ItemHeight;
					value.x = fStack_18;
					goto LAB_1804993ab;
				}
			}
		}
		else {
			if (startIdx <= endIdx) {
				do {
					pUVar4 = (UnityEngine_Component_o *)(*(this->klass->vtable)._13_CreateItem.methodPtr)(this);
					if ((pUVar4 == (UnityEngine_Component_o *)0x0) || (pUVar5 = UnityEngine_Component__get_transform(pUVar4),pUVar5 == (UnityEngine_Transform_o *)0x0)) goto LAB_180499486;
					UnityEngine_Transform__SetAsFirstSibling(pUVar5);
					endIdx = endIdx + -1;
				} while (startIdx <= endIdx);
			}
			pUVar7 = this->TopFitter;
			if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
				UnityEngine_Transform__SetAsFirstSibling((UnityEngine_Transform_o *)pUVar7);
				pUVar7 = this->TopFitter;
				if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
					UVar6 = UnityEngine_RectTransform__get_sizeDelta(pUVar7);
					iVar3 = this->_startIdx;
					iVar2 = this->GetMinStartIdx() /*virtual slot 18*/;
					fStack_18 = UVar6.x;
					value.y = (float)(iVar3 - iVar2) * this->ItemHeight;
					value.x = fStack_18;
	LAB_1804993ab:
					UnityEngine_RectTransform__set_sizeDelta(pUVar7,(UnityEngine_Vector2_o)value);
					return;
				}
			}
		}
	LAB_180499486:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4988E0 Offset: 0x497CE0 VA: 0x1804988E0 Slot: 16
	public virtual void ClearList()
	{
		// Ghidra: void InfiniteScrollList__ClearList(InfiniteScrollList_o *this, MethodInfo *method)
		this->_isPopulated = false;
		this->_selectedIdx = 0;
		return;
	}

	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0 Slot: 17
	public virtual int GetTotalListSize()
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}

	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0 Slot: 18
	public virtual int GetMinStartIdx()
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}

	// RVA: 0x498900 Offset: 0x497D00 VA: 0x180498900 Slot: 19
	public virtual int GetMaxEndIdx()
	{
		// Ghidra: int32_t InfiniteScrollList__GetMaxEndIdx(InfiniteScrollList_o *this, MethodInfo *method)
		int iVar1;

		iVar1 = this->GetTotalListSize() /*virtual slot 17*/;
		return iVar1 + -1;
	}

	// RVA: 0x4989E0 Offset: 0x497DE0 VA: 0x1804989E0 Slot: 20
	protected virtual void OnScrolled(Vector2 scrl)
	{
		// Ghidra: void InfiniteScrollList__OnScrolled(InfiniteScrollList_o *this, UnityEngine_Vector2_o scrl, MethodInfo *method)
		float *pfVar1;
		float fVar2;
		UnityEngine_RectTransform_o *pUVar3;
		InfiniteScrollList_c *pIVar4;
		code *pcVar5;
		int iVar6;
		uint uVar7;
		UnityEngine_Vector2_o UVar8;
		UnityEngine_Rect_o *pUVar9;
		UnityEngine_UI_ScrollRect_o *pUVar10;
		int iVar11;
		ulonglong uVar12;
		MethodInfo *in_R9;
		float fStackX_c;
		UnityEngine_Rect_o aUStack_28 [2];

		if (this->_isPopulated == false) {
			return;
		}
		pUVar10 = this->Scroll;
		if (pUVar10 != (UnityEngine_UI_ScrollRect_o *)0x0) {
			while (pUVar3 = pUVar10->m_Content, pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
				UVar8 = UnityEngine_RectTransform__get_anchoredPosition(pUVar3);
				fStackX_c = UVar8.y;
				if ((this->_startIdxPos <= fStackX_c) || (iVar11 = this->_startIdx,iVar6 = (*(this->klass->vtable)._18_GetMinStartIdx.methodPtr)(this), iVar11 <= iVar6)) {
					pUVar10 = this->Scroll;
					if (pUVar10 != (UnityEngine_UI_ScrollRect_o *)0x0) goto LAB_180498b70;
					break;
				}
				iVar11 = this->_startIdx;
				uVar7 = this->GetMinStartIdx() /*virtual slot 18*/;
				if ((int)uVar7 < (int)(iVar11 - 1U)) {
					uVar7 = iVar11 - 1U;
				}
				this->_startIdx = uVar7;
				pIVar4 = this->klass;
				this->_startIdxPos = (float)(uVar7 + 1) * this->ItemHeight;
				(*(pIVar4->vtable)._15_PopulateList.methodPtr)(this,(ulonglong)uVar7,(ulonglong)(iVar11 - 1),0,(pIVar4->vtable)._15_PopulateList.method);
				pUVar10 = this->Scroll;
				iVar11 = this->_endIdx - (iVar11 - this->_startIdx);
				fVar2 = this->ItemHeight;
				this->_endIdx = iVar11;
				if ((pUVar10 == (UnityEngine_UI_ScrollRect_o *)0x0) || (pUVar3 = pUVar10->m_Viewport, pUVar3 == (UnityEngine_RectTransform_o *)0x0)) break;
				pUVar9 = UnityEngine_RectTransform__get_rect(aUStack_28,pUVar3);
				pIVar4 = this->klass;
				this->_endIdxPos = (float)iVar11 * fVar2 - pUVar9->m_Height;
				in_R9 = (pIVar4->vtable)._12_RemoveItems.method;
				(*(pIVar4->vtable)._12_RemoveItems.methodPtr)(this);
				pUVar10 = this->Scroll;
				if (pUVar10 == (UnityEngine_UI_ScrollRect_o *)0x0) break;
			}
		}
	LAB_180498ccc:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	LAB_180498b70:
		pUVar3 = pUVar10->m_Content;
		if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180498ccc;
		UVar8 = UnityEngine_RectTransform__get_anchoredPosition(pUVar3);
		fStackX_c = UVar8.y;
		pfVar1 = &this->_endIdxPos;
		if (fStackX_c < *pfVar1 || fStackX_c == *pfVar1) {
			return;
		}
		iVar11 = this->_endIdx;
		iVar6 = this->GetMaxEndIdx() /*virtual slot 19*/;
		if (iVar6 <= iVar11) {
			return;
		}
		iVar11 = this->_endIdx;
		iVar6 = this->GetMaxEndIdx() /*virtual slot 19*/;
		if (iVar11 + 1 < iVar6) {
			iVar6 = iVar11 + 1;
		}
		pUVar10 = this->Scroll;
		fVar2 = this->ItemHeight;
		this->_endIdx = iVar6;
		if ((pUVar10 == (UnityEngine_UI_ScrollRect_o *)0x0) || (pUVar3 = pUVar10->m_Viewport, pUVar3 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180498ccc;
		pUVar9 = UnityEngine_RectTransform__get_rect(aUStack_28,pUVar3);
		uVar12 = (ulonglong)(uint)this->_endIdx;
		pIVar4 = this->klass;
		this->_endIdxPos = (float)iVar6 * fVar2 - pUVar9->m_Height;
		(*(pIVar4->vtable)._15_PopulateList.methodPtr)(this,(ulonglong)(iVar11 + 1),uVar12,CONCAT71((int7)((ulonglong)in_R9 >> 8),1),(pIVar4->vtable)._15_PopulateList.method);
		pIVar4 = this->klass;
		uVar7 = this->_endIdx - iVar11;
		iVar11 = this->_startIdx + uVar7;
		this->_startIdx = iVar11;
		this->_startIdxPos = (float)(iVar11 + 1) * this->ItemHeight;
		in_R9 = (pIVar4->vtable)._12_RemoveItems.method;
		(*(pIVar4->vtable)._12_RemoveItems.methodPtr)(this,(ulonglong)uVar7,CONCAT71((int7)(uVar12 >> 8),1),in_R9);
		pUVar10 = this->Scroll;
		if (pUVar10 == (UnityEngine_UI_ScrollRect_o *)0x0) goto LAB_180498ccc;
		goto LAB_180498b70;
	}

	// RVA: 0x498920 Offset: 0x497D20 VA: 0x180498920 Slot: 21
	protected virtual void OnGrpEntered(CoolButton btn)
	{
		// Ghidra: void InfiniteScrollList__OnGrpEntered(InfiniteScrollList_o *this, CoolButton_o *btn, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		UnityEngine_Object_o *x;

		if (DAT_183442291 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<InfiniteScrollListItem>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442291 = '\x01';
		}
		if (btn != (CoolButton_o *)0x0) {
			x = (UnityEngine_Object_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)btn,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<InfiniteScrollListItem>__);
			bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
			if (bVar2) {
				if (x == (UnityEngine_Object_o *)0x0) goto LAB_1804989ae;
				this->_selectedIdx = *(int32_t *)&x[1].m_CachedPtr;
			}
			return;
		}
	LAB_1804989ae:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4989C0 Offset: 0x497DC0 VA: 0x1804989C0 Slot: 22
	protected virtual void OnGrpNav(CoolButton btnPrev, CoolButton btnNext)
	{
		// Ghidra: void InfiniteScrollList__OnGrpNav(InfiniteScrollList_o *this, CoolButton_o *btnPrev, CoolButton_o *btnNext, MethodInfo *method)
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->OnGrpEntered(btnNext) /*virtual slot 21*/;
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 23
	protected virtual void OnGrpExited(CoolButton btn)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x499870 Offset: 0x498C70 VA: 0x180499870
	public void .ctor()
	{
		// Ghidra: void InfiniteScrollList___ctor(InfiniteScrollList_o *this, MethodInfo *method)
		this->PageSize = 5;
		this->ItemHeight = 80.0;
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}
}
