// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: OverlayUI（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class OverlayUI : CoolSelectable // TypeDefIndex: 135
{
	// Fields
	public static List<OverlayUI> sOverlayStack; // 0x0
	[Header("Refs")]
	public Image ShadowUnderlay; // 0xB0
	public CoolButton BtnUnderlay; // 0xB8
	public SlidingPanel Panel; // 0xC0
	public CanvasGroup CvsGrp; // 0xC8
	[Header("Props")]
	public CardinalDir EntryDir; // 0xD0
	public CardinalDir ExitDir; // 0xD4
	public float AnimLen; // 0xD8
	protected const float kDefaultUnderlayAlpha = 0.6;
	protected const float kDefaultOverlayAlpha = 1;
	protected Color _underlayColor; // 0xDC
	protected bool _isInitialized; // 0xEC
	protected CoroutineHandle _curAnim; // 0xF0
	protected bool _isAnimating; // 0xF4
	public EventReference SFXOnEnter; // 0xF8
	[Header("Selection")]
	public CoolSelectable DefaultFocus; // 0x108
	public CoolSelectable SelectOnDeactivate; // 0x110
	private CoroutineHandle _updateAnim; // 0x118
	public bool IsStackable; // 0x11C

	// Methods

	// RVA: 0x49B450 Offset: 0x49A850 VA: 0x18049B450 Slot: 23
	protected virtual void Init()
	{
		// Ghidra: void OverlayUI__Init(OverlayUI_o *this, MethodInfo *method)
		UnityEngine_UI_Image_o *pUVar1;
		CoolButton_o *pCVar2;
		code *pcVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		bool bVar7;
		float *pfVar8;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar9;
		DelegateUtl_NoArgsEvent_o *pDVar10;
		undefined auStack_18 [16];

		if (DAT_183442293 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442293 = '\x01';
		}
		if (this->_isInitialized == false) {
			this->_isInitialized = true;
			pUVar1 = this->ShadowUnderlay;
			bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
			if (bVar7) {
				pUVar1 = this->ShadowUnderlay;
				if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18049b5e1;
				pfVar8 = (float *)(*(pUVar1->klass->vtable)._22_get_color.methodPtr)(auStack_18);
				fVar4 = pfVar8[1];
				fVar5 = pfVar8[2];
				fVar6 = pfVar8[3];
				this->_underlayColor.r = *pfVar8;
				this->_underlayColor.g = fVar4;
				this->_underlayColor.b = fVar5;
				this->_underlayColor.a = fVar6;
			}
			pCVar2 = this->BtnUnderlay;
			bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar2,(UnityEngine_Object_o *)0x0);
			if (bVar7) {
				pCVar2 = this->BtnUnderlay;
				if (pCVar2 == (CoolButton_o *)0x0) {
	LAB_18049b5e1:
					FUN_1802b5710();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				pDVar9 = pCVar2->OnClicked;
				__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)(this->klass->vtable)._26_OnUnderlayClicked.method);
				pDVar9 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar9,(System_Delegate_o *)__this_00);
				if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pCVar2->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
				}
				else {
					pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
					if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar10 = pDVar9;
					}
					if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
					pCVar2->OnClicked = pDVar10;
					pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
					if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar10 = pDVar9;
					}
					if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
				}
				thunk_FUN_180331db0(&pCVar2->OnClicked);
			}
		}
		return;
	}

	[RuntimeInitializeOnLoadMethod]
	// RVA: 0x49B600 Offset: 0x49AA00 VA: 0x18049B600
	public static void InitializeOnLoad()
	{
		// Ghidra: void OverlayUI__InitializeOnLoad(MethodInfo *method)
		int32_t *piVar1;
		int32_t length;
		System_Collections_Generic_List_OverlayUI__o *pSVar2;
		code *pcVar3;

		if (DAT_183442294 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<OverlayUI>_Clear__);
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_183442294 = '\x01';
		}
		pSVar2 = OverlayUI_TypeInfo->static_fields->sOverlayStack;
		if (pSVar2 != (System_Collections_Generic_List_OverlayUI__o *)0x0) {
			length = pSVar2->_size;
			piVar1 = &pSVar2->_version;
			*piVar1 = *piVar1 + 1;
			pSVar2->_size = 0;
			if (0 < length) {
				System_Array__Clear((System_Array_o *)pSVar2->_items,0,length);
				return;
			}
			return;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x49ABC0 Offset: 0x499FC0 VA: 0x18049ABC0 Slot: 24
	public virtual void Activate()
	{
		// Ghidra: void OverlayUI__Activate(OverlayUI_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		int32_t length;
		uint uVar2;
		System_Collections_Generic_List_OverlayUI__o *pSVar3;
		OverlayUI_array *pOVar4;
		AudioMgr_o *pAVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		bool bVar8;
		MEC_CoroutineHandle_o MVar9;
		UnityEngine_GameObject_o *pUVar10;
		System_Collections_Generic_IEnumerator_float__o *pSVar11;
		System_Action_o *__this_00;
		FMODUnity_EventReference_o FStack_18;

		if (DAT_183442295 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<OverlayUI>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<OverlayUI>_Clear__);
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10655/*"event:/ui/menu_slide"*/);
			DAT_183442295 = '\x01';
		}
		(*(this->klass->vtable)._23_Init.methodPtr)(this);
		this->SelectOnDeactivate = (CoolSelectable_o *)0x0;
		thunk_FUN_180331db0(&this->SelectOnDeactivate);
		pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(pUVar10,true);
			MVar9._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
			MEC_Timing__KillCoroutines(MVar9);
			if (DAT_183442323 == '\0') {
				FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
				DAT_183442323 = '\x01';
			}
			CoolButtonEventMgr_TypeInfo->static_fields->AreBtnsEnabled = false;
			pSVar11 = (System_Collections_Generic_IEnumerator_float__o *)(*(this->klass->vtable)._28__AnimateEntry.methodPtr)(this);
			pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			pSVar11 = MECExtensionMethods__CancelWith(pSVar11,pUVar10);
			MVar9 = MEC_Timing__RunCoroutine(pSVar11);
			this->_curAnim._id = (int32_t)MVar9._id;
			if (this->IsStackable == false) {
				pSVar3 = OverlayUI_TypeInfo->static_fields->sOverlayStack;
				if (pSVar3 == (System_Collections_Generic_List_OverlayUI__o *)0x0) goto LAB_18049af2e;
				length = pSVar3->_size;
				piVar1 = &pSVar3->_version;
				*piVar1 = *piVar1 + 1;
				pSVar3->_size = 0;
				if (0 < length) {
					System_Array__Clear((System_Array_o *)pSVar3->_items,0,length);
				}
			}
			pMVar7 = Method_System_Collections_Generic_List<OverlayUI>_Add__;
			pSVar3 = OverlayUI_TypeInfo->static_fields->sOverlayStack;
			if (pSVar3 != (System_Collections_Generic_List_OverlayUI__o *)0x0) {
				piVar1 = &pSVar3->_version;
				*piVar1 = *piVar1 + 1;
				pOVar4 = pSVar3->_items;
				if (pOVar4 != (OverlayUI_array *)0x0) {
					uVar2 = pSVar3->_size;
					if (uVar2 < *(uint *)&pOVar4->max_length) {
						pSVar3->_size = uVar2 + 1;
						if (*(uint *)&pOVar4->max_length <= uVar2) {
							FUN_1802b5700();
							pcVar6 = (code *)swi(3);
							(*pcVar6)();
							return;
						}
						pOVar4->m_Items[(int)uVar2] = this;
						thunk_FUN_180331db0(pOVar4->m_Items + (int)uVar2);
					}
					else {
						System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)this,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
					}
					bVar8 = FMODUnity_EventReference__get_IsNull(&this->SFXOnEnter);
					if (bVar8) {
						pAVar5 = AudioMgr_TypeInfo->static_fields->I;
						if (pAVar5 == (AudioMgr_o *)0x0) goto LAB_18049af2e;
						AudioMgr__PlayEvent(pAVar5,"event:/ui/menu_slide",(UnityEngine_Transform_o *)0x0,1.0);
					}
					else {
						pAVar5 = AudioMgr_TypeInfo->static_fields->I;
						if (pAVar5 == (AudioMgr_o *)0x0) goto LAB_18049af2e;
						FStack_18.Guid.Data1 = this->SFXOnEnter.Guid.Data1;
						FStack_18.Guid.Data2 = this->SFXOnEnter.Guid.Data2;
						FStack_18.Guid.Data3 = this->SFXOnEnter.Guid.Data3;
						FStack_18.Guid.Data4 = this->SFXOnEnter.Guid.Data4;
						AudioMgr__PlayEvent(pAVar5,&FStack_18,(UnityEngine_Transform_o *)0x0,1.0);
					}
					__this_00 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
					System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)(this->klass->vtable)._38_MyUpdate.method);
					MECUtl__RunEmulateUpdate(__this_00,(UnityEngine_MonoBehaviour_o *)this,&this->_updateAnim,0);
					return;
				}
			}
		}
	LAB_18049af2e:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x49AF40 Offset: 0x49A340 VA: 0x18049AF40 Slot: 25
	public virtual void Deactivate()
	{
		// Ghidra: void OverlayUI__Deactivate(OverlayUI_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		MEC_CoroutineHandle_o MVar1;
		AudioMgr_o *pAVar2;
		System_Collections_Generic_List_OverlayUI__o *pSVar3;
		CoolSelectable_o *pCVar4;
		UnityEngine_Object_o *x;
		code *UNRECOVERED_JUMPTABLE;
		bool bVar5;
		MEC_CoroutineHandle_o MVar6;
		UnityEngine_EventSystems_EventSystem_o *pUVar7;
		System_Collections_Generic_IEnumerator_float__o *pSVar8;
		UnityEngine_GameObject_o *pUVar9;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Transform_o *parent;
		longlong *plVar10;
		FMODUnity_EventReference_o FStack_18;

		if (DAT_183442296 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<OverlayUI>_Remove__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<OverlayUI>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<OverlayUI>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10655/*"event:/ui/menu_slide"*/);
			DAT_183442296 = '\x01';
		}
		pUVar7 = UnityEngine_EventSystems_EventSystem__get_current();
		if (pUVar7 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
			UnityEngine_EventSystems_EventSystem__SetSelectedGameObject(pUVar7,(UnityEngine_GameObject_o *)0x0);
			bVar5 = FMODUnity_EventReference__get_IsNull(&this->SFXOnEnter);
			if (bVar5) {
				pAVar2 = AudioMgr_TypeInfo->static_fields->I;
				if (pAVar2 == (AudioMgr_o *)0x0) goto LAB_18049b3c8;
				AudioMgr__PlayEvent(pAVar2,"event:/ui/menu_slide",(UnityEngine_Transform_o *)0x0,1.0);
			}
			else {
				pAVar2 = AudioMgr_TypeInfo->static_fields->I;
				if (pAVar2 == (AudioMgr_o *)0x0) goto LAB_18049b3c8;
				FStack_18.Guid.Data1 = this->SFXOnEnter.Guid.Data1;
				FStack_18.Guid.Data2 = this->SFXOnEnter.Guid.Data2;
				FStack_18.Guid.Data3 = this->SFXOnEnter.Guid.Data3;
				FStack_18.Guid.Data4 = this->SFXOnEnter.Guid.Data4;
				AudioMgr__PlayEvent(pAVar2,&FStack_18,(UnityEngine_Transform_o *)0x0,1.0);
			}
			if (DAT_183442323 == '\0') {
				FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
				DAT_183442323 = '\x01';
			}
			CoolButtonEventMgr_TypeInfo->static_fields->AreBtnsEnabled = false;
			MVar1._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
			MEC_Timing__KillCoroutines(MVar1);
			pSVar8 = (System_Collections_Generic_IEnumerator_float__o *)(*(this->klass->vtable)._32__AnimateExit.methodPtr)(this);
			pUVar9 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			pSVar8 = MECExtensionMethods__CancelWith(pSVar8,pUVar9);
			MVar6 = MEC_Timing__RunCoroutine(pSVar8);
			MVar1._id = (MEC_CoroutineHandle_Fields)this->_updateAnim._id;
			this->_curAnim._id = (int32_t)MVar6._id;
			MEC_Timing__KillCoroutines(MVar1);
			pSVar3 = OverlayUI_TypeInfo->static_fields->sOverlayStack;
			if (pSVar3 != (System_Collections_Generic_List_OverlayUI__o *)0x0) {
				System_Collections_Generic_List<object>__Remove((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)this,(MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<OverlayUI>_Remove__);
				pSVar3 = OverlayUI_TypeInfo->static_fields->sOverlayStack;
				if (pSVar3 != (System_Collections_Generic_List_OverlayUI__o *)0x0) {
					if (pSVar3->_size < 1) {
						return;
					}
					pCVar4 = this->SelectOnDeactivate;
					bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar4,(UnityEngine_Object_o *)0x0);
					if (bVar5) {
						pCVar4 = this->SelectOnDeactivate;
						if (pCVar4 == (CoolSelectable_o *)0x0) goto LAB_18049b3c8;
						bVar5 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pCVar4);
						if (bVar5) {
							pCVar4 = this->SelectOnDeactivate;
							if (pCVar4 != (CoolSelectable_o *)0x0) {
								pCVar4->Select(4) /*virtual slot 15*/;
								return;
							}
							goto LAB_18049b3c8;
						}
					}
					pUVar7 = UnityEngine_EventSystems_EventSystem__get_current();
					if (pUVar7 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
						x = (UnityEngine_Object_o *)pUVar7->m_CurrentSelected;
						bVar5 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
						if (!bVar5) {
							pUVar7 = UnityEngine_EventSystems_EventSystem__get_current();
							if ((pUVar7 == (UnityEngine_EventSystems_EventSystem_o *)0x0) || (pUVar9 = pUVar7->m_CurrentSelected,pUVar9 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18049b3c8;
							bVar5 = UnityEngine_GameObject__get_activeInHierarchy(pUVar9);
							if (bVar5) {
								pUVar7 = UnityEngine_EventSystems_EventSystem__get_current();
								if ((pUVar7 == (UnityEngine_EventSystems_EventSystem_o *)0x0) || (pUVar9 = pUVar7->m_CurrentSelected,pUVar9 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18049b3c8;
								__this_00 = UnityEngine_GameObject__get_transform(pUVar9);
								parent = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
								if (__this_00 == (UnityEngine_Transform_o *)0x0) goto LAB_18049b3c8;
								bVar5 = UnityEngine_Transform__IsChildOf(__this_00,parent);
								if (!bVar5) {
									return;
								}
							}
						}
						pSVar3 = OverlayUI_TypeInfo->static_fields->sOverlayStack;
						if ((pSVar3 != (System_Collections_Generic_List_OverlayUI__o *)0x0) && (plVar10 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)OverlayUI_TypeInfo->static_fields->sOverlayStack,pSVar3->_size + -1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<OverlayUI>_get_Item__),plVar10 != (longlong *)0x0)) {
							UNRECOVERED_JUMPTABLE = *(code **)(*plVar10 + 0x228);
							/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
							(*UNRECOVERED_JUMPTABLE)(plVar10,4,*(undefined8 *)(*plVar10 + 0x230),UNRECOVERED_JUMPTABLE);
							return;
						}
					}
				}
			}
		}
	LAB_18049b3c8:
		FUN_1802b5710();
		UNRECOVERED_JUMPTABLE = (code *)swi(3);
		(*UNRECOVERED_JUMPTABLE)();
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 26
	public virtual void OnUnderlayClicked()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x49B440 Offset: 0x49A840 VA: 0x18049B440 Slot: 27
	protected virtual float GetEntryPct(float pct)
	{
		// Ghidra: float OverlayUI__GetExitPct__ICF2(OverlayUI_o *this, float pct, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return pct;
	}

	// RVA: 0x49BBE0 Offset: 0x49AFE0 VA: 0x18049BBE0
	protected void SetUnderlayAlpha(float a)
	{
		// Ghidra: void OverlayUI__SetUnderlayAlpha(OverlayUI_o *this, float a, MethodInfo *method)
		UnityEngine_UI_Image_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		float fStack_28;
		float fStack_24;
		float fStack_20;
		float fStack_1c;

		if (DAT_183442297 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442297 = '\x01';
		}
		pUVar1 = this->ShadowUnderlay;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			this->_underlayColor.a = a;
			pUVar1 = this->ShadowUnderlay;
			if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			fStack_28 = this->_underlayColor.r;
			fStack_24 = this->_underlayColor.g;
			fStack_20 = this->_underlayColor.b;
			fStack_1c = this->_underlayColor.a;
			pUVar1->set_color(&fStack_28) /*virtual slot 23*/;
		}
		return;
	}

	[IteratorStateMachine(typeof(OverlayUI.<_AnimateEntry>d__26))]
	// RVA: 0x49BD40 Offset: 0x49B140 VA: 0x18049BD40 Slot: 28
	protected virtual IEnumerator<float> _AnimateEntry()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * OverlayUI___AnimateEntry(OverlayUI_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442298 == '\0') {
			FUN_1802b54c0(&OverlayUI_<_AnimateEntry>d__26_TypeInfo);
			DAT_183442298 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(OverlayUI_<_AnimateEntry>d__26_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x49BA40 Offset: 0x49AE40 VA: 0x18049BA40 Slot: 29
	protected virtual void OnEntryPct(float pct)
	{
		// Ghidra: void OverlayUI__OnEntryPct(OverlayUI_o *this, float pct, MethodInfo *method)
		SlidingPanel_o *__this_00;
		code *pcVar1;

		__this_00 = this->Panel;
		if (__this_00 != (SlidingPanel_o *)0x0) {
			SlidingPanel__SetEntryPct(__this_00,this->EntryDir,pct,1.0);
			OverlayUI__SetUnderlayAlpha(this,pct * 0.6);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x49B990 Offset: 0x49AD90 VA: 0x18049B990 Slot: 30
	protected virtual void OnEntryComplete()
	{
		// Ghidra: void OverlayUI__OnEntryComplete(OverlayUI_o *this, MethodInfo *method)
		CoolSelectable_o *pCVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_183442299 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442299 = '\x01';
		}
		(*(this->klass->vtable)._29_OnEntryPct.methodPtr)(this,0x3f800000);
		pCVar1 = this->DefaultFocus;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pCVar1 = this->DefaultFocus;
			if (pCVar1 == (CoolSelectable_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pCVar1->Select(4) /*virtual slot 15*/;
		}
		return;
	}

	// RVA: 0x49B440 Offset: 0x49A840 VA: 0x18049B440 Slot: 31
	protected virtual float GetExitPct(float pct)
	{
		// Ghidra: float OverlayUI__GetExitPct__ICF2(OverlayUI_o *this, float pct, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return pct;
	}

	[IteratorStateMachine(typeof(OverlayUI.<_AnimateExit>d__30))]
	// RVA: 0x49BDB0 Offset: 0x49B1B0 VA: 0x18049BDB0 Slot: 32
	protected virtual IEnumerator<float> _AnimateExit()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * OverlayUI___AnimateExit(OverlayUI_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344229a == '\0') {
			FUN_1802b54c0(&OverlayUI_<_AnimateExit>d__30_TypeInfo);
			DAT_18344229a = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(OverlayUI_<_AnimateExit>d__30_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x49BAD0 Offset: 0x49AED0 VA: 0x18049BAD0 Slot: 33
	public virtual void OnExitPct(float pct)
	{
		// Ghidra: void OverlayUI__OnExitPct(OverlayUI_o *this, float pct, MethodInfo *method)
		SlidingPanel_o *__this_00;
		code *pcVar1;

		OverlayUI__SetUnderlayAlpha(this,(1.0 - pct) * 0.6);
		__this_00 = this->Panel;
		if (__this_00 != (SlidingPanel_o *)0x0) {
			SlidingPanel__SetExitPct(__this_00,this->ExitDir,pct,1.0);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x49BAB0 Offset: 0x49AEB0 VA: 0x18049BAB0 Slot: 34
	public virtual void OnExitComplete()
	{
		// Ghidra: void OverlayUI__OnExitComplete(OverlayUI_o *this, MethodInfo *method)
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->OnExitPct(0x3f800000) /*virtual slot 33*/;
		return;
	}

	// RVA: 0x49B790 Offset: 0x49AB90 VA: 0x18049B790 Slot: 35
	public virtual bool IsAnimating()
	{
		// Ghidra: bool OverlayUI__IsAnimating__ICF4(OverlayUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isAnimating;
	}

	// RVA: 0x49BC90 Offset: 0x49B090 VA: 0x18049BC90 Slot: 36
	public virtual void Shake(float amt, float len)
	{
		// Ghidra: void OverlayUI__Shake(OverlayUI_o *this, float amt, float len, MethodInfo *method)
		SlidingPanel_o *pSVar1;
		ShakableRect_o *pSVar2;
		code *pcVar3;
		bool bVar4;

		if (DAT_18344229b == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344229b = '\x01';
		}
		pSVar1 = this->Panel;
		if (pSVar1 != (SlidingPanel_o *)0x0) {
			pSVar2 = pSVar1->Shaker;
			bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pSVar2,(UnityEngine_Object_o *)0x0);
			if (bVar4) {
				pSVar1 = this->Panel;
				if ((pSVar1 == (SlidingPanel_o *)0x0) || (pSVar2 = pSVar1->Shaker, pSVar2 == (ShakableRect_o *)0x0)) goto LAB_18049bd38;
				ShakableRect__Shake(pSVar2,amt,len);
			}
			return;
		}
	LAB_18049bd38:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x49BB40 Offset: 0x49AF40 VA: 0x18049BB40 Slot: 15
	public override void Select(MoveDirection entryDir = 4)
	{
		// Ghidra: void OverlayUI__Select(OverlayUI_o *this, int32_t entryDir, MethodInfo *method)
		CoolSelectable_o *pCVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_18344229c == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344229c = '\x01';
		}
		pCVar1 = this->DefaultFocus;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pCVar1 = this->DefaultFocus;
			if (pCVar1 == (CoolSelectable_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pCVar1->Select((ulonglong)(uint)entryDir) /*virtual slot 15*/;
		}
		return;
	}

	// RVA: 0x49B970 Offset: 0x49AD70 VA: 0x18049B970 Slot: 21
	public override void OnChildMove(AxisEventData evData, CoolSelectable child)
	{
		// Ghidra: void OverlayUI__OnChildMove__ICF9(OverlayUI_o *this, UnityEngine_EventSystems_AxisEventData_o *evData, CoolSelectable_o *child, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->OnMove(evData) /*virtual slot 20*/;
		return;
	}

	// RVA: 0x49B940 Offset: 0x49AD40 VA: 0x18049B940 Slot: 37
	public virtual bool OnBPressed()
	{
		// Ghidra: bool OverlayUI__OnBPressed(OverlayUI_o *this, MethodInfo *method)
		if (this->IsStackable == false) {
			return false;
		}
		this->Deactivate() /*virtual slot 25*/;
		return true;
	}

	// RVA: 0x49B7A0 Offset: 0x49ABA0 VA: 0x18049B7A0 Slot: 38
	protected virtual void MyUpdate()
	{
		// Ghidra: void OverlayUI__MyUpdate(OverlayUI_o *this, MethodInfo *method)
		System_Collections_Generic_List_OverlayUI__o *pSVar1;
		InputMgr_o *__this_00;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Object_o *y;

		if (DAT_18344229d == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_18344229d = '\x01';
		}
		if (DAT_18344229e == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<OverlayUI>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<OverlayUI>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_18344229e = '\x01';
		}
		pSVar1 = OverlayUI_TypeInfo->static_fields->sOverlayStack;
		if (pSVar1 != (System_Collections_Generic_List_OverlayUI__o *)0x0) {
			if (pSVar1->_size < 1) {
				return;
			}
			pSVar1 = OverlayUI_TypeInfo->static_fields->sOverlayStack;
			if (pSVar1 != (System_Collections_Generic_List_OverlayUI__o *)0x0) {
				y = (UnityEngine_Object_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)OverlayUI_TypeInfo->static_fields->sOverlayStack,pSVar1->_size + -1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<OverlayUI>_get_Item__);
				bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)this,y);
				if (!bVar3) {
					return;
				}
				__this_00 = InputMgr_TypeInfo->static_fields->I;
				if (__this_00 != (InputMgr_o *)0x0) {
					bVar3 = InputMgr__IsBtnDown(__this_00,7);
					if (((!bVar3) && (bVar3 = UnityEngine_Input__GetKeyDown__ICF2(0x1b), !bVar3)) && (bVar3 = UnityEngine_Input__GetKeyDown__ICF2(8), !bVar3)) {
						return;
					}
					/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
					this->OnBPressed() /*virtual slot 37*/;
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x49B690 Offset: 0x49AA90 VA: 0x18049B690
	public bool IsActiveOverlay()
	{
		// Ghidra: bool OverlayUI__IsActiveOverlay(OverlayUI_o *this, MethodInfo *method)
		System_Collections_Generic_List_OverlayUI__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;
		UnityEngine_Object_o *y;

		if (DAT_18344229e == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<OverlayUI>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<OverlayUI>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_18344229e = '\x01';
		}
		pSVar1 = OverlayUI_TypeInfo->static_fields->sOverlayStack;
		if (pSVar1 != (System_Collections_Generic_List_OverlayUI__o *)0x0) {
			if (pSVar1->_size < 1) {
				return false;
			}
			pSVar1 = OverlayUI_TypeInfo->static_fields->sOverlayStack;
			if (pSVar1 != (System_Collections_Generic_List_OverlayUI__o *)0x0) {
				y = (UnityEngine_Object_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)OverlayUI_TypeInfo->static_fields->sOverlayStack,pSVar1->_size + -1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<OverlayUI>_get_Item__);
				bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)this,y);
				return bVar3;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar4 = (*pcVar2)();
		return (bool)uVar4;
	}

	// RVA: 0x49B3D0 Offset: 0x49A7D0 VA: 0x18049B3D0
	public float GetAnimLen()
	{
		// Ghidra: float OverlayUI__GetAnimLen(OverlayUI_o *this, MethodInfo *method)
		bool bVar1;

		if (DAT_18344229f == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_18344229f = '\x01';
		}
		bVar1 = PlayerPrefsMgr__IsSuperSpeed();
		if (!bVar1) {
			return this->AnimLen;
		}
		return 0.01;
	}

	// RVA: 0x49BEB0 Offset: 0x49B2B0 VA: 0x18049BEB0
	public void .ctor()
	{
		// Ghidra: void OverlayUI___ctor(OverlayUI_o *this, MethodInfo *method)
		this->EntryDir = 3;
		this->ExitDir = 1;
		this->AnimLen = 0.15;
		this->_underlayColor.r = 0.0;
		this->_underlayColor.g = 0.0;
		this->_underlayColor.b = 0.0;
		this->_underlayColor.a = 1.0;
		CoolSelectable___ctor((CoolSelectable_o *)this);
		return;
	}

	// RVA: 0x49BE20 Offset: 0x49B220 VA: 0x18049BE20
	private static void .cctor()
	{
		// Ghidra: void OverlayUI___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		System_Collections_Generic_List_OverlayUI__o *this;
		uint uVar4;

		if (DAT_1834422a0 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<OverlayUI>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<OverlayUI>_TypeInfo);
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_1834422a0 = '\x01';
		}
		this = (System_Collections_Generic_List_OverlayUI__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<OverlayUI>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)this,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<OverlayUI>__ctor__);
		OverlayUI_TypeInfo->static_fields->sOverlayStack = this;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)OverlayUI_TypeInfo->static_fields >> 0xc);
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
}

// Namespace: 
[CompilerGenerated]
private sealed class OverlayUI.<_AnimateEntry>d__26 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 133
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public OverlayUI <>4__this; // 0x18
	private float <startTime>5__2; // 0x20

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

	// RVA: 0x4A1070 Offset: 0x4A0470 VA: 0x1804A1070 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool OverlayUI_<_AnimateEntry>d__26__MoveNext(OverlayUI___AnimateEntry_d__26_o *this, MethodInfo *method)
		int iVar1;
		OverlayUI_o *pOVar2;
		OverlayUI_c *pOVar3;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;
		float fVar7;
		float fVar8;
		float fVar9;
		float fVar10;

		if (DAT_1834422a1 == '\0') {
			FUN_1802b54c0();
			DAT_1834422a1 = '\x01';
		}
		iVar1 = this->__1__state;
		pOVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (pOVar2 == (OverlayUI_o *)0x0) {
	LAB_1804a12ce:
				FUN_1802b5710();
				pcVar4 = (code *)swi(3);
				uVar6 = (*pcVar4)();
				return (bool)uVar6;
			}
			pOVar2->_isAnimating = true;
			fVar7 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar7;
			fVar8 = UnityEngine_Time__get_time();
			fVar7 = this->_startTime_5__2;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
			fVar8 = UnityEngine_Time__get_time();
			fVar7 = this->_startTime_5__2;
			if (pOVar2 == (OverlayUI_o *)0x0) goto LAB_1804a12ce;
		}
		if (DAT_18344229f == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_18344229f = '\x01';
		}
		bVar5 = PlayerPrefsMgr__IsSuperSpeed();
		fVar10 = 0.01;
		if (bVar5) {
			fVar9 = 0.01;
		}
		else {
			fVar9 = pOVar2->AnimLen;
		}
		if (fVar9 <= fVar8 - fVar7) {
			pOVar2->OnEntryPct(0x3f800000) /*virtual slot 29*/;
			pOVar2->Select(4) /*virtual slot 15*/;
			pOVar3 = pOVar2->klass;
			pOVar2->_isAnimating = false;
			(*(pOVar3->vtable)._30_OnEntryComplete.methodPtr)(pOVar2,(pOVar3->vtable)._30_OnEntryComplete.method);
			if (DAT_183442323 == '\0') {
				FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
				DAT_183442323 = '\x01';
			}
			bVar5 = false;
			CoolButtonEventMgr_TypeInfo->static_fields->AreBtnsEnabled = true;
		}
		else {
			fVar8 = UnityEngine_Time__get_time();
			fVar7 = this->_startTime_5__2;
			if (DAT_18344229f == '\0') {
				FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
				DAT_18344229f = '\x01';
			}
			bVar5 = PlayerPrefsMgr__IsSuperSpeed();
			if (!bVar5) {
				fVar10 = pOVar2->AnimLen;
			}
			pOVar2->OnEntryPct((fVar8 - fVar7) / fVar10) /*virtual slot 29*/;
			bVar5 = true;
			this->__2__current = -INFINITY;
			this->__1__state = 1;
		}
		return bVar5;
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
	// RVA: 0x4A12E0 Offset: 0x4A06E0 VA: 0x1804A12E0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void OverlayUI_<_AnimateEntry>d__26__System_Collections_IEnumerator_Reset(OverlayUI___AnimateEntry_d__26_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_OverlayUI_<_AnimateEntry>d__26_System_Collections_IEnumerator_Reset__);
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
private sealed class OverlayUI.<_AnimateExit>d__30 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 134
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public OverlayUI <>4__this; // 0x18
	private float <startTime>5__2; // 0x20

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

	// RVA: 0x4A1470 Offset: 0x4A0870 VA: 0x1804A1470 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool OverlayUI_<_AnimateExit>d__30__MoveNext(OverlayUI___AnimateExit_d__30_o *this, MethodInfo *method)
		int iVar1;
		OverlayUI_o *__this_00;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;
		UnityEngine_GameObject_o *__this_01;
		float fVar5;
		float fVar6;
		float fVar7;
		float fVar8;

		if (DAT_1834422a2 == '\0') {
			FUN_1802b54c0();
			DAT_1834422a2 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (__this_00 == (OverlayUI_o *)0x0) goto LAB_1804a16ae;
			__this_00->_isAnimating = true;
			fVar5 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar5;
			fVar6 = UnityEngine_Time__get_time();
			fVar5 = this->_startTime_5__2;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
			fVar6 = UnityEngine_Time__get_time();
			fVar5 = this->_startTime_5__2;
			if (__this_00 == (OverlayUI_o *)0x0) goto LAB_1804a16ae;
		}
		if (DAT_18344229f == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_18344229f = '\x01';
		}
		bVar3 = PlayerPrefsMgr__IsSuperSpeed();
		fVar8 = 0.01;
		if (bVar3) {
			fVar7 = 0.01;
		}
		else {
			fVar7 = __this_00->AnimLen;
		}
		if (fVar6 - fVar5 < fVar7) {
			fVar6 = UnityEngine_Time__get_time();
			fVar5 = this->_startTime_5__2;
			if (DAT_18344229f == '\0') {
				FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
				DAT_18344229f = '\x01';
			}
			bVar3 = PlayerPrefsMgr__IsSuperSpeed();
			if (!bVar3) {
				fVar8 = __this_00->AnimLen;
			}
			__this_00->OnExitPct((fVar6 - fVar5) / fVar8) /*virtual slot 33*/;
			this->__2__current = -INFINITY;
			this->__1__state = 1;
			return true;
		}
		__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
		if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(__this_01,false);
			__this_00->OnExitComplete() /*virtual slot 34*/;
			if (DAT_183442323 == '\0') {
				FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
				DAT_183442323 = '\x01';
			}
			CoolButtonEventMgr_TypeInfo->static_fields->AreBtnsEnabled = true;
			__this_00->_isAnimating = false;
			return false;
		}
	LAB_1804a16ae:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar4 = (*pcVar2)();
		return (bool)uVar4;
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
	// RVA: 0x4A16C0 Offset: 0x4A0AC0 VA: 0x1804A16C0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void OverlayUI_<_AnimateExit>d__30__System_Collections_IEnumerator_Reset(OverlayUI___AnimateExit_d__30_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_OverlayUI_<_AnimateExit>d__30_System_Collections_IEnumerator_Reset__);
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
