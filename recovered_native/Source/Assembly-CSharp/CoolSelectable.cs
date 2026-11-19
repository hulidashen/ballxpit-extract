// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CoolSelectable
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class CoolSelectable : SerializedMonoBehaviour, ISelectHandler, IEventSystemHandler, IDeselectHandler, IMoveHandler, ISubmitHandler // TypeDefIndex: 109
{
	// Fields
	public CoolSelectable Parent; // 0x60
	public bool IsSelectable; // 0x68
	[Header("Nav Config")]
	public CoolNav Nav; // 0x70
	public bool RequirePressOnUpNav; // 0x98
	public bool RequirePressOnDownNav; // 0x99
	public CoolButtonAud Aud; // 0xA0
	private bool _initialized; // 0xA8

	// Methods

	// RVA: 0x3AD3E0 Offset: 0x3AC7E0 VA: 0x1803AD3E0 Slot: 14
	protected virtual void Start()
	{
		// Ghidra: void CoolSelectable__Start(CoolSelectable_o *this, MethodInfo *method)
		CoolSelectable__Init(this);
		return;
	}

	// RVA: 0x3ACC10 Offset: 0x3AC010 VA: 0x1803ACC10
	private void Init()
	{
		// Ghidra: void CoolSelectable__Init(CoolSelectable_o *this, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		UnityEngine_Transform_o *__this_00;
		CoolSelectable_o *pCVar3;

		if (this->_initialized == false) {
			if (DAT_183441d63 == '\0') {
				FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
				FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
				DAT_183441d63 = '\x01';
			}
			bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)0x0,(UnityEngine_Object_o *)0x0);
			if (bVar2) {
				this->Parent = (CoolSelectable_o *)0x0;
				thunk_FUN_180331db0(&this->Parent);
			}
			else {
				__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (__this_00 == (UnityEngine_Transform_o *)0x0) {
	LAB_1803acd54:
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				do {
					__this_00 = UnityEngine_Transform__GetParent__ICF3(__this_00);
					bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
					if (!bVar2) break;
					if (__this_00 == (UnityEngine_Transform_o *)0x0) goto LAB_1803acd54;
					pCVar3 = (CoolSelectable_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)__this_00,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
					this->Parent = pCVar3;
					thunk_FUN_180331db0(&this->Parent);
					pCVar3 = this->Parent;
					bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar3,(UnityEngine_Object_o *)0x0);
				} while (!bVar2);
			}
			this->_initialized = true;
		}
		return;
	}

	// RVA: 0x3AD030 Offset: 0x3AC430 VA: 0x1803AD030
	public void RefreshParent(CoolSelectable setParent)
	{
		// Ghidra: void CoolSelectable__RefreshParent(CoolSelectable_o *this, CoolSelectable_o *setParent, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		bool bVar5;
		UnityEngine_Transform_o *__this_00;
		CoolSelectable_o *pCVar6;
		uint uVar7;

		if (DAT_183441d63 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441d63 = '\x01';
		}
		bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)setParent,(UnityEngine_Object_o *)0x0);
		if (!bVar5) {
			__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_00 != (UnityEngine_Transform_o *)0x0) {
				while( true ) {
					__this_00 = UnityEngine_Transform__GetParent__ICF3(__this_00);
					bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
					if (!bVar5) {
						return;
					}
					if (__this_00 == (UnityEngine_Transform_o *)0x0) break;
					pCVar6 = (CoolSelectable_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)__this_00,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
					this->Parent = pCVar6;
					thunk_FUN_180331db0(&this->Parent);
					pCVar6 = this->Parent;
					bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar6,(UnityEngine_Object_o *)0x0);
					if (bVar5) {
						return;
					}
				}
			}
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		this->Parent = setParent;
		if (_DAT_183459b48 != 0) {
			uVar7 = (uint)((ulonglong)&this->Parent >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x3AD240 Offset: 0x3AC640 VA: 0x1803AD240 Slot: 15
	public virtual void Select(MoveDirection entryDir = 4)
	{
		// Ghidra: void CoolSelectable__Select(CoolSelectable_o *this, int32_t entryDir, MethodInfo *method)
		InputMgr_o *pIVar1;
		UnityEngine_Object_o *x;
		code *pcVar2;
		bool bVar3;
		UnityEngine_EventSystems_EventSystem_o *pUVar4;
		UnityEngine_Object_o *y;
		UnityEngine_UI_Dropdown_OptionData_o *__this_00;
		UnityEngine_GameObject_o *selected;

		if (DAT_183441d64 == '\0') {
			FUN_1802b54c0(&UnityEngine_EventSystems_BaseEventData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441d64 = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			if (pIVar1->LastControlType != 1) {
				return;
			}
			pUVar4 = UnityEngine_EventSystems_EventSystem__get_current();
			if (pUVar4 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
				x = (UnityEngine_Object_o *)pUVar4->m_CurrentSelected;
				y = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				bVar3 = UnityEngine_Object__op_Inequality(x,y);
				if (!bVar3) {
					pUVar4 = UnityEngine_EventSystems_EventSystem__get_current();
					__this_00 = (UnityEngine_UI_Dropdown_OptionData_o *)thunk_FUN_1802f0450(UnityEngine_EventSystems_BaseEventData_TypeInfo);
					UnityEngine_UI_Dropdown_OptionData___ctor__ICF8(__this_00,(UnityEngine_Sprite_o *)pUVar4);
					this->OnSelect(__this_00) /*virtual slot 16*/;
					return;
				}
				pUVar4 = UnityEngine_EventSystems_EventSystem__get_current();
				selected = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				if (pUVar4 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
					UnityEngine_EventSystems_EventSystem__SetSelectedGameObject(pUVar4,selected);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 16
	public virtual void OnSelect(BaseEventData eventData)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 17
	public virtual void OnDeselect(BaseEventData eventData)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 18
	public virtual void OnSubmit(BaseEventData eventData)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 19
	public virtual bool IsInteractable()
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	// RVA: 0x3ACD60 Offset: 0x3AC160 VA: 0x1803ACD60 Slot: 20
	public virtual void OnMove(AxisEventData eventData)
	{
		// Ghidra: void CoolSelectable__OnMove(CoolSelectable_o *this, UnityEngine_EventSystems_AxisEventData_o *eventData, MethodInfo *method)
		CoolSelectable_o *x;
		CoolSelectable_c *pCVar1;
		code *pcVar2;
		bool bVar3;
		char cVar4;
		CoolSelectable_o *pCVar5;
		UnityEngine_GameObject_o *__this_00;
		InputMgr_o *__this_01;
		int32_t t;

		if (DAT_183441d65 == '\0') {
			FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441d65 = '\x01';
		}
		CoolSelectable__Init(this);
		if (CoolButtonEventMgr_TypeInfo->static_fields->LockNavigation != false) {
			return;
		}
		if (eventData == (UnityEngine_EventSystems_AxisEventData_o *)0x0) goto LAB_1803ad027;
		pCVar5 = UnityEngine_UI_CoolNav__GetSelectInDir(&this->Nav,eventData->_moveDir_k__BackingField);
		if ((eventData->_moveDir_k__BackingField == 1) && (this->RequirePressOnUpNav != false)) {
			__this_01 = InputMgr_TypeInfo->static_fields->I;
			if (__this_01 == (InputMgr_o *)0x0) goto LAB_1803ad027;
			t = 8;
	LAB_1803ace8c:
			bVar3 = InputMgr__IsBtnDown(__this_01,t);
			if (!bVar3) {
				return;
			}
		}
		else if ((eventData->_moveDir_k__BackingField == 3) && (this->RequirePressOnDownNav != false)) {
			__this_01 = InputMgr_TypeInfo->static_fields->I;
			if (__this_01 == (InputMgr_o *)0x0) goto LAB_1803ad027;
			t = 10;
			goto LAB_1803ace8c;
		}
		x = this->Parent;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pCVar5,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				pCVar5 = this->Parent;
				if (pCVar5 != (CoolSelectable_o *)0x0) {
					/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
					pCVar5->OnChildMove(eventData,this) /*virtual slot 21*/;
					return;
				}
				goto LAB_1803ad027;
			}
		}
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar5,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			if ((pCVar5 == (CoolSelectable_o *)0x0) || (__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar5),__this_00 == (UnityEngine_GameObject_o *)0x0)) {
	LAB_1803ad027:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			bVar3 = UnityEngine_GameObject__get_activeInHierarchy(__this_00);
			pCVar1 = pCVar5->klass;
			if (bVar3) {
				cVar4 = (*(pCVar1->vtable)._19_IsInteractable.methodPtr)(pCVar5,(pCVar1->vtable)._19_IsInteractable.method);
				if ((cVar4 != '\0') && (pCVar5->IsSelectable != false)) {
					pCVar5->Select((ulonglong)(uint)eventData->_moveDir_k__BackingField) /*virtual slot 15*/;
					/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
					pCVar5->RunNavSFX() /*virtual slot 22*/;
					return;
				}
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				pCVar5->OnMove(eventData) /*virtual slot 20*/;
				return;
			}
			(*(pCVar1->vtable)._20_OnMove.methodPtr)(pCVar5,eventData,(pCVar1->vtable)._20_OnMove.method);
		}
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 21
	public virtual void OnChildMove(AxisEventData evData, CoolSelectable child)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x3AC7C0 Offset: 0x3ABBC0 VA: 0x1803AC7C0
	public void ClearNav()
	{
		// Ghidra: void CoolSelectable__ClearNav(CoolSelectable_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->Nav._selectOnDown = (CoolSelectable_o *)0x0;
		thunk_FUN_180331db0(&this->Nav._selectOnDown,0);
		this->Nav._selectOnUp = (CoolSelectable_o *)0x0;
		thunk_FUN_180331db0(&this->Nav._selectOnUp,0);
		this->Nav._selectOnRight = (CoolSelectable_o *)0x0;
		thunk_FUN_180331db0(&this->Nav._selectOnRight,0);
		this->Nav._selectOnLeft = (CoolSelectable_o *)0x0;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->Nav._selectOnLeft >> 0xc);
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

	// RVA: 0x3AD170 Offset: 0x3AC570 VA: 0x1803AD170 Slot: 22
	public virtual void RunNavSFX()
	{
		// Ghidra: void CoolSelectable__RunNavSFX(CoolSelectable_o *this, MethodInfo *method)
		AudioMgr_o *pAVar1;
		code *pcVar2;
		bool bVar3;
		CoolButtonAud_o *pCVar4;

		if (DAT_183441d66 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441d66 = '\x01';
		}
		pCVar4 = this->Aud;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar4,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pCVar4 = this->Aud;
		}
		else {
			pAVar1 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar1 == (AudioMgr_o *)0x0) goto LAB_1803ad230;
			pCVar4 = pAVar1->DefaultBtnAud;
		}
		if (pCVar4 != (CoolButtonAud_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			pCVar4->OnBtnNav() /*virtual slot 4*/;
			return;
		}
	LAB_1803ad230:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x3AC830 Offset: 0x3ABC30 VA: 0x1803AC830
	public CoolSelectable FindSelectableSameParent(Vector2 dir)
	{
		// Ghidra: CoolSelectable_o * CoolSelectable__FindSelectableSameParent(CoolSelectable_o *this, UnityEngine_Vector2_o dir, MethodInfo *method)
		code *pcVar1;
		float fVar2;
		float fVar3;
		bool bVar4;
		char cVar5;
		int32_t iVar6;
		UnityEngine_Transform_o *pUVar7;
		CoolSelectable_o *__this_00;
		UnityEngine_RectTransform_o *pUVar8;
		UnityEngine_Vector2_o UVar9;
		UnityEngine_Rect_o *pUVar10;
		UnityEngine_Transform_o *y;
		UnityEngine_GameObject_o *__this_01;
		CoolSelectable_o *pCVar11;
		CoolSelectable_o *pCVar12;
		int index;
		CoolSelectable_o *pCVar13;
		float fVar14;
		float fVar15;
		float fVar16;
		float fVar17;
		float fVar18;
		float fVar19;
		float fStackX_20;
		float fStackX_24;
		UnityEngine_Vector2_Fields aUStack_c8 [2];
		UnityEngine_Vector2_Fields UStack_b8;
		UnityEngine_Rect_o aUStack_b0 [8];

		UStack_b8 = dir.fields;
		if (DAT_183441d67 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UnityEngine_RectTransform_TypeInfo);
			DAT_183441d67 = '\x01';
		}
		pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
			__this_00 = (CoolSelectable_o *)UnityEngine_Transform__GetParent__ICF3(pUVar7);
			pCVar11 = (CoolSelectable_o *)0x0;
			pCVar12 = pCVar11;
			if ((__this_00 != (CoolSelectable_o *)0x0) && (pCVar12 = (CoolSelectable_o *)0x0,__this_00->klass == (CoolSelectable_c *)UnityEngine_RectTransform_TypeInfo)) {
				pCVar12 = __this_00;
			}
			pUVar8 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
			if (pUVar8 != (UnityEngine_RectTransform_o *)0x0) {
				UVar9 = UnityEngine_RectTransform__get_anchorMin(pUVar8);
				if (pCVar12 != (CoolSelectable_o *)0x0) {
					pUVar10 = UnityEngine_RectTransform__get_rect((UnityEngine_Rect_o *)aUStack_c8,(UnityEngine_RectTransform_o *)pCVar12);
					fVar17 = pUVar10->m_Width;
					fVar18 = pUVar10->m_Height;
					aUStack_c8[0] = (UnityEngine_Vector2_Fields) UnityEngine_RectTransform__get_anchoredPosition(pUVar8);
					fStackX_20 = UVar9.x;
					fStackX_24 = UVar9.y;
					fVar19 = fStackX_24 * fVar18 + aUStack_c8[0].y;
					fVar18 = fStackX_20 * fVar17 + aUStack_c8[0].x;
					fVar17 = -INFINITY;
					if (__this_00 != (CoolSelectable_o *)0x0) {
						fVar3 = UStack_b8.y;
						fVar2 = UStack_b8.x;
						pCVar13 = pCVar11;
						do {
							iVar6 = UnityEngine_Transform__get_childCount((UnityEngine_Transform_o *)__this_00);
							index = (int)pCVar11;
							if (iVar6 <= index) {
								return pCVar13;
							}
							pUVar7 = UnityEngine_Transform__GetChild((UnityEngine_Transform_o *)__this_00,index);
							y = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)y);
							if (!bVar4) {
								if (pUVar7 == (UnityEngine_Transform_o *)0x0) break;
								__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar7);
								if (__this_01 == (UnityEngine_GameObject_o *)0x0) break;
								bVar4 = UnityEngine_GameObject__get_activeInHierarchy(__this_01);
								if (bVar4) {
									pCVar11 = (CoolSelectable_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pUVar7,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
									bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pCVar11,(UnityEngine_Object_o *)0x0);
									if (!bVar4) {
										if (pCVar11 == (CoolSelectable_o *)0x0) break;
										cVar5 = (*(pCVar11->klass->vtable)._19_IsInteractable.methodPtr)(pCVar11);
										if (cVar5 != '\0') {
											pUVar8 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pCVar11,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
											if (pUVar8 == (UnityEngine_RectTransform_o *)0x0) break;
											UVar9 = UnityEngine_RectTransform__get_anchorMin(pUVar8);
											pUVar10 = UnityEngine_RectTransform__get_rect(aUStack_b0,(UnityEngine_RectTransform_o *)pCVar12);
											fVar14 = pUVar10->m_Width;
											fVar15 = pUVar10->m_Height;
											aUStack_c8[0] = (UnityEngine_Vector2_Fields) UnityEngine_RectTransform__get_anchoredPosition(pUVar8);
											fStackX_20 = UVar9.x;
											fStackX_24 = UVar9.y;
											fVar16 = (fStackX_20 * fVar14 + aUStack_c8[0].x) - fVar18;
											fVar14 = (fStackX_24 * fVar15 + aUStack_c8[0].y) - fVar19;
											fVar15 = fVar3 * fVar14 + fVar2 * fVar16 + 0.0;
											if ((0.0 < fVar15) && (fVar15 = fVar15 / (fVar14 * fVar14 + fVar16 * fVar16), fVar17 < fVar15)) {
												pCVar13 = pCVar11;
												fVar17 = fVar15;
											}
										}
									}
								}
							}
							pCVar11 = (CoolSelectable_o *)(ulonglong)(index + 1);
						} while( true );
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pCVar12 = (CoolSelectable_o *)(*pcVar1)();
		return pCVar12;
	}

	// RVA: 0x3AD3F0 Offset: 0x3AC7F0 VA: 0x1803AD3F0
	public void .ctor()
	{
		// Ghidra: void CoolSelectable___ctor(CoolSelectable_o *this, MethodInfo *method)
		CoolSelectable_o *pCVar1;
		undefined4 uVar2;
		undefined4 uVar3;
		undefined4 uVar4;
		undefined4 uVar5;
		undefined4 uVar6;
		undefined4 uVar7;
		undefined4 uVar8;
		UnityEngine_UI_CoolNav_o *pUVar9;
		UnityEngine_UI_CoolNav_o UStack_38;

		this->IsSelectable = true;
		pUVar9 = UnityEngine_UI_CoolNav__get_defaultNavigation(&UStack_38);
		uVar2 = *(undefined4 *)&pUVar9->field_0x4;
		uVar3 = *(undefined4 *)&pUVar9->_selectOnUp;
		uVar4 = *(undefined4 *)((longlong)&pUVar9->_selectOnUp + 4);
		uVar5 = *(undefined4 *)&pUVar9->_selectOnDown;
		uVar6 = *(undefined4 *)((longlong)&pUVar9->_selectOnDown + 4);
		uVar7 = *(undefined4 *)&pUVar9->_selectOnLeft;
		uVar8 = *(undefined4 *)((longlong)&pUVar9->_selectOnLeft + 4);
		pCVar1 = pUVar9->_selectOnRight;
		this->Nav._mode = pUVar9->_mode;
		*(undefined4 *)&this->Nav.field_0x4 = uVar2;
		*(undefined4 *)&this->Nav._selectOnUp = uVar3;
		*(undefined4 *)((longlong)&this->Nav._selectOnUp + 4) = uVar4;
		*(undefined4 *)&this->Nav._selectOnDown = uVar5;
		*(undefined4 *)((longlong)&this->Nav._selectOnDown + 4) = uVar6;
		*(undefined4 *)&this->Nav._selectOnLeft = uVar7;
		*(undefined4 *)((longlong)&this->Nav._selectOnLeft + 4) = uVar8;
		this->Nav._selectOnRight = pCVar1;
		thunk_FUN_180331db0(&this->Nav._selectOnUp);
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}
}
