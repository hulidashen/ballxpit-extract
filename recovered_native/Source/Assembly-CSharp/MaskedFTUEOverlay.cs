// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: MaskedFTUEOverlay（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class MaskedFTUEOverlay : MonoBehaviour // TypeDefIndex: 1141
{
	// Fields
	public static MaskedFTUEOverlay I; // 0x0
	public Canvas Cvs; // 0x20
	public PixelCanvasScaler PixCvsScaler; // 0x28
	public Image ImgOverlay; // 0x30
	public Image ImgVisible; // 0x38
	public GameObject RaycastBlockers; // 0x40
	public TextSizeRectFitter Fitter; // 0x48
	public CanvasGroup GrpDesc; // 0x50
	public Image ImgDescBacking; // 0x58
	public TextMeshProUGUI TxtDesc; // 0x60
	public Localize LocDesc; // 0x68
	public LocalizationParamsManager ParamsDesc; // 0x70
	public CoolButton BtnContinue; // 0x78
	public CoolButton BtnTgt; // 0x80
	private bool _isAnimating; // 0x88
	private bool _isDeactivating; // 0x89
	private CoroutineHandle _curAnim; // 0x8C
	private FTUEArgs _curArgs; // 0x90
	private List<FTUEArgs> _queuedArgs; // 0x98
	private const float kEntryLen = 0.25;
	private const float kOverlayAlpha = 0.6;

	// Methods

	// RVA: 0x562B40 Offset: 0x561F40 VA: 0x180562B40
	private void Awake()
	{
		// Ghidra: void MaskedFTUEOverlay__Awake(MaskedFTUEOverlay_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		CoolButton_o *pCVar4;
		code *pcVar5;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		uint uVar8;

		if (DAT_183442806 == '\0') {
			FUN_1802b54c0(&Method_MaskedFTUEOverlay_OnBtnClicked__);
			FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_183442806 = '\x01';
		}
		MaskedFTUEOverlay_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(MaskedFTUEOverlay_TypeInfo->static_fields,this);
		pCVar4 = this->BtnContinue;
		if (pCVar4 == (CoolButton_o *)0x0) {
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		pDVar6 = pCVar4->OnClicked;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_MaskedFTUEOverlay_OnBtnClicked__);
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

	// RVA: 0x562490 Offset: 0x561890 VA: 0x180562490
	public void Activate(FTUEArgs args)
	{
		// Ghidra: void MaskedFTUEOverlay__Activate(MaskedFTUEOverlay_o *this, FTUEArgs_o *args, MethodInfo *method)
		int32_t *piVar1;
		ulonglong *puVar2;
		ulonglong uVar3;
		ulonglong uVar4;
		System_Collections_Generic_List_FTUEArgs__o *__this_00;
		FTUEArgs_array *pFVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		bool bVar8;
		MEC_CoroutineHandle_o MVar9;
		Il2CppObject *msg;
		uint uVar10;

		if (DAT_183442807 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<FTUEArgs>_Add__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442807 = '\x01';
		}
		bVar8 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)this);
		pMVar7 = Method_System_Collections_Generic_List<FTUEArgs>_Add__;
		if (!bVar8) {
			this->_curArgs = args;
			thunk_FUN_180331db0(&this->_curArgs);
			MVar9._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
			MEC_Timing__KillCoroutines(MVar9);
			if (DAT_18344280e == '\0') {
				FUN_1802b54c0(&MaskedFTUEOverlay_<_Activate>d__29_TypeInfo);
				DAT_18344280e = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(MaskedFTUEOverlay_<_Activate>d__29_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[1].monitor = this;
			thunk_FUN_180331db0(&msg[1].monitor);
			MVar9 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			this->_curAnim._id = (int32_t)MVar9._id;
			return;
		}
		__this_00 = this->_queuedArgs;
		if (__this_00 != (System_Collections_Generic_List_FTUEArgs__o *)0x0) {
			piVar1 = &__this_00->_version;
			*piVar1 = *piVar1 + 1;
			pFVar5 = __this_00->_items;
			if (pFVar5 != (FTUEArgs_array *)0x0) {
				uVar10 = __this_00->_size;
				if (*(uint *)&pFVar5->max_length <= uVar10) {
					System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)args,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
					return;
				}
				__this_00->_size = uVar10 + 1;
				if (*(uint *)&pFVar5->max_length <= uVar10) {
					FUN_1802b5700();
					pcVar6 = (code *)swi(3);
					(*pcVar6)();
					return;
				}
				pFVar5->m_Items[(int)uVar10] = args;
				if (_DAT_183459b48 != 0) {
					uVar10 = (uint)((ulonglong)(pFVar5->m_Items + (int)uVar10) >> 0xc);
					puVar2 = (ulonglong *)((ulonglong)((uVar10 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
					do {
						uVar4 = *puVar2;
						LOCK();
						uVar3 = *puVar2;
						if (uVar4 == uVar3) {
							*puVar2 = uVar4 | 1L << (uVar10 & 0x3f);
						}
						UNLOCK();
					} while (uVar4 != uVar3);
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x562960 Offset: 0x561D60 VA: 0x180562960
	public void Activate(RectTransform tgtXfm, Vector2 descOffset, float descWidth, string desc, bool showBtn, string paramName, string paramVal)
	{
		// Ghidra: void MaskedFTUEOverlay__Activate(MaskedFTUEOverlay_o *this, UnityEngine_RectTransform_o *tgtXfm, UnityEngine_Vector2_o descOffset, float descWidth, System_String_o *desc, bool showBtn, System_String_o *paramName, System_String_o *paramVal, MethodInfo *method)
		float fVar1;
		FTUEArgs_o *__this_00;
		float fStackX_10;
		float fStackX_14;

		if (DAT_183442808 == '\0') {
			FUN_1802b54c0(&FTUEArgs_TypeInfo);
			DAT_183442808 = '\x01';
		}
		__this_00 = (FTUEArgs_o *)thunk_FUN_1802f0450(FTUEArgs_TypeInfo);
		if (DAT_1834420c3 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_1834420c3 = '\x01';
		}
		fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).y;
		__this_00->VizPctSize.x = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).x;
		__this_00->VizPctSize.y = fVar1;
		if (DAT_183441d87 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d87 = '\x01';
		}
		fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
		__this_00->VizOffset.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
		__this_00->VizOffset.y = fVar1;
		Mathk__Log__ICF1633((Il2CppObject *)__this_00);
		__this_00->TgtXfm = tgtXfm;
		thunk_FUN_180331db0(&__this_00->fields,tgtXfm);
		fStackX_10 = descOffset.x;
		fStackX_14 = descOffset.y;
		__this_00->DescOffset.x = fStackX_10;
		__this_00->DescOffset.y = fStackX_14;
		__this_00->Desc = desc;
		__this_00->DescWidth = descWidth;
		thunk_FUN_180331db0(&__this_00->Desc);
		__this_00->IsShowingBtn = showBtn;
		if (DAT_1834420c3 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_1834420c3 = '\x01';
		}
		fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).y;
		__this_00->VizPctSize.x = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).x;
		__this_00->VizPctSize.y = fVar1;
		if (DAT_183441d87 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d87 = '\x01';
		}
		fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
		__this_00->VizOffset.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
		__this_00->VizOffset.y = fVar1;
		if ((paramName != (System_String_o *)0x0) && (paramVal != (System_String_o *)0x0)) {
			FTUEArgs__AddDescParam(__this_00,paramName,paramVal);
		}
		MaskedFTUEOverlay__Activate(this,__this_00);
		return;
	}

	// RVA: 0x562250 Offset: 0x561650 VA: 0x180562250
	public void Activate(MonoBehaviour tgt, Vector2 descOffset, float descWidth, string desc, bool showBtn, string paramName, string paramVal)
	{
		// Ghidra: void MaskedFTUEOverlay__Activate(MaskedFTUEOverlay_o *this, UnityEngine_MonoBehaviour_o *tgt, UnityEngine_Vector2_o descOffset, float descWidth, System_String_o *desc, bool showBtn, System_String_o *paramName, System_String_o *paramVal, MethodInfo *method)
		code *pcVar1;
		UnityEngine_RectTransform_o *tgtXfm;

		if (DAT_183442809 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			DAT_183442809 = '\x01';
		}
		if (tgt != (UnityEngine_MonoBehaviour_o *)0x0) {
			tgtXfm = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)tgt,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
			MaskedFTUEOverlay__Activate(this,tgtXfm,descOffset,descWidth,desc,showBtn,paramName,paramVal);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5627D0 Offset: 0x561BD0 VA: 0x1805627D0
	public void Activate(RectTransform tgtXfm, Vector2 vizOffset, Vector2 vizSize, Vector2 descOffset, float descWidth, string desc, bool showBtn, string paramName, string paramVal)
	{
		// Ghidra: void MaskedFTUEOverlay__Activate(MaskedFTUEOverlay_o *this, UnityEngine_RectTransform_o *tgtXfm, UnityEngine_Vector2_o vizOffset, UnityEngine_Vector2_o vizSize, UnityEngine_Vector2_o descOffset, float descWidth, System_String_o *desc, bool showBtn, System_String_o *paramName, System_String_o *paramVal, MethodInfo *method)
		float fVar1;
		FTUEArgs_o *__this_00;
		float fStackX_10;
		float fStackX_14;
		float fStack_28;
		float fStack_24;

		if (DAT_18344280a == '\0') {
			FUN_1802b54c0(&FTUEArgs_TypeInfo);
			DAT_18344280a = '\x01';
		}
		__this_00 = (FTUEArgs_o *)thunk_FUN_1802f0450(FTUEArgs_TypeInfo);
		if (DAT_1834420c3 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_1834420c3 = '\x01';
		}
		fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).y;
		__this_00->VizPctSize.x = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).x;
		__this_00->VizPctSize.y = fVar1;
		if (DAT_183441d87 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d87 = '\x01';
		}
		fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
		__this_00->VizOffset.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
		__this_00->VizOffset.y = fVar1;
		Mathk__Log__ICF1633((Il2CppObject *)__this_00);
		__this_00->TgtXfm = tgtXfm;
		thunk_FUN_180331db0(&__this_00->fields,tgtXfm);
		__this_00->DescOffset.x = descOffset.x;
		__this_00->DescWidth = descWidth;
		__this_00->DescOffset.y = descOffset.y;
		__this_00->Desc = desc;
		thunk_FUN_180331db0(&__this_00->Desc);
		fStackX_10 = vizSize.x;
		fStackX_14 = vizSize.y;
		__this_00->VizPctSize.x = fStackX_10;
		fStack_28 = vizOffset.x;
		__this_00->VizPctSize.y = fStackX_14;
		fStack_24 = vizOffset.y;
		__this_00->VizOffset.x = fStack_28;
		__this_00->VizOffset.y = fStack_24;
		__this_00->IsShowingBtn = showBtn;
		if ((paramName != (System_String_o *)0x0) && (paramVal != (System_String_o *)0x0)) {
			FTUEArgs__AddDescParam(__this_00,paramName,paramVal);
		}
		MaskedFTUEOverlay__Activate(this,__this_00);
		return;
	}

	// RVA: 0x562600 Offset: 0x561A00 VA: 0x180562600
	public void Activate(MonoBehaviour tgt, Vector2 vizOffset, Vector2 vizSize, Vector2 descOffset, float descWidth, string desc, bool showBtn, string paramName, string paramVal)
	{
		// Ghidra: void MaskedFTUEOverlay__Activate(MaskedFTUEOverlay_o *this, UnityEngine_MonoBehaviour_o *tgt, UnityEngine_Vector2_o vizOffset, UnityEngine_Vector2_o vizSize, UnityEngine_Vector2_o descOffset, float descWidth, System_String_o *desc, bool showBtn, System_String_o *paramName, System_String_o *paramVal, MethodInfo *method)
		float fVar1;
		code *pcVar2;
		UnityEngine_RectTransform_o *pUVar3;
		FTUEArgs_o *__this_00;
		float fStack_18;
		float fStack_14;
		float fStack_10;
		float fStack_c;

		if (DAT_18344280b == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			DAT_18344280b = '\x01';
		}
		if (tgt != (UnityEngine_MonoBehaviour_o *)0x0) {
			pUVar3 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)tgt,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
			if (DAT_18344280a == '\0') {
				FUN_1802b54c0(&FTUEArgs_TypeInfo);
				DAT_18344280a = '\x01';
			}
			__this_00 = (FTUEArgs_o *)thunk_FUN_1802f0450(FTUEArgs_TypeInfo);
			if (DAT_1834420c3 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_1834420c3 = '\x01';
			}
			fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).y;
			__this_00->VizPctSize.x = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).x;
			__this_00->VizPctSize.y = fVar1;
			if (DAT_183441d87 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441d87 = '\x01';
			}
			fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
			__this_00->VizOffset.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
			__this_00->VizOffset.y = fVar1;
			Mathk__Log__ICF1633((Il2CppObject *)__this_00);
			__this_00->TgtXfm = pUVar3;
			thunk_FUN_180331db0(&__this_00->fields,pUVar3);
			__this_00->DescOffset.x = descOffset.x;
			__this_00->DescWidth = descWidth;
			__this_00->DescOffset.y = descOffset.y;
			__this_00->Desc = desc;
			thunk_FUN_180331db0(&__this_00->Desc);
			fStack_18 = vizSize.x;
			fStack_14 = vizSize.y;
			__this_00->VizPctSize.x = fStack_18;
			fStack_10 = vizOffset.x;
			__this_00->VizPctSize.y = fStack_14;
			fStack_c = vizOffset.y;
			__this_00->VizOffset.x = fStack_10;
			__this_00->VizOffset.y = fStack_c;
			__this_00->IsShowingBtn = showBtn;
			if ((paramName != (System_String_o *)0x0) && (paramVal != (System_String_o *)0x0)) {
				FTUEArgs__AddDescParam(__this_00,paramName,paramVal);
			}
			MaskedFTUEOverlay__Activate(this,__this_00);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5622F0 Offset: 0x5616F0 VA: 0x1805622F0
	public void Activate(CoolButton tgt, Vector2 descOffset, float descWidth, string desc, bool showBtn, string paramName, string paramVal)
	{
		// Ghidra: void MaskedFTUEOverlay__Activate(MaskedFTUEOverlay_o *this, CoolButton_o *tgt, UnityEngine_Vector2_o descOffset, float descWidth, System_String_o *desc, bool showBtn, System_String_o *paramName, System_String_o *paramVal, MethodInfo *method)
		CoolButton_o *pCVar1;
		UnityEngine_UI_Graphic_o *__this_00;
		code *pcVar2;
		System_Action_o *__this_01;
		DelegateUtl_NoArgsEvent_o *pDVar3;
		UnityEngine_RectTransform_o *tgtXfm;
		DelegateUtl_NoArgsEvent_o *pDVar4;

		if (DAT_18344280c == '\0') {
			FUN_1802b54c0(&Method_MaskedFTUEOverlay_OnBtnClicked__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_18344280c = '\x01';
		}
		this->BtnTgt = tgt;
		thunk_FUN_180331db0(&this->BtnTgt,tgt);
		pCVar1 = this->BtnTgt;
		if (pCVar1 != (CoolButton_o *)0x0) {
			pDVar3 = pCVar1->OnClicked;
			__this_01 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(__this_01,(Il2CppObject *)this,(intptr_t)Method_MaskedFTUEOverlay_OnBtnClicked__);
			pDVar3 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar3,(System_Delegate_o *)__this_01);
			if (pDVar3 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar4 = (DelegateUtl_NoArgsEvent_o *)0x0;
				if (pDVar3->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar4 = pDVar3;
				}
				if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar3);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				pCVar1->OnClicked = pDVar4;
				pDVar4 = (DelegateUtl_NoArgsEvent_o *)0x0;
				if (pDVar3->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar4 = pDVar3;
				}
				if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar3,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
			}
			thunk_FUN_180331db0(&pCVar1->OnClicked);
			if ((tgt != (CoolButton_o *)0x0) && (__this_00 = tgt->ImgBackground, __this_00 != (UnityEngine_UI_Graphic_o *)0x0)) {
				tgtXfm = UnityEngine_UI_Graphic__get_rectTransform(__this_00);
				MaskedFTUEOverlay__Activate(this,tgtXfm,descOffset,descWidth,desc,showBtn,paramName,paramVal);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x562F40 Offset: 0x562340 VA: 0x180562F40
	private void RefreshVisiblePos()
	{
		// Ghidra: void MaskedFTUEOverlay__RefreshVisiblePos(MaskedFTUEOverlay_o *this, MethodInfo *method)
		FTUEArgs_o *pFVar1;
		UnityEngine_UI_Image_o *pUVar2;
		CamMgr_o *pCVar3;
		UnityEngine_Camera_o *cam;
		PixelCanvasScaler_o *pPVar4;
		UnityEngine_UI_CanvasScaler_o *pUVar5;
		code *pcVar6;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_o value_00;
		bool bVar7;
		UnityEngine_GameObject_o *pUVar8;
		UnityEngine_Rect_o *pUVar9;
		UnityEngine_RectTransform_o *pUVar10;
		UnityEngine_RectTransform_o *pUVar11;
		UnityEngine_Vector2_o UVar12;
		float fVar13;
		float fVar14;
		float fVar15;
		float fVar16;
		float fVar17;
		float fVar18;
		float fStackX_8;
		float fStackX_c;
		UnityEngine_Rect_o aUStack_88 [8];

		if (DAT_18344280d == '\0') {
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_18344280d = '\x01';
		}
		pFVar1 = this->_curArgs;
		if (pFVar1 != (FTUEArgs_o *)0x0) {
			pUVar10 = pFVar1->TgtXfm;
			bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar10,(UnityEngine_Object_o *)0x0);
			pUVar2 = this->ImgVisible;
			if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
				if (bVar7) {
					pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2);
					if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_18056342d;
					UnityEngine_GameObject__SetActive(pUVar8,true);
					pFVar1 = this->_curArgs;
					if (pFVar1 == (FTUEArgs_o *)0x0) goto LAB_18056342d;
					pUVar10 = pFVar1->TgtXfm;
					pCVar3 = CamMgr_TypeInfo->static_fields->I;
					if (pCVar3 == (CamMgr_o *)0x0) goto LAB_18056342d;
					cam = pCVar3->Cam;
					pUVar9 = UIUtl__RectTransformToScreenSpace(aUStack_88,pUVar10,cam,false);
					fVar17 = pUVar9->m_Width;
					fVar16 = pUVar9->m_Height;
					pPVar4 = this->PixCvsScaler;
					if ((pPVar4 == (PixelCanvasScaler_o *)0x0) || (pUVar5 = pPVar4->Scaler, pUVar5 == (UnityEngine_UI_CanvasScaler_o *)0x0)) goto LAB_18056342d;
					fVar18 = pUVar5->m_ScaleFactor;
					fVar13 = fVar17 / fVar18;
					fVar14 = fVar16 / fVar18;
					fVar17 = (fVar17 * 0.5 + pUVar9->m_XMin) / fVar18;
					fVar18 = (fVar16 * 0.5 + pUVar9->m_YMin) / fVar18;
					pFVar1 = this->_curArgs;
					if (pFVar1 == (FTUEArgs_o *)0x0) goto LAB_18056342d;
					fVar16 = pFVar1->VizOffset.x;
					fVar15 = pFVar1->VizOffset.y;
					if (DAT_183441d87 == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
						DAT_183441d87 = '\x01';
					}
					fVar16 = fVar16 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
					fVar15 = fVar15 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
					if (9.999999e-11 <= fVar15 * fVar15 + fVar16 * fVar16) {
						pFVar1 = this->_curArgs;
						if (pFVar1 == (FTUEArgs_o *)0x0) goto LAB_18056342d;
						fVar17 = fVar13 * pFVar1->VizOffset.x + fVar17;
						fVar18 = fVar14 * pFVar1->VizOffset.y + fVar18;
					}
					pFVar1 = this->_curArgs;
					if (pFVar1 == (FTUEArgs_o *)0x0) goto LAB_18056342d;
					fVar16 = pFVar1->VizPctSize.x;
					fVar15 = pFVar1->VizPctSize.y;
					if (DAT_1834420c3 == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
						DAT_1834420c3 = '\x01';
					}
					fVar16 = fVar16 - (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).x;
					fVar15 = fVar15 - (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).y;
					if (9.999999e-11 <= fVar15 * fVar15 + fVar16 * fVar16) {
						pFVar1 = this->_curArgs;
						if (pFVar1 == (FTUEArgs_o *)0x0) goto LAB_18056342d;
						fVar13 = fVar13 * pFVar1->VizPctSize.x;
						fVar14 = fVar14 * pFVar1->VizPctSize.y;
					}
					pUVar2 = this->ImgVisible;
					if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18056342d;
					pUVar10 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar2);
					if (pUVar10 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18056342d;
					UVar12.y = fVar14;
					UVar12.x = fVar13;
					UnityEngine_RectTransform__set_sizeDelta(pUVar10,UVar12);
					pUVar2 = this->ImgVisible;
					if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18056342d;
					pUVar10 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar2);
					if (pUVar10 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18056342d;
					value_00.y = fVar18;
					value_00.x = fVar17;
					UnityEngine_RectTransform__set_anchoredPosition(pUVar10,value_00);
				}
				else {
					pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2);
					if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_18056342d;
					UnityEngine_GameObject__SetActive(pUVar8,false);
				}
				pUVar2 = this->ImgDescBacking;
				if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
					pUVar10 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar2);
					pUVar2 = this->ImgVisible;
					if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
						pUVar11 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar2);
						if (pUVar11 != (UnityEngine_RectTransform_o *)0x0) {
							UVar12 = UnityEngine_RectTransform__get_anchorMin(pUVar11);
							if (pUVar10 != (UnityEngine_RectTransform_o *)0x0) {
								UnityEngine_RectTransform__set_anchorMin(pUVar10,UVar12);
								pUVar2 = this->ImgDescBacking;
								if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
									pUVar10 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar2);
									pUVar2 = this->ImgVisible;
									if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
										pUVar11 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar2);
										if (pUVar11 != (UnityEngine_RectTransform_o *)0x0) {
											UVar12 = UnityEngine_RectTransform__get_anchorMax(pUVar11);
											if (pUVar10 != (UnityEngine_RectTransform_o *)0x0) {
												UnityEngine_RectTransform__set_anchorMax(pUVar10,UVar12);
												pUVar2 = this->ImgDescBacking;
												if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
													pUVar10 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar2);
													pUVar2 = this->ImgVisible;
													if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
														pUVar11 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar2);
														if (pUVar11 != (UnityEngine_RectTransform_o *)0x0) {
															UVar12 = UnityEngine_RectTransform__get_anchoredPosition(pUVar11);
															pFVar1 = this->_curArgs;
															if (pFVar1 != (FTUEArgs_o *)0x0) {
																fStackX_8 = UVar12.x;
																fStackX_c = UVar12.y;
																if (pUVar10 != (UnityEngine_RectTransform_o *)0x0) {
																	value.y = fStackX_c + pFVar1->DescOffset.y;
																	value.x = fStackX_8 + pFVar1->DescOffset.x;
																	UnityEngine_RectTransform__set_anchoredPosition(pUVar10,value);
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
					}
				}
			}
		}
	LAB_18056342d:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	[IteratorStateMachine(typeof(MaskedFTUEOverlay.<_Activate>d__29))]
	// RVA: 0x563440 Offset: 0x562840 VA: 0x180563440
	private IEnumerator<float> _Activate()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * MaskedFTUEOverlay___Activate(MaskedFTUEOverlay_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344280e == '\0') {
			FUN_1802b54c0(&MaskedFTUEOverlay_<_Activate>d__29_TypeInfo);
			DAT_18344280e = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(MaskedFTUEOverlay_<_Activate>d__29_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x562C80 Offset: 0x562080 VA: 0x180562C80
	public void Deactivate()
	{
		// Ghidra: void MaskedFTUEOverlay__Deactivate(MaskedFTUEOverlay_o *this, MethodInfo *method)
		CoolButton_o *pCVar1;
		code *pcVar2;
		bool bVar3;
		MEC_CoroutineHandle_o MVar4;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		Il2CppObject *msg;
		DelegateUtl_NoArgsEvent_o *pDVar6;

		if (DAT_18344280f == '\0') {
			FUN_1802b54c0(&Method_MaskedFTUEOverlay_OnBtnClicked__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344280f = '\x01';
		}
		if (this->_isDeactivating == false) {
			pCVar1 = this->BtnTgt;
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				pCVar1 = this->BtnTgt;
				if (pCVar1 == (CoolButton_o *)0x0) {
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				pDVar5 = pCVar1->OnClicked;
				__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_MaskedFTUEOverlay_OnBtnClicked__);
				pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00);
				if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
				}
				else {
					pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
					if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar6 = pDVar5;
					}
					if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar5);
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
					pCVar1->OnClicked = pDVar6;
					pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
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
				thunk_FUN_180331db0(&pCVar1->OnClicked);
				this->BtnTgt = (CoolButton_o *)0x0;
				thunk_FUN_180331db0(&this->BtnTgt);
			}
			MVar4._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
			MEC_Timing__KillCoroutines(MVar4);
			if (DAT_183442810 == '\0') {
				FUN_1802b54c0(&MaskedFTUEOverlay_<_Deactivate>d__31_TypeInfo);
				DAT_183442810 = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(MaskedFTUEOverlay_<_Deactivate>d__31_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[1].monitor = this;
			thunk_FUN_180331db0(&msg[1].monitor);
			MVar4 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			this->_curAnim._id = (int32_t)MVar4._id;
		}
		return;
	}

	[IteratorStateMachine(typeof(MaskedFTUEOverlay.<_Deactivate>d__31))]
	// RVA: 0x5634B0 Offset: 0x5628B0 VA: 0x1805634B0
	private IEnumerator<float> _Deactivate()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * MaskedFTUEOverlay___Deactivate(MaskedFTUEOverlay_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442810 == '\0') {
			FUN_1802b54c0(&MaskedFTUEOverlay_<_Deactivate>d__31_TypeInfo);
			DAT_183442810 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(MaskedFTUEOverlay_<_Deactivate>d__31_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x562EF0 Offset: 0x5622F0 VA: 0x180562EF0
	public bool IsShowing()
	{
		// Ghidra: bool MaskedFTUEOverlay__IsShowing(MaskedFTUEOverlay_o *this, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		undefined uVar3;
		UnityEngine_GameObject_o *__this_00;

		if (this->_isAnimating != false) {
			return true;
		}
		__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
			bVar2 = UnityEngine_GameObject__get_activeSelf(__this_00);
			return bVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar3 = (*pcVar1)();
		return (bool)uVar3;
	}

	// RVA: 0x562E90 Offset: 0x562290 VA: 0x180562E90
	public bool IsAnimating()
	{
		// Ghidra: bool MaskedFTUEOverlay__IsAnimating__ICF8(MaskedFTUEOverlay_o *this, MethodInfo *method)
		// 注意: 这段机器码被 8 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isAnimating;
	}

	// RVA: 0x562EA0 Offset: 0x5622A0 VA: 0x180562EA0
	public bool IsShowingWithBtn()
	{
		// Ghidra: bool MaskedFTUEOverlay__IsShowingWithBtn(MaskedFTUEOverlay_o *this, MethodInfo *method)
		CoolButton_o *__this_00;
		code *pcVar1;
		bool bVar2;
		undefined uVar3;
		UnityEngine_GameObject_o *__this_01;

		if (this->_isAnimating == false) {
			__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto LAB_180562ee7;
			bVar2 = UnityEngine_GameObject__get_activeSelf(__this_01);
			if (!bVar2) {
				return bVar2;
			}
		}
		__this_00 = this->BtnContinue;
		if (__this_00 != (CoolButton_o *)0x0) {
			bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)__this_00);
			return bVar2;
		}
	LAB_180562ee7:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar3 = (*pcVar1)();
		return (bool)uVar3;
	}

	// RVA: 0x562F30 Offset: 0x562330 VA: 0x180562F30
	private void OnBtnClicked()
	{
		// Ghidra: void MaskedFTUEOverlay__OnBtnClicked(MaskedFTUEOverlay_o *this, MethodInfo *method)
		MaskedFTUEOverlay__Deactivate(this);
		return;
	}

	// RVA: 0x562E80 Offset: 0x562280 VA: 0x180562E80
	public FTUEArgs GetCurArgs()
	{
		// Ghidra: FTUEArgs_o * MaskedFTUEOverlay__GetCurArgs__ICF50(MaskedFTUEOverlay_o *this, MethodInfo *method)
		// 注意: 这段机器码被 50 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_curArgs;
	}

	// RVA: 0x563520 Offset: 0x562920 VA: 0x180563520
	public void .ctor()
	{
		// Ghidra: void MaskedFTUEOverlay___ctor(MaskedFTUEOverlay_o *this, MethodInfo *method)
		System_Collections_Generic_List_FTUEArgs__o *__this_00;

		if (DAT_183442811 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<FTUEArgs>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<FTUEArgs>_TypeInfo);
			DAT_183442811 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_FTUEArgs__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<FTUEArgs>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<FTUEArgs>__ctor__);
		this->_queuedArgs = __this_00;
		thunk_FUN_180331db0(&this->_queuedArgs);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class MaskedFTUEOverlay.<_Activate>d__29 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1139
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public MaskedFTUEOverlay <>4__this; // 0x18
	private float <startTime>5__2; // 0x20
	private Color <c>5__3; // 0x24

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

	// RVA: 0x566870 Offset: 0x565C70 VA: 0x180566870 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool MaskedFTUEOverlay_<_Activate>d__29__MoveNext(MaskedFTUEOverlay___Activate_d__29_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		MaskedFTUEOverlay_o *__this_00;
		TextSizeRectFitter_o *pTVar1;
		AudioMgr_o *__this_01;
		UnityEngine_UI_Image_o *pUVar2;
		UnityEngine_CanvasGroup_o *pUVar3;
		FTUEArgs_o *pFVar4;
		TMPro_TextMeshProUGUI_o *pTVar5;
		I2_Loc_Localize_o *__this_02;
		System_Collections_Generic_List_Guid__o *pSVar6;
		I2_Loc_LocalizationParamsManager_o *__this_03;
		UnityEngine_RectTransform_o *__this_04;
		code *pcVar7;
		float fVar8;
		float fVar9;
		bool bVar10;
		undefined uVar11;
		int iVar12;
		UnityEngine_GameObject_o *pUVar13;
		float *pfVar14;
		CoolButton_o *pCVar15;
		UnityEngine_RectTransform_o *pUVar16;
		UnityEngine_Vector2_o UVar17;
		int32_t index;
		CoolButton_c *pCVar18;
		float fVar19;
		float fStackX_c;
		undefined auStack_48 [8];
		float fStack_40;
		float fStack_3c;
		System_Guid_Fields aSStack_38 [2];

		if (DAT_183442812 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
			FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10697/*"event:/ui/tut_appear"*/);
			DAT_183442812 = '\x01';
		}
		iVar12 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar12 == 0) {
			this->__1__state = -1;
			if ((__this_00 == (MaskedFTUEOverlay_o *)0x0) || (pFVar4 = __this_00->_curArgs, pFVar4 == (FTUEArgs_o *)0x0)) goto LAB_18056709f;
			pUVar16 = pFVar4->TgtXfm;
			bVar10 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar16,(UnityEngine_Object_o *)0x0);
			if (bVar10) {
				pFVar4 = __this_00->_curArgs;
				if (((pFVar4 == (FTUEArgs_o *)0x0) || (pUVar16 = pFVar4->TgtXfm, pUVar16 == (UnityEngine_RectTransform_o *)0x0)) || (pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar16),pUVar13 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18056709f;
				bVar10 = UnityEngine_GameObject__get_activeInHierarchy(pUVar13);
				if (!bVar10) {
					__this_00->_isAnimating = true;
					pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
					if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_18056709f;
					UnityEngine_GameObject__SetActive(pUVar13,false);
					goto LAB_180566e38;
				}
			}
		}
		else {
			if (iVar12 != 1) {
				if (iVar12 == 2) {
					this->__1__state = -1;
					if ((__this_00 == (MaskedFTUEOverlay_o *)0x0) || (pUVar3 = __this_00->GrpDesc, pUVar3 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_18056709f;
					UnityEngine_CanvasGroup__set_alpha(pUVar3,1.0);
					pFVar4 = __this_00->_curArgs;
					if (pFVar4 == (FTUEArgs_o *)0x0) goto LAB_18056709f;
					pTVar1 = __this_00->Fitter;
					if (pTVar1 == (TextSizeRectFitter_o *)0x0) goto LAB_18056709f;
					iVar12 = 0x50;
					if (pFVar4->IsShowingBtn == false) {
						iVar12 = 0x14;
					}
					pTVar1->PaddingBottom = (float)iVar12;
					pTVar1 = __this_00->Fitter;
					if (pTVar1 == (TextSizeRectFitter_o *)0x0) goto LAB_18056709f;
					TextSizeRectFitter__Resize(pTVar1);
					pCVar15 = __this_00->BtnContinue;
					if (pCVar15 == (CoolButton_o *)0x0) goto LAB_18056709f;
					pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar15);
					pFVar4 = __this_00->_curArgs;
					if ((pFVar4 == (FTUEArgs_o *)0x0) || (pUVar13 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18056709f;
					UnityEngine_GameObject__SetActive(pUVar13,pFVar4->IsShowingBtn);
					pFVar4 = __this_00->_curArgs;
					if ((pFVar4 == (FTUEArgs_o *)0x0) || (pUVar13 = __this_00->RaycastBlockers,pUVar13 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18056709f;
					UnityEngine_GameObject__SetActive(pUVar13,pFVar4->IsShowingBtn == false);
					pFVar4 = __this_00->_curArgs;
					pUVar2 = __this_00->ImgVisible;
					if ((pFVar4 == (FTUEArgs_o *)0x0) || (pUVar2 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_18056709f;
					pUVar2->set_raycastTarget((ulonglong)pFVar4->IsShowingBtn) /*virtual slot 25*/;
					pFVar4 = __this_00->_curArgs;
					pUVar2 = __this_00->ImgOverlay;
					if ((pFVar4 == (FTUEArgs_o *)0x0) || (pUVar2 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_18056709f;
					(*(pUVar2->klass->vtable)._25_set_raycastTarget.methodPtr)(pUVar2,(ulonglong)pFVar4->IsShowingBtn);
					pFVar4 = __this_00->_curArgs;
					if (pFVar4 == (FTUEArgs_o *)0x0) goto LAB_18056709f;
					bVar10 = pFVar4->IsShowingBtn;
					if (DAT_183442508 == '\0') {
						FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
						DAT_183442508 = '\x01';
					}
					CoolButtonEventMgr_TypeInfo->static_fields->LockNavigation = bVar10 == false;
					pFVar4 = __this_00->_curArgs;
					if (pFVar4 == (FTUEArgs_o *)0x0) goto LAB_18056709f;
					if (pFVar4->IsShowingBtn != false) {
						pCVar15 = __this_00->BtnContinue;
						if (pCVar15 == (CoolButton_o *)0x0) goto LAB_18056709f;
						(*(pCVar15->klass->vtable)._15_Select.methodPtr)(pCVar15,4);
					}
					__this_00->_isDeactivating = false;
					__this_01 = AudioMgr_TypeInfo->static_fields->I;
					if (__this_01 == (AudioMgr_o *)0x0) goto LAB_18056709f;
					AudioMgr__PlayEvent(__this_01,"event:/ui/tut_appear",(UnityEngine_Transform_o *)0x0,1.0);
					fVar19 = UnityEngine_Time__get_time();
					this->_startTime_5__2 = fVar19;
					pUVar2 = __this_00->ImgOverlay;
					if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18056709f;
					pfVar14 = (float *)(*(pUVar2->klass->vtable)._22_get_color.methodPtr)(aSStack_38,pUVar2,(pUVar2->klass->vtable)._22_get_color.method);
					fVar19 = pfVar14[1];
					fVar8 = pfVar14[2];
					fVar9 = pfVar14[3];
					this->_c_5__3.r = *pfVar14;
					this->_c_5__3.g = fVar19;
					this->_c_5__3.b = fVar8;
					this->_c_5__3.a = fVar9;
				}
				else {
					if (iVar12 != 3) {
						return (bool)0;
					}
					this->__1__state = -1;
				}
				fVar19 = UnityEngine_Time__get_time();
				if (0.25 <= fVar19 - this->_startTime_5__2) {
					this->_c_5__3.a = 0.6;
					if ((__this_00 == (MaskedFTUEOverlay_o *)0x0) || (pUVar2 = __this_00->ImgOverlay, pUVar2 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_18056709f;
					auStack_48._0_4_ = this->_c_5__3.r;
					auStack_48._4_4_ = this->_c_5__3.g;
					fStack_40 = this->_c_5__3.b;
					fStack_3c = this->_c_5__3.a;
					(*(pUVar2->klass->vtable)._23_set_color.methodPtr)(pUVar2,auStack_48);
					pUVar3 = __this_00->GrpDesc;
					if (pUVar3 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_18056709f;
					UnityEngine_CanvasGroup__set_alpha(pUVar3,1.0);
					pFVar4 = __this_00->_curArgs;
					if (pFVar4 == (FTUEArgs_o *)0x0) goto LAB_18056709f;
					if (pFVar4->IsShowingBtn == false) {
						pUVar16 = pFVar4->TgtXfm;
						if (pUVar16 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18056709f;
						pCVar15 = (CoolButton_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pUVar16,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
						bVar10 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar15,(UnityEngine_Object_o *)0x0);
						if (!bVar10) goto LAB_180566d61;
						if (pCVar15 == (CoolButton_o *)0x0) goto LAB_18056709f;
						pCVar18 = pCVar15->klass;
					}
					else {
						pCVar15 = __this_00->BtnContinue;
						if (pCVar15 == (CoolButton_o *)0x0) goto LAB_18056709f;
						pCVar18 = pCVar15->klass;
					}
					(*(pCVar18->vtable)._15_Select.methodPtr)(pCVar15,4,(pCVar18->vtable)._15_Select.method);
	LAB_180566d61:
					__this_00->_isAnimating = false;
					return false;
				}
				fVar19 = UnityEngine_Time__get_time();
				fVar19 = (fVar19 - this->_startTime_5__2) * 4.0;
				this->_c_5__3.a = fVar19 * 0.6;
				if ((__this_00 != (MaskedFTUEOverlay_o *)0x0) && (pUVar2 = __this_00->ImgOverlay, pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
					auStack_48._0_4_ = this->_c_5__3.r;
					auStack_48._4_4_ = this->_c_5__3.g;
					fStack_40 = this->_c_5__3.b;
					fStack_3c = this->_c_5__3.a;
					(*(pUVar2->klass->vtable)._23_set_color.methodPtr)();
					pUVar3 = __this_00->GrpDesc;
					if (pUVar3 != (UnityEngine_CanvasGroup_o *)0x0) {
						UnityEngine_CanvasGroup__set_alpha(pUVar3,fVar19);
						MaskedFTUEOverlay__RefreshVisiblePos(__this_00);
						this->__1__state = 3;
						this->__2__current = 0.0;
						return (bool)1;
					}
				}
				goto LAB_18056709f;
			}
			this->__1__state = -1;
			if (__this_00 == (MaskedFTUEOverlay_o *)0x0) goto LAB_18056709f;
	LAB_180566e38:
			pFVar4 = __this_00->_curArgs;
			if (((pFVar4 == (FTUEArgs_o *)0x0) || (pUVar16 = pFVar4->TgtXfm, pUVar16 == (UnityEngine_RectTransform_o *)0x0)) || (pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar16),pUVar13 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18056709f;
			bVar10 = UnityEngine_GameObject__get_activeInHierarchy(pUVar13);
			if (!bVar10) {
				this->__1__state = 1;
				this->__2__current = 0.0;
				return (bool)1;
			}
			pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_18056709f;
			UnityEngine_GameObject__SetActive(pUVar13,true);
		}
		pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
		if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(pUVar13,true);
			__this_00->_isAnimating = true;
			MaskedFTUEOverlay__RefreshVisiblePos(__this_00);
			pTVar5 = __this_00->TxtDesc;
			if (pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) {
				TMPro_TMP_Text__set_fontSize((TMPro_TMP_Text_o *)pTVar5,16.0);
				pFVar4 = __this_00->_curArgs;
				if ((pFVar4 != (FTUEArgs_o *)0x0) && (__this_02 = __this_00->LocDesc, __this_02 != (I2_Loc_Localize_o *)0x0)) {
					I2_Loc_Localize__SetTerm__ICF2(__this_02,pFVar4->Desc);
					pFVar4 = __this_00->_curArgs;
					if (pFVar4 != (FTUEArgs_o *)0x0) {
						index = 0;
						if (pFVar4->DescParams == (System_Collections_Generic_List_LocalizationParamsManager_ParamValue__o *)0x0) {
	LAB_180566fda:
							pUVar3 = __this_00->GrpDesc;
							if (pUVar3 != (UnityEngine_CanvasGroup_o *)0x0) {
								UnityEngine_CanvasGroup__set_alpha(pUVar3,0.0);
								pUVar2 = __this_00->ImgOverlay;
								if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
									aSStack_38[0] = (System_Guid_Fields)ZEXT816(0);
									(*(pUVar2->klass->vtable)._23_set_color.methodPtr)();
									pTVar1 = __this_00->Fitter;
									if ((pTVar1 != (TextSizeRectFitter_o *)0x0) && (pTVar5 = pTVar1->TgtText, pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0)) {
										pUVar16 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)pTVar5);
										pFVar4 = __this_00->_curArgs;
										if (pFVar4 != (FTUEArgs_o *)0x0) {
											fVar19 = pFVar4->DescWidth;
											pTVar1 = __this_00->Fitter;
											if ((pTVar1 != (TextSizeRectFitter_o *)0x0) && (__this_04 = pTVar1->TgtXfm,__this_04 != (UnityEngine_RectTransform_o *)0x0)) {
												UVar17 = UnityEngine_RectTransform__get_sizeDelta(__this_04);
												fStackX_c = UVar17.y;
												if (pUVar16 != (UnityEngine_RectTransform_o *)0x0) {
													UVar17.y = fStackX_c;
													UVar17.x = fVar19;
													UnityEngine_RectTransform__set_sizeDelta(pUVar16,UVar17);
													this->__1__state = 2;
													this->__2__current = 0.0;
													return true;
												}
											}
										}
									}
								}
							}
						}
						else {
							while ((pFVar4 = __this_00->_curArgs, pFVar4 != (FTUEArgs_o *)0x0 && (pSVar6 = (System_Collections_Generic_List_Guid__o *)pFVar4->DescParams,pSVar6 != (System_Collections_Generic_List_Guid__o *)0x0))) {
								if (pSVar6->_size <= index) goto LAB_180566fda;
								__this_03 = __this_00->ParamsDesc;
								System_Collections_Generic_List<Guid>__get_Item((System_Guid_o *)aSStack_38,pSVar6,index,(MethodInfo_1351840 *)Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_get_Item__);
								pFVar4 = __this_00->_curArgs;
								if (((pFVar4 == (FTUEArgs_o *)0x0) || (pSVar6 = (System_Collections_Generic_List_Guid__o *)pFVar4->DescParams,pSVar6 == (System_Collections_Generic_List_Guid__o *)0x0)) || (System_Collections_Generic_List<Guid>__get_Item((System_Guid_o *)auStack_48,pSVar6,index,(MethodInfo_1351840 *)Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_get_Item__), __this_03 == (I2_Loc_LocalizationParamsManager_o *)0x0)) break;
								I2_Loc_LocalizationParamsManager__SetParameterValue(__this_03,(System_String_o *)aSStack_38[0]._0_8_,(System_String_o *)CONCAT44(fStack_3c,fStack_40),true);
								index = index + 1;
							}
						}
					}
				}
			}
		}
	LAB_18056709f:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar11 = (*pcVar7)();
		return (bool)uVar11;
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
	// RVA: 0x5670B0 Offset: 0x5664B0 VA: 0x1805670B0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void MaskedFTUEOverlay_<_Activate>d__29__System_Collections_IEnumerator_Reset(MaskedFTUEOverlay___Activate_d__29_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_MaskedFTUEOverlay_<_Activate>d__29_System_Collections_IEnumerator_Reset__);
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
private sealed class MaskedFTUEOverlay.<_Deactivate>d__31 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1140
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public MaskedFTUEOverlay <>4__this; // 0x18
	private float <startTime>5__2; // 0x20
	private Color <c>5__3; // 0x24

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

	// RVA: 0x567F60 Offset: 0x567360 VA: 0x180567F60 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool MaskedFTUEOverlay_<_Deactivate>d__31__MoveNext(MaskedFTUEOverlay___Deactivate_d__31_o *this, MethodInfo *method)
		int iVar1;
		MaskedFTUEOverlay_o *__this_00;
		UnityEngine_UI_Image_o *pUVar2;
		UnityEngine_CanvasGroup_o *__this_01;
		System_Collections_Generic_List_FTUEArgs__o *pSVar3;
		DialogUI_o *__this_02;
		System_Collections_Generic_List_OverlayUI__o *pSVar4;
		code *pcVar5;
		float fVar6;
		float fVar7;
		bool bVar8;
		undefined uVar9;
		float *pfVar10;
		UnityEngine_GameObject_o *__this_03;
		longlong *plVar11;
		FTUEArgs_o *args;
		float fVar12;
		float fStack_38;
		float fStack_34;
		float fStack_30;
		float fStack_2c;

		if (DAT_183442813 == '\0') {
			FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<FTUEArgs>_RemoveAt__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<OverlayUI>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<FTUEArgs>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<FTUEArgs>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<OverlayUI>_get_Item__);
			FUN_1802b54c0();
			DAT_183442813 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (DAT_183442508 == '\0') {
				FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
				DAT_183442508 = '\x01';
			}
			CoolButtonEventMgr_TypeInfo->static_fields->LockNavigation = false;
			if (__this_00 == (MaskedFTUEOverlay_o *)0x0) goto LAB_1805682da;
			__this_00->_isAnimating = true;
			__this_00->_isDeactivating = true;
			fVar12 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar12;
			pUVar2 = __this_00->ImgOverlay;
			if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805682da;
			pfVar10 = (float *)(*(pUVar2->klass->vtable)._22_get_color.methodPtr)();
			fVar12 = pfVar10[1];
			fVar6 = pfVar10[2];
			fVar7 = pfVar10[3];
			this->_c_5__3.r = *pfVar10;
			this->_c_5__3.g = fVar12;
			this->_c_5__3.b = fVar6;
			this->_c_5__3.a = fVar7;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar12 = UnityEngine_Time__get_time();
		if (fVar12 - this->_startTime_5__2 < 0.25) {
			fVar12 = UnityEngine_Time__get_time();
			fVar12 = (fVar12 - this->_startTime_5__2) * 4.0;
			this->_c_5__3.a = (1.0 - fVar12) * 0.6;
			if ((__this_00 != (MaskedFTUEOverlay_o *)0x0) && (pUVar2 = __this_00->ImgOverlay, pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
				fStack_38 = this->_c_5__3.r;
				fStack_34 = this->_c_5__3.g;
				fStack_30 = this->_c_5__3.b;
				fStack_2c = this->_c_5__3.a;
				(*(pUVar2->klass->vtable)._23_set_color.methodPtr)(pUVar2,&fStack_38);
				__this_01 = __this_00->GrpDesc;
				if (__this_01 != (UnityEngine_CanvasGroup_o *)0x0) {
					UnityEngine_CanvasGroup__set_alpha(__this_01,1.0 - fVar12);
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
		else if ((__this_00 != (MaskedFTUEOverlay_o *)0x0) && (__this_03 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00),__this_03 != (UnityEngine_GameObject_o *)0x0)) {
			UnityEngine_GameObject__SetActive(__this_03,false);
			pSVar3 = __this_00->_queuedArgs;
			if (pSVar3 != (System_Collections_Generic_List_FTUEArgs__o *)0x0) {
				if (pSVar3->_size < 1) {
					__this_00->_curArgs = (FTUEArgs_o *)0x0;
					thunk_FUN_180331db0(&__this_00->_curArgs);
					__this_00->_isAnimating = false;
					__this_02 = DialogUI_TypeInfo->static_fields->I;
					if (__this_02 != (DialogUI_o *)0x0) {
						bVar8 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)__this_02);
						if (!bVar8) {
							pSVar4 = OverlayUI_TypeInfo->static_fields->sOverlayStack;
							if (pSVar4 == (System_Collections_Generic_List_OverlayUI__o *)0x0) goto LAB_1805682da;
							if (0 < pSVar4->_size) {
								pSVar4 = OverlayUI_TypeInfo->static_fields->sOverlayStack;
								if ((pSVar4 == (System_Collections_Generic_List_OverlayUI__o *)0x0) || (plVar11 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)OverlayUI_TypeInfo->static_fields->sOverlayStack,pSVar4->_size + -1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<OverlayUI>_get_Item__), plVar11 == (longlong *)0x0)) goto LAB_1805682da;
								(**(code **)(*plVar11 + 0x228))(plVar11,4,*(undefined8 *)(*plVar11 + 0x230));
							}
						}
						return false;
					}
				}
				else if (pSVar3 != (System_Collections_Generic_List_FTUEArgs__o *)0x0) {
					args = (FTUEArgs_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<FTUEArgs>_get_Item__);
					pSVar3 = __this_00->_queuedArgs;
					if (pSVar3 != (System_Collections_Generic_List_FTUEArgs__o *)0x0) {
						System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)pSVar3,0,(MethodInfo_13D6940 *)Method_System_Collections_Generic_List<FTUEArgs>_RemoveAt__);
						MaskedFTUEOverlay__Activate(__this_00,args);
						return false;
					}
				}
			}
		}
	LAB_1805682da:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar9 = (*pcVar5)();
		return (bool)uVar9;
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
	// RVA: 0x5682E0 Offset: 0x5676E0 VA: 0x1805682E0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void MaskedFTUEOverlay_<_Deactivate>d__31__System_Collections_IEnumerator_Reset(MaskedFTUEOverlay___Deactivate_d__31_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_MaskedFTUEOverlay_<_Deactivate>d__31_System_Collections_IEnumerator_Reset__);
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
