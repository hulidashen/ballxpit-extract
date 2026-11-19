// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: StatDisplayGroup
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class StatDisplayGroup : MonoBehaviour // TypeDefIndex: 1177
{
	// Fields
	public bool NoChange; // 0x20
	public bool AddPropSpacing; // 0x21
	public bool ShowScaling; // 0x22
	public StatDisplayItem[] StatItems; // 0x28
	public List<UISpacer> Spacers; // 0x30

	// Methods

	// RVA: 0x5801C0 Offset: 0x57F5C0 VA: 0x1805801C0
	public void InitGame()
	{
		// Ghidra: void StatDisplayGroup__InitGame(StatDisplayGroup_o *this, MethodInfo *method)
		UpgradeMgr_o *pUVar1;
		CharInfo_o *__this_00;
		UnityEngine_Component_o *pUVar2;
		StatDisplayItem_o *__this_01;
		CharBattleInst_o *__this_02;
		System_Collections_Generic_List_UISpacer__o *pSVar3;
		UIPoolMgr_o *__this_03;
		code *pcVar4;
		bool bVar5;
		int32_t iVar6;
		StatDisplayItem_array *pSVar7;
		UnityEngine_GameObject_o *pUVar8;
		UnityEngine_Transform_o *pUVar9;
		UISpacer_o *pUVar10;
		uint st;
		int iVar11;
		longlong lVar12;

		if (DAT_183442895 == '\0') {
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UISpacer>_Add__);
			FUN_1802b54c0(&UIPoolMgr_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_183442895 = '\x01';
		}
		StatDisplayGroup__PopulateIfNeeded(this);
		pSVar7 = this->StatItems;
		st = 0;
		if (pSVar7 != (StatDisplayItem_array *)0x0) {
			lVar12 = 0x20;
			do {
				if (*(int *)&pSVar7->max_length <= (int)st) {
					return;
				}
				pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
				if ((pUVar1 == (UpgradeMgr_o *)0x0) || (__this_00 = pUVar1->CurChar, __this_00 == (CharInfo_o *)0x0)) break;
				bVar5 = CharInfo__HasStat(__this_00,st);
				pSVar7 = this->StatItems;
				if (bVar5) {
					if (pSVar7 == (StatDisplayItem_array *)0x0) break;
					if (*(uint *)&pSVar7->max_length <= st) {
	LAB_18058044a:
						FUN_1802b5700();
						pcVar4 = (code *)swi(3);
						(*pcVar4)();
						return;
					}
					pUVar2 = *(UnityEngine_Component_o **)((longlong)pSVar7->m_Items + lVar12 + -0x20);
					if ((pUVar2 == (UnityEngine_Component_o *)0x0) || (pUVar8 = UnityEngine_Component__get_gameObject(pUVar2),pUVar8 == (UnityEngine_GameObject_o *)0x0)) break;
					UnityEngine_GameObject__SetActive(pUVar8,true);
					pSVar7 = this->StatItems;
					if (pSVar7 == (StatDisplayItem_array *)0x0) break;
					if (*(uint *)&pSVar7->max_length <= st) goto LAB_18058044a;
					__this_01 = *(StatDisplayItem_o **)((longlong)pSVar7->m_Items + lVar12 + -0x20);
					if (__this_01 == (StatDisplayItem_o *)0x0) break;
					StatDisplayItem__InitGame(__this_01,st);
					pSVar7 = this->StatItems;
					if (pSVar7 == (StatDisplayItem_array *)0x0) break;
					if (*(uint *)&pSVar7->max_length <= st) goto LAB_18058044a;
					pUVar2 = *(UnityEngine_Component_o **)((longlong)pSVar7->m_Items + lVar12 + -0x20);
					if ((pUVar2 == (UnityEngine_Component_o *)0x0) || (pUVar9 = UnityEngine_Component__get_transform(pUVar2),pUVar9 == (UnityEngine_Transform_o *)0x0)) break;
					UnityEngine_Transform__SetAsLastSibling(pUVar9);
					if (this->AddPropSpacing != false) {
						__this_02 = CharBattleInst_TypeInfo->static_fields->I;
						if (__this_02 == (CharBattleInst_o *)0x0) break;
						iVar6 = CharBattleInst__GetNumRelatedProps(__this_02,st);
						if (1 < iVar6) {
							iVar11 = 1;
							do {
								pSVar3 = this->Spacers;
								__this_03 = UIPoolMgr_TypeInfo->static_fields->I;
								pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
								if ((__this_03 == (UIPoolMgr_o *)0x0) || (pUVar10 = UIPoolMgr__CreateSpacer(__this_03,20.0,pUVar9),pSVar3 == (System_Collections_Generic_List_UISpacer__o *)0x0)) goto LAB_180580444;
								FUN_180001f30(pSVar3,pUVar10);
								iVar11 = iVar11 + 1;
							} while (iVar11 < iVar6);
						}
					}
				}
				else {
					if (pSVar7 == (StatDisplayItem_array *)0x0) break;
					if (*(uint *)&pSVar7->max_length <= st) goto LAB_18058044a;
					pUVar2 = *(UnityEngine_Component_o **)((longlong)pSVar7->m_Items + lVar12 + -0x20);
					if ((pUVar2 == (UnityEngine_Component_o *)0x0) || (pUVar8 = UnityEngine_Component__get_gameObject(pUVar2),pUVar8 == (UnityEngine_GameObject_o *)0x0)) break;
					UnityEngine_GameObject__SetActive(pUVar8,false);
				}
				pSVar7 = this->StatItems;
				st = st + 1;
				lVar12 = lVar12 + 8;
			} while (pSVar7 != (StatDisplayItem_array *)0x0);
		}
	LAB_180580444:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x57FF20 Offset: 0x57F320 VA: 0x18057FF20
	public void InitChar(CharMetaInst hInst)
	{
		// Ghidra: void StatDisplayGroup__InitChar(StatDisplayGroup_o *this, CharMetaInst_o *hInst, MethodInfo *method)
		UnityEngine_Component_o *pUVar1;
		StatDisplayItem_o *__this_00;
		System_Collections_Generic_List_UISpacer__o *pSVar2;
		UIPoolMgr_o *__this_01;
		code *pcVar3;
		bool bVar4;
		int32_t iVar5;
		StatDisplayItem_array *pSVar6;
		CharInfo_o *__this_02;
		UnityEngine_GameObject_o *pUVar7;
		UnityEngine_Transform_o *pUVar8;
		int iVar9;
		uint st;
		longlong lVar10;

		if (DAT_183442896 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UISpacer>_Add__);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&UIPoolMgr_TypeInfo);
			DAT_183442896 = '\x01';
		}
		StatDisplayGroup__PopulateIfNeeded(this);
		pSVar6 = this->StatItems;
		st = 0;
		if (pSVar6 != (StatDisplayItem_array *)0x0) {
			lVar10 = 0x20;
			do {
				if (*(int *)&pSVar6->max_length <= (int)st) {
					return;
				}
				if ((hInst == (CharMetaInst_o *)0x0) || (__this_02 = CharMetaInst__GetInfo(hInst), __this_02 == (CharInfo_o *)0x0)) break;
				bVar4 = CharInfo__HasStat(__this_02,st);
				pSVar6 = this->StatItems;
				if (bVar4) {
					if (pSVar6 == (StatDisplayItem_array *)0x0) break;
					if (*(uint *)&pSVar6->max_length <= st) {
	LAB_1805801ac:
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
					pUVar1 = *(UnityEngine_Component_o **)((longlong)pSVar6->m_Items + lVar10 + -0x20);
					if ((pUVar1 == (UnityEngine_Component_o *)0x0) || (pUVar7 = UnityEngine_Component__get_gameObject(pUVar1),pUVar7 == (UnityEngine_GameObject_o *)0x0)) break;
					UnityEngine_GameObject__SetActive(pUVar7,true);
					pSVar6 = this->StatItems;
					if (pSVar6 == (StatDisplayItem_array *)0x0) break;
					if (*(uint *)&pSVar6->max_length <= st) goto LAB_1805801ac;
					__this_00 = *(StatDisplayItem_o **)((longlong)pSVar6->m_Items + lVar10 + -0x20);
					if (__this_00 == (StatDisplayItem_o *)0x0) break;
					StatDisplayItem__InitChar(__this_00,hInst,st);
					pSVar6 = this->StatItems;
					if (pSVar6 == (StatDisplayItem_array *)0x0) break;
					if (*(uint *)&pSVar6->max_length <= st) goto LAB_1805801ac;
					pUVar1 = *(UnityEngine_Component_o **)((longlong)pSVar6->m_Items + lVar10 + -0x20);
					if ((pUVar1 == (UnityEngine_Component_o *)0x0) || (pUVar8 = UnityEngine_Component__get_transform(pUVar1),pUVar8 == (UnityEngine_Transform_o *)0x0)) break;
					UnityEngine_Transform__SetAsLastSibling(pUVar8);
					if (this->AddPropSpacing != false) {
						iVar5 = hInst->Type;
						iVar5 = StatUtl__GetNumRelatedProps(st,iVar5);
						if (1 < iVar5) {
							iVar9 = 1;
							do {
								pSVar2 = this->Spacers;
								__this_01 = UIPoolMgr_TypeInfo->static_fields->I;
								pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
								if ((__this_01 == (UIPoolMgr_o *)0x0) || (UIPoolMgr__CreateSpacer(__this_01,20.0,pUVar8),pSVar2 == (System_Collections_Generic_List_UISpacer__o *)0x0)) goto LAB_1805801a6;
								FUN_180001f30(pSVar2);
								iVar9 = iVar9 + 1;
							} while (iVar9 < iVar5);
						}
					}
				}
				else {
					if (pSVar6 == (StatDisplayItem_array *)0x0) break;
					if (*(uint *)&pSVar6->max_length <= st) goto LAB_1805801ac;
					pUVar1 = *(UnityEngine_Component_o **)((longlong)pSVar6->m_Items + lVar10 + -0x20);
					if ((pUVar1 == (UnityEngine_Component_o *)0x0) || (pUVar7 = UnityEngine_Component__get_gameObject(pUVar1),pUVar7 == (UnityEngine_GameObject_o *)0x0)) break;
					UnityEngine_GameObject__SetActive(pUVar7,false);
				}
				pSVar6 = this->StatItems;
				st = st + 1;
				lVar10 = lVar10 + 8;
			} while (pSVar6 != (StatDisplayItem_array *)0x0);
		}
	LAB_1805801a6:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x5807C0 Offset: 0x57FBC0 VA: 0x1805807C0
	public void SetChangeAmt(StatType t, int amt)
	{
		// Ghidra: void StatDisplayGroup__SetChangeAmt(StatDisplayGroup_o *this, int32_t t, int32_t amt, MethodInfo *method)
		StatDisplayItem_array *pSVar1;
		code *pcVar2;

		pSVar1 = this->StatItems;
		if (pSVar1 != (StatDisplayItem_array *)0x0) {
			if (*(uint *)&pSVar1->max_length <= (uint)t) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			if (pSVar1->m_Items[t] != (StatDisplayItem_o *)0x0) {
				StatDisplayItem__SetChangeAmt(pSVar1->m_Items[t],amt);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x57FEE0 Offset: 0x57F2E0 VA: 0x18057FEE0
	public void AddChangeAmt(StatType t, int amt)
	{
		// Ghidra: void StatDisplayGroup__AddChangeAmt(StatDisplayGroup_o *this, int32_t t, int32_t amt, MethodInfo *method)
		StatDisplayItem_array *pSVar1;
		StatDisplayItem_o *__this_00;
		code *pcVar2;

		pSVar1 = this->StatItems;
		if (pSVar1 != (StatDisplayItem_array *)0x0) {
			if (*(uint *)&pSVar1->max_length <= (uint)t) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			__this_00 = pSVar1->m_Items[t];
			if (__this_00 != (StatDisplayItem_o *)0x0) {
				StatDisplayItem__SetChangeAmt(__this_00,__this_00->_changeAmt + amt);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x580450 Offset: 0x57F850 VA: 0x180580450
	private void PopulateIfNeeded()
	{
		// Ghidra: void StatDisplayGroup__PopulateIfNeeded(StatDisplayGroup_o *this, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		int32_t length;
		UnityEngine_Object_o *x;
		UIPoolMgr_o *pUVar3;
		SerializedObjectPool_T__o *pSVar4;
		code *pcVar5;
		bool bVar6;
		StatDisplayItem_array *pSVar7;
		UnityEngine_Transform_o *pUVar8;
		Il2CppObject *pIVar9;
		longlong lVar10;
		System_Collections_Generic_List_UISpacer__o *pSVar11;
		undefined8 uVar12;
		uint uVar13;
		int index;
		longlong lVar14;

		if (DAT_183442897 == '\0') {
			FUN_1802b54c0(&Method_ListUtl_ResizeArray<StatDisplayItem>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UISpacer>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UISpacer>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UISpacer>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<UISpacer>_DisableObj__);
			FUN_1802b54c0(&Method_SerializedObjectPool<StatDisplayItem>_Get__);
			FUN_1802b54c0();
			DAT_183442897 = '\x01';
		}
		pSVar7 = this->StatItems;
		if (pSVar7 != (StatDisplayItem_array *)0x0) {
			if (*(int *)&pSVar7->max_length != 6) {
				pSVar7 = (StatDisplayItem_array *)ListUtl__ResizeArray<object> ((System_Object_array *)pSVar7,6,(MethodInfo_94A650 *)Method_ListUtl_ResizeArray<StatDisplayItem>__);
				this->StatItems = pSVar7;
				thunk_FUN_180331db0();
			}
			pSVar7 = this->StatItems;
			uVar13 = 0;
			if (pSVar7 != (StatDisplayItem_array *)0x0) {
				lVar14 = 0x20;
				do {
					if (*(int *)&pSVar7->max_length <= (int)uVar13) {
						pSVar11 = this->Spacers;
						index = 0;
						if (pSVar11 != (System_Collections_Generic_List_UISpacer__o *)0x0) goto LAB_1805806e4;
						break;
					}
					pSVar7 = this->StatItems;
					if (pSVar7 == (StatDisplayItem_array *)0x0) break;
					if (*(uint *)&pSVar7->max_length <= uVar13) goto LAB_1805807b7;
					x = *(UnityEngine_Object_o **)((longlong)pSVar7->m_Items + lVar14 + -0x20);
					bVar6 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
					if (bVar6) {
						pSVar7 = this->StatItems;
						pUVar3 = UIPoolMgr_TypeInfo->static_fields->I;
						if (this->NoChange == false) {
							if (pUVar3 == (UIPoolMgr_o *)0x0) break;
							pSVar4 = (SerializedObjectPool_T__o *)pUVar3->StatDisplayPool;
							pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							if ((pSVar4 == (SerializedObjectPool_T__o *)0x0) || (pIVar9 = SerializedObjectPool<object>__Get(pSVar4,pUVar8,(MethodInfo_BEB120 *)Method_SerializedObjectPool<StatDisplayItem>_Get__),pSVar7 == (StatDisplayItem_array *)0x0)) break;
							if ((pIVar9 != (Il2CppObject *)0x0) && (lVar10 = thunk_FUN_1802ef2d0(pIVar9,(((pSVar7->obj).klass)->_1).element_class),lVar10 == 0)) {
								uVar12 = thunk_FUN_1802c9ca0();
								FUN_1802b56d0(uVar12,0);
								pcVar5 = (code *)swi(3);
								(*pcVar5)();
								return;
							}
							uVar2 = *(uint *)&pSVar7->max_length;
						}
						else {
							if (pUVar3 == (UIPoolMgr_o *)0x0) break;
							pSVar4 = (SerializedObjectPool_T__o *)pUVar3->StatDisplayNoChangePool;
							pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							if ((pSVar4 == (SerializedObjectPool_T__o *)0x0) || (pIVar9 = SerializedObjectPool<object>__Get(pSVar4,pUVar8,(MethodInfo_BEB120 *)Method_SerializedObjectPool<StatDisplayItem>_Get__),pSVar7 == (StatDisplayItem_array *)0x0)) break;
							if ((pIVar9 != (Il2CppObject *)0x0) && (lVar10 = thunk_FUN_1802ef2d0(pIVar9,(((pSVar7->obj).klass)->_1).element_class),lVar10 == 0)) {
								uVar12 = thunk_FUN_1802c9ca0();
								FUN_1802b56d0(uVar12,0);
								pcVar5 = (code *)swi(3);
								(*pcVar5)();
								return;
							}
							uVar2 = *(uint *)&pSVar7->max_length;
						}
						if (uVar2 <= uVar13) {
	LAB_1805807b7:
							FUN_1802b5700();
							pcVar5 = (code *)swi(3);
							(*pcVar5)();
							return;
						}
						*(Il2CppObject **)((longlong)pSVar7->m_Items + lVar14 + -0x20) = pIVar9;
						thunk_FUN_180331db0(pSVar7->m_Items + (int)uVar13,pIVar9);
						pSVar7 = this->StatItems;
						if (pSVar7 == (StatDisplayItem_array *)0x0) break;
						if (*(uint *)&pSVar7->max_length <= uVar13) goto LAB_1805807b7;
						lVar10 = *(longlong *)((longlong)pSVar7->m_Items + lVar14 + -0x20);
						if (lVar10 == 0) break;
						*(StatDisplayGroup_o **)(lVar10 + 0x20) = this;
						thunk_FUN_180331db0(lVar10 + 0x20);
					}
					pSVar7 = this->StatItems;
					uVar13 = uVar13 + 1;
					lVar14 = lVar14 + 8;
				} while (pSVar7 != (StatDisplayItem_array *)0x0);
			}
		}
	LAB_180580791:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	LAB_1805806e4:
		if (pSVar11->_size <= index) {
			pSVar11 = this->Spacers;
			if (pSVar11 != (System_Collections_Generic_List_UISpacer__o *)0x0) {
				length = pSVar11->_size;
				piVar1 = &pSVar11->_version;
				*piVar1 = *piVar1 + 1;
				pSVar11->_size = 0;
				if (0 < length) {
					System_Array__Clear((System_Array_o *)pSVar11->_items,0,length);
				}
				return;
			}
			goto LAB_180580791;
		}
		pUVar3 = UIPoolMgr_TypeInfo->static_fields->I;
		if (pUVar3 == (UIPoolMgr_o *)0x0) goto LAB_180580791;
		pSVar11 = this->Spacers;
		pSVar4 = (SerializedObjectPool_T__o *)pUVar3->SpacerPool;
		if ((pSVar11 == (System_Collections_Generic_List_UISpacer__o *)0x0) || (pIVar9 = (Il2CppObject *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar11,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<UISpacer>_get_Item__),pSVar4 == (SerializedObjectPool_T__o *)0x0)) goto LAB_180580791;
		SerializedObjectPool<object>__DisableObj(pSVar4,pIVar9,(MethodInfo_BEB0C0 *)Method_SerializedObjectPool<UISpacer>_DisableObj__);
		pSVar11 = this->Spacers;
		index = index + 1;
		if (pSVar11 == (System_Collections_Generic_List_UISpacer__o *)0x0) goto LAB_180580791;
		goto LAB_1805806e4;
	}

	// RVA: 0x580800 Offset: 0x57FC00 VA: 0x180580800
	public void .ctor()
	{
		// Ghidra: void StatDisplayGroup___ctor(StatDisplayGroup_o *this, MethodInfo *method)
		StatDisplayItem_array *pSVar1;

		if (DAT_183442898 == '\0') {
			FUN_1802b54c0(&StatDisplayItem___TypeInfo);
			DAT_183442898 = '\x01';
		}
		this->ShowScaling = true;
		pSVar1 = (StatDisplayItem_array *)FUN_1802b4870(StatDisplayItem___TypeInfo,6);
		this->StatItems = pSVar1;
		thunk_FUN_180331db0(&this->StatItems);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
