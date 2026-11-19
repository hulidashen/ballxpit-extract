// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: FlexibleGridLayoutGroup（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[RequireComponent(typeof(GridLayoutGroup))]
public class FlexibleGridLayoutGroup : CoolSelectable // TypeDefIndex: 122
{
	// Fields
	private FlexibleGridLayoutGroup _parentGrp; // 0xB0
	public GridLayoutGroup TgtGrp; // 0xB8
	public ScrollRect ScrollOwner; // 0xC0
	public RectTransform RectXfm; // 0xC8
	public FlexibleFitMode FitMode; // 0xD0
	public float FitWidthPct; // 0xD4
	public float FitHeightPct; // 0xD8
	public int FitNumRows; // 0xDC
	public int FitNumCols; // 0xE0
	public FlexibleExpandMode ExpandMode; // 0xE4
	private bool _isInitialized; // 0xE8
	private int _lastSelectedChildIdx; // 0xEC
	private int _reservedSpaces; // 0xF0

	// Methods

	// RVA: 0x3AF820 Offset: 0x3AEC20 VA: 0x1803AF820
	private void Awake()
	{
		// Ghidra: void FlexibleGridLayoutGroup__Awake(FlexibleGridLayoutGroup_o *this, MethodInfo *method)
		bool bVar1;
		UnityEngine_UI_GridLayoutGroup_o *pUVar2;
		UnityEngine_RectTransform_o *pUVar3;
		UnityEngine_UI_ScrollRect_o *pUVar4;

		if (DAT_183441d79 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponentInParent<ScrollRect>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<GridLayoutGroup>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441d79 = '\x01';
		}
		pUVar2 = this->TgtGrp;
		bVar1 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			pUVar2 = (UnityEngine_UI_GridLayoutGroup_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<GridLayoutGroup>__);
			this->TgtGrp = pUVar2;
			thunk_FUN_180331db0(&this->TgtGrp);
		}
		pUVar3 = this->RectXfm;
		bVar1 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			pUVar3 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
			this->RectXfm = pUVar3;
			thunk_FUN_180331db0(&this->RectXfm);
		}
		pUVar4 = this->ScrollOwner;
		bVar1 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			pUVar4 = (UnityEngine_UI_ScrollRect_o *)UnityEngine_Component__GetComponentInParent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B67B0 *)Method_UnityEngine_Component_GetComponentInParent<ScrollRect>__);
			this->ScrollOwner = pUVar4;
			thunk_FUN_180331db0(&this->ScrollOwner,pUVar4);
		}
		return;
	}

	// RVA: 0x3B1040 Offset: 0x3B0440 VA: 0x1803B1040 Slot: 14
	protected override void Start()
	{
		// Ghidra: void FlexibleGridLayoutGroup__Start(FlexibleGridLayoutGroup_o *this, MethodInfo *method)
		uint8_t uVar1;
		code *pcVar2;
		MethodInfo *pMVar3;
		bool bVar4;
		char cVar5;
		UnityEngine_Transform_o *__this_00;
		FlexibleGridLayoutGroup_o *pFVar6;
		System_Delegate_o *b;
		undefined *puVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;
		Joint2D_o *__this_01;
		undefined8 uVar9;
		DelegateUtl_NoArgsEvent_o *pDVar10;

		if (DAT_183441d7a == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<FlexibleGridLayoutGroup>__);
			FUN_1802b54c0(&Method_FlexibleGridLayoutGroup_RefreshDimensions__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441d7a = '\x01';
		}
		CoolSelectable__Init((CoolSelectable_o *)this);
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 == (UnityEngine_Transform_o *)0x0) goto LAB_1803b1325;
		do {
			__this_00 = UnityEngine_Transform__GetParent__ICF3(__this_00);
			bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
			if (!bVar4) break;
			if (__this_00 == (UnityEngine_Transform_o *)0x0) goto LAB_1803b1325;
			pFVar6 = (FlexibleGridLayoutGroup_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)__this_00,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<FlexibleGridLayoutGroup>__);
			this->_parentGrp = pFVar6;
			thunk_FUN_180331db0(&this->_parentGrp);
			pFVar6 = this->_parentGrp;
			bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pFVar6,(UnityEngine_Object_o *)0x0);
		} while (!bVar4);
		pDVar8 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
		b = (System_Delegate_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		pMVar3 = Method_FlexibleGridLayoutGroup_RefreshDimensions__;
		b->method_ptr = (intptr_t)Method_FlexibleGridLayoutGroup_RefreshDimensions__->virtualMethodPointer;
		b->method = (intptr_t)pMVar3;
		b->m_target = (Il2CppObject *)this;
		thunk_FUN_180331db0(&b->m_target,this);
		uVar1 = pMVar3->parameters_count;
		b->method_code = (intptr_t)b;
		cVar5 = FUN_1802b4820(pMVar3);
		if (cVar5 == '\0') {
			if (this == (FlexibleGridLayoutGroup_o *)0x0) {
				uVar9 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
				FUN_1802b56d0(uVar9,0);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
	LAB_1803b11f3:
			b->method_code = (intptr_t)b->m_target;
			puVar7 = (undefined *)b->method_ptr;
		}
		else {
			if (uVar1 != 0) goto LAB_1803b11f3;
			puVar7 = &UNK_180002b80;
		}
		b->invoke_impl = (intptr_t)puVar7;
		b->extra_arg = (intptr_t)&DAT_1800035c0;
		pDVar8 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,b);
		if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar10 = pDVar8;
			}
			if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar8,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar10;
			pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar10 = pDVar8;
			}
			if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar8,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged);
		if (DAT_183441d7b == '\0') {
			FUN_1802b54c0(&FlexibleGridLayoutGroup_<_WaitToRefreshDimensions>d__15_TypeInfo);
			DAT_183441d7b = '\x01';
		}
		__this_01 = (Joint2D_o *)thunk_FUN_1802f0450(FlexibleGridLayoutGroup_<_WaitToRefreshDimensions>d__15_TypeInfo);
		Joint2D___ctor__ICF601(__this_01,0);
		if (__this_01 != (Joint2D_o *)0x0) {
			__this_01->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_01->gameObject);
			MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_01);
			return;
		}
	LAB_1803b1325:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	[IteratorStateMachine(typeof(FlexibleGridLayoutGroup.<_WaitToRefreshDimensions>d__15))]
	// RVA: 0x3B13F0 Offset: 0x3B07F0 VA: 0x1803B13F0
	private IEnumerator<float> _WaitToRefreshDimensions()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * FlexibleGridLayoutGroup___WaitToRefreshDimensions(FlexibleGridLayoutGroup_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183441d7b == '\0') {
			FUN_1802b54c0(&FlexibleGridLayoutGroup_<_WaitToRefreshDimensions>d__15_TypeInfo);
			DAT_183441d7b = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(FlexibleGridLayoutGroup_<_WaitToRefreshDimensions>d__15_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x3B0570 Offset: 0x3AF970 VA: 0x1803B0570
	private void OnDestroy()
	{
		// Ghidra: void FlexibleGridLayoutGroup__OnDestroy(FlexibleGridLayoutGroup_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		uint8_t uVar3;
		ulonglong uVar4;
		code *pcVar5;
		MethodInfo *pMVar6;
		char cVar7;
		System_Delegate_o *value;
		undefined *puVar8;
		DelegateUtl_NoArgsEvent_o *pDVar9;
		undefined8 uVar10;
		DelegateUtl_NoArgsEvent_o *pDVar11;
		uint uVar12;

		if (DAT_183441d7c == '\0') {
			FUN_1802b54c0(&Method_FlexibleGridLayoutGroup_RefreshDimensions__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183441d7c = '\x01';
		}
		pDVar9 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
		value = (System_Delegate_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		pMVar6 = Method_FlexibleGridLayoutGroup_RefreshDimensions__;
		value->method_ptr = (intptr_t)Method_FlexibleGridLayoutGroup_RefreshDimensions__->virtualMethodPointer;
		value->method = (intptr_t)pMVar6;
		value->m_target = (Il2CppObject *)this;
		thunk_FUN_180331db0(&value->m_target,this);
		uVar3 = pMVar6->parameters_count;
		value->method_code = (intptr_t)value;
		cVar7 = FUN_1802b4820(pMVar6);
		if (cVar7 == '\0') {
			if (this == (FlexibleGridLayoutGroup_o *)0x0) {
				uVar10 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
				FUN_1802b56d0(uVar10,0);
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
		}
		else if (uVar3 == 0) {
			puVar8 = &UNK_180002b80;
			goto LAB_1803b0657;
		}
		value->method_code = (intptr_t)value->m_target;
		puVar8 = (undefined *)value->method_ptr;
	LAB_1803b0657:
		value->invoke_impl = (intptr_t)puVar8;
		value->extra_arg = (intptr_t)&DAT_1800035c0;
		pDVar9 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar9,value);
		if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar11 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar11 = pDVar9;
			}
			if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar11;
			pDVar11 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar11 = pDVar9;
			}
			if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
		}
		if (_DAT_183459b48 != 0) {
			uVar12 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar12 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar4 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar4 == uVar2) {
					*puVar1 = uVar4 | 1L << (uVar12 & 0x3f);
				}
				UNLOCK();
			} while (uVar4 != uVar2);
		}
		return;
	}

	// RVA: 0x3AFE70 Offset: 0x3AF270 VA: 0x1803AFE70
	public GridLayoutGroup GetGridLayoutGroup()
	{
		// Ghidra: System_Globalization_CultureInfo_o * System_Data_DataTable__get_Locale__ICF17(System_Data_DataTable_o *this, MethodInfo *method)
		// 注意: 这段机器码被 17 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_culture;
	}

	// RVA: 0x3AFE00 Offset: 0x3AF200 VA: 0x1803AFE00
	public float GetColWidth(int numCols)
	{
		// Ghidra: float FlexibleGridLayoutGroup__GetColWidth(FlexibleGridLayoutGroup_o *this, int32_t numCols, MethodInfo *method)
		UnityEngine_UI_GridLayoutGroup_o *pUVar1;
		code *pcVar2;
		float fVar3;

		pUVar1 = this->TgtGrp;
		if (pUVar1 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
			return (float)(numCols + -1) * (float)pUVar1->m_Constraint + (float)numCols * pUVar1->m_Spacing.x;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar3 = (float)(*pcVar2)();
		return fVar3;
	}

	// RVA: 0x3AFEA0 Offset: 0x3AF2A0 VA: 0x1803AFEA0
	public Vector2 GetRectSize()
	{
		// Ghidra: UnityEngine_Vector2_o FlexibleGridLayoutGroup__GetRectSize(FlexibleGridLayoutGroup_o *this, MethodInfo *method)
		float fVar1;
		UnityEngine_UI_GridLayoutGroup_o *pUVar2;
		UnityEngine_RectTransform_o *pUVar3;
		UnityEngine_RectOffset_o *__this_00;
		code *pcVar4;
		UnityEngine_Vector2_Fields UVar5;
		float fVar6;
		int32_t iVar7;
		int32_t iVar8;
		int32_t iVar9;
		int32_t iVar10;
		UnityEngine_Rect_o *pUVar11;
		UnityEngine_Vector2_o UVar12;
		UnityEngine_Rect_o aUStack_38 [3];

		pUVar2 = this->TgtGrp;
		if (pUVar2 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
			pUVar3 = this->RectXfm;
			__this_00 = pUVar2->super.m_Padding;
			if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
				pUVar11 = UnityEngine_RectTransform__get_rect(aUStack_38,pUVar3);
				fVar1 = pUVar11->m_Width;
				if (__this_00 != (UnityEngine_RectOffset_o *)0x0) {
					iVar7 = UnityEngine_RectOffset__get_left(__this_00);
					iVar8 = UnityEngine_RectOffset__get_right(__this_00);
					pUVar3 = this->RectXfm;
					if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
						pUVar11 = UnityEngine_RectTransform__get_rect(aUStack_38,pUVar3);
						fVar6 = pUVar11->m_Height;
						iVar9 = UnityEngine_RectOffset__get_top(__this_00);
						iVar10 = UnityEngine_RectOffset__get_bottom(__this_00);
						UVar5.y = (fVar6 - (float)iVar9) - (float)iVar10;
						UVar5.x = (fVar1 - (float)iVar7) - (float)iVar8;
						return (UnityEngine_Vector2_o)UVar5;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		UVar12.fields = (UnityEngine_Vector2_Fields)(*pcVar4)();
		return (UnityEngine_Vector2_o)UVar12.fields;
	}

	// RVA: 0x3B1010 Offset: 0x3B0410 VA: 0x1803B1010
	public void SetFitRowsCols(int rows, int cols)
	{
		// Ghidra: void FlexibleGridLayoutGroup__SetFitRowsCols(FlexibleGridLayoutGroup_o *this, int32_t rows, int32_t cols, MethodInfo *method)
		if ((this->FitNumRows == rows) && (this->FitNumCols == cols)) {
			return;
		}
		this->FitNumRows = rows;
		this->FitNumCols = cols;
		FlexibleGridLayoutGroup__RefreshDimensions(this);
		return;
	}

	// RVA: 0x3B0740 Offset: 0x3AFB40 VA: 0x1803B0740
	public void RefreshDimensions()
	{
		// Ghidra: void FlexibleGridLayoutGroup__RefreshDimensions(FlexibleGridLayoutGroup_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		UnityEngine_UI_GridLayoutGroup_o *pUVar5;
		UnityEngine_RectTransform_o *pUVar6;
		UnityEngine_RectOffset_o *__this_00;
		code *pcVar7;
		UnityEngine_Vector2_o value;
		int32_t iVar8;
		int32_t iVar9;
		int32_t iVar10;
		UnityEngine_Rect_o *pUVar11;
		float fVar12;
		double dVar13;
		UnityEngine_Vector2_o value_00;
		float fVar14;
		float fVar15;
		float fVar16;
		float fVar17;
		float fVar18;
		float fVar19;
		UnityEngine_Rect_o aUStack_a8 [10];

		pUVar5 = this->TgtGrp;
		this->_isInitialized = true;
		if (pUVar5 == (UnityEngine_UI_GridLayoutGroup_o *)0x0) goto LAB_1803b0ab5;
		fVar1 = (float)pUVar5->m_Constraint;
		fVar2 = (float)pUVar5->m_ConstraintCount;
		fVar3 = pUVar5->m_Spacing.x;
		fVar4 = pUVar5->m_Spacing.y;
		fVar12 = fVar1 + fVar3;
		fVar14 = fVar2 + fVar4;
		pUVar6 = this->RectXfm;
		__this_00 = pUVar5->super.m_Padding;
		fVar18 = fVar12 / fVar14;
		if (pUVar6 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1803b0ab5;
		pUVar11 = UnityEngine_RectTransform__get_rect(aUStack_a8,pUVar6);
		fVar16 = pUVar11->m_Width;
		if (__this_00 == (UnityEngine_RectOffset_o *)0x0) goto LAB_1803b0ab5;
		iVar8 = UnityEngine_RectOffset__get_left(__this_00);
		iVar9 = UnityEngine_RectOffset__get_right(__this_00);
		pUVar6 = this->RectXfm;
		if (pUVar6 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1803b0ab5;
		pUVar11 = UnityEngine_RectTransform__get_rect(aUStack_a8,pUVar6);
		fVar19 = pUVar11->m_Height;
		iVar10 = UnityEngine_RectOffset__get_top(__this_00);
		fVar17 = (fVar16 - (float)iVar8) - (float)iVar9;
		iVar8 = UnityEngine_RectOffset__get_bottom(__this_00);
		fVar15 = 0.0;
		fVar16 = 0.0;
		fVar19 = (fVar19 - (float)iVar10) - (float)iVar8;
		if (this->FitMode == 0) {
			fVar15 = fVar17 * this->FitWidthPct;
	LAB_1803b0952:
			fVar16 = fVar15 / fVar18;
		}
		else if (this->FitMode == 1) {
			fVar16 = fVar19 * this->FitHeightPct;
			fVar15 = fVar16 * fVar18;
		}
		else {
			if (this->FitMode == 3) {
				fVar15 = fVar17 / (float)this->FitNumCols;
				goto LAB_1803b0952;
			}
			if (this->FitMode == 2) {
				fVar16 = fVar19 / (float)this->FitNumRows;
				fVar15 = fVar16 * fVar18;
			}
			else if (this->FitMode == 4) {
				fVar15 = fVar17 / (float)this->FitNumCols;
				fVar16 = fVar19 / (float)this->FitNumRows;
			}
		}
		if (DAT_183441c97 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183441c97 = '\x01';
		}
		dVar13 = (double)FUN_18034a680((double)(fVar17 / fVar15));
		this->FitNumCols = (int)dVar13;
		if (DAT_183441c97 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183441c97 = '\x01';
		}
		dVar13 = (double)FUN_18034a680((double)(fVar19 / fVar16));
		pUVar5 = this->TgtGrp;
		this->FitNumRows = (int)dVar13;
		this->FitHeightPct = fVar16 / fVar19;
		this->FitWidthPct = fVar15 / fVar17;
		value_00.x = fVar15 * (fVar3 / fVar12);
		if (pUVar5 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
			value_00.y = fVar16 * (fVar4 / fVar14);
			UnityEngine_UI_GridLayoutGroup__set_cellSize(pUVar5,value_00);
			pUVar5 = this->TgtGrp;
			if (pUVar5 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
				value.y = fVar16 * (fVar2 / fVar14);
				value.x = fVar15 * (fVar1 / fVar12);
				UnityEngine_UI_GridLayoutGroup__set_spacing(pUVar5,value);
				return;
			}
		}
	LAB_1803b0ab5:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x3AFDF0 Offset: 0x3AF1F0 VA: 0x1803AFDF0
	public int GetCapacity()
	{
		// Ghidra: int32_t FlexibleGridLayoutGroup__GetCapacity(FlexibleGridLayoutGroup_o *this, MethodInfo *method)
		return this->FitNumCols * this->FitNumRows;
	}

	// RVA: 0x3B0AC0 Offset: 0x3AFEC0 VA: 0x1803B0AC0
	public void ReserveSpaces(int newCapacity, bool force = False)
	{
		// Ghidra: void FlexibleGridLayoutGroup__ReserveSpaces(FlexibleGridLayoutGroup_o *this, int32_t newCapacity, bool force, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;

		if (DAT_183441d7d == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441d7d = '\x01';
		}
		if (0 < newCapacity) {
			if (DAT_183441d7e == '\0') {
				FUN_1802b54c0(&FlexibleGridLayoutGroup_<_ReserveSpaces>d__24_TypeInfo);
				DAT_183441d7e = '\x01';
			}
			__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(FlexibleGridLayoutGroup_<_ReserveSpaces>d__24_TypeInfo);
			Joint2D___ctor__ICF601(__this_00,0);
			if (__this_00 == (Joint2D_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject);
			*(int32_t *)&__this_00->distanceJoint2D = newCapacity;
			*(bool *)((longlong)&__this_00->distanceJoint2D + 4) = force;
			MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_00);
		}
		return;
	}

	[IteratorStateMachine(typeof(FlexibleGridLayoutGroup.<_ReserveSpaces>d__24))]
	// RVA: 0x3B1360 Offset: 0x3B0760 VA: 0x1803B1360
	private IEnumerator<float> _ReserveSpaces(int newCapacity, bool force = False)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * FlexibleGridLayoutGroup___ReserveSpaces(FlexibleGridLayoutGroup_o *this, int32_t newCapacity, bool force, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183441d7e == '\0') {
			FUN_1802b54c0(&FlexibleGridLayoutGroup_<_ReserveSpaces>d__24_TypeInfo);
			DAT_183441d7e = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(FlexibleGridLayoutGroup_<_ReserveSpaces>d__24_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			*(int32_t *)&__this_00->distanceJoint2D = newCapacity;
			*(bool *)((longlong)&__this_00->distanceJoint2D + 4) = force;
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x3AFFB0 Offset: 0x3AF3B0 VA: 0x1803AFFB0
	public bool IsInitialized()
	{
		// Ghidra: bool BaseUI__IsSidebarSelected__ICF5(BaseUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isSidebarSelected;
	}

	// RVA: 0x3AF7A0 Offset: 0x3AEBA0 VA: 0x1803AF7A0
	public void AddChild(Transform xfm)
	{
		// Ghidra: void FlexibleGridLayoutGroup__AddChild(FlexibleGridLayoutGroup_o *this, UnityEngine_Transform_o *xfm, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Transform_o *parent;

		if (DAT_183441d7f == '\0') {
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_183441d7f = '\x01';
		}
		parent = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		UIUtl__SetXfmParent(xfm,parent);
		if (xfm != (UnityEngine_Transform_o *)0x0) {
			UnityEngine_Transform__SetAsLastSibling(xfm);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3AFFC0 Offset: 0x3AF3C0 VA: 0x1803AFFC0 Slot: 19
	public override bool IsInteractable()
	{
		// Ghidra: bool FlexibleGridLayoutGroup__IsInteractable(FlexibleGridLayoutGroup_o *this, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		char cVar3;
		undefined uVar4;
		int32_t iVar5;
		UnityEngine_Transform_o *pUVar6;
		UnityEngine_GameObject_o *__this_00;
		UnityEngine_Object_o *x;
		int index;

		if (DAT_183441d80 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441d80 = '\x01';
		}
		index = 0;
		pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		while (pUVar6 != (UnityEngine_Transform_o *)0x0) {
			iVar5 = UnityEngine_Transform__get_childCount(pUVar6);
			if (iVar5 <= index) {
				return false;
			}
			pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (((pUVar6 == (UnityEngine_Transform_o *)0x0) || (pUVar6 = UnityEngine_Transform__GetChild(pUVar6,index),pUVar6 == (UnityEngine_Transform_o *)0x0)) || (__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar6),__this_00 == (UnityEngine_GameObject_o *)0x0)) break;
			bVar2 = UnityEngine_GameObject__get_activeInHierarchy(__this_00);
			if (bVar2) {
				x = (UnityEngine_Object_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pUVar6,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
				bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
				if (bVar2) {
					if (x == (UnityEngine_Object_o *)0x0) break;
					cVar3 = (*(code *)x->klass[1]._2.genericContainerHandle)(x);
					if (cVar3 != '\0') {
						return true;
					}
				}
			}
			index = index + 1;
			pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar4 = (*pcVar1)();
		return (bool)uVar4;
	}

	// RVA: 0x3B0B90 Offset: 0x3AFF90 VA: 0x1803B0B90 Slot: 15
	public override void Select(MoveDirection entryDir = 4)
	{
		// Ghidra: void FlexibleGridLayoutGroup__Select(FlexibleGridLayoutGroup_o *this, int32_t entryDir, MethodInfo *method)
		UnityEngine_UI_ScrollRect_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		char cVar4;
		int32_t iVar5;
		int iVar6;
		UnityEngine_Transform_o *pUVar7;
		CoolSelectable_o *pCVar8;
		UnityEngine_GameObject_o *pUVar9;

		if (DAT_183441d81 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_183441d81 = '\x01';
		}
		if ((entryDir == 2) || (entryDir == 0)) {
			iVar6 = this->FitNumCols;
	joined_r0x0001803b0d97:
			if (iVar6 == 1) {
	LAB_1803b0c17:
				if (-1 < this->_lastSelectedChildIdx) {
					iVar6 = this->_lastSelectedChildIdx;
					pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_1803b0ffd;
					iVar5 = UnityEngine_Transform__get_childCount(pUVar7);
					if (iVar6 < iVar5) {
						pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_1803b0ffd;
						pUVar7 = UnityEngine_Transform__GetChild(pUVar7,this->_lastSelectedChildIdx);
						bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0);
						if (bVar3) {
							if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_1803b0ffd;
							pCVar8 = (CoolSelectable_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pUVar7,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
							bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar8,(UnityEngine_Object_o *)0x0);
							if (bVar3) {
								if (pCVar8 == (CoolSelectable_o *)0x0) goto LAB_1803b0ffd;
								cVar4 = (*(pCVar8->klass->vtable)._19_IsInteractable.methodPtr)(pCVar8);
								if (cVar4 != '\0') {
									(*(pCVar8->klass->vtable)._15_Select.methodPtr)(pCVar8);
									pUVar1 = this->ScrollOwner;
									bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
									if (!bVar3) {
										return;
									}
									pUVar1 = this->ScrollOwner;
									UIUtl__ScrollToSelection(pUVar1,pCVar8);
									return;
								}
							}
						}
					}
				}
			}
	LAB_1803b0d9d:
			if (((entryDir - 2U & 0xfffffffd) != 0) && (entryDir != 3)) {
				pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
					iVar6 = UnityEngine_Transform__get_childCount(pUVar7);
					do {
						do {
							do {
								iVar6 = iVar6 + -1;
								if (iVar6 < 0) {
									return;
								}
								pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
								if (((pUVar7 == (UnityEngine_Transform_o *)0x0) || (pUVar7 = UnityEngine_Transform__GetChild(pUVar7,iVar6),pUVar7 == (UnityEngine_Transform_o *)0x0)) || (pUVar9 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar7),pUVar9 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803b0ffd;
								bVar3 = UnityEngine_GameObject__get_activeInHierarchy(pUVar9);
							} while (!bVar3);
							pCVar8 = (CoolSelectable_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pUVar7,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
							bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar8,(UnityEngine_Object_o *)0x0);
						} while (!bVar3);
						if (pCVar8 == (CoolSelectable_o *)0x0) goto LAB_1803b0ffd;
						cVar4 = (*(pCVar8->klass->vtable)._19_IsInteractable.methodPtr)(pCVar8);
					} while (cVar4 == '\0');
	LAB_1803b0f83:
					(*(pCVar8->klass->vtable)._15_Select.methodPtr)(pCVar8);
					pUVar1 = this->ScrollOwner;
					bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
					if (bVar3) {
						pUVar1 = this->ScrollOwner;
						UIUtl__ScrollToSelection(pUVar1,pCVar8);
					}
					this->_lastSelectedChildIdx = iVar6;
					return;
				}
				goto LAB_1803b0ffd;
			}
		}
		else {
			if (entryDir == 1) {
				iVar6 = this->FitNumRows;
				goto joined_r0x0001803b0d97;
			}
			if (entryDir != 3) goto LAB_1803b0d9d;
			if (this->FitNumRows == 1) goto LAB_1803b0c17;
		}
		iVar6 = 0;
		pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		while (pUVar7 != (UnityEngine_Transform_o *)0x0) {
			iVar5 = UnityEngine_Transform__get_childCount(pUVar7);
			if (iVar5 <= iVar6) {
				return;
			}
			pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (((pUVar7 == (UnityEngine_Transform_o *)0x0) || (pUVar7 = UnityEngine_Transform__GetChild(pUVar7,iVar6),pUVar7 == (UnityEngine_Transform_o *)0x0)) || (pUVar9 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar7),pUVar9 == (UnityEngine_GameObject_o *)0x0)) break;
			bVar3 = UnityEngine_GameObject__get_activeInHierarchy(pUVar9);
			if (bVar3) {
				pCVar8 = (CoolSelectable_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pUVar7,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
				bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar8,(UnityEngine_Object_o *)0x0);
				if (bVar3) {
					if (pCVar8 == (CoolSelectable_o *)0x0) break;
					cVar4 = (*(pCVar8->klass->vtable)._19_IsInteractable.methodPtr)(pCVar8);
					if (cVar4 != '\0') goto LAB_1803b0f83;
				}
			}
			iVar6 = iVar6 + 1;
			pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		}
	LAB_1803b0ffd:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x3AFE40 Offset: 0x3AF240 VA: 0x1803AFE40
	private int GetGridIdx(int col, int row)
	{
		// Ghidra: int32_t FlexibleGridLayoutGroup__GetGridIdx(FlexibleGridLayoutGroup_o *this, int32_t col, int32_t row, MethodInfo *method)
		if ((((-1 < col) && (col < this->FitNumCols)) && (-1 < row)) && (row < this->FitNumRows)) {
			return col + row * this->FitNumCols;
		}
		return -1;
	}

	// RVA: 0x3AFE80 Offset: 0x3AF280 VA: 0x1803AFE80
	private void GetGridPos(int idx, out int col, out int row)
	{
		// Ghidra: void FlexibleGridLayoutGroup__GetGridPos(FlexibleGridLayoutGroup_o *this, int32_t idx, int32_t *col, int32_t *row, MethodInfo *method)
		*col = idx % this->FitNumCols;
		*row = idx / this->FitNumCols;
		return;
	}

	// RVA: 0x3AF970 Offset: 0x3AED70 VA: 0x1803AF970
	public void DetermineGridNav()
	{
		// Ghidra: void FlexibleGridLayoutGroup__DetermineGridNav(FlexibleGridLayoutGroup_o *this, MethodInfo *method)
		int iVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		int iVar5;
		System_Collections_Generic_List_long__o *__this_00;
		UnityEngine_Transform_o *pUVar6;
		UnityEngine_GameObject_o *__this_01;
		UnityEngine_Object_o *x;
		int64_t iVar7;
		int64_t iVar8;
		int64_t iVar9;
		int iVar10;
		int iVar11;
		int32_t index;
		int32_t index_00;
		int32_t index_01;

		if (DAT_183441d82 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CoolSelectable>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CoolSelectable>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CoolSelectable>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CoolSelectable>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<CoolSelectable>_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441d82 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_long__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<CoolSelectable>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<CoolSelectable>__ctor__);
		iVar11 = 0;
		pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
			while (iVar4 = UnityEngine_Transform__get_childCount(pUVar6), iVar11 < iVar4) {
				pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (((pUVar6 == (UnityEngine_Transform_o *)0x0) || (pUVar6 = UnityEngine_Transform__GetChild(pUVar6,iVar11),pUVar6 == (UnityEngine_Transform_o *)0x0)) || (__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar6),__this_01 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803afde1;
				bVar3 = UnityEngine_GameObject__get_activeSelf(__this_01);
				if (bVar3) {
					x = (UnityEngine_Object_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pUVar6,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
					bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
					if (bVar3) {
						if (__this_00 == (System_Collections_Generic_List_long__o *)0x0) goto LAB_1803afde1;
						FUN_180001f30(__this_00);
					}
				}
				iVar11 = iVar11 + 1;
				pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_1803afde1;
			}
			iVar11 = 0;
			if (__this_00 != (System_Collections_Generic_List_long__o *)0x0) goto LAB_1803afb10;
		}
	LAB_1803afde1:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	LAB_1803afb10:
		if (__this_00->_size <= iVar11) {
			return;
		}
		iVar1 = this->FitNumCols;
		iVar5 = iVar11 / iVar1;
		iVar1 = iVar11 % iVar1;
		iVar10 = iVar1 + -1;
		if ((((iVar10 < 0) || (this->FitNumCols <= iVar10)) || (iVar5 < 0)) || (this->FitNumRows <= iVar5)) {
			iVar4 = -1;
		}
		else {
			iVar4 = iVar5 * this->FitNumCols + iVar10;
		}
		iVar10 = iVar1 + 1;
		if (((iVar10 < 0) || (this->FitNumCols <= iVar10)) || ((iVar5 < 0 || (this->FitNumRows <= iVar5)))) {
			index_01 = -1;
		}
		else {
			index_01 = iVar5 * this->FitNumCols + iVar10;
		}
		iVar10 = iVar5 + -1;
		if (((iVar1 < 0) || (this->FitNumCols <= iVar1)) || ((iVar10 < 0 || (this->FitNumRows <= iVar10)))) {
			index = -1;
			if ((-1 < iVar1) && (iVar1 < this->FitNumCols)) goto LAB_1803afbc2;
	LAB_1803afbd9:
			index_00 = -1;
		}
		else {
			index = iVar10 * this->FitNumCols + iVar1;
	LAB_1803afbc2:
			iVar5 = iVar5 + 1;
			if ((iVar5 < 0) || (this->FitNumRows <= iVar5)) goto LAB_1803afbd9;
			index_00 = iVar5 * this->FitNumCols + iVar1;
		}
		if ((iVar4 < 0) || (__this_00->_size <= iVar4)) {
			iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2(__this_00,iVar11,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<CoolSelectable>_get_Item__);
			if (iVar7 == 0) goto LAB_1803afde1;
			*(undefined8 *)(iVar7 + 0x88) = 0;
			iVar8 = 0;
		}
		else {
			iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2(__this_00,iVar11,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<CoolSelectable>_get_Item__);
			if (iVar7 == 0) goto LAB_1803afde1;
			iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2(__this_00,iVar4,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<CoolSelectable>_get_Item__);
			*(int64_t *)(iVar7 + 0x88) = iVar8;
		}
		thunk_FUN_180331db0(iVar7 + 0x88,iVar8);
		if ((index_01 < 0) || (__this_00->_size <= index_01)) {
			iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2(__this_00,iVar11,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<CoolSelectable>_get_Item__);
			if (iVar7 == 0) goto LAB_1803afde1;
			iVar8 = 0;
			*(undefined8 *)(iVar7 + 0x90) = 0;
		}
		else {
			iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2(__this_00,iVar11,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<CoolSelectable>_get_Item__);
			if (iVar7 == 0) goto LAB_1803afde1;
			iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2(__this_00,index_01,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<CoolSelectable>_get_Item__);
			*(int64_t *)(iVar7 + 0x90) = iVar8;
		}
		iVar9 = 0;
		thunk_FUN_180331db0(iVar7 + 0x90,iVar8);
		if ((index < 0) || (__this_00->_size <= index)) {
			iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2(__this_00,iVar11,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<CoolSelectable>_get_Item__);
			if (iVar7 == 0) goto LAB_1803afde1;
			*(undefined8 *)(iVar7 + 0x78) = 0;
			iVar8 = iVar9;
		}
		else {
			iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2(__this_00,iVar11,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<CoolSelectable>_get_Item__);
			if (iVar7 == 0) goto LAB_1803afde1;
			iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2(__this_00,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<CoolSelectable>_get_Item__);
			*(int64_t *)(iVar7 + 0x78) = iVar8;
		}
		thunk_FUN_180331db0(iVar7 + 0x78,iVar8);
		if ((index_00 < 0) || (__this_00->_size <= index_00)) {
			iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2(__this_00,iVar11,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<CoolSelectable>_get_Item__);
			if (iVar7 == 0) goto LAB_1803afde1;
			*(undefined8 *)(iVar7 + 0x80) = 0;
		}
		else {
			iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2(__this_00,iVar11,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<CoolSelectable>_get_Item__);
			if (iVar7 == 0) goto LAB_1803afde1;
			iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2(__this_00,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<CoolSelectable>_get_Item__);
			*(int64_t *)(iVar7 + 0x80) = iVar9;
		}
		thunk_FUN_180331db0(iVar7 + 0x80,iVar9);
		iVar11 = iVar11 + 1;
		goto LAB_1803afb10;
	}

	// RVA: 0x3B0110 Offset: 0x3AF510 VA: 0x1803B0110 Slot: 21
	public override void OnChildMove(AxisEventData evData, CoolSelectable child)
	{
		// Ghidra: void FlexibleGridLayoutGroup__OnChildMove(FlexibleGridLayoutGroup_o *this, UnityEngine_EventSystems_AxisEventData_o *evData, CoolSelectable_o *child, MethodInfo *method)
		int iVar1;
		UnityEngine_UI_ScrollRect_o *pUVar2;
		code *pcVar3;
		bool bVar4;
		int index;
		int32_t iVar5;
		UnityEngine_Transform_o *pUVar6;
		UnityEngine_GameObject_o *pUVar7;
		CoolSelectable_o *nextSelect;
		CoolSelectable_o *pCVar8;

		if (DAT_183441d83 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_183441d83 = '\x01';
		}
		if ((child == (CoolSelectable_o *)0x0) || (pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)child),pUVar6 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803b055b;
		index = UnityEngine_Transform__GetSiblingIndex(pUVar6);
		nextSelect = (CoolSelectable_o *)0x0;
		pCVar8 = (CoolSelectable_o *)0x0;
		if (evData == (UnityEngine_EventSystems_AxisEventData_o *)0x0) goto LAB_1803b055b;
		iVar1 = evData->_moveDir_k__BackingField;
		if (iVar1 == 0) {
			nextSelect = pCVar8;
			if (((this->FitNumRows == 1) && (1 < this->FitNumCols)) && (0 < index)) {
				do {
					index = index + -1;
					if (index < 0) goto LAB_1803b046e;
					pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (((pUVar6 == (UnityEngine_Transform_o *)0x0) || (pUVar6 = UnityEngine_Transform__GetChild(pUVar6,index),pUVar6 == (UnityEngine_Transform_o *)0x0)) || (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar6),pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803b055b;
					bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar7);
				} while (!bVar4);
	LAB_1803b0456:
				nextSelect = (CoolSelectable_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pUVar6,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
				this->_lastSelectedChildIdx = index;
			}
		}
		else if (iVar1 == 1) {
			nextSelect = pCVar8;
			if (((this->FitNumCols == 1) && (1 < this->FitNumRows)) && (0 < index)) {
				do {
					index = index + -1;
					if (index < 0) goto LAB_1803b046e;
					pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (((pUVar6 == (UnityEngine_Transform_o *)0x0) || (pUVar6 = UnityEngine_Transform__GetChild(pUVar6,index),pUVar6 == (UnityEngine_Transform_o *)0x0)) || (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar6),pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803b055b;
					bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar7);
				} while (!bVar4);
				goto LAB_1803b0456;
			}
		}
		else if (iVar1 == 2) {
			nextSelect = pCVar8;
			if ((this->FitNumRows == 1) && (1 < this->FitNumCols)) {
				pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_1803b055b;
				iVar5 = UnityEngine_Transform__get_childCount(pUVar6);
				if (index < iVar5 + -1) {
					pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					while (pUVar6 != (UnityEngine_Transform_o *)0x0) {
						index = index + 1;
						iVar5 = UnityEngine_Transform__get_childCount(pUVar6);
						if (iVar5 <= index) goto LAB_1803b046e;
						pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (((pUVar6 == (UnityEngine_Transform_o *)0x0) || (pUVar6 = UnityEngine_Transform__GetChild(pUVar6,index),pUVar6 == (UnityEngine_Transform_o *)0x0)) || (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar6),pUVar7 == (UnityEngine_GameObject_o *)0x0)) break;
						bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar7);
						if (bVar4) goto LAB_1803b0456;
						pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					}
					goto LAB_1803b055b;
				}
			}
		}
		else if (((iVar1 == 3) && (this->FitNumCols == 1)) && (1 < this->FitNumRows)) {
			pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_1803b055b;
			iVar5 = UnityEngine_Transform__get_childCount(pUVar6);
			nextSelect = pCVar8;
			if (index < iVar5 + -1) {
				pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				while (pUVar6 != (UnityEngine_Transform_o *)0x0) {
					index = index + 1;
					iVar5 = UnityEngine_Transform__get_childCount(pUVar6);
					if (iVar5 <= index) goto LAB_1803b046e;
					pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (((pUVar6 == (UnityEngine_Transform_o *)0x0) || (pUVar6 = UnityEngine_Transform__GetChild(pUVar6,index),pUVar6 == (UnityEngine_Transform_o *)0x0)) || (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar6),pUVar7 == (UnityEngine_GameObject_o *)0x0)) break;
					bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar7);
					if (bVar4) goto LAB_1803b0456;
					pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				}
				goto LAB_1803b055b;
			}
		}
	LAB_1803b046e:
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)nextSelect,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			if (nextSelect == (CoolSelectable_o *)0x0) {
	LAB_1803b055b:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			(*(nextSelect->klass->vtable)._15_Select.methodPtr)(nextSelect,(ulonglong)(uint)evData->_moveDir_k__BackingField);
			(*(nextSelect->klass->vtable)._22_RunNavSFX.methodPtr)(nextSelect);
			pUVar2 = this->ScrollOwner;
			bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
			if (bVar4) {
				pUVar2 = this->ScrollOwner;
				UIUtl__ScrollToSelection(pUVar2,nextSelect);
			}
		}
		else {
			this->OnMove(evData) /*virtual slot 20*/;
		}
		return;
	}

	// RVA: 0x3B1460 Offset: 0x3B0860 VA: 0x1803B1460
	public void .ctor()
	{
		// Ghidra: void FlexibleGridLayoutGroup___ctor(FlexibleGridLayoutGroup_o *this, MethodInfo *method)
		CoolSelectable_o *pCVar1;
		undefined4 uVar2;
		undefined4 uVar3;
		undefined4 uVar4;
		undefined4 uVar5;
		undefined4 uVar6;
		undefined4 uVar7;
		undefined4 uVar8;
		UnityEngine_UI_CoolNav_o *pUVar9;
		UnityEngine_UI_CoolNav_o UStack_38;

		this->FitWidthPct = 1.0;
		this->FitHeightPct = 1.0;
		this->ExpandMode = 2;
		this->_lastSelectedChildIdx = -0x80000000;
		this->_reservedSpaces = -0x80000000;
		this->super.IsSelectable = true;
		pUVar9 = UnityEngine_UI_CoolNav__get_defaultNavigation(&UStack_38);
		uVar2 = *(undefined4 *)&pUVar9->field_0x4;
		uVar3 = *(undefined4 *)&pUVar9->_selectOnUp;
		uVar4 = *(undefined4 *)((longlong)&pUVar9->_selectOnUp + 4);
		uVar5 = *(undefined4 *)&pUVar9->_selectOnDown;
		uVar6 = *(undefined4 *)((longlong)&pUVar9->_selectOnDown + 4);
		uVar7 = *(undefined4 *)&pUVar9->_selectOnLeft;
		uVar8 = *(undefined4 *)((longlong)&pUVar9->_selectOnLeft + 4);
		pCVar1 = pUVar9->_selectOnRight;
		this->super.Nav._mode = pUVar9->_mode;
		*(undefined4 *)&this->super.Nav.field_0x4 = uVar2;
		*(undefined4 *)&this->super.Nav._selectOnUp = uVar3;
		*(undefined4 *)((longlong)&this->super.Nav._selectOnUp + 4) = uVar4;
		*(undefined4 *)&this->super.Nav._selectOnDown = uVar5;
		*(undefined4 *)((longlong)&this->super.Nav._selectOnDown + 4) = uVar6;
		*(undefined4 *)&this->super.Nav._selectOnLeft = uVar7;
		*(undefined4 *)((longlong)&this->super.Nav._selectOnLeft + 4) = uVar8;
		this->super.Nav._selectOnRight = pCVar1;
		thunk_FUN_180331db0(&this->super.Nav._selectOnUp);
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class FlexibleGridLayoutGroup.<_ReserveSpaces>d__24 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 120
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public FlexibleGridLayoutGroup <>4__this; // 0x18
	public int newCapacity; // 0x20
	public bool force; // 0x24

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

	// RVA: 0x4A3FC0 Offset: 0x4A33C0 VA: 0x1804A3FC0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool FlexibleGridLayoutGroup_<_ReserveSpaces>d__24__MoveNext(FlexibleGridLayoutGroup___ReserveSpaces_d__24_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		int iVar3;
		FlexibleGridLayoutGroup_o *pFVar4;
		UnityEngine_RectTransform_o *pUVar5;
		UnityEngine_UI_GridLayoutGroup_o *pUVar6;
		UnityEngine_RectOffset_o *pUVar7;
		UnityEngine_UI_ScrollRect_o *pUVar8;
		code *pcVar9;
		float fVar10;
		bool bVar11;
		undefined uVar12;
		int32_t iVar13;
		int32_t iVar14;
		UnityEngine_Rect_o *pUVar15;
		UnityEngine_Vector2_o UVar16;
		int iVar17;
		double dVar18;
		UnityEngine_Vector2_o value;
		float fStackX_8;
		float fStackX_c;
		UnityEngine_Rect_o aUStack_58 [5];

		if (DAT_183442282 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442282 = '\x01';
		}
		iVar17 = this->__1__state;
		pFVar4 = this->__4__this;
		if ((iVar17 == 0) || (iVar17 == 1)) {
			this->__1__state = -1;
			if (pFVar4 == (FlexibleGridLayoutGroup_o *)0x0) goto LAB_1804a437c;
			pUVar5 = pFVar4->RectXfm;
			bVar11 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar5,(UnityEngine_Object_o *)0x0);
			if (!bVar11) {
				pUVar5 = pFVar4->RectXfm;
				if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a437c;
				pUVar15 = UnityEngine_RectTransform__get_rect(aUStack_58,pUVar5);
				if ((0.0 < pUVar15->m_Height) && (pFVar4->_isInitialized != false)) {
					if ((pFVar4->_reservedSpaces != this->newCapacity | this->force) != 0) {
						pFVar4->_reservedSpaces = this->newCapacity;
						if (pFVar4->ExpandMode == 0) {
							pUVar5 = pFVar4->RectXfm;
							if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) {
	LAB_1804a437c:
								FUN_1802b5710();
								pcVar9 = (code *)swi(3);
								uVar12 = (*pcVar9)();
								return (bool)uVar12;
							}
							pUVar15 = UnityEngine_RectTransform__get_rect(aUStack_58,pUVar5);
							fVar10 = pUVar15->m_Width;
							pUVar6 = pFVar4->TgtGrp;
							if (pUVar6 == (UnityEngine_UI_GridLayoutGroup_o *)0x0) goto LAB_1804a437c;
							iVar17 = this->newCapacity;
							iVar3 = this->newCapacity;
							fVar1 = pUVar6->m_Spacing.x;
							fVar2 = (float)pUVar6->m_Constraint;
							pUVar5 = pFVar4->RectXfm;
							if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a437c;
							UVar16 = UnityEngine_RectTransform__get_offsetMax(pUVar5);
							pUVar5 = pFVar4->RectXfm;
							fStackX_8 = UVar16.x;
							fStackX_c = UVar16.y;
							UVar16.x = fStackX_8 + (((float)(iVar17 + -1) * fVar2 + (float)iVar3 * fVar1) - fVar10);
							if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a437c;
							UVar16.y = fStackX_c;
							UnityEngine_RectTransform__set_offsetMax(pUVar5,UVar16);
							pFVar4->FitNumCols = this->newCapacity;
						}
						else if (pFVar4->ExpandMode == 1) {
							pUVar5 = pFVar4->RectXfm;
							if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a437c;
							pUVar15 = UnityEngine_RectTransform__get_rect(aUStack_58,pUVar5);
							fVar10 = pUVar15->m_Height;
							iVar17 = this->newCapacity;
							iVar3 = pFVar4->FitNumCols;
							if (DAT_183441d8d == '\0') {
								FUN_1802b54c0(&System_Math_TypeInfo);
								DAT_183441d8d = '\x01';
							}
							dVar18 = (double)FUN_18034a5b0((double)((float)iVar17 / (float)iVar3));
							pUVar6 = pFVar4->TgtGrp;
							iVar17 = (int)dVar18;
							if (pUVar6 == (UnityEngine_UI_GridLayoutGroup_o *)0x0) goto LAB_1804a437c;
							pUVar7 = pUVar6->super.m_Padding;
							fVar1 = pUVar6->m_Spacing.y;
							fVar2 = (float)pUVar6->m_ConstraintCount;
							if (pUVar7 == (UnityEngine_RectOffset_o *)0x0) goto LAB_1804a437c;
							iVar13 = UnityEngine_RectOffset__get_top(pUVar7);
							pUVar6 = pFVar4->TgtGrp;
							if ((pUVar6 == (UnityEngine_UI_GridLayoutGroup_o *)0x0) || (pUVar7 = pUVar6->super.m_Padding, pUVar7 == (UnityEngine_RectOffset_o *)0x0)) goto LAB_1804a437c;
							iVar14 = UnityEngine_RectOffset__get_bottom(pUVar7);
							pUVar5 = pFVar4->RectXfm;
							if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a437c;
							UVar16 = UnityEngine_RectTransform__get_offsetMin(pUVar5);
							pUVar5 = pFVar4->RectXfm;
							fStackX_c = UVar16.y;
							if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a437c;
							fStackX_8 = UVar16.x;
							value.y = fStackX_c - (((float)iVar14 + (float)(iVar17 + -1) * fVar2 + (float)iVar17 * fVar1 + (float)iVar13) - fVar10);
							value.x = fStackX_8;
							UnityEngine_RectTransform__set_offsetMin(pUVar5,value);
							pFVar4->FitNumRows = iVar17;
							pUVar8 = pFVar4->ScrollOwner;
							bVar11 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)0x0);
							if (bVar11) {
								pUVar8 = pFVar4->ScrollOwner;
								if (pUVar8 == (UnityEngine_UI_ScrollRect_o *)0x0) goto LAB_1804a437c;
								UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2(pUVar8,1.0);
							}
						}
					}
					goto LAB_1804a433c;
				}
			}
			this->__2__current = -INFINITY;
			bVar11 = true;
			this->__1__state = 1;
		}
		else {
	LAB_1804a433c:
			bVar11 = false;
		}
		return bVar11;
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
	// RVA: 0x4A4390 Offset: 0x4A3790 VA: 0x1804A4390 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void FlexibleGridLayoutGroup_<_ReserveSpaces>d__24__System_Collections_IEnumerator_Reset(FlexibleGridLayoutGroup___ReserveSpaces_d__24_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_FlexibleGridLayoutGroup_<_ReserveSpaces>d__24_System_Collections_IEnumerator_Reset__);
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
private sealed class FlexibleGridLayoutGroup.<_WaitToRefreshDimensions>d__15 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 121
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public FlexibleGridLayoutGroup <>4__this; // 0x18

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

	// RVA: 0x4A7B40 Offset: 0x4A6F40 VA: 0x1804A7B40 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool FlexibleGridLayoutGroup_<_WaitToRefreshDimensions>d__15__MoveNext(FlexibleGridLayoutGroup___WaitToRefreshDimensions_d__15_o *this, MethodInfo *method )
		int iVar1;
		FlexibleGridLayoutGroup_o *__this_00;
		UnityEngine_RectTransform_o *__this_01;
		FlexibleGridLayoutGroup_o *pFVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		UnityEngine_Rect_o *pUVar6;
		UnityEngine_Rect_o UStack_18;

		if (DAT_183442283 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442283 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if ((iVar1 == 0) || (iVar1 == 1)) {
			this->__1__state = -1;
			if ((__this_00 == (FlexibleGridLayoutGroup_o *)0x0) || (__this_01 = __this_00->RectXfm, __this_01 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_1804a7cc2;
			pUVar6 = UnityEngine_RectTransform__get_rect(&UStack_18,__this_01);
			if (pUVar6->m_Width <= 0.0) {
	LAB_1804a7ca2:
				this->__2__current = -INFINITY;
				this->__1__state = 1;
				return true;
			}
			pFVar2 = __this_00->_parentGrp;
			bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pFVar2,(UnityEngine_Object_o *)0x0);
			if (bVar4) {
				pFVar2 = __this_00->_parentGrp;
				if (pFVar2 == (FlexibleGridLayoutGroup_o *)0x0) goto LAB_1804a7cc2;
				if (pFVar2->_isInitialized == false) goto LAB_1804a7ca2;
			}
			pFVar2 = __this_00->_parentGrp;
			bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pFVar2,(UnityEngine_Object_o *)0x0);
			if (bVar4) {
				this->__2__current = -INFINITY;
				this->__1__state = 2;
				return true;
			}
		}
		else {
			if (iVar1 != 2) {
				return false;
			}
			this->__1__state = -1;
		}
		if (__this_00 != (FlexibleGridLayoutGroup_o *)0x0) {
			FlexibleGridLayoutGroup__RefreshDimensions(__this_00);
			if (0 < __this_00->_reservedSpaces) {
				FlexibleGridLayoutGroup__ReserveSpaces(__this_00,__this_00->_reservedSpaces,true);
			}
			return false;
		}
	LAB_1804a7cc2:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar5 = (*pcVar3)();
		return (bool)uVar5;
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
	// RVA: 0x4A7CD0 Offset: 0x4A70D0 VA: 0x1804A7CD0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void FlexibleGridLayoutGroup_<_WaitToRefreshDimensions>d__15__System_Collections_IEnumerator_Reset(FlexibleGridLayoutGroup___WaitToRefreshDimensions_d__15_o *this, MethodInfo *method )
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_FlexibleGridLayoutGroup_<_WaitToRefreshDimensions>d__15_System_Collections_IEnumerator_Reset__);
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
