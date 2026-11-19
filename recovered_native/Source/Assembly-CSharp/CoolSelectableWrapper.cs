// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CoolSelectableWrapper
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class CoolSelectableWrapper : CoolSelectable // TypeDefIndex: 111
{
	// Fields
	public ScrollRect ScrollOwner; // 0xB0
	public WrapperAlignment Alignment; // 0xB8
	public Vector2Int GridSize; // 0xBC
	private int _lastSelectedChildIdx; // 0xC4
	public bool AutomaticNav; // 0xC8
	public DelegateUtl.DirEvent OnSkipAttempted; // 0xD0
	private CoroutineHandle _curScrollAnim; // 0xD8

	// Methods

	// RVA: 0x3AB880 Offset: 0x3AAC80 VA: 0x1803AB880
	private void Awake()
	{
		// Ghidra: void CoolSelectableWrapper__Awake(CoolSelectableWrapper_o *this, MethodInfo *method)
		bool bVar1;
		UnityEngine_UI_ScrollRect_o *pUVar2;

		if (DAT_183441d68 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponentInParent<ScrollRect>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441d68 = '\x01';
		}
		pUVar2 = this->ScrollOwner;
		bVar1 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			pUVar2 = (UnityEngine_UI_ScrollRect_o *)UnityEngine_Component__GetComponentInParent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B67B0 *)Method_UnityEngine_Component_GetComponentInParent<ScrollRect>__);
			this->ScrollOwner = pUVar2;
			thunk_FUN_180331db0(&this->ScrollOwner,pUVar2);
		}
		return;
	}

	// RVA: 0x3AC460 Offset: 0x3AB860 VA: 0x1803AC460 Slot: 15
	public override void Select(MoveDirection entryDir = 4)
	{
		// Ghidra: void CoolSelectableWrapper__Select(CoolSelectableWrapper_o *this, int32_t entryDir, MethodInfo *method)
		UnityEngine_UI_ScrollRect_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		MEC_CoroutineHandle_o MVar5;
		UnityEngine_Transform_o *pUVar6;
		UnityEngine_GameObject_o *pUVar7;
		UnityEngine_Object_o *x;
		CoolSelectable_o *nextSelect;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		int index;

		if (DAT_183441d69 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_183441d69 = '\x01';
		}
		if ((entryDir == 2) || (entryDir == 0)) {
			if (this->Alignment == 0) goto LAB_1803ac4e5;
		}
		else if (((entryDir == 1) || (entryDir == 3)) && (this->Alignment == 1)) {
	LAB_1803ac4e5:
			if (-1 < this->_lastSelectedChildIdx) {
				pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (((pUVar6 == (UnityEngine_Transform_o *)0x0) || (pUVar6 = UnityEngine_Transform__GetChild(pUVar6,this->_lastSelectedChildIdx),pUVar6 == (UnityEngine_Transform_o *)0x0)) || (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar6),pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803ac73f;
				bVar3 = UnityEngine_GameObject__get_activeInHierarchy(pUVar7);
				if (bVar3) {
					x = (UnityEngine_Object_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pUVar6,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
					bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
					if (bVar3) {
						if (x != (UnityEngine_Object_o *)0x0) {
							(*(code *)x->klass[1]._1.interfaceOffsets)(x,entryDir,x->klass[1].static_fields);
							return;
						}
						goto LAB_1803ac73f;
					}
				}
			}
		}
		index = 0;
		pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		while (pUVar6 != (UnityEngine_Transform_o *)0x0) {
			iVar4 = UnityEngine_Transform__get_childCount(pUVar6);
			if (iVar4 <= index) {
				return;
			}
			pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (((pUVar6 == (UnityEngine_Transform_o *)0x0) || (pUVar6 = UnityEngine_Transform__GetChild(pUVar6,index),pUVar6 == (UnityEngine_Transform_o *)0x0)) || (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar6),pUVar7 == (UnityEngine_GameObject_o *)0x0)) break;
			bVar3 = UnityEngine_GameObject__get_activeInHierarchy(pUVar7);
			if (bVar3) {
				nextSelect = (CoolSelectable_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pUVar6,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
				bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)nextSelect,(UnityEngine_Object_o *)0x0);
				if (bVar3) {
					if (nextSelect != (CoolSelectable_o *)0x0) {
						(*(nextSelect->klass->vtable)._15_Select.methodPtr)(nextSelect);
						this->_lastSelectedChildIdx = index;
						pUVar1 = this->ScrollOwner;
						bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
						if (!bVar3) {
							return;
						}
						MVar5._id = (MEC_CoroutineHandle_Fields)this->_curScrollAnim._id;
						MEC_Timing__KillCoroutines(MVar5);
						pUVar1 = this->ScrollOwner;
						coroutine = UIUtl___ScrollToSelection(pUVar1,nextSelect);
						MVar5 = MEC_Timing__RunCoroutine(coroutine);
						this->_curScrollAnim._id = (int32_t)MVar5._id;
						return;
					}
					break;
				}
			}
			index = index + 1;
			pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		}
	LAB_1803ac73f:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x3AB920 Offset: 0x3AAD20 VA: 0x1803AB920
	private bool GetSelectableChild(int i, out CoolSelectable s)
	{
		// Ghidra: bool CoolSelectableWrapper__GetSelectableChild(CoolSelectableWrapper_o *this, int32_t i, CoolSelectable_o **s, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		char cVar3;
		undefined uVar4;
		UnityEngine_Transform_o *pUVar5;
		UnityEngine_GameObject_o *__this_00;
		CoolSelectable_o *pCVar6;

		if (DAT_183441d6a == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441d6a = '\x01';
		}
		pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (((pUVar5 == (UnityEngine_Transform_o *)0x0) || (pUVar5 = UnityEngine_Transform__GetChild(pUVar5,i),pUVar5 == (UnityEngine_Transform_o *)0x0)) || (__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar5),__this_00 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803aba5a;
		bVar2 = UnityEngine_GameObject__get_activeInHierarchy(__this_00);
		if (bVar2) {
			pCVar6 = (CoolSelectable_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pUVar5,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
			*s = pCVar6;
			thunk_FUN_180331db0(s);
			pCVar6 = *s;
			bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar6,(UnityEngine_Object_o *)0x0);
			if (bVar2) {
				pCVar6 = *s;
				if (pCVar6 == (CoolSelectable_o *)0x0) {
	LAB_1803aba5a:
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					uVar4 = (*pcVar1)();
					return (bool)uVar4;
				}
				cVar3 = pCVar6->IsInteractable() /*virtual slot 19*/;
				if (cVar3 != '\0') {
					if (*s == (CoolSelectable_o *)0x0) goto LAB_1803aba5a;
					if (((*s)->fields).IsSelectable != false) {
						this->_lastSelectedChildIdx = i;
						return true;
					}
				}
			}
		}
		*s = (CoolSelectable_o *)0x0;
		thunk_FUN_180331db0(s,0);
		return false;
	}

	// RVA: 0x3ABA60 Offset: 0x3AAE60 VA: 0x1803ABA60 Slot: 21
	public override void OnChildMove(AxisEventData evData, CoolSelectable child)
	{
		// Ghidra: void CoolSelectableWrapper__OnChildMove(CoolSelectableWrapper_o *this, UnityEngine_EventSystems_AxisEventData_o *evData, CoolSelectable_o *child, MethodInfo *method)
		int iVar1;
		InputMgr_o *pIVar2;
		DelegateUtl_DirEvent_o *pDVar3;
		UnityEngine_UI_ScrollRect_o *pUVar4;
		code *pcVar5;
		CoolSelectable_o *pCVar6;
		bool bVar7;
		int i;
		int32_t iVar8;
		MEC_CoroutineHandle_o MVar9;
		UnityEngine_Transform_o *pUVar10;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		int iVar11;
		int iVar12;
		CoolSelectable_o *pCStackX_8;

		if (DAT_183441d6b == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_183441d6b = '\x01';
		}
		if (this->AutomaticNav == false) {
			return;
		}
		if ((child != (CoolSelectable_o *)0x0) && (pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)child),pUVar10 != (UnityEngine_Transform_o *)0x0)) {
			i = UnityEngine_Transform__GetSiblingIndex(pUVar10);
			iVar11 = 0;
			pCStackX_8 = (CoolSelectable_o *)0x0;
			if (evData != (UnityEngine_EventSystems_AxisEventData_o *)0x0) {
				iVar1 = evData->_moveDir_k__BackingField;
				if (iVar1 == 0) {
					if (this->Alignment == 1) {
						iVar11 = i;
						if (0 < i) {
							do {
								iVar11 = iVar11 + -1;
								if (iVar11 < 0) break;
								bVar7 = CoolSelectableWrapper__GetSelectableChild(this,iVar11,&pCStackX_8);
							} while (!bVar7);
						}
						pCVar6 = pCStackX_8;
						bVar7 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pCVar6,(UnityEngine_Object_o *)0x0);
						if (bVar7) {
							pIVar2 = InputMgr_TypeInfo->static_fields->I;
							if (pIVar2 == (InputMgr_o *)0x0) goto LAB_1803ac454;
							bVar7 = InputMgr__IsBtnDown(pIVar2,0xb);
							if (bVar7) {
								pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
								if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_1803ac454;
								iVar11 = UnityEngine_Transform__get_childCount(pUVar10);
								do {
									iVar11 = iVar11 + -1;
									if (iVar11 <= i) break;
									bVar7 = CoolSelectableWrapper__GetSelectableChild(this,iVar11,&pCStackX_8);
								} while (!bVar7);
							}
						}
					}
					else if ((this->Alignment == 2) && (i % this->GridSize.m_X != 0)) {
						do {
							i = i + -1;
							if (i < 0) break;
							bVar7 = CoolSelectableWrapper__GetSelectableChild(this,i,&pCStackX_8);
						} while (!bVar7);
					}
					else if ((this->Alignment == 0) && (this->OnSkipAttempted != (DelegateUtl_DirEvent_o *)0x0)) {
						pDVar3 = this->OnSkipAttempted;
						pCStackX_8 = (CoolSelectable_o *)(*(code *)pDVar3->super.super.invoke_impl)(pDVar3->super.super.method_code);
					}
				}
				else if (iVar1 == 1) {
					if (this->Alignment == 0) {
						iVar11 = i;
						if (0 < i) {
							do {
								iVar11 = iVar11 + -1;
								if (iVar11 < 0) break;
								bVar7 = CoolSelectableWrapper__GetSelectableChild(this,iVar11,&pCStackX_8);
							} while (!bVar7);
						}
						pCVar6 = pCStackX_8;
						bVar7 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pCVar6,(UnityEngine_Object_o *)0x0);
						if (bVar7) {
							pIVar2 = InputMgr_TypeInfo->static_fields->I;
							if (pIVar2 == (InputMgr_o *)0x0) goto LAB_1803ac454;
							bVar7 = InputMgr__IsBtnDown(pIVar2,8);
							if (bVar7) {
								pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
								if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_1803ac454;
								iVar11 = UnityEngine_Transform__get_childCount(pUVar10);
								do {
									iVar11 = iVar11 + -1;
									if (iVar11 <= i) break;
									bVar7 = CoolSelectableWrapper__GetSelectableChild(this,iVar11,&pCStackX_8);
								} while (!bVar7);
							}
						}
					}
					else if (this->Alignment == 2) {
						iVar1 = i;
						if (0 < i) {
							do {
								iVar1 = iVar1 + -1;
								if (iVar1 < 0) break;
								bVar7 = CoolSelectableWrapper__GetSelectableChild(this,iVar1,&pCStackX_8);
							} while ((!bVar7) || (iVar11 = iVar11 + 1, iVar11 != this->GridSize.m_X));
						}
						pCVar6 = pCStackX_8;
						bVar7 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pCVar6,(UnityEngine_Object_o *)0x0);
						if (bVar7) {
							pIVar2 = InputMgr_TypeInfo->static_fields->I;
							if (pIVar2 == (InputMgr_o *)0x0) goto LAB_1803ac454;
							bVar7 = InputMgr__IsBtnDown(pIVar2,8);
							if (bVar7) {
								pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
								if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_1803ac454;
								iVar11 = UnityEngine_Transform__get_childCount(pUVar10);
								do {
									iVar11 = iVar11 + -1;
									if (iVar11 <= i) break;
									bVar7 = CoolSelectableWrapper__GetSelectableChild(this,iVar11,&pCStackX_8);
								} while (!bVar7);
							}
						}
					}
				}
				else if (iVar1 == 2) {
					if (this->Alignment == 1) {
						pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_1803ac454;
						iVar8 = UnityEngine_Transform__get_childCount(pUVar10);
						if (i < iVar8 + -1) {
							pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							iVar1 = i;
							while (pUVar10 != (UnityEngine_Transform_o *)0x0) {
								iVar1 = iVar1 + 1;
								iVar8 = UnityEngine_Transform__get_childCount(pUVar10);
								if ((iVar8 <= iVar1) || (bVar7 = CoolSelectableWrapper__GetSelectableChild(this,iVar1,&pCStackX_8), bVar7)) goto LAB_1803abedc;
								pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							}
							goto LAB_1803ac454;
						}
	LAB_1803abedc:
						pCVar6 = pCStackX_8;
						bVar7 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pCVar6,(UnityEngine_Object_o *)0x0);
						if (bVar7) {
							pIVar2 = InputMgr_TypeInfo->static_fields->I;
							if (pIVar2 == (InputMgr_o *)0x0) goto LAB_1803ac454;
							bVar7 = InputMgr__IsBtnDown(pIVar2,9);
							if ((bVar7) && (0 < i)) {
								do {
									bVar7 = CoolSelectableWrapper__GetSelectableChild(this,iVar11,&pCStackX_8);
									if (bVar7) break;
									iVar11 = iVar11 + 1;
								} while (iVar11 < i);
							}
						}
					}
					else if (this->Alignment == 2) {
						if (i % this->GridSize.m_X != this->GridSize.m_X + -1) {
							pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							while (pUVar10 != (UnityEngine_Transform_o *)0x0) {
								i = i + 1;
								iVar8 = UnityEngine_Transform__get_childCount(pUVar10);
								if ((iVar8 <= i) || (bVar7 = CoolSelectableWrapper__GetSelectableChild(this,i,&pCStackX_8), bVar7)) goto LAB_1803ac2eb;
								pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							}
							goto LAB_1803ac454;
						}
					}
					else if ((this->Alignment == 0) && (this->OnSkipAttempted != (DelegateUtl_DirEvent_o *)0x0)) {
						pDVar3 = this->OnSkipAttempted;
						pCStackX_8 = (CoolSelectable_o *)(*(code *)pDVar3->super.super.invoke_impl)(pDVar3->super.super.method_code);
					}
				}
				else if (iVar1 == 3) {
					if (this->Alignment == 0) {
						pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_1803ac454;
						iVar8 = UnityEngine_Transform__get_childCount(pUVar10);
						if (i < iVar8 + -1) {
							pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							iVar1 = i;
							while (pUVar10 != (UnityEngine_Transform_o *)0x0) {
								iVar1 = iVar1 + 1;
								iVar8 = UnityEngine_Transform__get_childCount(pUVar10);
								if ((iVar8 <= iVar1) || (bVar7 = CoolSelectableWrapper__GetSelectableChild(this,iVar1,&pCStackX_8), bVar7)) goto LAB_1803abcfe;
								pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							}
							goto LAB_1803ac454;
						}
	LAB_1803abcfe:
						pCVar6 = pCStackX_8;
						bVar7 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pCVar6,(UnityEngine_Object_o *)0x0);
						if (bVar7) {
							pIVar2 = InputMgr_TypeInfo->static_fields->I;
							if (pIVar2 == (InputMgr_o *)0x0) goto LAB_1803ac454;
							bVar7 = InputMgr__IsBtnDown(pIVar2,10);
							if ((bVar7) && (0 < i)) {
								do {
									bVar7 = CoolSelectableWrapper__GetSelectableChild(this,iVar11,&pCStackX_8);
									if (bVar7) break;
									iVar11 = iVar11 + 1;
								} while (iVar11 < i);
							}
						}
					}
					else if (this->Alignment == 2) {
						pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_1803ac454;
						iVar8 = UnityEngine_Transform__get_childCount(pUVar10);
						if (i < iVar8 + -1) {
							pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							iVar1 = i;
							iVar12 = iVar11;
							while (pUVar10 != (UnityEngine_Transform_o *)0x0) {
								iVar1 = iVar1 + 1;
								iVar8 = UnityEngine_Transform__get_childCount(pUVar10);
								if ((iVar8 <= iVar1) || ((bVar7 = CoolSelectableWrapper__GetSelectableChild(this,iVar1,&pCStackX_8), bVar7 && (iVar12 = iVar12 + 1, iVar12 == this->GridSize.m_X)))) goto LAB_1803abbd9;
								pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							}
							goto LAB_1803ac454;
						}
	LAB_1803abbd9:
						pCVar6 = pCStackX_8;
						bVar7 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pCVar6,(UnityEngine_Object_o *)0x0);
						if (bVar7) {
							pIVar2 = InputMgr_TypeInfo->static_fields->I;
							if (pIVar2 == (InputMgr_o *)0x0) goto LAB_1803ac454;
							bVar7 = InputMgr__IsBtnDown(pIVar2,10);
							if ((bVar7) && (0 < this->GridSize.m_X)) {
								while (iVar11 < i) {
									bVar7 = CoolSelectableWrapper__GetSelectableChild(this,iVar11,&pCStackX_8);
									if ((bVar7) || (iVar11 = iVar11 + 1, this->GridSize.m_X <= iVar11)) break;
								}
							}
						}
					}
				}
	LAB_1803ac2eb:
				pCVar6 = pCStackX_8;
				bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar6,(UnityEngine_Object_o *)0x0);
				pCVar6 = pCStackX_8;
				if (bVar7) {
					bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar6,(UnityEngine_Object_o *)child);
					if (bVar7) {
						if (pCStackX_8 == (CoolSelectable_o *)0x0) goto LAB_1803ac454;
						pCStackX_8->RunNavSFX() /*virtual slot 22*/;
					}
					if (pCStackX_8 == (CoolSelectable_o *)0x0) goto LAB_1803ac454;
					(*(pCStackX_8->klass->vtable)._15_Select.methodPtr)();
					pUVar4 = this->ScrollOwner;
					bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
					if (bVar7) {
						MVar9._id = (MEC_CoroutineHandle_Fields)this->_curScrollAnim._id;
						MEC_Timing__KillCoroutines(MVar9);
						pCVar6 = pCStackX_8;
						pUVar4 = this->ScrollOwner;
						coroutine = UIUtl___ScrollToSelection(pUVar4,pCVar6);
						MVar9 = MEC_Timing__RunCoroutine(coroutine);
						this->_curScrollAnim._id = (int32_t)MVar9._id;
					}
				}
				else {
					this->OnMove(evData) /*virtual slot 20*/;
				}
				return;
			}
		}
	LAB_1803ac454:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x3AC750 Offset: 0x3ABB50 VA: 0x1803AC750
	public void .ctor()
	{
		// Ghidra: void CoolSelectableWrapper___ctor(CoolSelectableWrapper_o *this, MethodInfo *method)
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

		this->_lastSelectedChildIdx = -0x80000000;
		this->AutomaticNav = true;
		this->super.IsSelectable = true;
		pUVar9 = UnityEngine_UI_CoolNav__get_defaultNavigation(&UStack_38);
		uVar2 = *(undefined4 *)&pUVar9->field_0x4;
		uVar3 = *(undefined4 *)&pUVar9->_selectOnUp;
		uVar4 = *(undefined4 *)((longlong)&pUVar9->_selectOnUp + 4);
		uVar5 = *(undefined4 *)&pUVar9->_selectOnDown;
		uVar6 = *(undefined4 *)((longlong)&pUVar9->_selectOnDown + 4);
		uVar7 = *(undefined4 *)&pUVar9->_selectOnLeft;
		uVar8 = *(undefined4 *)((longlong)&pUVar9->_selectOnLeft + 4);
		pCVar1 = pUVar9->_selectOnRight;
		this->super.Nav._mode = pUVar9->_mode;
		*(undefined4 *)&this->super.Nav.field_0x4 = uVar2;
		*(undefined4 *)&this->super.Nav._selectOnUp = uVar3;
		*(undefined4 *)((longlong)&this->super.Nav._selectOnUp + 4) = uVar4;
		*(undefined4 *)&this->super.Nav._selectOnDown = uVar5;
		*(undefined4 *)((longlong)&this->super.Nav._selectOnDown + 4) = uVar6;
		*(undefined4 *)&this->super.Nav._selectOnLeft = uVar7;
		*(undefined4 *)((longlong)&this->super.Nav._selectOnLeft + 4) = uVar8;
		this->super.Nav._selectOnRight = pCVar1;
		thunk_FUN_180331db0(&this->super.Nav._selectOnUp);
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}
}
