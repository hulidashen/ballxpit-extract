// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ItemUnlockItem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class ItemUnlockItem : MonoBehaviour // TypeDefIndex: 1081
{
	// Fields
	public Image ImgIcon; // 0x20
	public CoolButton Btn; // 0x28
	public UpgradeInfo TgtInf; // 0x30
	private bool _isHidden; // 0x38

	// Methods

	// RVA: 0x536AE0 Offset: 0x535EE0 VA: 0x180536AE0
	private void Awake()
	{
		// Ghidra: void ItemUnlockItem__Awake(ItemUnlockItem_o *this, MethodInfo *method)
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

		if (DAT_18344270d == '\0') {
			FUN_1802b54c0(&Method_ItemUnlockItem_OnHoverExit__);
			FUN_1802b54c0(&Method_ItemUnlockItem_OnHover__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_18344270d = '\x01';
		}
		pCVar4 = this->Btn;
		if (pCVar4 != (CoolButton_o *)0x0) {
			pDVar8 = pCVar4->OnHover;
			pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_ItemUnlockItem_OnHover__);
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
			pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar8 = pDVar10;
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pCVar4->OnHover = (DelegateUtl_NoArgsEvent_o *)0x0;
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
				pCVar4->OnHover = pDVar9;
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
			thunk_FUN_180331db0(&pCVar4->OnHover,pDVar8);
			pCVar4 = this->Btn;
			if (pCVar4 != (CoolButton_o *)0x0) {
				pDVar8 = pCVar4->OnHoverExit;
				pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_ItemUnlockItem_OnHoverExit__);
				pDVar8 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
				if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pCVar4->OnHoverExit = (DelegateUtl_NoArgsEvent_o *)0x0;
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
					pCVar4->OnHoverExit = pDVar7;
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
					uVar11 = (uint)((ulonglong)&pCVar4->OnHoverExit >> 0xc);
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

	// RVA: 0x536DC0 Offset: 0x5361C0 VA: 0x180536DC0
	public void Init(UpgradeInfo inf)
	{
		// Ghidra: void ItemUnlockItem__Init(ItemUnlockItem_o *this, UpgradeInfo_o *inf, MethodInfo *method)
		MatMgr_o *__this_00;
		UnityEngine_UI_Image_o *pUVar1;
		UnityEngine_Sprite_o *__this_01;
		code *pcVar2;
		UnityEngine_Vector2_o value;
		UnityEngine_RectTransform_o *__this_02;
		UnityEngine_Rect_o *pUVar3;
		UnityEngine_Rect_o UStack_18;

		if (DAT_18344270e == '\0') {
			FUN_1802b54c0(&MatMgr_TypeInfo);
			DAT_18344270e = '\x01';
		}
		this->TgtInf = inf;
		thunk_FUN_180331db0(&this->TgtInf,inf);
		if (inf != (UpgradeInfo_o *)0x0) {
			(*(inf->klass->vtable)._14_ApplyIcon.methodPtr)(inf,this->ImgIcon);
			this->_isHidden = false;
			__this_00 = MatMgr_TypeInfo->static_fields->I;
			if (__this_00 != (MatMgr_o *)0x0) {
				UStack_18.m_XMin = 1.0;
				UStack_18.m_YMin = 1.0;
				UStack_18.m_Width = 1.0;
				UStack_18.m_Height = 1.0;
				MatMgr__ApplySilhouette(__this_00,this->ImgIcon,false,(UnityEngine_Color_o *)&UStack_18);
				pUVar1 = this->ImgIcon;
				if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
					__this_02 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar1);
					pUVar1 = this->ImgIcon;
					if ((pUVar1 != (UnityEngine_UI_Image_o *)0x0) && (__this_01 = pUVar1->m_Sprite, __this_01 != (UnityEngine_Sprite_o *)0x0)) {
						pUVar3 = UnityEngine_Sprite__get_rect(&UStack_18,__this_01);
						value.x = pUVar3->m_Width;
						value.y = pUVar3->m_Height;
						if (__this_02 != (UnityEngine_RectTransform_o *)0x0) {
							UnityEngine_RectTransform__set_sizeDelta(__this_02,value);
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

	// RVA: 0x536CB0 Offset: 0x5360B0 VA: 0x180536CB0
	public void InitHidden(UpgradeInfo inf)
	{
		// Ghidra: void ItemUnlockItem__InitHidden(ItemUnlockItem_o *this, UpgradeInfo_o *inf, MethodInfo *method)
		MatMgr_o *__this_00;
		UnityEngine_UI_Image_o *pUVar1;
		UnityEngine_Sprite_o *__this_01;
		code *pcVar2;
		UnityEngine_Vector2_o value;
		UnityEngine_RectTransform_o *__this_02;
		UnityEngine_Rect_o *pUVar3;
		UnityEngine_Rect_o UStack_18;

		if (DAT_18344270f == '\0') {
			FUN_1802b54c0(&MatMgr_TypeInfo);
			DAT_18344270f = '\x01';
		}
		this->TgtInf = inf;
		thunk_FUN_180331db0(&this->TgtInf,inf);
		if (inf != (UpgradeInfo_o *)0x0) {
			inf->ApplyIcon(this->ImgIcon) /*virtual slot 14*/;
			this->_isHidden = true;
			__this_00 = MatMgr_TypeInfo->static_fields->I;
			if (__this_00 != (MatMgr_o *)0x0) {
				UStack_18.m_XMin = 1.0;
				UStack_18.m_YMin = 1.0;
				UStack_18.m_Width = 1.0;
				UStack_18.m_Height = 1.0;
				MatMgr__ApplySilhouette(__this_00,this->ImgIcon,true,(UnityEngine_Color_o *)&UStack_18);
				pUVar1 = this->ImgIcon;
				if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
					__this_02 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar1);
					pUVar1 = this->ImgIcon;
					if ((pUVar1 != (UnityEngine_UI_Image_o *)0x0) && (__this_01 = pUVar1->m_Sprite, __this_01 != (UnityEngine_Sprite_o *)0x0)) {
						pUVar3 = UnityEngine_Sprite__get_rect(&UStack_18,__this_01);
						value.x = pUVar3->m_Width;
						value.y = pUVar3->m_Height;
						if (__this_02 != (UnityEngine_RectTransform_o *)0x0) {
							UnityEngine_RectTransform__set_sizeDelta(__this_02,value);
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

	// RVA: 0x536F20 Offset: 0x536320 VA: 0x180536F20
	private void OnHover()
	{
		// Ghidra: void ItemUnlockItem__OnHover(ItemUnlockItem_o *this, MethodInfo *method)
		BaseHoverPopup_o *__this_00;
		code *pcVar1;

		if (DAT_183442710 == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			DAT_183442710 = '\x01';
		}
		if (this->_isHidden == false) {
			__this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
			if (__this_00 != (BaseHoverPopup_o *)0x0) {
				BaseHoverPopup__HoverUnlock(__this_00,this);
				return;
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}

	// RVA: 0x536ED0 Offset: 0x5362D0 VA: 0x180536ED0
	private void OnHoverExit()
	{
		// Ghidra: void ItemUnlockItem__OnHoverExit(ItemUnlockItem_o *this, MethodInfo *method)
		BaseHoverPopup_o *__this_00;
		code *pcVar1;

		if (DAT_183442711 == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			DAT_183442711 = '\x01';
		}
		__this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
		if (__this_00 != (BaseHoverPopup_o *)0x0) {
			BaseHoverPopup__HoverUnlock(__this_00,(ItemUnlockItem_o *)0x0);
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
