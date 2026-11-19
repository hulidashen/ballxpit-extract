// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PetDisplayItem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PetDisplayItem : MonoBehaviour // TypeDefIndex: 1148
{
	// Fields
	public Image ImgIcon; // 0x20
	public TextMeshProUGUI TxtName; // 0x28
	public Localize LocType; // 0x30
	public Localize LocDesc; // 0x38
	public LocalizationParamsManager ParamsDesc; // 0x40
	public bool ShowPetNameInLvl; // 0x48
	public LocalizationParamsManager ParamsLvl; // 0x50
	public GameObject WrapperLvl; // 0x58
	public TextMeshProUGUI TxtLvl; // 0x60
	public Image ImgXP; // 0x68
	public TextMeshProUGUI TxtXP; // 0x70
	private PetInst _tgtPet; // 0x78
	public CoolButton HoverBtn; // 0x80

	// Methods

	// RVA: 0x571E80 Offset: 0x571280 VA: 0x180571E80
	private void Awake()
	{
		// Ghidra: void PetDisplayItem__Awake(PetDisplayItem_o *this, MethodInfo *method)
		CoolButton_o *pCVar1;
		code *pcVar2;
		bool bVar3;
		System_Action_o *pSVar4;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;

		if (DAT_183442833 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Method_PetDisplayItem_OnHoverExit__);
			FUN_1802b54c0(&Method_PetDisplayItem_OnHover__);
			DAT_183442833 = '\x01';
		}
		pCVar1 = this->HoverBtn;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar3) {
			return;
		}
		pCVar1 = this->HoverBtn;
		if (pCVar1 != (CoolButton_o *)0x0) {
			pDVar6 = pCVar1->OnHover;
			pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_PetDisplayItem_OnHover__);
			pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4);
			pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar6 = pDVar8;
			if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pCVar1->OnHover = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar7 = pDVar8;
				if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar7 = pDVar5;
				}
				if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar5);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				pCVar1->OnHover = pDVar7;
				if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar6 = pDVar5;
				}
				if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
			}
			thunk_FUN_180331db0(&pCVar1->OnHover,pDVar6);
			pCVar1 = this->HoverBtn;
			if (pCVar1 != (CoolButton_o *)0x0) {
				pDVar6 = pCVar1->OnHoverExit;
				pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_PetDisplayItem_OnHoverExit__);
				pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4);
				if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pCVar1->OnHoverExit = (DelegateUtl_NoArgsEvent_o *)0x0;
				}
				else {
					pDVar5 = pDVar8;
					if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar5 = pDVar6;
					}
					if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar6);
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
					pCVar1->OnHoverExit = pDVar5;
					if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar8 = pDVar6;
					}
					if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar6);
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
				}
				thunk_FUN_180331db0(&pCVar1->OnHoverExit,pDVar8);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void Init(PetId pid)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x572090 Offset: 0x571490 VA: 0x180572090
	public void Init(PetInst p)
	{
		// Ghidra: void PetDisplayItem__Init__ICF20(PetDisplayItem_o *this, PetInst_o *p, MethodInfo *method)
		// 注意: 这段机器码被 20 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->_tgtPet = p;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->_tgtPet >> 0xc);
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

	// RVA: 0x572180 Offset: 0x571580 VA: 0x180572180
	public void SetXPVal(int xp)
	{
		// Ghidra: void PetDisplayItem__SetXPVal(PetDisplayItem_o *this, int32_t xp, MethodInfo *method)
		UnityEngine_UI_Image_o *x;

		if (DAT_183442834 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442834 = '\x01';
		}
		x = this->ImgXP;
		UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		return;
	}

	// RVA: 0x5720F0 Offset: 0x5714F0 VA: 0x1805720F0
	private void OnHover()
	{
		// Ghidra: void PetDisplayItem__OnHover(PetDisplayItem_o *this, MethodInfo *method)
		BaseHoverPopup_o *msg;
		code *pcVar1;
		MethodInfo *method_00;

		if (DAT_183442835 == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			DAT_183442835 = '\x01';
		}
		if (this->_tgtPet != (PetInst_o *)0x0) {
			msg = BaseHoverPopup_TypeInfo->static_fields->I;
			method_00 = (MethodInfo *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
			if (msg == (BaseHoverPopup_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			Mathk__Log__ICF1633((Il2CppObject *)msg,method_00);
		}
		return;
	}

	// RVA: 0x5720A0 Offset: 0x5714A0 VA: 0x1805720A0
	private void OnHoverExit()
	{
		// Ghidra: void PetDisplayItem__OnHoverExit(PetDisplayItem_o *this, MethodInfo *method)
		BaseHoverPopup_o *__this_00;
		code *pcVar1;

		if (DAT_183442836 == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			DAT_183442836 = '\x01';
		}
		__this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
		if (__this_00 != (BaseHoverPopup_o *)0x0) {
			BaseHoverPopup__ClearHover(__this_00);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5721D0 Offset: 0x5715D0 VA: 0x1805721D0
	public void .ctor()
	{
		// Ghidra: void PetDisplayItem___ctor(PetDisplayItem_o *this, MethodInfo *method)
		this->ShowPetNameInLvl = true;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
