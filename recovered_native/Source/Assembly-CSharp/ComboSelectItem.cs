// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ComboSelectItem（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class ComboSelectItem : MonoBehaviour // TypeDefIndex: 1001
{
	// Fields
	public RectTransform Xfm; // 0x20
	public int Idx; // 0x28
	public bool IsSelected; // 0x2C
	public Image ImgIcon; // 0x30
	public CoolButton Btn; // 0x38
	public Image ImgSelected; // 0x40
	public Vector2 DefaultPos; // 0x48
	public SlidingPanel Panel; // 0x50
	public Localize LocName; // 0x58
	public TextMeshProUGUI TxtName; // 0x60
	private CoroutineHandle _curAnim; // 0x68
	private CoroutineHandle _curMoveAnim; // 0x6C
	private float _curFill; // 0x70
	public Image ImgBacking; // 0x78
	public Sprite SprUnselected; // 0x80
	public Sprite SprSelected; // 0x88
	public GameObject WrapperTwitchVotes; // 0x90
	public Localize LocNumVotes; // 0x98
	public LocalizationParamsManager ParamsNumVotes; // 0xA0
	public TextMeshProUGUI TxtNumVotes; // 0xA8

	// Methods

	// RVA: 0x5114F0 Offset: 0x5108F0 VA: 0x1805114F0
	private void Awake()
	{
		// Ghidra: void ComboSelectItem__Awake(ComboSelectItem_o *this, MethodInfo *method)
		CoolButton_o *pCVar1;
		UnityEngine_UI_Graphic_o *pUVar2;
		UnityEngine_UI_Image_o *pUVar3;
		code *pcVar4;
		System_Action_o *pSVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		UnityEngine_Material_o *pUVar8;
		UnityEngine_Material_o *pUVar9;
		DelegateUtl_NoArgsEvent_o *pDVar10;
		DelegateUtl_NoArgsEvent_o *pDVar11;

		if (DAT_1834425f3 == '\0') {
			FUN_1802b54c0(&Method_ComboSelectItem_OnClicked__);
			FUN_1802b54c0(&Method_ComboSelectItem_OnHoverExit__);
			FUN_1802b54c0(&Method_ComboSelectItem_OnHover__);
			FUN_1802b54c0(&Method_ComboSelectItem_OnStateChanged__);
			FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_1834425f3 = '\x01';
		}
		pCVar1 = this->Btn;
		if (pCVar1 != (CoolButton_o *)0x0) {
			pDVar7 = pCVar1->OnClicked;
			pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_ComboSelectItem_OnClicked__);
			pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5);
			pDVar11 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar7 = pDVar11;
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar10 = pDVar11;
				if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar10 = pDVar6;
				}
				if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar6);
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				pCVar1->OnClicked = pDVar10;
				if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar7 = pDVar6;
				}
				if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
			}
			thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar7);
			pCVar1 = this->Btn;
			if (pCVar1 != (CoolButton_o *)0x0) {
				pDVar7 = pCVar1->OnHover;
				pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_ComboSelectItem_OnHover__);
				pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5);
				pDVar7 = pDVar11;
				if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pCVar1->OnHover = (DelegateUtl_NoArgsEvent_o *)0x0;
				}
				else {
					pDVar10 = pDVar11;
					if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar10 = pDVar6;
					}
					if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar6);
						pcVar4 = (code *)swi(3);
						(*pcVar4)();
						return;
					}
					pCVar1->OnHover = pDVar10;
					if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar7 = pDVar6;
					}
					if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
						pcVar4 = (code *)swi(3);
						(*pcVar4)();
						return;
					}
				}
				thunk_FUN_180331db0(&pCVar1->OnHover,pDVar7);
				pCVar1 = this->Btn;
				if (pCVar1 != (CoolButton_o *)0x0) {
					pDVar7 = pCVar1->OnHoverExit;
					pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
					System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_ComboSelectItem_OnHoverExit__);
					pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5);
					pDVar7 = pDVar11;
					if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						pCVar1->OnHoverExit = (DelegateUtl_NoArgsEvent_o *)0x0;
					}
					else {
						pDVar10 = pDVar11;
						if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar10 = pDVar6;
						}
						if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar6);
							pcVar4 = (code *)swi(3);
							(*pcVar4)();
							return;
						}
						pCVar1->OnHoverExit = pDVar10;
						if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar7 = pDVar6;
						}
						if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
							pcVar4 = (code *)swi(3);
							(*pcVar4)();
							return;
						}
					}
					thunk_FUN_180331db0(&pCVar1->OnHoverExit,pDVar7);
					pCVar1 = this->Btn;
					if (pCVar1 != (CoolButton_o *)0x0) {
						pDVar7 = pCVar1->OnStateChanged;
						pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
						System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_ComboSelectItem_OnStateChanged__);
						pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5);
						if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							pCVar1->OnStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
						}
						else {
							pDVar6 = pDVar11;
							if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar6 = pDVar7;
							}
							if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar7);
								pcVar4 = (code *)swi(3);
								(*pcVar4)();
								return;
							}
							pCVar1->OnStateChanged = pDVar6;
							if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar11 = pDVar7;
							}
							if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar7);
								pcVar4 = (code *)swi(3);
								(*pcVar4)();
								return;
							}
						}
						thunk_FUN_180331db0(&pCVar1->OnStateChanged,pDVar11);
						pCVar1 = this->Btn;
						if ((pCVar1 != (CoolButton_o *)0x0) && (pUVar2 = pCVar1->ImgBackground, pUVar2 != (UnityEngine_UI_Graphic_o *)0x0)) {
							pUVar8 = (UnityEngine_Material_o *)pUVar2->get_material() /*virtual slot 32*/;
							pUVar9 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
							UnityEngine_Material___ctor(pUVar9,pUVar8);
							(*(pUVar2->klass->vtable)._33_set_material.methodPtr)(pUVar2,pUVar9);
							pUVar3 = this->ImgSelected;
							if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
								pUVar8 = (UnityEngine_Material_o *)pUVar3->get_material() /*virtual slot 32*/;
								pUVar9 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
								UnityEngine_Material___ctor(pUVar9,pUVar8);
								(*(pUVar3->klass->vtable)._33_set_material.methodPtr)(pUVar3,pUVar9);
								ComboSelectItem__SetFill(this,0.0);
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

	// RVA: 0x511920 Offset: 0x510D20 VA: 0x180511920
	public void InitComboComponent(int heroIdx)
	{
		// Ghidra: void ComboSelectItem__InitComboComponent(ComboSelectItem_o *this, int32_t heroIdx, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		BattleSaveData_o *pBVar1;
		System_Collections_Generic_List_HeroInst__o *__this_00;
		CoolButton_o *pCVar2;
		UnityEngine_UI_Graphic_o *__this_01;
		I2_Loc_Localize_o *pIVar3;
		TMPro_TextMeshProUGUI_o *pTVar4;
		ColorMgr_o *__this_02;
		UnityEngine_UI_Image_o *__this_03;
		code *pcVar5;
		longlong *plVar6;
		UnityEngine_GameObject_o *pUVar7;
		UpgradeInfo_o *__this_04;
		System_String_o *primary;
		UnityEngine_Color_o *pUVar8;
		UnityEngine_Color_o UStack_18;

		if (DAT_1834425f4 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			DAT_1834425f4 = '\x01';
		}
		this->Idx = heroIdx;
		pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
		if ((pBVar1 != (BattleSaveData_o *)0x0) && (__this_00 = pBVar1->Heroes,__this_00 != (System_Collections_Generic_List_HeroInst__o *)0x0)) {
			plVar6 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,heroIdx,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			pCVar2 = this->Btn;
			if ((pCVar2 != (CoolButton_o *)0x0) && (__this_01 = pCVar2->ImgBackground, __this_01 != (UnityEngine_UI_Graphic_o *)0x0)) {
				UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this_01,true);
				if (plVar6 != (longlong *)0x0) {
					(**(code **)(*plVar6 + 0x208))(plVar6);
					pIVar3 = this->LocName;
					if (pIVar3 != (I2_Loc_Localize_o *)0x0) {
						pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar3);
						if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
							UnityEngine_GameObject__SetActive(pUVar7,false);
							pIVar3 = this->LocName;
							__this_04 = (UpgradeInfo_o *)(**(code **)(*plVar6 + 0x178))(plVar6);
							if (__this_04 != (UpgradeInfo_o *)0x0) {
								primary = UpgradeInfo__GetNameSlug(__this_04);
								if (pIVar3 != (I2_Loc_Localize_o *)0x0) {
									I2_Loc_Localize__SetTerm__ICF2(pIVar3,primary);
									ComboSelectItem__SetFill(this,0.0);
									if (DAT_1834425f9 == '\0') {
										FUN_1802b54c0(&ColorMgr_TypeInfo);
										FUN_1802b54c0(&MEC_Timing_TypeInfo);
										DAT_1834425f9 = '\x01';
									}
									handle._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
									this->IsSelected = false;
									MEC_Timing__KillCoroutines(handle);
									MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_curMoveAnim._id);
									pTVar4 = this->TxtName;
									__this_02 = ColorMgr_TypeInfo->static_fields->I;
									if (__this_02 != (ColorMgr_o *)0x0) {
										pUVar8 = ColorMgr__GetColor(&UStack_18,__this_02,8);
										if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
											UStack_18.r = pUVar8->r;
											UStack_18.g = pUVar8->g;
											UStack_18.b = pUVar8->b;
											UStack_18.a = pUVar8->a;
											(*(pTVar4->klass->vtable)._23_set_color.methodPtr)(pTVar4,&UStack_18);
											__this_03 = this->ImgBacking;
											if (__this_03 != (UnityEngine_UI_Image_o *)0x0) {
												UnityEngine_UI_Image__set_sprite(__this_03,this->SprUnselected);
												pUVar7 = this->WrapperTwitchVotes;
												if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
													UnityEngine_GameObject__SetActive(pUVar7,false);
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
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x511B50 Offset: 0x510F50 VA: 0x180511B50
	private void OnClicked()
	{
		// Ghidra: void ComboSelectItem__OnClicked(ComboSelectItem_o *this, MethodInfo *method)
		LevelUpUI_o *__this_00;
		code *pcVar1;

		if (DAT_1834425f5 == '\0') {
			FUN_1802b54c0(&LevelUpUI_TypeInfo);
			DAT_1834425f5 = '\x01';
		}
		__this_00 = LevelUpUI_TypeInfo->static_fields->I;
		if (__this_00 != (LevelUpUI_o *)0x0) {
			LevelUpUI__SelectComboComponent(__this_00,this);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x511C10 Offset: 0x511010 VA: 0x180511C10
	private void OnStateChanged()
	{
		// Ghidra: void ComboSelectItem__OnStateChanged(ComboSelectItem_o *this, MethodInfo *method)
		float *pfVar1;
		float fVar2;
		int iVar3;
		CoolButton_o *pCVar4;
		code *pcVar5;
		MEC_CoroutineHandle_o MVar6;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		bool bVar7;
		bool bVar8;
		float tgtFill;

		if (DAT_1834425f6 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834425f6 = '\x01';
		}
		MVar6._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(MVar6);
		pCVar4 = this->Btn;
		if (pCVar4 != (CoolButton_o *)0x0) {
			iVar3 = pCVar4->_btnState;
			if ((iVar3 == 3) || (iVar3 == 1)) {
				tgtFill = 1.0;
				pfVar1 = &this->_curFill;
				bVar8 = *pfVar1 == 1.0;
				bVar7 = 1.0 < *pfVar1;
			}
			else {
				fVar2 = this->_curFill;
				tgtFill = 0.0;
				bVar8 = fVar2 == 0.0;
				bVar7 = fVar2 < 0.0;
			}
			if (!bVar7 && !bVar8) {
				coroutine = ComboSelectItem___AnimateBar(this,tgtFill);
				MVar6 = MEC_Timing__RunCoroutine(coroutine);
				this->_curAnim._id = (int32_t)MVar6._id;
			}
			return;
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x511CD0 Offset: 0x5110D0 VA: 0x180511CD0
	private void SetFill(float fill)
	{
		// Ghidra: void ComboSelectItem__SetFill(ComboSelectItem_o *this, float fill, MethodInfo *method)
		CoolButton_o *pCVar1;
		UnityEngine_UI_Graphic_o *pUVar2;
		code *pcVar3;
		UnityEngine_Material_o *__this_00;

		if (DAT_1834425f7 == '\0') {
			FUN_1802b54c0(&StringLiteral_14578/*"_Fill"*/);
			DAT_1834425f7 = '\x01';
		}
		pCVar1 = this->Btn;
		this->_curFill = fill;
		if ((pCVar1 != (CoolButton_o *)0x0) && (pUVar2 = pCVar1->ImgBackground, pUVar2 != (UnityEngine_UI_Graphic_o *)0x0)) {
			__this_00 = (UnityEngine_Material_o *)pUVar2->get_material() /*virtual slot 32*/;
			if (__this_00 != (UnityEngine_Material_o *)0x0) {
				UnityEngine_Material__SetFloat(__this_00,"_Fill",fill);
				pCVar1 = this->Btn;
				if ((pCVar1 != (CoolButton_o *)0x0) && (pUVar2 = pCVar1->ImgBackground, pUVar2 != (UnityEngine_UI_Graphic_o *)0x0)) {
					UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,false);
					pCVar1 = this->Btn;
					if ((pCVar1 != (CoolButton_o *)0x0) && (pUVar2 = pCVar1->ImgBackground, pUVar2 != (UnityEngine_UI_Graphic_o *)0x0)) {
						UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	[IteratorStateMachine(typeof(ComboSelectItem.<_AnimateBar>d__25))]
	// RVA: 0x512110 Offset: 0x511510 VA: 0x180512110
	private IEnumerator<float> _AnimateBar(float tgtFill)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * ComboSelectItem___AnimateBar(ComboSelectItem_o *this, float tgtFill, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834425f8 == '\0') {
			FUN_1802b54c0(&ComboSelectItem_<_AnimateBar>d__25_TypeInfo);
			DAT_1834425f8 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(ComboSelectItem_<_AnimateBar>d__25_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		*(float *)&msg[1].monitor = tgtFill;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x511F40 Offset: 0x511340 VA: 0x180511F40
	public void SetSelected(bool isSelected, bool animate)
	{
		// Ghidra: void ComboSelectItem__SetSelected(ComboSelectItem_o *this, bool isSelected, bool animate, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *pTVar1;
		ColorMgr_o *__this_00;
		UnityEngine_UI_Image_o *pUVar2;
		code *pcVar3;
		UnityEngine_Vector2_o pos;
		MEC_CoroutineHandle_o MVar4;
		UnityEngine_Color_o *pUVar5;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		float fVar6;
		UnityEngine_Color_o UStack_18;

		if (DAT_1834425f9 == '\0') {
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834425f9 = '\x01';
		}
		MVar4._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		this->IsSelected = isSelected;
		MEC_Timing__KillCoroutines(MVar4);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_curMoveAnim._id);
		pTVar1 = this->TxtName;
		__this_00 = ColorMgr_TypeInfo->static_fields->I;
		if (isSelected) {
			if ((__this_00 != (ColorMgr_o *)0x0) && (pUVar5 = ColorMgr__GetColor(&UStack_18,__this_00,7),pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0)) {
				UStack_18.r = pUVar5->r;
				UStack_18.g = pUVar5->g;
				UStack_18.b = pUVar5->b;
				UStack_18.a = pUVar5->a;
				(*(pTVar1->klass->vtable)._23_set_color.methodPtr)(pTVar1,&UStack_18);
				pUVar2 = this->ImgBacking;
				if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
					UnityEngine_UI_Image__set_sprite(pUVar2,this->SprSelected);
					if (!animate) {
						return;
					}
					fVar6 = this->DefaultPos.y + 10.0;
					goto LAB_180512041;
				}
			}
		}
		else if ((__this_00 != (ColorMgr_o *)0x0) && (pUVar5 = ColorMgr__GetColor(&UStack_18,__this_00,8),pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0)) {
			UStack_18.r = pUVar5->r;
			UStack_18.g = pUVar5->g;
			UStack_18.b = pUVar5->b;
			UStack_18.a = pUVar5->a;
			(*(pTVar1->klass->vtable)._23_set_color.methodPtr)(pTVar1,&UStack_18);
			pUVar2 = this->ImgBacking;
			if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
				UnityEngine_UI_Image__set_sprite(pUVar2,this->SprUnselected);
				if (!animate) {
					return;
				}
				fVar6 = this->DefaultPos.y;
	LAB_180512041:
				pos.y = fVar6;
				pos.x = this->DefaultPos.x;
				coroutine = ComboSelectItem___MoveToPos(this,pos);
				MVar4 = MEC_Timing__RunCoroutine(coroutine);
				this->_curMoveAnim._id = (int32_t)MVar4._id;
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	[IteratorStateMachine(typeof(ComboSelectItem.<_MoveToPos>d__27))]
	// RVA: 0x512190 Offset: 0x511590 VA: 0x180512190
	private IEnumerator<float> _MoveToPos(Vector2 pos)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * ComboSelectItem___MoveToPos(ComboSelectItem_o *this, UnityEngine_Vector2_o pos, MethodInfo *method)
		Il2CppObject *msg;
		float fStack_18;
		float fStack_14;

		if (DAT_1834425fa == '\0') {
			FUN_1802b54c0(&ComboSelectItem_<_MoveToPos>d__27_TypeInfo);
			DAT_1834425fa = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(ComboSelectItem_<_MoveToPos>d__27_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		fStack_18 = pos.x;
		fStack_14 = pos.y;
		*(float *)&msg[2].klass = fStack_18;
		*(float *)((longlong)&msg[2].klass + 4) = fStack_14;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x511BE0 Offset: 0x510FE0 VA: 0x180511BE0
	private void OnHover()
	{
		// Ghidra: void ComboSelectItem__OnHover(ComboSelectItem_o *this, MethodInfo *method)
		I2_Loc_Localize_o *__this_00;
		code *pcVar1;
		UnityEngine_GameObject_o *__this_01;

		__this_00 = this->LocName;
		if (__this_00 != (I2_Loc_Localize_o *)0x0) {
			__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(__this_01,true);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x511BB0 Offset: 0x510FB0 VA: 0x180511BB0
	private void OnHoverExit()
	{
		// Ghidra: void ComboSelectItem__OnHoverExit(ComboSelectItem_o *this, MethodInfo *method)
		I2_Loc_Localize_o *__this_00;
		code *pcVar1;
		UnityEngine_GameObject_o *__this_01;

		__this_00 = this->LocName;
		if (__this_00 != (I2_Loc_Localize_o *)0x0) {
			__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(__this_01,false);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x511DA0 Offset: 0x5111A0 VA: 0x180511DA0
	public void SetNumVotes(int votes, int totalVotes)
	{
		// Ghidra: void ComboSelectItem__SetNumVotes(ComboSelectItem_o *this, int32_t votes, int32_t totalVotes, MethodInfo *method)
		UnityEngine_GameObject_o *__this_00;
		TMPro_TextMeshProUGUI_o *__this_01;
		I2_Loc_LocalizationParamsManager_o *pIVar1;
		code *pcVar2;
		System_String_o *pSVar3;
		undefined4 in_register_00000014;
		undefined4 in_register_00000084;
		float extraout_XMM0_Da;
		float fVar4;
		int32_t aiStackX_10 [2];

		aiStackX_10[0] = votes;
		if (DAT_1834425fb == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo,CONCAT44(in_register_00000014,votes),CONCAT44(in_register_00000084,totalVotes),(char)method);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_17386/*"N0"*/);
			FUN_1802b54c0(&StringLiteral_4122/*"pct"*/);
			FUN_1802b54c0(&StringLiteral_12985/*"0.0"*/);
			DAT_1834425fb = '\x01';
		}
		__this_00 = this->WrapperTwitchVotes;
		if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(__this_00,true);
			__this_01 = this->TxtNumVotes;
			if (__this_01 != (TMPro_TextMeshProUGUI_o *)0x0) {
				if (this->IsSelected == false) {
					fVar4 = 0.5;
				}
				else {
					fVar4 = 1.0;
				}
				TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)__this_01,fVar4);
				pIVar1 = this->ParamsNumVotes;
				pSVar3 = System_Int32__ToString((int32_t)aiStackX_10,"N0");
				if (pIVar1 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
					I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar1,"num",pSVar3,true);
					pIVar1 = this->ParamsNumVotes;
					fVar4 = extraout_XMM0_Da;
					if (0 < totalVotes) {
						fVar4 = (float)totalVotes;
					}
					pSVar3 = System_Single__ToString(fVar4,"0.0");
					pSVar3 = StatUtl__FormatPct(pSVar3);
					if (pIVar1 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
						I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar1,"pct",pSVar3,true);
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

// Namespace: 
[CompilerGenerated]
private sealed class ComboSelectItem.<_AnimateBar>d__25 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 999
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public float tgtFill; // 0x18
	public ComboSelectItem <>4__this; // 0x20
	private float <startTime>5__2; // 0x28
	private float <len>5__3; // 0x2C
	private float <startFill>5__4; // 0x30

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	public void .ctor(int <>1__state)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x5194D0 Offset: 0x5188D0 VA: 0x1805194D0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool ComboSelectItem_<_AnimateBar>d__25__MoveNext(ComboSelectItem___AnimateBar_d__25_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		int iVar3;
		ComboSelectItem_o *__this_00;
		AnimCurveMgr_o *pAVar4;
		UnityEngine_AnimationCurve_o *__this_01;
		code *pcVar5;
		undefined uVar6;
		float fVar7;

		if (DAT_1834425fc == '\0') {
			FUN_1802b54c0();
			DAT_1834425fc = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			fVar7 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar7;
			if (__this_00 == (ComboSelectItem_o *)0x0) goto LAB_18051963b;
			this->_len_5__3 = (float)((uint)(this->tgtFill - __this_00->_curFill) & 0x7fffffff) * 0.25;
			this->_startFill_5__4 = __this_00->_curFill;
		}
		else {
			if (iVar3 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar7 = UnityEngine_Time__get_time();
		if (fVar7 - this->_startTime_5__2 < this->_len_5__3) {
			fVar7 = UnityEngine_Time__get_time();
			pAVar4 = AnimCurveMgr_TypeInfo->static_fields->I;
			if ((pAVar4 != (AnimCurveMgr_o *)0x0) && (__this_01 = pAVar4->CrvEaseOut, __this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
				fVar1 = this->_startFill_5__4;
				fVar2 = this->tgtFill;
				fVar7 = UnityEngine_AnimationCurve__Evaluate(__this_01,(fVar7 - this->_startTime_5__2) / this->_len_5__3);
				if (fVar7 < 0.0) {
					fVar7 = 0.0;
				}
				else if (1.0 < fVar7) {
					fVar7 = 1.0;
				}
				if (__this_00 != (ComboSelectItem_o *)0x0) {
					ComboSelectItem__SetFill(__this_00,(fVar2 - fVar1) * fVar7 + fVar1);
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
		else if (__this_00 != (ComboSelectItem_o *)0x0) {
			ComboSelectItem__SetFill(__this_00,this->tgtFill);
			return false;
		}
	LAB_18051963b:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar6 = (*pcVar5)();
		return (bool)uVar6;
	}

	[DebuggerHidden]
	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: 0x519650 Offset: 0x518A50 VA: 0x180519650 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void ComboSelectItem_<_AnimateBar>d__25__System_Collections_IEnumerator_Reset(ComboSelectItem___AnimateBar_d__25_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_ComboSelectItem_<_AnimateBar>d__25_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x3913A0 Offset: 0x3907A0 VA: 0x1803913A0 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		// 注意: 这段机器码被 501 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;
		float afStackX_8 [8];

		afStackX_8[0] = this->__2__current;
		pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
		return pIVar1;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class ComboSelectItem.<_MoveToPos>d__27 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1000
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public ComboSelectItem <>4__this; // 0x18
	public Vector2 pos; // 0x20
	private float <len>5__2; // 0x28
	private Vector2 <startPos>5__3; // 0x2C
	private float <startTime>5__4; // 0x34

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	public void .ctor(int <>1__state)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x519980 Offset: 0x518D80 VA: 0x180519980 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool ComboSelectItem_<_MoveToPos>d__27__MoveNext(ComboSelectItem___MoveToPos_d__27_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		int iVar5;
		ComboSelectItem_o *pCVar6;
		UnityEngine_RectTransform_o *pUVar7;
		AnimCurveMgr_o *pAVar8;
		UnityEngine_AnimationCurve_o *__this_00;
		code *pcVar9;
		UnityEngine_Vector2_o value;
		undefined uVar10;
		UnityEngine_Vector2_o UVar11;
		float fVar12;
		float fStackX_8;
		float fStackX_c;

		if (DAT_1834425fd == '\0') {
			FUN_1802b54c0();
			DAT_1834425fd = '\x01';
		}
		iVar5 = this->__1__state;
		pCVar6 = this->__4__this;
		if (iVar5 == 0) {
			this->__1__state = -1;
			this->_len_5__2 = 0.2;
			if ((pCVar6 == (ComboSelectItem_o *)0x0) || (pUVar7 = pCVar6->Xfm, pUVar7 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180519b56;
			UVar11 = UnityEngine_RectTransform__get_anchoredPosition(pUVar7);
			fStackX_8 = UVar11.x;
			fStackX_c = UVar11.y;
			this->_startPos_5__3.x = fStackX_8;
			this->_startPos_5__3.y = fStackX_c;
			fVar12 = UnityEngine_Time__get_time();
			this->_startTime_5__4 = fVar12;
		}
		else {
			if (iVar5 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar12 = UnityEngine_Time__get_time();
		if (fVar12 - this->_startTime_5__4 < this->_len_5__2) {
			fVar12 = UnityEngine_Time__get_time();
			if (pCVar6 != (ComboSelectItem_o *)0x0) {
				pUVar7 = pCVar6->Xfm;
				fVar1 = this->_startPos_5__3.x;
				fVar2 = this->_startPos_5__3.y;
				fVar3 = this->pos.x;
				fVar4 = this->pos.y;
				pAVar8 = AnimCurveMgr_TypeInfo->static_fields->I;
				if ((pAVar8 != (AnimCurveMgr_o *)0x0) && (__this_00 = pAVar8->CrvEaseOut, __this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
					fVar12 = UnityEngine_AnimationCurve__Evaluate(__this_00,(fVar12 - this->_startTime_5__4) / this->_len_5__2);
					if (fVar12 < 0.0) {
						fVar12 = 0.0;
					}
					else if (1.0 < fVar12) {
						fVar12 = 1.0;
					}
					if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
						UVar11.y = (fVar4 - fVar2) * fVar12 + fVar2;
						UVar11.x = (fVar3 - fVar1) * fVar12 + fVar1;
						UnityEngine_RectTransform__set_anchoredPosition(pUVar7,UVar11);
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
		}
		else if (pCVar6 != (ComboSelectItem_o *)0x0) {
			pUVar7 = pCVar6->Xfm;
			if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
				value.y = this->pos.y;
				value.x = this->pos.x;
				UnityEngine_RectTransform__set_anchoredPosition(pUVar7,value);
				return false;
			}
		}
	LAB_180519b56:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		uVar10 = (*pcVar9)();
		return (bool)uVar10;
	}

	[DebuggerHidden]
	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: 0x519B60 Offset: 0x518F60 VA: 0x180519B60 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void ComboSelectItem_<_MoveToPos>d__27__System_Collections_IEnumerator_Reset(ComboSelectItem___MoveToPos_d__27_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_ComboSelectItem_<_MoveToPos>d__27_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x3913A0 Offset: 0x3907A0 VA: 0x1803913A0 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		// 注意: 这段机器码被 501 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;
		float afStackX_8 [8];

		afStackX_8[0] = this->__2__current;
		pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
		return pIVar1;
	}
}
