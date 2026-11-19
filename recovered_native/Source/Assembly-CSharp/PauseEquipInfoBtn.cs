// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PauseEquipInfoBtn
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PauseEquipInfoBtn : MonoBehaviour // TypeDefIndex: 1144
{
	// Fields
	public CoolButton Btn; // 0x20
	public Image ImgIcon; // 0x28
	private HeroInst _tgtHero; // 0x30
	private PassiveInst _tgtPassive; // 0x38
	private PetBattleInst _tgtPet; // 0x40

	// Methods

	// RVA: 0x564270 Offset: 0x563670 VA: 0x180564270
	private void Awake()
	{
		// Ghidra: void PauseEquipInfoBtn__Awake(PauseEquipInfoBtn_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		CoolButton_o *pCVar4;
		code *pcVar5;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		uint uVar8;

		if (DAT_18344281e == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&Method_PauseEquipInfoBtn_OnClicked__);
			DAT_18344281e = '\x01';
		}
		pCVar4 = this->Btn;
		if (pCVar4 == (CoolButton_o *)0x0) {
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		pDVar6 = pCVar4->OnClicked;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_PauseEquipInfoBtn_OnClicked__);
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

	// RVA: 0x564380 Offset: 0x563780 VA: 0x180564380
	public void InitHero(HeroInst h)
	{
		// Ghidra: void PauseEquipInfoBtn__InitHero(PauseEquipInfoBtn_o *this, HeroInst_o *h, MethodInfo *method)
		CoolButton_o *__this_00;
		UnityEngine_UI_Image_o *__this_01;
		code *pcVar1;
		UnityEngine_RectTransform_o *__this_02;
		UnityEngine_Transform_o *__this_03;

		__this_00 = this->Btn;
		if (__this_00 != (CoolButton_o *)0x0) {
			CoolButton__SetInteractable(__this_00,true,false);
			this->_tgtHero = h;
			thunk_FUN_180331db0(&this->_tgtHero,h);
			this->_tgtPassive = (PassiveInst_o *)0x0;
			thunk_FUN_180331db0(&this->_tgtPassive,0);
			this->_tgtPet = (PetBattleInst_o *)0x0;
			thunk_FUN_180331db0(&this->_tgtPet,0);
			if (h != (HeroInst_o *)0x0) {
				(*(h->klass->vtable)._13_ApplyIcon.methodPtr)(h);
				__this_01 = this->ImgIcon;
				if (__this_01 != (UnityEngine_UI_Image_o *)0x0) {
					__this_02 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)__this_01);
					if (__this_02 != (UnityEngine_RectTransform_o *)0x0) {
						UnityEngine_RectTransform__set_sizeDelta(__this_02,(UnityEngine_Vector2_o)0x4248000042480000);
						__this_03 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (__this_03 != (UnityEngine_Transform_o *)0x0) {
							UnityEngine_Transform__SetAsLastSibling(__this_03);
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x564460 Offset: 0x563860 VA: 0x180564460
	public void InitPassive(PassiveInst p)
	{
		// Ghidra: void PauseEquipInfoBtn__InitPassive(PauseEquipInfoBtn_o *this, PassiveInst_o *p, MethodInfo *method)
		CoolButton_o *__this_00;
		UnityEngine_UI_Image_o *__this_01;
		code *pcVar1;
		UnityEngine_RectTransform_o *__this_02;
		UnityEngine_Transform_o *__this_03;

		__this_00 = this->Btn;
		if (__this_00 != (CoolButton_o *)0x0) {
			CoolButton__SetInteractable(__this_00,true,false);
			this->_tgtHero = (HeroInst_o *)0x0;
			thunk_FUN_180331db0(&this->_tgtHero,0);
			this->_tgtPassive = p;
			thunk_FUN_180331db0(&this->_tgtPassive);
			this->_tgtPet = (PetBattleInst_o *)0x0;
			thunk_FUN_180331db0(&this->_tgtPet);
			__this_01 = this->ImgIcon;
			if (__this_01 != (UnityEngine_UI_Image_o *)0x0) {
				__this_02 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)__this_01);
				if (__this_02 != (UnityEngine_RectTransform_o *)0x0) {
					UnityEngine_RectTransform__set_sizeDelta(__this_02,(UnityEngine_Vector2_o)0x41d8000041d80000);
					if (p != (PassiveInst_o *)0x0) {
						p->ApplyIcon(this->ImgIcon) /*virtual slot 13*/;
						__this_03 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (__this_03 != (UnityEngine_Transform_o *)0x0) {
							UnityEngine_Transform__SetAsLastSibling(__this_03);
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x564540 Offset: 0x563940 VA: 0x180564540
	public void InitPet(PetBattleInst p)
	{
		// Ghidra: void PauseEquipInfoBtn__InitPet(PauseEquipInfoBtn_o *this, PetBattleInst_o *p, MethodInfo *method)
		CoolButton_o *__this_00;
		code *pcVar1;
		UnityEngine_Transform_o *__this_01;

		__this_00 = this->Btn;
		if (__this_00 != (CoolButton_o *)0x0) {
			CoolButton__SetInteractable(__this_00,true,false);
			this->_tgtHero = (HeroInst_o *)0x0;
			thunk_FUN_180331db0(&this->_tgtHero,0);
			this->_tgtPassive = (PassiveInst_o *)0x0;
			thunk_FUN_180331db0(&this->_tgtPassive,0);
			this->_tgtPet = p;
			thunk_FUN_180331db0(&this->_tgtPet);
			__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_01 != (UnityEngine_Transform_o *)0x0) {
				UnityEngine_Transform__SetAsLastSibling(__this_01);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5645D0 Offset: 0x5639D0 VA: 0x1805645D0
	public void OnClicked()
	{
		// Ghidra: void PauseEquipInfoBtn__OnClicked(PauseEquipInfoBtn_o *this, MethodInfo *method)
		PassiveInst_o *p;
		PauseUI_o *pPVar1;
		PauseEquipInfoBtn_o *pPVar2;
		UnityEngine_RectTransform_o *pUVar3;
		EquipmentInfoPanel_o *pEVar4;
		HeroInst_o *h;
		code *pcVar5;
		bool bVar6;
		UnityEngine_GameObject_o *pUVar7;

		if (DAT_18344281f == '\0') {
			FUN_1802b54c0(&PauseUI_TypeInfo);
			DAT_18344281f = '\x01';
		}
		if (this->_tgtHero == (HeroInst_o *)0x0) {
			if (this->_tgtPassive == (PassiveInst_o *)0x0) {
				if ((this->_tgtPet == (PetBattleInst_o *)0x0) || (PauseUI_TypeInfo->static_fields->I != (PauseUI_o *)0x0)) {
					return;
				}
			}
			else {
				p = this->_tgtPassive;
				pPVar1 = PauseUI_TypeInfo->static_fields->I;
				if (pPVar1 != (PauseUI_o *)0x0) {
					if (DAT_183442830 == '\0') {
						FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
						DAT_183442830 = '\x01';
					}
					pPVar2 = pPVar1->_selectedEquipBtn;
					bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pPVar2,(UnityEngine_Object_o *)this);
					if (!bVar6) {
						return;
					}
					PauseUI__SetSelectedEquipBtn(pPVar1,this);
					pUVar3 = pPVar1->WrapperEquipDetails;
					if ((pUVar3 != (UnityEngine_RectTransform_o *)0x0) && (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3),pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar7,true);
						pEVar4 = pPVar1->EquipInfoPanel;
						if (pEVar4 != (EquipmentInfoPanel_o *)0x0) {
							EquipmentInfoPanel__SetPassive(pEVar4,p);
							return;
						}
					}
				}
			}
		}
		else {
			h = this->_tgtHero;
			pPVar1 = PauseUI_TypeInfo->static_fields->I;
			if (pPVar1 != (PauseUI_o *)0x0) {
				if (DAT_18344282e == '\0') {
					FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
					DAT_18344282e = '\x01';
				}
				pPVar2 = pPVar1->_selectedEquipBtn;
				bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pPVar2,(UnityEngine_Object_o *)this);
				if (!bVar6) {
					return;
				}
				PauseUI__SetSelectedEquipBtn(pPVar1,this);
				pUVar3 = pPVar1->WrapperEquipDetails;
				if ((pUVar3 != (UnityEngine_RectTransform_o *)0x0) && (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3),pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar7,true);
					pEVar4 = pPVar1->EquipInfoPanel;
					if (pEVar4 != (EquipmentInfoPanel_o *)0x0) {
						EquipmentInfoPanel__SetHero(pEVar4,h);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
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
