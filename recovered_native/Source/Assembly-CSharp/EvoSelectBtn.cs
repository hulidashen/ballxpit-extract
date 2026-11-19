// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: EvoSelectBtn（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class EvoSelectBtn : MonoBehaviour // TypeDefIndex: 1024
{
	// Fields
	public CoolButton Btn; // 0x20
	public Image ImgIcon; // 0x28
	public GameObject WrapperComboElements; // 0x30
	public GameObject WrapperTwitchVotes; // 0x38
	public Localize LocNumVotes; // 0x40
	public LocalizationParamsManager ParamsNumVotes; // 0x48
	public TextMeshProUGUI TxtNumVotes; // 0x50
	public Image[] ImgCombo; // 0x58
	public PixelRectSizer[] SizerCombo; // 0x60
	public int ChoiceIdx; // 0x68
	public SlidingPanel Panel; // 0x70
	private bool _isVisible; // 0x78
	private UpgradeInfo _tgtInf; // 0x80
	private CoroutineHandle _curAnim; // 0x88
	private float _curFill; // 0x8C

	// Methods

	// RVA: 0x51A680 Offset: 0x519A80 VA: 0x18051A680
	private void Awake()
	{
		// Ghidra: void EvoSelectBtn__Awake(EvoSelectBtn_o *this, MethodInfo *method)
		CoolButton_o *pCVar1;
		UnityEngine_UI_Graphic_o *pUVar2;
		code *pcVar3;
		System_Action_o *pSVar4;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		UnityEngine_Material_o *source;
		UnityEngine_Material_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;

		if (DAT_183442633 == '\0') {
			FUN_1802b54c0(&Method_EvoSelectBtn_OnClicked__);
			FUN_1802b54c0(&Method_EvoSelectBtn_OnHoverExit__);
			FUN_1802b54c0(&Method_EvoSelectBtn_OnHover__);
			FUN_1802b54c0(&Method_EvoSelectBtn_OnStateChanged__);
			FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_183442633 = '\x01';
		}
		pCVar1 = this->Btn;
		if (pCVar1 != (CoolButton_o *)0x0) {
			pDVar6 = pCVar1->OnClicked;
			pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_EvoSelectBtn_OnClicked__);
			pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4);
			pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar6 = pDVar8;
			if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar7 = pDVar8;
				if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar7 = pDVar5;
				}
				if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar5);
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				pCVar1->OnClicked = pDVar7;
				if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar6 = pDVar5;
				}
				if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
			}
			thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar6);
			pCVar1 = this->Btn;
			if (pCVar1 != (CoolButton_o *)0x0) {
				pDVar6 = pCVar1->OnHover;
				pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_EvoSelectBtn_OnHover__);
				pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4);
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
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
					pCVar1->OnHover = pDVar7;
					if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar6 = pDVar5;
					}
					if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
				}
				thunk_FUN_180331db0(&pCVar1->OnHover,pDVar6);
				pCVar1 = this->Btn;
				if (pCVar1 != (CoolButton_o *)0x0) {
					pDVar6 = pCVar1->OnHoverExit;
					pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
					System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_EvoSelectBtn_OnHoverExit__);
					pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4);
					pDVar6 = pDVar8;
					if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						pCVar1->OnHoverExit = (DelegateUtl_NoArgsEvent_o *)0x0;
					}
					else {
						pDVar7 = pDVar8;
						if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar7 = pDVar5;
						}
						if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar5);
							pcVar3 = (code *)swi(3);
							(*pcVar3)();
							return;
						}
						pCVar1->OnHoverExit = pDVar7;
						if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar6 = pDVar5;
						}
						if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
							pcVar3 = (code *)swi(3);
							(*pcVar3)();
							return;
						}
					}
					thunk_FUN_180331db0(&pCVar1->OnHoverExit,pDVar6);
					pCVar1 = this->Btn;
					if (pCVar1 != (CoolButton_o *)0x0) {
						pDVar6 = pCVar1->OnStateChanged;
						pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
						System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_EvoSelectBtn_OnStateChanged__);
						pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4);
						if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							pCVar1->OnStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
						}
						else {
							pDVar5 = pDVar8;
							if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar5 = pDVar6;
							}
							if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar6);
								pcVar3 = (code *)swi(3);
								(*pcVar3)();
								return;
							}
							pCVar1->OnStateChanged = pDVar5;
							if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar8 = pDVar6;
							}
							if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar6);
								pcVar3 = (code *)swi(3);
								(*pcVar3)();
								return;
							}
						}
						thunk_FUN_180331db0(&pCVar1->OnStateChanged,pDVar8);
						pCVar1 = this->Btn;
						if ((pCVar1 != (CoolButton_o *)0x0) && (pUVar2 = pCVar1->ImgBackground, pUVar2 != (UnityEngine_UI_Graphic_o *)0x0)) {
							source = (UnityEngine_Material_o *)pUVar2->get_material() /*virtual slot 32*/;
							__this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
							UnityEngine_Material___ctor(__this_00,source);
							(*(pUVar2->klass->vtable)._33_set_material.methodPtr)(pUVar2,__this_00);
							EvoSelectBtn__SetFill(this,0.0);
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x51ABF0 Offset: 0x519FF0 VA: 0x18051ABF0
	private void OnStateChanged()
	{
		// Ghidra: void EvoSelectBtn__OnStateChanged(EvoSelectBtn_o *this, MethodInfo *method)
		float *pfVar1;
		float fVar2;
		int iVar3;
		InputMgr_o *pIVar4;
		CoolButton_o *pCVar5;
		code *pcVar6;
		MEC_CoroutineHandle_o MVar7;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		bool bVar8;
		bool bVar9;
		float tgtFill;

		if (DAT_183442634 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442634 = '\x01';
		}
		pIVar4 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar4 != (InputMgr_o *)0x0) {
			if (pIVar4->LastControlType != 2) {
				MVar7._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
				MEC_Timing__KillCoroutines(MVar7);
				pCVar5 = this->Btn;
				if (pCVar5 == (CoolButton_o *)0x0) goto LAB_18051ad8d;
				iVar3 = pCVar5->_btnState;
				if ((iVar3 == 3) || (iVar3 == 1)) {
					if (DAT_183442635 == '\0') {
						FUN_1802b54c0(&MEC_Timing_TypeInfo);
						DAT_183442635 = '\x01';
					}
					MVar7._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
					MEC_Timing__KillCoroutines(MVar7);
					tgtFill = 1.0;
					pfVar1 = &this->_curFill;
					bVar9 = *pfVar1 == 1.0;
					bVar8 = 1.0 < *pfVar1;
				}
				else {
					if (DAT_183442636 == '\0') {
						FUN_1802b54c0(&MEC_Timing_TypeInfo);
						DAT_183442636 = '\x01';
					}
					MVar7._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
					MEC_Timing__KillCoroutines(MVar7);
					fVar2 = this->_curFill;
					tgtFill = 0.0;
					bVar9 = fVar2 == 0.0;
					bVar8 = fVar2 < 0.0;
				}
				if (!bVar8 && !bVar9) {
					coroutine = EvoSelectBtn___AnimateBar(this,tgtFill);
					MVar7 = MEC_Timing__RunCoroutine(coroutine);
					this->_curAnim._id = (int32_t)MVar7._id;
				}
			}
			return;
		}
	LAB_18051ad8d:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x51A540 Offset: 0x519940 VA: 0x18051A540
	public void AnimateBarFilled()
	{
		// Ghidra: void EvoSelectBtn__AnimateBarFilled(EvoSelectBtn_o *this, MethodInfo *method)
		float *pfVar1;
		MEC_CoroutineHandle_o MVar2;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183442635 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442635 = '\x01';
		}
		MVar2._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(MVar2);
		pfVar1 = &this->_curFill;
		if (*pfVar1 <= 1.0 && *pfVar1 != 1.0) {
			coroutine = EvoSelectBtn___AnimateBar(this,1.0);
			MVar2 = MEC_Timing__RunCoroutine(coroutine);
			this->_curAnim._id = (int32_t)MVar2._id;
		}
		return;
	}

	// RVA: 0x51A5E0 Offset: 0x5199E0 VA: 0x18051A5E0
	public void AnimateBarUnfilled()
	{
		// Ghidra: void EvoSelectBtn__AnimateBarUnfilled(EvoSelectBtn_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183442636 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442636 = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		if (0.0 < this->_curFill) {
			coroutine = EvoSelectBtn___AnimateBar(this,0.0);
			MVar1 = MEC_Timing__RunCoroutine(coroutine);
			this->_curAnim._id = (int32_t)MVar1._id;
		}
		return;
	}

	// RVA: 0x51B290 Offset: 0x51A690 VA: 0x18051B290
	public void SetFill(float fill)
	{
		// Ghidra: void EvoSelectBtn__SetFill(EvoSelectBtn_o *this, float fill, MethodInfo *method)
		CoolButton_o *pCVar1;
		UnityEngine_UI_Graphic_o *pUVar2;
		code *pcVar3;
		UnityEngine_Material_o *__this_00;

		if (DAT_183442637 == '\0') {
			FUN_1802b54c0(&StringLiteral_14578/*"_Fill"*/);
			DAT_183442637 = '\x01';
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

	[IteratorStateMachine(typeof(EvoSelectBtn.<_AnimateBar>d__20))]
	// RVA: 0x51B4F0 Offset: 0x51A8F0 VA: 0x18051B4F0
	private IEnumerator<float> _AnimateBar(float tgtFill)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * EvoSelectBtn___AnimateBar(EvoSelectBtn_o *this, float tgtFill, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442638 == '\0') {
			FUN_1802b54c0(&EvoSelectBtn_<_AnimateBar>d__20_TypeInfo);
			DAT_183442638 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(EvoSelectBtn_<_AnimateBar>d__20_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		*(float *)&msg[1].monitor = tgtFill;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x51ADA0 Offset: 0x51A1A0 VA: 0x18051ADA0
	private void SetComboSize(int size)
	{
		// Ghidra: void EvoSelectBtn__SetComboSize(EvoSelectBtn_o *this, int32_t size, MethodInfo *method)
		UnityEngine_Component_o *__this_00;
		code *pcVar1;
		UnityEngine_UI_Image_array *pUVar2;
		UnityEngine_GameObject_o *__this_01;
		uint uVar3;
		longlong lVar4;

		pUVar2 = this->ImgCombo;
		uVar3 = 0;
		if (pUVar2 != (UnityEngine_UI_Image_array *)0x0) {
			lVar4 = 0x20;
			while( true ) {
				if (*(int *)&pUVar2->max_length <= (int)uVar3) {
					return;
				}
				pUVar2 = this->ImgCombo;
				if (pUVar2 == (UnityEngine_UI_Image_array *)0x0) break;
				if (*(uint *)&pUVar2->max_length <= uVar3) {
					FUN_1802b5700();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				__this_00 = *(UnityEngine_Component_o **)((longlong)pUVar2->m_Items + lVar4 + -0x20);
				if ((__this_00 == (UnityEngine_Component_o *)0x0) || (__this_01 = UnityEngine_Component__get_gameObject(__this_00),__this_01 == (UnityEngine_GameObject_o *)0x0)) break;
				UnityEngine_GameObject__SetActive(__this_01,(int)uVar3 < size);
				pUVar2 = this->ImgCombo;
				uVar3 = uVar3 + 1;
				lVar4 = lVar4 + 8;
				if (pUVar2 == (UnityEngine_UI_Image_array *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x51AE40 Offset: 0x51A240 VA: 0x18051AE40
	public void SetEvo(int idx, UpgradeChoice choice)
	{
		// Ghidra: void EvoSelectBtn__SetEvo(EvoSelectBtn_o *this, int32_t idx, UpgradeChoice_o *choice, MethodInfo *method)
		UpgradeInfo_o *pUVar1;
		UnityEngine_UI_Image_o *pUVar2;
		UnityEngine_Sprite_o *pUVar3;
		MetaSaveData_o *pMVar4;
		MatMgr_o *__this_00;
		UpgradeInfo_array_array *pUVar5;
		UpgradeInfo_array *pUVar6;
		UnityEngine_Component_o *pUVar7;
		longlong *plVar8;
		PixelRectSizer_array *pPVar9;
		PixelRectSizer_o *__this_01;
		longlong lVar10;
		code *pcVar11;
		UnityEngine_Vector2_o value;
		int iVar12;
		uint uVar13;
		UnityEngine_RectTransform_o *__this_02;
		UnityEngine_Rect_o *pUVar14;
		UnityEngine_Rect_Fields *pUVar15;
		UnityEngine_UI_Image_array *pUVar16;
		UnityEngine_GameObject_o *pUVar17;
		HeroMetaStats_array *pHVar18;
		longlong lVar19;
		UnityEngine_Rect_Fields UStack_28;
		undefined4 uStack_18;
		undefined4 uStack_14;
		undefined4 uStack_10;
		undefined4 uStack_c;

		if (DAT_183442639 == '\0') {
			FUN_1802b54c0(&MatMgr_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183442639 = '\x01';
		}
		UStack_28.m_XMin = (float)choice->Type;
		UStack_28.m_YMin = (float)choice->EquipmentIdx;
		UStack_28.m_Width = (float)choice->EvoIdx;
		UStack_28.m_Height = *(float *)&choice->field_0xc;
		pUVar1 = choice->Info;
		this->ChoiceIdx = idx;
		this->_tgtInf = pUVar1;
		thunk_FUN_180331db0(&this->_tgtInf);
		UStack_28.m_XMin = (float)choice->Type;
		UStack_28.m_YMin = (float)choice->EquipmentIdx;
		UStack_28.m_Width = (float)choice->EvoIdx;
		UStack_28.m_Height = *(float *)&choice->field_0xc;
		pUVar1 = choice->Info;
		if (pUVar1 != (UpgradeInfo_o *)0x0) {
			(*(pUVar1->klass->vtable)._14_ApplyIcon.methodPtr)();
			pUVar2 = this->ImgIcon;
			if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
				__this_02 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar2);
				pUVar2 = this->ImgIcon;
				if ((pUVar2 != (UnityEngine_UI_Image_o *)0x0) && (pUVar3 = pUVar2->m_Sprite, pUVar3 != (UnityEngine_Sprite_o *)0x0)) {
					pUVar14 = UnityEngine_Sprite__get_rect((UnityEngine_Rect_o *)&UStack_28,pUVar3);
					value.x = pUVar14->m_Width;
					value.y = pUVar14->m_Height;
					if (__this_02 != (UnityEngine_RectTransform_o *)0x0) {
						UnityEngine_RectTransform__set_sizeDelta(__this_02,value);
						pUVar17 = this->WrapperComboElements;
						if (pUVar17 != (UnityEngine_GameObject_o *)0x0) {
							UnityEngine_GameObject__SetActive(pUVar17,true);
							pUVar17 = this->WrapperTwitchVotes;
							if (pUVar17 != (UnityEngine_GameObject_o *)0x0) {
								UnityEngine_GameObject__SetActive(pUVar17,false);
								EvoSelectBtn__SetFill(this,0.0);
								UStack_28.m_XMin = (float)choice->Type;
								UStack_28.m_YMin = (float)choice->EquipmentIdx;
								UStack_28.m_Width = (float)choice->EvoIdx;
								UStack_28.m_Height = *(float *)&choice->field_0xc;
								pUVar1 = choice->Info;
								if (pUVar1 != (UpgradeInfo_o *)0x0) {
									iVar12 = pUVar1->GetUpgradeType() /*virtual slot 9*/;
									pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
									if (iVar12 == 0) {
										if (pMVar4 == (MetaSaveData_o *)0x0) goto LAB_18051b27d;
										pHVar18 = pMVar4->HeroStats;
									}
									else {
										if (pMVar4 == (MetaSaveData_o *)0x0) goto LAB_18051b27d;
										pHVar18 = (HeroMetaStats_array *)pMVar4->PassiveStats;
									}
									UStack_28.m_XMin = (float)choice->Type;
									UStack_28.m_YMin = (float)choice->EquipmentIdx;
									UStack_28.m_Width = (float)choice->EvoIdx;
									UStack_28.m_Height = *(float *)&choice->field_0xc;
									pUVar1 = choice->Info;
									if ((pUVar1 != (UpgradeInfo_o *)0x0) && (uVar13 = pUVar1->GetIdx() /*virtual slot 10*/,pHVar18 != (HeroMetaStats_array *)0x0)) {
										if (*(uint *)&pHVar18->max_length <= uVar13) {
	LAB_18051b283:
											FUN_1802b5700();
											pcVar11 = (code *)swi(3);
											(*pcVar11)();
											return;
										}
										if (pHVar18->m_Items[(int)uVar13] != (HeroMetaStats_o *)0x0) {
											iVar12 = (pHVar18->m_Items[(int)uVar13]->fields).NumObtained;
											this->_isVisible = 0 < iVar12;
											pUVar2 = this->ImgIcon;
											__this_00 = MatMgr_TypeInfo->static_fields->I;
											if ((pUVar2 != (UnityEngine_UI_Image_o *)0x0) && (pUVar15 = (UnityEngine_Rect_Fields *)(*(pUVar2->klass->vtable)._22_get_color.methodPtr)(&UStack_28,pUVar2,(pUVar2->klass->vtable)._22_get_color.method),__this_00 != (MatMgr_o *)0x0)) {
												UStack_28 = *pUVar15;
												uVar13 = 0;
												MatMgr__ApplySilhouette(__this_00,pUVar2,iVar12 < 1,(UnityEngine_Color_o *)&UStack_28);
												UStack_28.m_XMin = (float)choice->Type;
												UStack_28.m_YMin = (float)choice->EquipmentIdx;
												UStack_28.m_Width = (float)choice->EvoIdx;
												UStack_28.m_Height = *(float *)&choice->field_0xc;
												pUVar1 = choice->Info;
												if (pUVar1 != (UpgradeInfo_o *)0x0) {
													pUVar5 = pUVar1->MergeComponents;
													uStack_18 = *(undefined4 *)&choice->Info;
													uStack_14 = *(undefined4 *)((longlong)&choice->Info + 4);
													uStack_10 = *(undefined4 *)&choice->IsNew;
													uStack_c = *(undefined4 *)&choice->field_0x1c;
													if (pUVar5 != (UpgradeInfo_array_array *)0x0) {
														if ((uint)*(float *)&pUVar5->max_length <= (uint)UStack_28.m_Width) goto LAB_18051b283;
														pUVar16 = this->ImgCombo;
														pUVar6 = pUVar5->m_Items[(int)UStack_28.m_Width];
														if (pUVar16 != (UnityEngine_UI_Image_array *)0x0) {
															lVar19 = 0x20;
															do {
																if (*(int *)&pUVar16->max_length <= (int)uVar13) {
																	return;
																}
																if (pUVar6 == (UpgradeInfo_array *)0x0) break;
																pUVar16 = this->ImgCombo;
																if ((int)uVar13 < *(int *)&pUVar6->max_length) {
																	if (pUVar16 == (UnityEngine_UI_Image_array *)0x0) break;
																	if (*(uint *)&pUVar16->max_length <= uVar13) goto LAB_18051b283;
																	pUVar7 = *(UnityEngine_Component_o **)((longlong)pUVar16->m_Items + lVar19 + -0x20);
																	if ((pUVar7 == (UnityEngine_Component_o *)0x0) || (pUVar17 = UnityEngine_Component__get_gameObject(pUVar7),pUVar17 == (UnityEngine_GameObject_o *)0x0)) break;
																	UnityEngine_GameObject__SetActive(pUVar17,true);
																	if (*(uint *)&pUVar6->max_length <= uVar13) goto LAB_18051b283;
																	pUVar16 = this->ImgCombo;
																	if (pUVar16 == (UnityEngine_UI_Image_array *)0x0) break;
																	if (*(uint *)&pUVar16->max_length <= uVar13) goto LAB_18051b283;
																	plVar8 = *(longlong **)((longlong)pUVar6->m_Items + lVar19 + -0x20);
																	if (plVar8 == (longlong *)0x0) break;
																	(**(code **)(*plVar8 + 0x218))(plVar8,*(undefined8 *)((longlong)pUVar16->m_Items + lVar19 + -0x20));
																	pPVar9 = this->SizerCombo;
																	if (pPVar9 == (PixelRectSizer_array *)0x0) break;
																	if (*(uint *)&pPVar9->max_length <= uVar13) goto LAB_18051b283;
																	__this_01 = *(PixelRectSizer_o **)((longlong)pPVar9->m_Items + lVar19 + -0x20);
																	pUVar16 = this->ImgCombo;
																	if (pUVar16 == (UnityEngine_UI_Image_array *)0x0) break;
																	if (*(uint *)&pUVar16->max_length <= uVar13) goto LAB_18051b283;
																	lVar10 = *(longlong *)((longlong)pUVar16->m_Items + lVar19 + -0x20);
																	if ((lVar10 == 0) || (pUVar3 = *(UnityEngine_Sprite_o **)(lVar10 + 0xe0),pUVar3 == (UnityEngine_Sprite_o *)0x0)) break;
																	pUVar15 = &UnityEngine_Sprite__get_rect((UnityEngine_Rect_o *)&UStack_28,pUVar3)->fields;
																	if (__this_01 == (PixelRectSizer_o *)0x0) break;
																	PixelRectSizer__SetDefaultSize(__this_01,(UnityEngine_Vector2_o)SUB168(*pUVar15,8));
																}
																else {
																	if (pUVar16 == (UnityEngine_UI_Image_array *)0x0) break;
																	if (*(uint *)&pUVar16->max_length <= uVar13) goto LAB_18051b283;
																	pUVar7 = *(UnityEngine_Component_o **)((longlong)pUVar16->m_Items + lVar19 + -0x20);
																	if ((pUVar7 == (UnityEngine_Component_o *)0x0) || (pUVar17 = UnityEngine_Component__get_gameObject(pUVar7),pUVar17 == (UnityEngine_GameObject_o *)0x0)) break;
																	UnityEngine_GameObject__SetActive(pUVar17,false);
																}
																pUVar16 = this->ImgCombo;
																uVar13 = uVar13 + 1;
																lVar19 = lVar19 + 8;
															} while (pUVar16 != (UnityEngine_UI_Image_array *)0x0);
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
			}
		}
	LAB_18051b27d:
		FUN_1802b5710();
		pcVar11 = (code *)swi(3);
		(*pcVar11)();
		return;
	}

	// RVA: 0x3A3F00 Offset: 0x3A3300 VA: 0x1803A3F00
	public UpgradeInfo GetInfo()
	{
		// Ghidra: UpgradeInfo_o * EvoSelectBtn__GetInfo__ICF46(EvoSelectBtn_o *this, MethodInfo *method)
		// 注意: 这段机器码被 46 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInf;
	}

	// RVA: 0x51AA70 Offset: 0x519E70 VA: 0x18051AA70
	private void OnClicked()
	{
		// Ghidra: void EvoSelectBtn__OnClicked(EvoSelectBtn_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		LevelUpUI_o *pLVar2;
		GameHoverPopup_o *__this_00;
		code *pcVar3;

		if (DAT_18344263a == '\0') {
			FUN_1802b54c0(&GameHoverPopup_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&LevelUpUI_TypeInfo);
			DAT_18344263a = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			if (pIVar1->LastControlType == 2) {
				if (DAT_18344263b == '\0') {
					FUN_1802b54c0(&LevelUpUI_TypeInfo);
					DAT_18344263b = '\x01';
				}
				pLVar2 = LevelUpUI_TypeInfo->static_fields->I;
				if (pLVar2 != (LevelUpUI_o *)0x0) {
					LevelUpUI__HoverEvo(pLVar2,this,this->_isVisible);
					return;
				}
			}
			else {
				pLVar2 = LevelUpUI_TypeInfo->static_fields->I;
				if (pLVar2 != (LevelUpUI_o *)0x0) {
					LevelUpUI__SelectEvo(pLVar2,this);
					if (this->_isVisible == false) {
						return;
					}
					__this_00 = GameHoverPopup_TypeInfo->static_fields->I;
					if (__this_00 != (GameHoverPopup_o *)0x0) {
						GameHoverPopup__HoverEvoSelect(__this_00,(EvoSelectBtn_o *)0x0);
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

	// RVA: 0x51AB90 Offset: 0x519F90 VA: 0x18051AB90
	private void OnHover()
	{
		// Ghidra: void EvoSelectBtn__OnHover(EvoSelectBtn_o *this, MethodInfo *method)
		LevelUpUI_o *__this_00;
		code *pcVar1;

		if (DAT_18344263b == '\0') {
			FUN_1802b54c0(&LevelUpUI_TypeInfo);
			DAT_18344263b = '\x01';
		}
		__this_00 = LevelUpUI_TypeInfo->static_fields->I;
		if (__this_00 != (LevelUpUI_o *)0x0) {
			LevelUpUI__HoverEvo(__this_00,this,this->_isVisible);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void OnHoverExit()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x51AA60 Offset: 0x519E60 VA: 0x18051AA60
	public bool IsVisible()
	{
		// Ghidra: bool EvoSelectBtn__IsVisible__ICF3(EvoSelectBtn_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isVisible;
	}

	// RVA: 0x51B360 Offset: 0x51A760 VA: 0x18051B360
	public void SetNumVotes(int votes, int totalVotes)
	{
		// Ghidra: void EvoSelectBtn__SetNumVotes(EvoSelectBtn_o *this, int32_t votes, int32_t totalVotes, MethodInfo *method)
		UnityEngine_GameObject_o *pUVar1;
		TMPro_TextMeshProUGUI_o *__this_00;
		I2_Loc_LocalizationParamsManager_o *pIVar2;
		code *pcVar3;
		System_String_o *pSVar4;
		undefined4 in_register_00000014;
		undefined4 in_register_00000084;
		float extraout_XMM0_Da;
		float __this_01;
		int32_t aiStackX_10 [2];

		aiStackX_10[0] = votes;
		if (DAT_18344263c == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo,CONCAT44(in_register_00000014,votes),CONCAT44(in_register_00000084,totalVotes),(char)method);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_17386/*"N0"*/);
			FUN_1802b54c0(&StringLiteral_4122/*"pct"*/);
			FUN_1802b54c0(&StringLiteral_12985/*"0.0"*/);
			DAT_18344263c = '\x01';
		}
		pUVar1 = this->WrapperComboElements;
		if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(pUVar1,false);
			pUVar1 = this->WrapperTwitchVotes;
			if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar1,true);
				__this_00 = this->TxtNumVotes;
				if (__this_00 != (TMPro_TextMeshProUGUI_o *)0x0) {
					TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)__this_00,1.0);
					pIVar2 = this->ParamsNumVotes;
					pSVar4 = System_Int32__ToString((int32_t)aiStackX_10,"N0");
					if (pIVar2 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
						I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar2,"num",pSVar4,true);
						pIVar2 = this->ParamsNumVotes;
						__this_01 = extraout_XMM0_Da;
						if (0 < totalVotes) {
							__this_01 = (float)totalVotes;
						}
						pSVar4 = System_Single__ToString(__this_01,"0.0");
						pSVar4 = StatUtl__FormatPct(pSVar4);
						if (pIVar2 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
							I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar2,"pct",pSVar4,true);
							return;
						}
					}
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

// Namespace: 
[CompilerGenerated]
private sealed class EvoSelectBtn.<_AnimateBar>d__20 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1023
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public float tgtFill; // 0x18
	public EvoSelectBtn <>4__this; // 0x20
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

	// RVA: 0x52A4F0 Offset: 0x5298F0 VA: 0x18052A4F0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool EvoSelectBtn_<_AnimateBar>d__20__MoveNext(EvoSelectBtn___AnimateBar_d__20_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		int iVar3;
		EvoSelectBtn_o *__this_00;
		AnimCurveMgr_o *pAVar4;
		UnityEngine_AnimationCurve_o *__this_01;
		code *pcVar5;
		undefined uVar6;
		float fVar7;

		if (DAT_18344263d == '\0') {
			FUN_1802b54c0();
			DAT_18344263d = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			fVar7 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar7;
			if (__this_00 == (EvoSelectBtn_o *)0x0) goto LAB_18052a661;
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
				if (__this_00 != (EvoSelectBtn_o *)0x0) {
					EvoSelectBtn__SetFill(__this_00,(fVar2 - fVar1) * fVar7 + fVar1);
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
		else if (__this_00 != (EvoSelectBtn_o *)0x0) {
			EvoSelectBtn__SetFill(__this_00,this->tgtFill);
			return false;
		}
	LAB_18052a661:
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
	// RVA: 0x52A670 Offset: 0x529A70 VA: 0x18052A670 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void EvoSelectBtn_<_AnimateBar>d__20__System_Collections_IEnumerator_Reset(EvoSelectBtn___AnimateBar_d__20_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_EvoSelectBtn_<_AnimateBar>d__20_System_Collections_IEnumerator_Reset__);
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
