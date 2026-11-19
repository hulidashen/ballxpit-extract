// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CharLevelCompleteItem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class CharLevelCompleteItem : MonoBehaviour // TypeDefIndex: 992
{
	// Fields
	public Image Img; // 0x20
	public Image ImgState; // 0x28
	public CoolButton Btn; // 0x30
	public LevelType TgtLvl; // 0x38
	public int TgtNGPlus; // 0x3C
	public CharType TgtChar; // 0x40

	// Methods

	// RVA: 0x50C740 Offset: 0x50BB40 VA: 0x18050C740
	private void Awake()
	{
		// Ghidra: void CharLevelCompleteItem__Awake(CharLevelCompleteItem_o *this, MethodInfo *method)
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

		if (DAT_1834425cf == '\0') {
			FUN_1802b54c0(&Method_CharLevelCompleteItem_OnHoverExit__);
			FUN_1802b54c0(&Method_CharLevelCompleteItem_OnHover__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_1834425cf = '\x01';
		}
		pCVar4 = this->Btn;
		if (pCVar4 != (CoolButton_o *)0x0) {
			pDVar8 = pCVar4->OnHover;
			pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_CharLevelCompleteItem_OnHover__);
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
				System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_CharLevelCompleteItem_OnHoverExit__);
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

	// RVA: 0x50C910 Offset: 0x50BD10 VA: 0x18050C910
	public void Init(CharMetaInst c, LevelData lvlData)
	{
		// Ghidra: void CharLevelCompleteItem__Init(CharLevelCompleteItem_o *this, CharMetaInst_o *c, LevelData_o *lvlData, MethodInfo *method)
		float fVar1;
		uint uVar2;
		UnityEngine_UI_Image_o *pUVar3;
		InfoDB_o *pIVar4;
		LevelInfo_array *pLVar5;
		UnityEngine_Sprite_o *__this_00;
		UnityEngine_Vector3_StaticFields *pUVar6;
		code *pcVar7;
		undefined8 uVar8;
		bool bVar9;
		UnityEngine_Rect_o *pUVar10;
		UnityEngine_Transform_o *pUVar11;
		undefined8 *puVar12;
		UnityEngine_GameObject_o *__this_01;
		float fVar13;
		UnityEngine_Rect_o aUStack_38 [3];

		if (DAT_1834425d0 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_1834425d0 = '\x01';
		}
		if (lvlData != (LevelData_o *)0x0) {
			this->TgtLvl = lvlData->Type;
			this->TgtNGPlus = lvlData->NGPlusLvl;
			if (c != (CharMetaInst_o *)0x0) {
				pUVar3 = this->Img;
				this->TgtChar = c->Type;
				pIVar4 = InfoDB_TypeInfo->static_fields->I;
				if ((pIVar4 != (InfoDB_o *)0x0) && (pLVar5 = pIVar4->Levels, pLVar5 != (LevelInfo_array *)0x0)) {
					uVar2 = lvlData->Type;
					if (*(uint *)&pLVar5->max_length <= uVar2) {
						FUN_1802b5700();
						pcVar7 = (code *)swi(3);
						(*pcVar7)();
						return;
					}
					if ((pLVar5->m_Items[(int)uVar2] != (LevelInfo_o *)0x0) && (pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
						UnityEngine_UI_Image__set_sprite(pUVar3,(pLVar5->m_Items[(int)uVar2]->fields).SprIcon);
						pUVar3 = this->Img;
						if ((pUVar3 != (UnityEngine_UI_Image_o *)0x0) && (__this_00 = pUVar3->m_Sprite, __this_00 != (UnityEngine_Sprite_o *)0x0)) {
							pUVar10 = UnityEngine_Sprite__get_rect(aUStack_38,__this_00);
							pUVar3 = this->Img;
							if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
								if (100.0 < pUVar10->m_Width) {
									pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar3);
									if (DAT_183441c9d == '\0') {
										FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
										DAT_183441c9d = '\x01';
									}
									pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
									aUStack_38[0].m_XMin = (pUVar6->oneVector).x;
									aUStack_38[0].m_YMin = (pUVar6->oneVector).y;
									fVar1 = (pUVar6->oneVector).z;
									fVar13 = (float)aUStack_38[0]._0_8_;
									if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18050cc0f;
									aUStack_38[0].m_YMin = SUB84(aUStack_38[0]._0_8_,4) + SUB84(aUStack_38[0]._0_8_,4);
									aUStack_38[0].m_XMin = fVar13 * 2.0;
									aUStack_38[0].m_Width = fVar1 + fVar1;
								}
								else {
									pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar3);
									if (DAT_183441c9d == '\0') {
										FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
										DAT_183441c9d = '\x01';
									}
									pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
									if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18050cc0f;
									aUStack_38[0].m_XMin = (pUVar6->oneVector).x;
									aUStack_38[0].m_YMin = (pUVar6->oneVector).y;
									aUStack_38[0].m_Width = (pUVar6->oneVector).z;
								}
								UnityEngine_Transform__set_localScale(pUVar11,(UnityEngine_Vector3_o *)aUStack_38);
								pUVar3 = this->Img;
								if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
									puVar12 = (undefined8 *)(*(pUVar3->klass->vtable)._22_get_color.methodPtr)(aUStack_38,pUVar3,(pUVar3->klass->vtable)._22_get_color.method);
									uVar8 = *puVar12;
									fVar1 = *(float *)(puVar12 + 1);
									bVar9 = LevelData__DidCompleteWithChar(lvlData,c->Type,1);
									pUVar3 = this->ImgState;
									if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
										if (bVar9) {
											__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3);
											if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto LAB_18050cc0f;
											fVar13 = 1.0;
											bVar9 = true;
										}
										else {
											__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3);
											if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto LAB_18050cc0f;
											fVar13 = 0.5;
											bVar9 = false;
										}
										UnityEngine_GameObject__SetActive(__this_01,bVar9);
										pUVar3 = this->Img;
										if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
											aUStack_38[0]._0_8_ = uVar8;
											aUStack_38[0].m_Width = fVar1;
											aUStack_38[0].m_Height = fVar13;
											pUVar3->set_color(aUStack_38) /*virtual slot 23*/;
											pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
											if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
												UnityEngine_Transform__SetAsLastSibling(pUVar11);
												return;
											}
										}
									}
								}
							}
						}
					}
				}
			}
		}
	LAB_18050cc0f:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x50CC70 Offset: 0x50C070 VA: 0x18050CC70
	private void OnHover()
	{
		// Ghidra: void CharLevelCompleteItem__OnHover(CharLevelCompleteItem_o *this, MethodInfo *method)
		CharSelectUI_o *pCVar1;
		BaseHoverPopup_o *__this_00;
		code *pcVar2;
		char cVar3;

		if (DAT_1834425d1 == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			FUN_1802b54c0(&CharSelectUI_TypeInfo);
			DAT_1834425d1 = '\x01';
		}
		pCVar1 = CharSelectUI_TypeInfo->static_fields->I;
		if (pCVar1 != (CharSelectUI_o *)0x0) {
			cVar3 = pCVar1->IsAnimating() /*virtual slot 35*/;
			if (cVar3 != '\0') {
				return;
			}
			__this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
			if (__this_00 != (BaseHoverPopup_o *)0x0) {
				BaseHoverPopup__HoverCharLevelCompleteItem(__this_00,this);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x50CC20 Offset: 0x50C020 VA: 0x18050CC20
	private void OnHoverExit()
	{
		// Ghidra: void CharLevelCompleteItem__OnHoverExit(CharLevelCompleteItem_o *this, MethodInfo *method)
		BaseHoverPopup_o *__this_00;
		code *pcVar1;

		if (DAT_1834425d2 == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			DAT_1834425d2 = '\x01';
		}
		__this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
		if (__this_00 != (BaseHoverPopup_o *)0x0) {
			BaseHoverPopup__HoverCharLevelCompleteItem(__this_00,(CharLevelCompleteItem_o *)0x0);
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
