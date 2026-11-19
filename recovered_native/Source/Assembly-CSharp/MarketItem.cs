// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: MarketItem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class MarketItem : MonoBehaviour // TypeDefIndex: 1136
{
	// Fields
	public CoolButton Btn; // 0x20
	public TextMeshProUGUI TxtResource; // 0x28
	public TextMeshProUGUI TxtGold; // 0x30
	public bool IsBuy; // 0x38
	public ResourceType TgtResource; // 0x3C

	// Methods

	// RVA: 0x5601F0 Offset: 0x55F5F0 VA: 0x1805601F0
	private void Awake()
	{
		// Ghidra: void MarketItem__Awake(MarketItem_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		CoolButton_o *pCVar4;
		code *pcVar5;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		uint uVar8;

		if (DAT_1834427f6 == '\0') {
			FUN_1802b54c0(&Method_MarketItem_OnClicked__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_1834427f6 = '\x01';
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
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_MarketItem_OnClicked__);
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

	// RVA: 0x560300 Offset: 0x55F700 VA: 0x180560300
	public void Init(bool isBuy, ResourceType rt, int quantity)
	{
		// Ghidra: void MarketItem__Init(MarketItem_o *this, bool isBuy, int32_t rt, int32_t quantity, MethodInfo *method )
		ColorMgr_o *pCVar1;
		SaveMgr_o *pSVar2;
		code *pcVar3;
		int32_t iVar4;
		UnityEngine_Color_o *pUVar5;
		System_String_o *pSVar6;
		System_String_o *pSVar7;
		TMPro_TextMeshProUGUI_o *pTVar8;
		int iVar9;
		bool bVar10;
		UnityEngine_Color_o UStack_18;

		if (DAT_1834427f7 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10635/*"+"*/);
			FUN_1802b54c0(&StringLiteral_11222/*"-"*/);
			FUN_1802b54c0(&StringLiteral_17115/*"<sprite name=gold>"*/);
			DAT_1834427f7 = '\x01';
		}
		this->IsBuy = isBuy;
		this->TgtResource = rt;
		if (isBuy) {
			pTVar8 = this->TxtResource;
			pCVar1 = ColorMgr_TypeInfo->static_fields->I;
			if (pCVar1 == (ColorMgr_o *)0x0) goto LAB_1805606da;
			pUVar5 = ColorMgr__GetColor(&UStack_18,pCVar1,0);
			if (pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1805606da;
			UStack_18.r = pUVar5->r;
			UStack_18.g = pUVar5->g;
			UStack_18.b = pUVar5->b;
			UStack_18.a = pUVar5->a;
			(*(pTVar8->klass->vtable)._23_set_color.methodPtr)(pTVar8,&UStack_18);
			pTVar8 = this->TxtResource;
			pSVar6 = Mathk__GetTruncatedString(quantity,1);
			pSVar7 = BuildingUtl__GetResourceIconTag(rt);
			System_String__Concat("+",pSVar6,pSVar7);
			if (pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1805606da;
			(*(pTVar8->klass->vtable)._66_set_text.methodPtr)(pTVar8);
			iVar4 = BuildingUtl__GetBuyCost(rt);
			pTVar8 = this->TxtGold;
			iVar9 = iVar4 * quantity;
			pSVar6 = Mathk__GetTruncatedString(iVar9,1);
			System_String__Concat("-",pSVar6,"<sprite name=gold>");
			if (pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1805606da;
			(*(pTVar8->klass->vtable)._66_set_text.methodPtr)(pTVar8);
			pSVar2 = SaveMgr_TypeInfo->static_fields->I;
			if (pSVar2 == (SaveMgr_o *)0x0) goto LAB_1805606da;
			iVar4 = SaveMgr__GetNumGold(pSVar2);
			pTVar8 = this->TxtGold;
			bVar10 = SBORROW4(iVar4,iVar9);
			iVar9 = iVar4 - iVar9;
		}
		else {
			iVar4 = BuildingUtl__GetSellCost(rt);
			pTVar8 = this->TxtGold;
			pCVar1 = ColorMgr_TypeInfo->static_fields->I;
			if (pCVar1 == (ColorMgr_o *)0x0) goto LAB_1805606da;
			pUVar5 = ColorMgr__GetColor(&UStack_18,pCVar1,0);
			if (pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1805606da;
			UStack_18.r = pUVar5->r;
			UStack_18.g = pUVar5->g;
			UStack_18.b = pUVar5->b;
			UStack_18.a = pUVar5->a;
			(*(pTVar8->klass->vtable)._23_set_color.methodPtr)(pTVar8,&UStack_18);
			pTVar8 = this->TxtGold;
			pSVar6 = Mathk__GetTruncatedString(iVar4 * quantity,1);
			pSVar6 = System_String__Concat("+",pSVar6,"<sprite name=gold>");
			if (pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1805606da;
			(*(pTVar8->klass->vtable)._66_set_text.methodPtr)(pTVar8,pSVar6);
			pTVar8 = this->TxtResource;
			pSVar6 = Mathk__GetTruncatedString(quantity,1);
			pSVar7 = BuildingUtl__GetResourceIconTag(rt);
			pSVar6 = System_String__Concat("-",pSVar6,pSVar7);
			if (pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1805606da;
			(*(pTVar8->klass->vtable)._66_set_text.methodPtr)(pTVar8,pSVar6);
			pSVar2 = SaveMgr_TypeInfo->static_fields->I;
			if (pSVar2 == (SaveMgr_o *)0x0) goto LAB_1805606da;
			iVar4 = SaveMgr__GetNumResources(pSVar2,rt);
			pTVar8 = this->TxtResource;
			bVar10 = SBORROW4(iVar4,quantity);
			iVar9 = iVar4 - quantity;
		}
		pCVar1 = ColorMgr_TypeInfo->static_fields->I;
		if (bVar10 == iVar9 < 0) {
			if (pCVar1 == (ColorMgr_o *)0x0) goto LAB_1805606da;
			iVar4 = 0;
		}
		else {
			if (pCVar1 == (ColorMgr_o *)0x0) goto LAB_1805606da;
			iVar4 = 2;
		}
		pUVar5 = ColorMgr__GetColor(&UStack_18,pCVar1,iVar4);
		if (pTVar8 != (TMPro_TextMeshProUGUI_o *)0x0) {
			UStack_18.r = pUVar5->r;
			UStack_18.g = pUVar5->g;
			UStack_18.b = pUVar5->b;
			UStack_18.a = pUVar5->a;
			pTVar8->set_color(&UStack_18) /*virtual slot 23*/;
			return;
		}
	LAB_1805606da:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x5606E0 Offset: 0x55FAE0 VA: 0x1805606E0
	private void OnClicked()
	{
		// Ghidra: void MarketItem__OnClicked(MarketItem_o *this, MethodInfo *method)
		MarketUI_o *__this_00;
		code *pcVar1;

		if (DAT_1834427f8 == '\0') {
			FUN_1802b54c0(&MarketUI_TypeInfo);
			DAT_1834427f8 = '\x01';
		}
		__this_00 = MarketUI_TypeInfo->static_fields->I;
		if (__this_00 != (MarketUI_o *)0x0) {
			MarketUI__SelectItem(__this_00,this);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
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
