// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: WorkerItem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class WorkerItem : MonoBehaviour // TypeDefIndex: 1195
{
	// Fields
	public int Idx; // 0x20
	public RectTransform Xfm; // 0x28
	public CoolButton Btn; // 0x30
	public Image ImgIcon; // 0x38
	public TextMeshProUGUI TxtLvl; // 0x40
	public Image ImgCapacityBacking; // 0x48
	public TextMeshProUGUI TxtCapacity; // 0x50
	public bool CanWork; // 0x58
	public bool IsActive; // 0x59
	public CoolButtonViz VizActive; // 0x60
	public CoolButtonViz VizInactive; // 0x68
	public Image WrapperStatus; // 0x70
	public Image ImgStatus; // 0x78
	private CharMetaInst _tgtChar; // 0x80
	public CoolButton BtnMoveLeft; // 0x88
	public CoolButton BtnMoveRight; // 0x90

	// Methods

	// RVA: 0x5B69D0 Offset: 0x5B5DD0 VA: 0x1805B69D0
	private void Awake()
	{
		// Ghidra: void WorkerItem__Awake(WorkerItem_o *this, MethodInfo *method)
		ulonglong *puVar1;
		float fVar2;
		float fVar3;
		ulonglong uVar4;
		ulonglong uVar5;
		CoolButton_o *pCVar6;
		UnityEngine_UI_Image_o *__this_00;
		code *pcVar7;
		UnityEngine_Vector2_o value;
		System_Action_o *pSVar8;
		DelegateUtl_NoArgsEvent_o *pDVar9;
		DelegateUtl_NoArgsEvent_o *pDVar10;
		UnityEngine_RectTransform_o *__this_01;
		DelegateUtl_NoArgsEvent_o *pDVar11;
		DelegateUtl_NoArgsEvent_o *pDVar12;
		uint uVar13;
		float fVar14;

		if (DAT_183442945 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Method_WorkerItem_OnClicked__);
			FUN_1802b54c0(&Method_WorkerItem_OnHoverEnter__);
			FUN_1802b54c0(&Method_WorkerItem_OnHoverExit__);
			FUN_1802b54c0(&Method_WorkerItem_OnLeftClicked__);
			FUN_1802b54c0(&Method_WorkerItem_OnResolutionChanged__);
			FUN_1802b54c0(&Method_WorkerItem_OnRightClicked__);
			DAT_183442945 = '\x01';
		}
		pCVar6 = this->Btn;
		if (pCVar6 != (CoolButton_o *)0x0) {
			pDVar10 = pCVar6->OnClicked;
			pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar8,(Il2CppObject *)this,(intptr_t)Method_WorkerItem_OnClicked__);
			pDVar9 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8);
			pDVar12 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar10 = pDVar12;
			if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pCVar6->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar11 = pDVar12;
				if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar11 = pDVar9;
				}
				if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar9);
					pcVar7 = (code *)swi(3);
					(*pcVar7)();
					return;
				}
				pCVar6->OnClicked = pDVar11;
				if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar10 = pDVar9;
				}
				if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar7 = (code *)swi(3);
					(*pcVar7)();
					return;
				}
			}
			thunk_FUN_180331db0(&pCVar6->OnClicked,pDVar10);
			pCVar6 = this->Btn;
			if (pCVar6 != (CoolButton_o *)0x0) {
				pDVar10 = pCVar6->OnHover;
				pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar8,(Il2CppObject *)this,(intptr_t)Method_WorkerItem_OnHoverEnter__);
				pDVar9 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8);
				pDVar10 = pDVar12;
				if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pCVar6->OnHover = (DelegateUtl_NoArgsEvent_o *)0x0;
				}
				else {
					pDVar11 = pDVar12;
					if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar11 = pDVar9;
					}
					if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar9);
						pcVar7 = (code *)swi(3);
						(*pcVar7)();
						return;
					}
					pCVar6->OnHover = pDVar11;
					if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar10 = pDVar9;
					}
					if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
						pcVar7 = (code *)swi(3);
						(*pcVar7)();
						return;
					}
				}
				thunk_FUN_180331db0(&pCVar6->OnHover,pDVar10);
				pCVar6 = this->Btn;
				if (pCVar6 != (CoolButton_o *)0x0) {
					pDVar10 = pCVar6->OnHoverExit;
					pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
					System_Action___ctor__ICF34(pSVar8,(Il2CppObject *)this,(intptr_t)Method_WorkerItem_OnHoverExit__);
					pDVar9 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8);
					pDVar10 = pDVar12;
					if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						pCVar6->OnHoverExit = (DelegateUtl_NoArgsEvent_o *)0x0;
					}
					else {
						pDVar11 = pDVar12;
						if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar11 = pDVar9;
						}
						if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar9);
							pcVar7 = (code *)swi(3);
							(*pcVar7)();
							return;
						}
						pCVar6->OnHoverExit = pDVar11;
						if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar10 = pDVar9;
						}
						if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
							pcVar7 = (code *)swi(3);
							(*pcVar7)();
							return;
						}
					}
					thunk_FUN_180331db0(&pCVar6->OnHoverExit,pDVar10);
					pDVar10 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
					pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
					System_Action___ctor__ICF34(pSVar8,(Il2CppObject *)this,(intptr_t)Method_WorkerItem_OnResolutionChanged__);
					pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8);
					if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
					}
					else {
						pDVar9 = pDVar12;
						if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar9 = pDVar10;
						}
						if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
							pcVar7 = (code *)swi(3);
							(*pcVar7)();
							return;
						}
						PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar9;
						pDVar9 = pDVar12;
						if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar9 = pDVar10;
						}
						if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
							pcVar7 = (code *)swi(3);
							(*pcVar7)();
							return;
						}
					}
					thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged);
					if (DAT_183442947 == '\0') {
						FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
						DAT_183442947 = '\x01';
					}
					__this_00 = this->ImgIcon;
					if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
						__this_01 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)__this_00);
						if (DAT_1834420c3 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
							DAT_1834420c3 = '\x01';
						}
						fVar2 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).x;
						fVar3 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).y;
						fVar14 = PlayerPrefsMgr_TypeInfo->static_fields->sSmallestPixelScale * 115.0;
						if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
							value.y = fVar14 * fVar3;
							value.x = fVar14 * fVar2;
							UnityEngine_RectTransform__set_sizeDelta(__this_01,value);
							pCVar6 = this->BtnMoveLeft;
							if (pCVar6 != (CoolButton_o *)0x0) {
								pDVar10 = pCVar6->OnClicked;
								pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
								System_Action___ctor__ICF34(pSVar8,(Il2CppObject *)this,(intptr_t)Method_WorkerItem_OnLeftClicked__);
								pDVar9 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8);
								pDVar10 = pDVar12;
								if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									pCVar6->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
								}
								else {
									pDVar11 = pDVar12;
									if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
										pDVar11 = pDVar9;
									}
									if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										FUN_1802b4830(pDVar9);
										pcVar7 = (code *)swi(3);
										(*pcVar7)();
										return;
									}
									pCVar6->OnClicked = pDVar11;
									if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
										pDVar10 = pDVar9;
									}
									if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
										pcVar7 = (code *)swi(3);
										(*pcVar7)();
										return;
									}
								}
								thunk_FUN_180331db0(&pCVar6->OnClicked,pDVar10);
								pCVar6 = this->BtnMoveRight;
								if (pCVar6 != (CoolButton_o *)0x0) {
									pDVar10 = pCVar6->OnClicked;
									pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
									System_Action___ctor__ICF34(pSVar8,(Il2CppObject *)this,(intptr_t)Method_WorkerItem_OnRightClicked__);
									pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8);
									if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										pCVar6->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
									}
									else {
										pDVar9 = pDVar12;
										if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
											pDVar9 = pDVar10;
										}
										if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
											FUN_1802b4830(pDVar10);
											pcVar7 = (code *)swi(3);
											(*pcVar7)();
											return;
										}
										pCVar6->OnClicked = pDVar9;
										if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
											pDVar12 = pDVar10;
										}
										if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
											FUN_1802b4830(pDVar10);
											pcVar7 = (code *)swi(3);
											(*pcVar7)();
											return;
										}
									}
									if (_DAT_183459b48 != 0) {
										uVar13 = (uint)((ulonglong)&pCVar6->OnClicked >> 0xc);
										puVar1 = (ulonglong *)((ulonglong)((uVar13 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
										do {
											uVar5 = *puVar1;
											LOCK();
											uVar4 = *puVar1;
											if (uVar5 == uVar4) {
												*puVar1 = uVar5 | 1L << (uVar13 & 0x3f);
											}
											UNLOCK();
										} while (uVar5 != uVar4);
									}
									return;
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x5B7430 Offset: 0x5B6830 VA: 0x1805B7430
	private void OnDestroy()
	{
		// Ghidra: void WorkerItem__OnDestroy(WorkerItem_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		uint uVar7;

		if (DAT_183442946 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Method_WorkerItem_OnResolutionChanged__);
			DAT_183442946 = '\x01';
		}
		pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_WorkerItem_OnResolutionChanged__);
		pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00);
		if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar6 = pDVar5;
			}
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar6;
			pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar6 = pDVar5;
			}
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
		}
		if (_DAT_183459b48 != 0) {
			uVar7 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged >> 0xc);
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

	// RVA: 0x5B7880 Offset: 0x5B6C80 VA: 0x1805B7880
	private void OnResolutionChanged()
	{
		// Ghidra: void WorkerItem__OnResolutionChanged(WorkerItem_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		UnityEngine_UI_Image_o *__this_00;
		code *pcVar3;
		UnityEngine_Vector2_o value;
		UnityEngine_RectTransform_o *__this_01;
		float fVar4;

		if (DAT_183442947 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183442947 = '\x01';
		}
		__this_00 = this->ImgIcon;
		if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
			__this_01 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)__this_00);
			if (DAT_1834420c3 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_1834420c3 = '\x01';
			}
			fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).x;
			fVar2 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).y;
			fVar4 = PlayerPrefsMgr_TypeInfo->static_fields->sSmallestPixelScale * 115.0;
			if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
				value.y = fVar4 * fVar2;
				value.x = fVar4 * fVar1;
				UnityEngine_RectTransform__set_sizeDelta(__this_01,value);
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x5B7070 Offset: 0x5B6470 VA: 0x1805B7070
	public void Init(int oIdx, CharMetaInst w)
	{
		// Ghidra: void WorkerItem__Init(WorkerItem_o *this, int32_t oIdx, CharMetaInst_o *w, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *pTVar1;
		UnityEngine_UI_Image_o *pUVar2;
		UnityEngine_UI_Image_o *pUVar3;
		CoolButton_o *pCVar4;
		code *pcVar5;
		bool bVar6;
		System_String_o *str1;
		undefined8 *puVar7;
		UnityEngine_GameObject_o *pUVar8;
		UnityEngine_Sprite_o *value;
		int aiStackX_10 [2];
		undefined8 uStack_18;
		undefined8 uStack_10;

		if (DAT_183442948 == '\0') {
			FUN_1802b54c0(&StringLiteral_14222/*"Lvl "*/);
			DAT_183442948 = '\x01';
		}
		this->Idx = oIdx;
		this->_tgtChar = w;
		thunk_FUN_180331db0(&this->_tgtChar);
		pTVar1 = this->TxtLvl;
		if (w != (CharMetaInst_o *)0x0) {
			aiStackX_10[0] = w->Lvl + 1;
			str1 = System_Int32__ToString((int32_t)aiStackX_10);
			System_String__Concat("Lvl ",str1);
			if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
				(*(pTVar1->klass->vtable)._66_set_text.methodPtr)(pTVar1);
				bVar6 = CharMetaInst__CanBeSentToWork(w);
				this->CanWork = bVar6;
				CharMetaInst__ApplyIcon(w,this->ImgIcon);
				if (this->CanWork == false) {
					pUVar2 = this->ImgIcon;
					if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805b73c2;
					puVar7 = (undefined8 *)(*(pUVar2->klass->vtable)._22_get_color.methodPtr)(&uStack_18,pUVar2,(pUVar2->klass->vtable)._22_get_color.method);
					pUVar2 = this->ImgIcon;
					if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805b73c2;
					uStack_10 = CONCAT44(0x3f000000,*(undefined4 *)(puVar7 + 1));
					uStack_18 = *puVar7;
					(*(pUVar2->klass->vtable)._23_set_color.methodPtr)(pUVar2,*(undefined4 *)((longlong)puVar7 + 4));
					pUVar2 = this->WrapperStatus;
					if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805b73c2;
					pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2);
					if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805b73c2;
					UnityEngine_GameObject__SetActive(pUVar8,true);
					pUVar2 = this->WrapperStatus;
					if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805b73c2;
					uStack_18 = 0x3f0000003f000000;
					uStack_10 = 0x3f8000003f000000;
					pUVar2->set_color(&uStack_18) /*virtual slot 23*/;
					pUVar2 = this->WrapperStatus;
					pUVar3 = this->ImgCapacityBacking;
					if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805b73c2;
					puVar7 = (undefined8 *)(*(pUVar2->klass->vtable)._22_get_color.methodPtr)(&uStack_18,pUVar2,(pUVar2->klass->vtable)._22_get_color.method);
					if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805b73c2;
					uStack_18 = *puVar7;
					uStack_10 = puVar7[1];
					(*(pUVar3->klass->vtable)._23_set_color.methodPtr)(pUVar3);
					pTVar1 = this->TxtLvl;
					if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1805b73c2;
					TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar1,0.5);
					WorkerItem__SetActive(this,false);
					pUVar2 = this->ImgStatus;
					if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805b73c2;
					UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
					pUVar2 = this->ImgStatus;
					value = CharMetaInst__GetStatusIcon(w);
					if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805b73c2;
					UnityEngine_UI_Image__set_sprite(pUVar2,value);
				}
				else {
					pTVar1 = this->TxtLvl;
					if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1805b73c2;
					TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar1,1.0);
					pUVar2 = this->WrapperStatus;
					if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805b73c2;
					pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2);
					if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805b73c2;
					UnityEngine_GameObject__SetActive(pUVar8,false);
					pUVar2 = this->ImgCapacityBacking;
					if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805b73c2;
					uStack_18 = 0x3f8000003f800000;
					uStack_10 = 0x3f8000003f800000;
					(*(pUVar2->klass->vtable)._23_set_color.methodPtr)(pUVar2,&uStack_18);
					WorkerItem__SetActive(this,true);
				}
				pCVar4 = this->BtnMoveLeft;
				if (pCVar4 != (CoolButton_o *)0x0) {
					pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar4);
					if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar8,false);
						pCVar4 = this->BtnMoveRight;
						if (pCVar4 != (CoolButton_o *)0x0) {
							pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar4);
							if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
								UnityEngine_GameObject__SetActive(pUVar8,false);
								return;
							}
						}
					}
				}
			}
		}
	LAB_1805b73c2:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x5B7AE0 Offset: 0x5B6EE0 VA: 0x1805B7AE0
	public void SetActive(bool ac)
	{
		// Ghidra: void WorkerItem__SetActive(WorkerItem_o *this, bool ac, MethodInfo *method)
		CoolButton_o *__this_00;
		UnityEngine_UI_Image_o *pUVar1;
		IconMgr_o *pIVar2;
		code *pcVar3;

		if (DAT_183442949 == '\0') {
			FUN_1802b54c0(&IconMgr_TypeInfo);
			DAT_183442949 = '\x01';
		}
		__this_00 = this->Btn;
		this->IsActive = ac;
		if (__this_00 != (CoolButton_o *)0x0) {
			if (ac) {
				CoolButton__SetViz(__this_00,this->VizActive);
				pUVar1 = this->ImgStatus;
				if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
					UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,true);
					pIVar2 = IconMgr_TypeInfo->static_fields->I;
					if ((pIVar2 != (IconMgr_o *)0x0) && (pUVar1 = this->ImgStatus, pUVar1 != (UnityEngine_UI_Image_o *)0x0)) {
						UnityEngine_UI_Image__set_sprite(pUVar1,pIVar2->SprCheckmark);
						return;
					}
				}
			}
			else {
				CoolButton__SetViz(__this_00,this->VizInactive);
				pUVar1 = this->ImgStatus;
				if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
					UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,false);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x5B6FD0 Offset: 0x5B63D0 VA: 0x1805B6FD0
	public CharMetaInst GetWorker()
	{
		// Ghidra: CharMetaInst_o * WorkerItem__GetWorker(WorkerItem_o *this, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		CharMetaInst_array *pCVar2;
		System_Collections_Generic_List_int__o *__this_00;
		code *pcVar3;
		uint uVar4;
		CharMetaInst_o *pCVar5;

		if (DAT_18344294a == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_18344294a = '\x01';
		}
		pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
		if (pMVar1 != (MetaSaveData_o *)0x0) {
			pCVar2 = pMVar1->Chars;
			__this_00 = (System_Collections_Generic_List_int__o *)(MetaSaveData_TypeInfo->static_fields->I->fields).CharWorkerOrder;
			if (__this_00 != (System_Collections_Generic_List_int__o *)0x0) {
				uVar4 = System_Collections_Generic_List<int>__get_Item(__this_00,this->Idx,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__);
				if (pCVar2 != (CharMetaInst_array *)0x0) {
					if (uVar4 < *(uint *)&pCVar2->max_length) {
						return pCVar2->m_Items[(int)uVar4];
					}
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					pCVar5 = (CharMetaInst_o *)(*pcVar3)();
					return pCVar5;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pCVar5 = (CharMetaInst_o *)(*pcVar3)();
		return pCVar5;
	}

	// RVA: 0x5B73D0 Offset: 0x5B67D0 VA: 0x1805B73D0
	public bool IsEmpty()
	{
		// Ghidra: bool WorkerItem__IsEmpty(WorkerItem_o *this, MethodInfo *method)
		CharMetaInst_o *pCVar1;

		pCVar1 = WorkerItem__GetWorker(this);
		return pCVar1 == (CharMetaInst_o *)0x0;
	}

	// RVA: 0x5B73F0 Offset: 0x5B67F0 VA: 0x1805B73F0
	private void OnClicked()
	{
		// Ghidra: void WorkerItem__OnClicked(WorkerItem_o *this, MethodInfo *method)
		code *pcVar1;

		if (DAT_18344294b == '\0') {
			FUN_1802b54c0(&WorkerUI_TypeInfo);
			DAT_18344294b = '\x01';
		}
		if (WorkerUI_TypeInfo->static_fields->I != (WorkerUI_o *)0x0) {
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3A3F00 Offset: 0x3A3300 VA: 0x1803A3F00
	public CharMetaInst GetTgtChar()
	{
		// Ghidra: UpgradeInfo_o * EvoSelectBtn__GetInfo__ICF46(EvoSelectBtn_o *this, MethodInfo *method)
		// 注意: 这段机器码被 46 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInf;
	}

	// RVA: 0x5B7580 Offset: 0x5B6980 VA: 0x1805B7580
	private void OnHoverEnter()
	{
		// Ghidra: void WorkerItem__OnHoverEnter(WorkerItem_o *this, MethodInfo *method)
		int iVar1;
		BaseHoverPopup_o *__this_00;
		CoolButton_o *pCVar2;
		WorkerUI_o *pWVar3;
		SerializedObjectPool_WorkerItem__o *__this_01;
		code *pcVar4;
		int32_t iVar5;
		UnityEngine_GameObject_o *pUVar6;

		if (DAT_18344294c == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<WorkerItem>_get_Count__);
			FUN_1802b54c0(&WorkerUI_TypeInfo);
			DAT_18344294c = '\x01';
		}
		__this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
		if (__this_00 != (BaseHoverPopup_o *)0x0) {
			BaseHoverPopup__HoverHarvestChar(__this_00,this->Xfm,this->_tgtChar);
			pCVar2 = this->BtnMoveLeft;
			if (pCVar2 != (CoolButton_o *)0x0) {
				pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar2);
				if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar6,0 < this->Idx);
					pCVar2 = this->BtnMoveRight;
					if (pCVar2 != (CoolButton_o *)0x0) {
						pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar2);
						iVar1 = this->Idx;
						pWVar3 = WorkerUI_TypeInfo->static_fields->I;
						if ((pWVar3 != (WorkerUI_o *)0x0) && (__this_01 = pWVar3->ItemPool,__this_01 != (SerializedObjectPool_WorkerItem__o *)0x0)) {
							iVar5 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)__this_01,(MethodInfo_AEC120 *)Method_SerializedObjectPool<WorkerItem>_get_Count__);
							if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
								UnityEngine_GameObject__SetActive(pUVar6,iVar1 < iVar5 + -1);
								return;
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x5B7690 Offset: 0x5B6A90 VA: 0x1805B7690
	private void OnHoverExit()
	{
		// Ghidra: void WorkerItem__OnHoverExit(WorkerItem_o *this, MethodInfo *method)
		BaseHoverPopup_o *__this_00;
		CoolButton_o *pCVar1;
		code *pcVar2;
		UnityEngine_GameObject_o *pUVar3;

		if (DAT_18344294d == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			DAT_18344294d = '\x01';
		}
		__this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
		if (__this_00 != (BaseHoverPopup_o *)0x0) {
			BaseHoverPopup__DeactivateHarvestChar(__this_00);
			pCVar1 = this->BtnMoveLeft;
			if (pCVar1 != (CoolButton_o *)0x0) {
				pUVar3 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar1);
				if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar3,false);
					pCVar1 = this->BtnMoveRight;
					if (pCVar1 != (CoolButton_o *)0x0) {
						pUVar3 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar1);
						if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
							UnityEngine_GameObject__SetActive(pUVar3,false);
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

	// RVA: 0x5B7730 Offset: 0x5B6B30 VA: 0x1805B7730
	public void OnLeftClicked()
	{
		// Ghidra: void WorkerItem__OnLeftClicked(WorkerItem_o *this, MethodInfo *method)
		int index;
		MetaSaveData_o *pMVar1;
		System_Collections_Generic_List_int__o *__this_00;
		System_Collections_Generic_List_int__o *__this_01;
		WorkerUI_o *__this_02;
		code *pcVar2;
		int32_t value;
		int32_t value_00;

		if (DAT_18344294e == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_set_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&WorkerUI_TypeInfo);
			DAT_18344294e = '\x01';
		}
		if (this->Idx < 1) {
			return;
		}
		pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
		if (pMVar1 != (MetaSaveData_o *)0x0) {
			__this_00 = (System_Collections_Generic_List_int__o *)pMVar1->CharWorkerOrder;
			index = this->Idx;
			if (__this_00 != (System_Collections_Generic_List_int__o *)0x0) {
				value = System_Collections_Generic_List<int>__get_Item(__this_00,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__);
				pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
				if ((pMVar1 != (MetaSaveData_o *)0x0) && (__this_01 = (System_Collections_Generic_List_int__o *)pMVar1->CharWorkerOrder,__this_01 != (System_Collections_Generic_List_int__o *)0x0)) {
					value_00 = System_Collections_Generic_List<int>__get_Item(__this_01,this->Idx + -1,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__);
					System_Collections_Generic_List<int>__set_Item(__this_00,index + -1,value,(MethodInfo_13BDEC0 *)Method_System_Collections_Generic_List<CharType>_set_Item__);
					System_Collections_Generic_List<int>__set_Item(__this_00,index,value_00,(MethodInfo_13BDEC0 *)Method_System_Collections_Generic_List<CharType>_set_Item__);
					__this_02 = WorkerUI_TypeInfo->static_fields->I;
					if (__this_02 != (WorkerUI_o *)0x0) {
						WorkerUI__RefreshList(__this_02);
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

	// RVA: 0x5B7970 Offset: 0x5B6D70 VA: 0x1805B7970
	public void OnRightClicked()
	{
		// Ghidra: void WorkerItem__OnRightClicked(WorkerItem_o *this, MethodInfo *method)
		int index;
		MetaSaveData_o *pMVar1;
		System_Collections_Generic_List_CharType__o *pSVar2;
		System_Collections_Generic_List_int__o *__this_00;
		System_Collections_Generic_List_int__o *__this_01;
		WorkerUI_o *__this_02;
		code *pcVar3;
		int32_t value;
		int32_t value_00;

		if (DAT_18344294f == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_set_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&WorkerUI_TypeInfo);
			DAT_18344294f = '\x01';
		}
		pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar1 != (MetaSaveData_o *)0x0) && (pSVar2 = pMVar1->CharWorkerOrder,pSVar2 != (System_Collections_Generic_List_CharType__o *)0x0)) {
			if (pSVar2->_size + -1 <= this->Idx) {
				return;
			}
			index = this->Idx;
			__this_00 = (System_Collections_Generic_List_int__o *)(MetaSaveData_TypeInfo->static_fields->I->fields).CharWorkerOrder;
			value = System_Collections_Generic_List<int>__get_Item(__this_00,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__);
			pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
			if ((pMVar1 != (MetaSaveData_o *)0x0) && (__this_01 = (System_Collections_Generic_List_int__o *)pMVar1->CharWorkerOrder,__this_01 != (System_Collections_Generic_List_int__o *)0x0)) {
				value_00 = System_Collections_Generic_List<int>__get_Item(__this_01,this->Idx + 1,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__);
				System_Collections_Generic_List<int>__set_Item(__this_00,index + 1,value,(MethodInfo_13BDEC0 *)Method_System_Collections_Generic_List<CharType>_set_Item__);
				System_Collections_Generic_List<int>__set_Item(__this_00,index,value_00,(MethodInfo_13BDEC0 *)Method_System_Collections_Generic_List<CharType>_set_Item__);
				__this_02 = WorkerUI_TypeInfo->static_fields->I;
				if (__this_02 != (WorkerUI_o *)0x0) {
					WorkerUI__RefreshList(__this_02);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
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
