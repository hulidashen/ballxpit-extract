// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: LevelCharItem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class LevelCharItem : MonoBehaviour // TypeDefIndex: 1090
{
	// Fields
	public Image Img; // 0x20
	public Image ImgState; // 0x28
	public CoolButton Btn; // 0x30
	public LevelType TgtLvl; // 0x38
	public int TgtNGPlus; // 0x3C
	public CharType TgtChar; // 0x40
	public int TgtDiff; // 0x44

	// Methods

	// RVA: 0x5430A0 Offset: 0x5424A0 VA: 0x1805430A0
	private void Awake()
	{
		// Ghidra: void LevelCharItem__Awake(LevelCharItem_o *this, MethodInfo *method)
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

		if (DAT_183442741 == '\0') {
			FUN_1802b54c0(&Method_LevelCharItem_OnHoverExit__);
			FUN_1802b54c0(&Method_LevelCharItem_OnHover__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_183442741 = '\x01';
		}
		pCVar4 = this->Btn;
		if (pCVar4 != (CoolButton_o *)0x0) {
			pDVar8 = pCVar4->OnHover;
			pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_LevelCharItem_OnHover__);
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
				System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_LevelCharItem_OnHoverExit__);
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

	// RVA: 0x543270 Offset: 0x542670 VA: 0x180543270
	public void Init(LevelData lvlData, CharMetaInst c, int diff)
	{
		// Ghidra: void LevelCharItem__Init(LevelCharItem_o *this, LevelData_o *lvlData, CharMetaInst_o *c, int32_t diff , MethodInfo *method)
		int iVar1;
		UnityEngine_UI_Image_o *pUVar2;
		System_Collections_Generic_List_CharInfo__o *pSVar3;
		MatMgr_o *pMVar4;
		code *pcVar5;
		undefined4 uVar6;
		undefined4 uVar7;
		undefined4 uVar8;
		bool bVar9;
		CharInfo_o *pCVar10;
		undefined4 *puVar11;
		UnityEngine_GameObject_o *pUVar12;
		int64_t iVar13;
		UnityEngine_Transform_o *__this_00;
		UpgradeMgr_o *pUVar14;
		UnityEngine_Material_o *pUVar15;
		int index;
		undefined4 uStack_28;
		undefined4 uStack_24;
		undefined4 uStack_20;
		undefined4 uStack_1c;

		if (DAT_183442742 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Item__);
			FUN_1802b54c0(&MatMgr_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_183442742 = '\x01';
		}
		if (lvlData != (LevelData_o *)0x0) {
			this->TgtLvl = lvlData->Type;
			this->TgtNGPlus = lvlData->NGPlusLvl;
			if (c != (CharMetaInst_o *)0x0) {
				pUVar2 = this->Img;
				this->TgtChar = c->Type;
				this->TgtDiff = diff;
				pCVar10 = CharMetaInst__GetInfo(c);
				if ((pCVar10 != (CharInfo_o *)0x0) && (pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
					UnityEngine_UI_Image__set_sprite(pUVar2,pCVar10->IconSmall);
					pUVar2 = this->Img;
					if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
						puVar11 = (undefined4 *)(*(pUVar2->klass->vtable)._22_get_color.methodPtr)(&uStack_28,pUVar2,(pUVar2->klass->vtable)._22_get_color.method);
						uVar6 = *puVar11;
						uVar7 = puVar11[1];
						uVar8 = puVar11[2];
						bVar9 = LevelData__DidCompleteWithChar(lvlData,c->Type,diff);
						pUVar2 = this->ImgState;
						if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
							if (bVar9) {
								pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2);
								if (pUVar12 == (UnityEngine_GameObject_o *)0x0) goto LAB_180543575;
								UnityEngine_GameObject__SetActive(pUVar12,true);
							}
							else {
								pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2);
								if (pUVar12 == (UnityEngine_GameObject_o *)0x0) goto LAB_180543575;
								UnityEngine_GameObject__SetActive(pUVar12,false);
								pUVar2 = this->Img;
								if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180543575;
								uStack_1c = 0x3f4ccccd;
								uStack_28 = uVar6;
								uStack_24 = uVar7;
								uStack_20 = uVar8;
								pUVar2->set_color(&uStack_28) /*virtual slot 23*/;
							}
							pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
							if ((pUVar14 != (UpgradeMgr_o *)0x0) && (pCVar10 = pUVar14->CurChar, pCVar10 != (CharInfo_o *)0x0)) {
								bVar9 = c->Type == pCVar10->Type;
								index = 0;
								pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
								while (pSVar3 = pUVar14->ComboChars,pSVar3 != (System_Collections_Generic_List_CharInfo__o *)0x0) {
									if (pSVar3->_size <= index) {
										pUVar2 = this->Img;
										if (bVar9) {
											pMVar4 = MatMgr_TypeInfo->static_fields->I;
											if ((pMVar4 == (MatMgr_o *)0x0) || (pUVar2 == (UnityEngine_UI_Image_o *)0x0)) break;
											pUVar15 = pMVar4->MatUIOutlined;
										}
										else {
											pMVar4 = MatMgr_TypeInfo->static_fields->I;
											if ((pMVar4 == (MatMgr_o *)0x0) || (pUVar2 == (UnityEngine_UI_Image_o *)0x0)) break;
											pUVar15 = pMVar4->MatUIDefault;
										}
										pUVar2->set_material(pUVar15) /*virtual slot 33*/;
										__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
										if (__this_00 != (UnityEngine_Transform_o *)0x0) {
											UnityEngine_Transform__SetAsLastSibling(__this_00);
											return;
										}
										break;
									}
									iVar1 = c->Type;
									pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
									if (((pUVar14 == (UpgradeMgr_o *)0x0) || (pSVar3 = pUVar14->ComboChars,pSVar3 == (System_Collections_Generic_List_CharInfo__o *)0x0)) || (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<CharInfo>_get_Item__), iVar13 == 0)) break;
									index = index + 1;
									bVar9 = (bool)(bVar9 | iVar1 == *(int *)(iVar13 + 0x58));
									pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
									if (pUVar14 == (UpgradeMgr_o *)0x0) break;
								}
							}
						}
					}
				}
			}
		}
	LAB_180543575:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x5435D0 Offset: 0x5429D0 VA: 0x1805435D0
	private void OnHover()
	{
		// Ghidra: void LevelCharItem__OnHover(LevelCharItem_o *this, MethodInfo *method)
		BaseHoverPopup_o *__this_00;
		code *pcVar1;

		if (DAT_183442743 == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			DAT_183442743 = '\x01';
		}
		__this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
		if (__this_00 != (BaseHoverPopup_o *)0x0) {
			BaseHoverPopup__HoverLevelCharItem(__this_00,this);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x543580 Offset: 0x542980 VA: 0x180543580
	private void OnHoverExit()
	{
		// Ghidra: void LevelCharItem__OnHoverExit(LevelCharItem_o *this, MethodInfo *method)
		BaseHoverPopup_o *__this_00;
		code *pcVar1;

		if (DAT_183442744 == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			DAT_183442744 = '\x01';
		}
		__this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
		if (__this_00 != (BaseHoverPopup_o *)0x0) {
			BaseHoverPopup__HoverLevelCharItem(__this_00,(LevelCharItem_o *)0x0);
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
