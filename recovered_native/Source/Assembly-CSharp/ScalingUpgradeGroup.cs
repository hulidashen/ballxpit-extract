// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ScalingUpgradeGroup
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class ScalingUpgradeGroup : MonoBehaviour // TypeDefIndex: 1165
{
	// Fields
	public StatDisplayItem StatItem; // 0x20
	public StatPropDisplayItem[] PropItems; // 0x28
	public TextMeshProUGUI TxtScalingPrev; // 0x30
	public TextMeshProUGUI TxtScalingNew; // 0x38
	public CoolButton BtnPrev; // 0x40
	public CoolButton BtnNext; // 0x48
	private StatType _statType; // 0x50
	private int _displayedStat; // 0x54
	private StatScaling _prevScaling; // 0x58

	// Methods

	// RVA: 0x575070 Offset: 0x574470 VA: 0x180575070
	private void Awake()
	{
		// Ghidra: void ScalingUpgradeGroup__Awake(ScalingUpgradeGroup_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		CoolButton_o *pCVar4;
		code *pcVar5;
		System_Action_o *pSVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;
		DelegateUtl_NoArgsEvent_o *pDVar9;
		DelegateUtl_NoArgsEvent_o *pDVar10;
		uint uVar11;

		if (DAT_18344285d == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&Method_ScalingUpgradeGroup_OnNextClicked__);
			FUN_1802b54c0(&Method_ScalingUpgradeGroup_OnPrevClicked__);
			DAT_18344285d = '\x01';
		}
		pCVar4 = this->BtnPrev;
		if (pCVar4 != (CoolButton_o *)0x0) {
			pDVar8 = pCVar4->OnClicked;
			pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_ScalingUpgradeGroup_OnPrevClicked__);
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
			pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar8 = pDVar10;
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar9 = pDVar10;
				if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar9 = pDVar7;
				}
				if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar7);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				pCVar4->OnClicked = pDVar9;
				if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar8 = pDVar7;
				}
				if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
			}
			thunk_FUN_180331db0(&pCVar4->OnClicked,pDVar8);
			pCVar4 = this->BtnNext;
			if (pCVar4 != (CoolButton_o *)0x0) {
				pDVar8 = pCVar4->OnClicked;
				pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_ScalingUpgradeGroup_OnNextClicked__);
				pDVar8 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
				if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
				}
				else {
					pDVar7 = pDVar10;
					if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar7 = pDVar8;
					}
					if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar8);
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					pCVar4->OnClicked = pDVar7;
					if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar10 = pDVar8;
					}
					if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar8);
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
				}
				if (_DAT_183459b48 != 0) {
					uVar11 = (uint)((ulonglong)&pCVar4->OnClicked >> 0xc);
					puVar1 = (ulonglong *)((ulonglong)((uVar11 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
					do {
						uVar3 = *puVar1;
						LOCK();
						uVar2 = *puVar1;
						if (uVar3 == uVar2) {
							*puVar1 = uVar3 | 1L << (uVar11 & 0x3f);
						}
						UNLOCK();
					} while (uVar3 != uVar2);
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x575240 Offset: 0x574640 VA: 0x180575240
	public void Init(StatType statType, StatScaling prevScaling)
	{
		// Ghidra: void ScalingUpgradeGroup__Init(ScalingUpgradeGroup_o *this, int32_t statType, int32_t prevScaling, MethodInfo *method)
		MetaSaveData_o *__this_00;
		StatDisplayItem_o *__this_01;
		TMPro_TextMeshProUGUI_o *pTVar1;
		Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
		code *pcVar2;
		CharMetaInst_o *__this_02;
		System_String_o *pSVar3;

		if (DAT_18344285e == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_18344285e = '\x01';
		}
		__this_00 = MetaSaveData_TypeInfo->static_fields->I;
		if (__this_00 != (MetaSaveData_o *)0x0) {
			__this_02 = MetaSaveData__GetLastCharInst(__this_00);
			if (__this_02 != (CharMetaInst_o *)0x0) {
				CharMetaInst__GetInfo(__this_02);
				__this_01 = this->StatItem;
				this->_statType = statType;
				this->_prevScaling = prevScaling;
				if (__this_01 != (StatDisplayItem_o *)0x0) {
					StatDisplayItem__InitChar(__this_01,__this_02,statType);
					ScalingUpgradeGroup__SetDisplayedStat(this,99);
					pTVar1 = this->TxtScalingPrev;
					pSVar3 = StatUtl__GetScalingStr(prevScaling);
					if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
						pTVar1->set_text(pSVar3) /*virtual slot 66*/;
						pTVar1 = this->TxtScalingNew;
						pSVar3 = StatUtl__GetScalingStr(prevScaling + 1);
						if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
							UNRECOVERED_JUMPTABLE = (pTVar1->klass->vtable)._66_set_text.methodPtr;
							/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
							(*UNRECOVERED_JUMPTABLE)(pTVar1,pSVar3,(pTVar1->klass->vtable)._66_set_text.method,UNRECOVERED_JUMPTABLE);
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5754C0 Offset: 0x5748C0 VA: 0x1805754C0
	private void SetDisplayedStat(int val)
	{
		// Ghidra: void ScalingUpgradeGroup__SetDisplayedStat(ScalingUpgradeGroup_o *this, int32_t val, MethodInfo *method)
		StatDisplayItem_o *pSVar1;
		TMPro_TextMeshProUGUI_o *pTVar2;
		UnityEngine_Component_o *pUVar3;
		InfoDB_o *pIVar4;
		CharInfo_array *pCVar5;
		I2_Loc_Localize_o *__this_00;
		UpgradeMgr_o *pUVar6;
		longlong *plVar7;
		CoolButton_o *pCVar8;
		code *pcVar9;
		bool bVar10;
		int32_t iVar11;
		StatPropDisplayItem_array *pSVar12;
		UnityEngine_GameObject_o *pUVar13;
		System_String_o *pSVar14;
		uint uVar15;
		longlong lVar16;
		uint uVar17;
		uint sp;
		longlong lVar18;
		int32_t aiStackX_10 [2];

		aiStackX_10[0] = val;
		if (DAT_18344285f == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_18344285f = '\x01';
		}
		pSVar1 = this->StatItem;
		this->_displayedStat = aiStackX_10[0];
		if (pSVar1 != (StatDisplayItem_o *)0x0) {
			pTVar2 = pSVar1->TxtValue;
			System_Int32__ToString((int32_t)aiStackX_10);
			if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
				(*(pTVar2->klass->vtable)._66_set_text.methodPtr)(pTVar2);
				pSVar12 = this->PropItems;
				uVar15 = 0;
				if (pSVar12 != (StatPropDisplayItem_array *)0x0) {
					lVar18 = 0x20;
					lVar16 = 0x20;
					uVar17 = uVar15;
					while( true ) {
						sp = uVar15;
						if (*(int *)&pSVar12->max_length <= (int)uVar17) goto LAB_1805755f0;
						pSVar12 = this->PropItems;
						if (pSVar12 == (StatPropDisplayItem_array *)0x0) break;
						if (*(uint *)&pSVar12->max_length <= uVar17) goto LAB_18057588e;
						pUVar3 = *(UnityEngine_Component_o **)((longlong)pSVar12->m_Items + lVar16 + -0x20);
						if ((pUVar3 == (UnityEngine_Component_o *)0x0) || (pUVar13 = UnityEngine_Component__get_gameObject(pUVar3),pUVar13 == (UnityEngine_GameObject_o *)0x0)) break;
						UnityEngine_GameObject__SetActive(pUVar13,false);
						pSVar12 = this->PropItems;
						uVar17 = uVar17 + 1;
						lVar16 = lVar16 + 8;
						if (pSVar12 == (StatPropDisplayItem_array *)0x0) break;
					}
				}
			}
		}
		goto LAB_180575894;
	LAB_1805755f0:
		do {
			iVar11 = StatUtl__GetScalingStat(sp);
			if (iVar11 == this->_statType) {
				pSVar12 = this->PropItems;
				if (pSVar12 == (StatPropDisplayItem_array *)0x0) goto LAB_180575894;
				if ((int)uVar15 < *(int *)&pSVar12->max_length) {
					pIVar4 = InfoDB_TypeInfo->static_fields->I;
					if ((pIVar4 == (InfoDB_o *)0x0) || (pCVar5 = pIVar4->Chars, pCVar5 == (CharInfo_array *)0x0)) goto LAB_180575894;
					if (*(int *)&pCVar5->max_length == 0) goto LAB_18057588e;
					if (pCVar5->m_Items[0] == (CharInfo_o *)0x0) goto LAB_180575894;
					bVar10 = CharInfo__HasProp(pCVar5->m_Items[0],sp);
					if (bVar10) {
						pSVar12 = this->PropItems;
						if (pSVar12 == (StatPropDisplayItem_array *)0x0) goto LAB_180575894;
						if (*(uint *)&pSVar12->max_length <= uVar15) {
	LAB_18057588e:
							FUN_1802b5700();
							pcVar9 = (code *)swi(3);
							(*pcVar9)();
							return;
						}
						pUVar3 = *(UnityEngine_Component_o **)((longlong)pSVar12->m_Items + lVar18 + -0x20);
						if ((pUVar3 == (UnityEngine_Component_o *)0x0) || (pUVar13 = UnityEngine_Component__get_gameObject(pUVar3),pUVar13 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180575894;
						UnityEngine_GameObject__SetActive(pUVar13,true);
						pSVar12 = this->PropItems;
						if (pSVar12 == (StatPropDisplayItem_array *)0x0) goto LAB_180575894;
						if (*(uint *)&pSVar12->max_length <= uVar15) goto LAB_18057588e;
						lVar16 = *(longlong *)((longlong)pSVar12->m_Items + lVar18 + -0x20);
						if (lVar16 == 0) goto LAB_180575894;
						__this_00 = *(I2_Loc_Localize_o **)(lVar16 + 0x20);
						pUVar6 = UpgradeMgr_TypeInfo->static_fields->I;
						if ((pUVar6 == (UpgradeMgr_o *)0x0) || (pSVar14 = UpgradeMgr__GetStatPropLabelSlug(pUVar6,sp),__this_00 == (I2_Loc_Localize_o *)0x0)) goto LAB_180575894;
						I2_Loc_Localize__SetTerm__ICF2(__this_00,pSVar14);
						pSVar12 = this->PropItems;
						if (pSVar12 == (StatPropDisplayItem_array *)0x0) goto LAB_180575894;
						if (*(uint *)&pSVar12->max_length <= uVar15) goto LAB_18057588e;
						lVar16 = *(longlong *)((longlong)pSVar12->m_Items + lVar18 + -0x20);
						if (lVar16 == 0) goto LAB_180575894;
						plVar7 = *(longlong **)(lVar16 + 0x28);
						pUVar6 = UpgradeMgr_TypeInfo->static_fields->I;
						if ((pUVar6 == (UpgradeMgr_o *)0x0) || (pSVar14 = UpgradeMgr__CalculateStatPropStr(pUVar6,sp,this->_displayedStat,this->_prevScaling),plVar7 == (longlong *)0x0)) goto LAB_180575894;
						(**(code **)(*plVar7 + 0x558))(plVar7,pSVar14,*(undefined8 *)(*plVar7 + 0x560));
						pSVar12 = this->PropItems;
						if (pSVar12 == (StatPropDisplayItem_array *)0x0) goto LAB_180575894;
						if (*(uint *)&pSVar12->max_length <= uVar15) goto LAB_18057588e;
						lVar16 = *(longlong *)((longlong)pSVar12->m_Items + lVar18 + -0x20);
						if (lVar16 == 0) goto LAB_180575894;
						plVar7 = *(longlong **)(lVar16 + 0x30);
						pUVar6 = UpgradeMgr_TypeInfo->static_fields->I;
						if ((pUVar6 == (UpgradeMgr_o *)0x0) || (UpgradeMgr__CalculateStatPropStr(pUVar6,sp,this->_displayedStat,this->_prevScaling + 1), plVar7 == (longlong *)0x0)) goto LAB_180575894;
						(**(code **)(*plVar7 + 0x558))(plVar7);
						uVar15 = uVar15 + 1;
						lVar18 = lVar18 + 8;
					}
				}
			}
			sp = sp + 1;
		} while ((int)sp < 0xf);
		pCVar8 = this->BtnPrev;
		if ((pCVar8 != (CoolButton_o *)0x0) && (pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar8),pUVar13 != (UnityEngine_GameObject_o *)0x0)) {
			UnityEngine_GameObject__SetActive(pUVar13,false);
			pCVar8 = this->BtnNext;
			if ((pCVar8 != (CoolButton_o *)0x0) && (pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar8),pUVar13 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar13,false);
				return;
			}
		}
	LAB_180575894:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		(*pcVar9)();
		return;
	}

	// RVA: 0x5753F0 Offset: 0x5747F0 VA: 0x1805753F0
	private void OnPrevClicked()
	{
		// Ghidra: void ScalingUpgradeGroup__OnPrevClicked(ScalingUpgradeGroup_o *this, MethodInfo *method)
		CoolButton_o *pCVar1;
		code *pcVar2;
		UnityEngine_GameObject_o *pUVar3;

		ScalingUpgradeGroup__SetDisplayedStat(this,this->_displayedStat + -1);
		pCVar1 = this->BtnPrev;
		if (pCVar1 != (CoolButton_o *)0x0) {
			pUVar3 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar1);
			if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar3,false);
				pCVar1 = this->BtnNext;
				if (pCVar1 != (CoolButton_o *)0x0) {
					pUVar3 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar1);
					if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar3,false);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x575380 Offset: 0x574780 VA: 0x180575380
	private void OnNextClicked()
	{
		// Ghidra: void ScalingUpgradeGroup__OnNextClicked(ScalingUpgradeGroup_o *this, MethodInfo *method)
		CoolButton_o *pCVar1;
		code *pcVar2;
		UnityEngine_GameObject_o *pUVar3;

		ScalingUpgradeGroup__SetDisplayedStat(this,this->_displayedStat + 1);
		pCVar1 = this->BtnPrev;
		if (pCVar1 != (CoolButton_o *)0x0) {
			pUVar3 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar1);
			if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar3,false);
				pCVar1 = this->BtnNext;
				if (pCVar1 != (CoolButton_o *)0x0) {
					pUVar3 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar1);
					if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar3,false);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x575460 Offset: 0x574860 VA: 0x180575460
	private void RefreshBtns()
	{
		// Ghidra: void ScalingUpgradeGroup__RefreshBtns(ScalingUpgradeGroup_o *this, MethodInfo *method)
		CoolButton_o *pCVar1;
		code *pcVar2;
		UnityEngine_GameObject_o *pUVar3;

		pCVar1 = this->BtnPrev;
		if (pCVar1 != (CoolButton_o *)0x0) {
			pUVar3 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar1);
			if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar3,false);
				pCVar1 = this->BtnNext;
				if (pCVar1 != (CoolButton_o *)0x0) {
					pUVar3 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar1);
					if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar3,false);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
