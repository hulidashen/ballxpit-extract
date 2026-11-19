// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BaseTutMgr（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BaseTutMgr : MonoBehaviour // TypeDefIndex: 253
{
	// Fields
	public static BaseTutMgr I; // 0x0
	public DelegateUtl.NoArgsEvent OnTutSeen; // 0x20
	public BaseTutType CurTut; // 0x28
	public int CurTutStep; // 0x2C
	public BuildItem TgtBldItem; // 0x30
	private CoroutineHandle _curAnim; // 0x38

	// Methods

	// RVA: 0x6C8860 Offset: 0x6C7C60 VA: 0x1806C8860
	private void Awake()
	{
		// Ghidra: void BaseTutMgr__Awake(BaseTutMgr_o *this, MethodInfo *method)
		if (DAT_1834432da == '\0') {
			FUN_1802b54c0(&BaseTutMgr_TypeInfo);
			DAT_1834432da = '\x01';
		}
		BaseTutMgr_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(BaseTutMgr_TypeInfo->static_fields,this);
		this->CurTut = 0xe;
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void Start()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x6C8950 Offset: 0x6C7D50 VA: 0x1806C8950
	public bool IsSeen(BaseTutType t)
	{
		// Ghidra: bool BaseTutMgr__IsSeen(BaseTutMgr_o *this, int32_t t, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		System_Boolean_array *pSVar2;
		code *pcVar3;
		undefined uVar4;

		if (DAT_1834432db == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_1834432db = '\x01';
		}
		if (t != 6) {
			pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
			if ((pMVar1 != (MetaSaveData_o *)0x0) && (pSVar2 = pMVar1->IsBaseTutSeen, pSVar2 != (System_Boolean_array *)0x0)) {
				if ((uint)t < *(uint *)&pSVar2->max_length) {
					return pSVar2->m_Items[t] != false;
				}
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				uVar4 = (*pcVar3)();
				return (bool)uVar4;
			}
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			uVar4 = (*pcVar3)();
			return (bool)uVar4;
		}
		return false;
	}

	// RVA: 0x6C8A90 Offset: 0x6C7E90 VA: 0x1806C8A90
	public void Show(BaseTutType t)
	{
		// Ghidra: void BaseTutMgr__Show(BaseTutMgr_o *this, int32_t t, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		System_Boolean_array *pSVar2;
		BaseUI_o *__this_00;
		code *pcVar3;
		MEC_CoroutineHandle_o MVar4;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_1834432dc == '\0') {
			FUN_1802b54c0(&BaseUI_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834432dc = '\x01';
		}
		if (DAT_1834432db == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_1834432db = '\x01';
		}
		if (t != 6) {
			pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
			if ((pMVar1 == (MetaSaveData_o *)0x0) || (pSVar2 = pMVar1->IsBaseTutSeen, pSVar2 == (System_Boolean_array *)0x0)) goto LAB_1806c8bf8;
			if (*(uint *)&pSVar2->max_length <= (uint)t) {
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			if (pSVar2->m_Items[t] != false) {
				return;
			}
		}
		this->CurTut = t;
		this->CurTutStep = 0;
		MVar4._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(MVar4);
		if (DAT_1834432df == '\0') {
			FUN_1802b54c0(&BaseTutMgr_<_RunTut>d__12_TypeInfo);
			DAT_1834432df = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseTutMgr_<_RunTut>d__12_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2);
		*(int32_t *)&msg[1].monitor = t;
		gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
		MVar4 = MEC_Timing__RunCoroutine(coroutine);
		this->_curAnim._id = (int32_t)MVar4._id;
		__this_00 = BaseUI_TypeInfo->static_fields->I;
		if (__this_00 != (BaseUI_o *)0x0) {
			BaseUI__BlockSidebarInput(__this_00,false);
			return;
		}
	LAB_1806c8bf8:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x6C88C0 Offset: 0x6C7CC0 VA: 0x1806C88C0
	public void Cancel()
	{
		// Ghidra: void BaseTutMgr__Cancel(BaseTutMgr_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		BaseUI_o *__this_00;
		code *pcVar1;

		if (DAT_1834432dd == '\0') {
			FUN_1802b54c0(&BaseUI_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834432dd = '\x01';
		}
		this->CurTut = 0xe;
		handle._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(handle);
		__this_00 = BaseUI_TypeInfo->static_fields->I;
		if (__this_00 != (BaseUI_o *)0x0) {
			BaseUI__BlockSidebarInput(__this_00,false);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(BaseTutMgr.<_RunControllerSidebarTut>d__11))]
	// RVA: 0x6C8C10 Offset: 0x6C8010 VA: 0x1806C8C10
	private IEnumerator<float> _RunControllerSidebarTut()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseTutMgr___RunControllerSidebarTut(BaseTutMgr_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834432de == '\0') {
			FUN_1802b54c0(&BaseTutMgr_<_RunControllerSidebarTut>d__11_TypeInfo);
			DAT_1834432de = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseTutMgr_<_RunControllerSidebarTut>d__11_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(BaseTutMgr.<_RunTut>d__12))]
	// RVA: 0x6C8C60 Offset: 0x6C8060 VA: 0x1806C8C60
	private IEnumerator<float> _RunTut(BaseTutType t)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseTutMgr___RunTut(BaseTutMgr_o *this, int32_t t, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834432df == '\0') {
			FUN_1802b54c0(&BaseTutMgr_<_RunTut>d__12_TypeInfo);
			DAT_1834432df = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseTutMgr_<_RunTut>d__12_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		*(int32_t *)&msg[1].monitor = t;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x6C89C0 Offset: 0x6C7DC0 VA: 0x1806C89C0
	public bool IsShowing()
	{
		// Ghidra: bool BaseTutMgr__IsShowing(BaseTutMgr_o *this, MethodInfo *method)
		return this->CurTut != 0xe;
	}

	// RVA: 0x6C89D0 Offset: 0x6C7DD0 VA: 0x1806C89D0
	public void MarkSeen(BaseTutType t)
	{
		// Ghidra: void BaseTutMgr__MarkSeen(BaseTutMgr_o *this, int32_t t, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		System_Boolean_array *pSVar2;
		DelegateUtl_NoArgsEvent_o *pDVar3;
		SaveMgr_o *__this_00;
		code *pcVar4;

		if (DAT_1834432e0 == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			DAT_1834432e0 = '\x01';
		}
		pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar1 != (MetaSaveData_o *)0x0) && (pSVar2 = pMVar1->IsBaseTutSeen, pSVar2 != (System_Boolean_array *)0x0)) {
			if (*(uint *)&pSVar2->max_length <= (uint)t) {
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			if (pSVar2->m_Items[t] == false) {
				((MetaSaveData_TypeInfo->static_fields->I->fields).IsBaseTutSeen)->m_Items[t] = true;
				if (this->OnTutSeen != (DelegateUtl_NoArgsEvent_o *)0x0) {
					pDVar3 = this->OnTutSeen;
					(*(code *)pDVar3->super.super.invoke_impl)(pDVar3->super.super.method_code);
				}
				__this_00 = SaveMgr_TypeInfo->static_fields->I;
				if (__this_00 == (SaveMgr_o *)0x0) goto LAB_1806c8a80;
				SaveMgr__MarkMetaDirty(__this_00);
			}
			return;
		}
	LAB_1806c8a80:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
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
private sealed class BaseTutMgr.<_RunControllerSidebarTut>d__11 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 251
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14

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

	// RVA: 0x6CC9F0 Offset: 0x6CBDF0 VA: 0x1806CC9F0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseTutMgr_<_RunControllerSidebarTut>d__11__MoveNext(BaseTutMgr___RunControllerSidebarTut_d__11_o *this, MethodInfo *method)
		int iVar1;
		UnityEngine_RectTransform_o *tgtXfm;
		InputIconMgr_o *__this_00;
		InputMgr_o *pIVar2;
		MaskedFTUEOverlay_o *pMVar3;
		BaseUI_o *pBVar4;
		code *pcVar5;
		bool bVar6;
		undefined uVar7;
		System_String_o *paramVal;

		if (DAT_1834432e1 == '\0') {
			FUN_1802b54c0(&BaseUI_TypeInfo);
			FUN_1802b54c0(&InputIconMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12210/*"tut_controller_sidebar"*/);
			FUN_1802b54c0(&StringLiteral_1830/*"btn"*/);
			DAT_1834432e1 = '\x01';
		}
		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			this->__1__state = -1;
			pIVar2 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar2 == (InputMgr_o *)0x0) goto LAB_1806ccc49;
			if (pIVar2->LastControlType != 1) goto LAB_1806ccc1c;
			pMVar3 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
			pBVar4 = BaseUI_TypeInfo->static_fields->I;
			if (pBVar4 == (BaseUI_o *)0x0) goto LAB_1806ccc49;
			tgtXfm = pBVar4->WrapperControllerPrompt;
			__this_00 = InputIconMgr_TypeInfo->static_fields->I;
			if (__this_00 == (InputIconMgr_o *)0x0) goto LAB_1806ccc49;
			paramVal = InputIconMgr__GetBtnSpriteTag(__this_00,0x15,0);
			if (pMVar3 == (MaskedFTUEOverlay_o *)0x0) goto LAB_1806ccc49;
			MaskedFTUEOverlay__Activate(pMVar3,tgtXfm,(UnityEngine_Vector2_o)0x43200000,200.0,"tut_controller_sidebar",false,"btn",paramVal);
	LAB_1806ccb89:
			pIVar2 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar2 == (InputMgr_o *)0x0) goto LAB_1806ccc49;
			if (pIVar2->LastControlType != 1) {
	LAB_1806ccbff:
				pMVar3 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
				if (pMVar3 == (MaskedFTUEOverlay_o *)0x0) goto LAB_1806ccc49;
				MaskedFTUEOverlay__Deactivate(pMVar3);
				goto LAB_1806ccc1c;
			}
			pBVar4 = BaseUI_TypeInfo->static_fields->I;
			if (pBVar4 == (BaseUI_o *)0x0) goto LAB_1806ccc49;
			if (pBVar4->_isSidebarSelected != false) goto LAB_1806ccbff;
			this->__1__state = 1;
			this->__2__current = 0.0;
	LAB_1806ccbe8:
			bVar6 = true;
		}
		else {
			if (iVar1 == 1) {
				this->__1__state = -1;
				goto LAB_1806ccb89;
			}
			if (iVar1 == 2) {
				this->__1__state = -1;
	LAB_1806ccc1c:
				pBVar4 = BaseUI_TypeInfo->static_fields->I;
				if (pBVar4 == (BaseUI_o *)0x0) {
	LAB_1806ccc49:
					FUN_1802b5710();
					pcVar5 = (code *)swi(3);
					uVar7 = (*pcVar5)();
					return (bool)uVar7;
				}
				if (pBVar4->_isAnimatingSidebar != false) {
					this->__1__state = 2;
					this->__2__current = 0.0;
					goto LAB_1806ccbe8;
				}
			}
			bVar6 = false;
		}
		return bVar6;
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
	// RVA: 0x6CCC50 Offset: 0x6CC050 VA: 0x1806CCC50 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseTutMgr_<_RunControllerSidebarTut>d__11__System_Collections_IEnumerator_Reset(BaseTutMgr___RunControllerSidebarTut_d__11_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseTutMgr_<_RunControllerSidebarTut>d__11_System_Collections_IEnumerator_Reset__);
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
private sealed class BaseTutMgr.<_RunTut>d__12 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 252
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseTutType t; // 0x18
	public BaseTutMgr <>4__this; // 0x20
	private Vector3 <startPos>5__2; // 0x28
	private FTUEArgs <fArgs>5__3; // 0x38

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

	// RVA: 0x6CE420 Offset: 0x6CD820 VA: 0x1806CE420 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseTutMgr_<_RunTut>d__12__MoveNext(BaseTutMgr___RunTut_d__12_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		uint uVar4;
		Il2CppClass *__this_00;
		SerializedObjectPool_WorkerItem__o *pSVar5;
		System_Collections_Generic_List_BuildingInst__array *pSVar6;
		TouchInputMgr_o *pTVar7;
		System_Collections_Generic_List_TouchInfo__o *pSVar8;
		InfoDB_o *pIVar9;
		BuildingInfo_array *pBVar10;
		BuildingMgr_o *pBVar11;
		UnityEngine_CanvasGroup_o *__this_01;
		HarvestSummaryUI_o *pHVar12;
		Cost_o *pCVar13;
		SlidingPanel_o *pSVar14;
		UnityEngine_UI_Graphic_o *pUVar15;
		System_Collections_Generic_List_BuildingObj__o *pSVar16;
		BaseHoverPopup_o *__this_02;
		BaseGridMgr_o *pBVar17;
		BuildingObj_o *pBVar18;
		GameTutUI_o *pGVar19;
		DialogUI_o *pDVar20;
		ControllerCursorUI_o *pCVar21;
		BaseSettingsUI_o *pBVar22;
		BaseSidebarBtn_o *pBVar23;
		InputMgr_o *pIVar24;
		CoolButton_array *pCVar25;
		CoolButton_o *pCVar26;
		InputIconMgr_o *pIVar27;
		BuildUI_o *pBVar28;
		MaskedFTUEOverlay_o *pMVar29;
		BlueprintInst_array *pBVar30;
		BaseMgr_o *pBVar31;
		MetaSaveData_o *pMVar32;
		System_Boolean_array *pSVar33;
		BaseUI_o *pBVar34;
		code *pcVar35;
		char cVar36;
		bool bVar37;
		undefined uVar38;
		int32_t iVar39;
		MEC_CoroutineHandle_o MVar40;
		WorkerUI_o *pWVar41;
		WorkerItem_o *__this_03;
		CharMetaInst_o *pCVar42;
		UnityEngine_Object_o *x;
		UnityEngine_Transform_o *pUVar43;
		UnityEngine_Vector3_o *pUVar44;
		FTUEArgs_o *pFVar45;
		UnityEngine_RectTransform_o *pUVar46;
		UnityEngine_EventSystems_EventSystem_o *__this_04;
		System_String_o *pSVar47;
		BuildItem_o *pBVar48;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *pUVar49;
		System_Collections_Generic_IEnumerator_float__o *pSVar50;
		int i;
		UnityEngine_Object_o *pUVar51;
		float fVar52;
		float fVar53;
		float fVar54;
		UnityEngine_Vector3_o aUStack_88 [10];

		if (DAT_1834432e2 == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BaseSettingsUI_TypeInfo);
			FUN_1802b54c0(&BaseUI_TypeInfo);
			FUN_1802b54c0(&BuildUI_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&ControllerCursorUI_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			FUN_1802b54c0(&FTUEArgs_TypeInfo);
			FUN_1802b54c0(&GameTutUI_TypeInfo);
			FUN_1802b54c0(&HarvestSummaryUI_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&InputIconMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<WorkerItem>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<WorkerItem>_get_Item__);
			FUN_1802b54c0(&TouchInputMgr_TypeInfo);
			FUN_1802b54c0(&WorkerUI_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12280/*"tut_goto_build_housing"*/);
			FUN_1802b54c0(&StringLiteral_12161/*"tut_build_select_forest"*/);
			FUN_1802b54c0(&StringLiteral_12350/*"tut_move_buildings_touch"*/);
			FUN_1802b54c0(&StringLiteral_12245/*"tut_first_house_start"*/);
			FUN_1802b54c0(&StringLiteral_7422/*"early out"*/);
			FUN_1802b54c0(&StringLiteral_12322/*"tut_harvest_clock"*/);
			FUN_1802b54c0(&StringLiteral_12427/*"tut_scaffold"*/);
			FUN_1802b54c0(&StringLiteral_12287/*"tut_goto_build_wheat"*/);
			FUN_1802b54c0(&StringLiteral_12413/*"tut_recover_stamina"*/);
			FUN_1802b54c0(&StringLiteral_12301/*"tut_goto_harvest"*/);
			FUN_1802b54c0(&StringLiteral_2567/*"cancel_btn"*/);
			FUN_1802b54c0(&StringLiteral_12175/*"tut_build_select_wheat"*/);
			FUN_1802b54c0(&StringLiteral_12511/*"tut_upg_elevator_begin"*/);
			FUN_1802b54c0(&StringLiteral_9063/*"speed_btn"*/);
			FUN_1802b54c0(&StringLiteral_12399/*"tut_none_gathered"*/);
			FUN_1802b54c0(&StringLiteral_12518/*"tut_upg_elevator_select"*/);
			FUN_1802b54c0(&StringLiteral_1830/*"btn"*/);
			FUN_1802b54c0(&StringLiteral_12217/*"tut_dlc_unlocked"*/);
			FUN_1802b54c0(&StringLiteral_12434/*"tut_select_build"*/);
			FUN_1802b54c0(&StringLiteral_12420/*"tut_resource_uses"*/);
			FUN_1802b54c0(&StringLiteral_12371/*"tut_multiselect_controller_xb"*/);
			FUN_1802b54c0(&StringLiteral_12266/*"tut_game_complete"*/);
			FUN_1802b54c0(&StringLiteral_12525/*"tut_upgrade_buildings_controller"*/);
			FUN_1802b54c0(&StringLiteral_12329/*"tut_intro_base_start"*/);
			FUN_1802b54c0(&StringLiteral_12154/*"tut_build_economy"*/);
			FUN_1802b54c0(&StringLiteral_12378/*"tut_multiselect_kb"*/);
			FUN_1802b54c0(&StringLiteral_12504/*"tut_upg_elevator_again"*/);
			FUN_1802b54c0(&StringLiteral_12308/*"tut_goto_housing_tab"*/);
			FUN_1802b54c0(&StringLiteral_12532/*"tut_upgrade_buildings_kb"*/);
			FUN_1802b54c0(&StringLiteral_12273/*"tut_goto_build_forest"*/);
			FUN_1802b54c0(&StringLiteral_12189/*"tut_cancel_harvest"*/);
			FUN_1802b54c0(&StringLiteral_12182/*"tut_build_warfare"*/);
			FUN_1802b54c0(&StringLiteral_12294/*"tut_goto_expand"*/);
			FUN_1802b54c0(&StringLiteral_12392/*"tut_multiselect_pickup_kb"*/);
			FUN_1802b54c0(&StringLiteral_12238/*"tut_expand"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			FUN_1802b54c0(&StringLiteral_12406/*"tut_place_building_touch"*/);
			FUN_1802b54c0(&StringLiteral_12385/*"tut_multiselect_pickup_controller"*/);
			FUN_1802b54c0(&StringLiteral_12126/*"tut_aim_harvest_touch"*/);
			FUN_1802b54c0(&StringLiteral_12168/*"tut_build_select_sheriff"*/);
			FUN_1802b54c0(&StringLiteral_12315/*"tut_goto_housing_tab_controller"*/);
			DAT_1834432e2 = '\x01';
		}
		uVar4 = this->__1__state;
		__this_00 = (Il2CppClass *)this->__4__this;
		if (0x35 < uVar4) {
			return (bool)0;
		}
		x = (UnityEngine_Object_o *)0x0;
		switch(uVar4) {
		case 0:
			this->__1__state = -1;
			switch(this->t) {
			case 0:
				pDVar20 = DialogUI_TypeInfo->static_fields->I;
				if (pDVar20 == (DialogUI_o *)0x0) break;
				DialogUI__Show(pDVar20,"tut_intro_base_start");
				goto code_r0x0001806cecd0;
			default:
				goto code_r0x0001806d1664;
			case 2:
				pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
				pBVar28 = BuildUI_TypeInfo->static_fields->I;
				if ((pBVar28 == (BuildUI_o *)0x0) || (pCVar25 = pBVar28->CatBtns, pCVar25 == (CoolButton_array *)0x0)) break;
				if (*(int *)&pCVar25->max_length == 0) goto code_r0x0001806d1879;
				if (((pCVar25->m_Items[0] == (CoolButton_o *)0x0) || (pUVar15 = (pCVar25->m_Items[0]->fields).ImgBackground,pUVar15 == (UnityEngine_UI_Graphic_o *)0x0)) || (pUVar46 = UnityEngine_UI_Graphic__get_rectTransform(pUVar15),pMVar29 == (MaskedFTUEOverlay_o *)0x0)) break;
				MaskedFTUEOverlay__Activate(pMVar29,pUVar46,(UnityEngine_Vector2_o)0xc2a0000042480000,200.0,"tut_build_economy",true,(System_String_o *)0x0,(System_String_o *)0x0);
				goto code_r0x0001806d054b;
			case 3:
				pWVar41 = WorkerUI_TypeInfo->static_fields->I;
				pUVar51 = x;
				if (pWVar41 != (WorkerUI_o *)0x0) {
					while (pSVar5 = pWVar41->ItemPool,pSVar5 != (SerializedObjectPool_WorkerItem__o *)0x0) {
						iVar39 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar5,(MethodInfo_AEC120 *)Method_SerializedObjectPool<WorkerItem>_get_Count__);
						i = (int)pUVar51;
						if (iVar39 <= i) {
	code_r0x0001806cea1b:
							bVar37 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
							if (bVar37) {
								return (bool)0;
							}
							pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
							if (((x != (UnityEngine_Object_o *)0x0) && (x[2].klass != (UnityEngine_Object_c *)0x0)) && ((pUVar15 = *(UnityEngine_UI_Graphic_o **)&((x[2].klass)->_2).element_size,pUVar15 != (UnityEngine_UI_Graphic_o *)0x0 && (pUVar46 = UnityEngine_UI_Graphic__get_rectTransform(pUVar15),pMVar29 != (MaskedFTUEOverlay_o *)0x0)))) {
								MaskedFTUEOverlay__Activate(pMVar29,pUVar46,(UnityEngine_Vector2_o)0x43160000,200.0,"tut_recover_stamina",true,(System_String_o *)0x0,(System_String_o *)0x0);
								goto code_r0x0001806d0673;
							}
							break;
						}
						pWVar41 = WorkerUI_TypeInfo->static_fields->I;
						if ((((pWVar41 == (WorkerUI_o *)0x0) || (pSVar5 = pWVar41->ItemPool,pSVar5 == (SerializedObjectPool_WorkerItem__o *)0x0)) || (__this_03 = (WorkerItem_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar5,i,(MethodInfo_AEC140 *)Method_SerializedObjectPool<WorkerItem>_get_Item__),__this_03 == (WorkerItem_o *)0x0)) || (pCVar42 = WorkerItem__GetWorker(__this_03),pCVar42 == (CharMetaInst_o *)0x0)) break;
						pWVar41 = WorkerUI_TypeInfo->static_fields->I;
						if (pCVar42->CurState == 0) {
							if ((pWVar41 != (WorkerUI_o *)0x0) && (pSVar5 = pWVar41->ItemPool,pSVar5 != (SerializedObjectPool_WorkerItem__o *)0x0)) {
								x = (UnityEngine_Object_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar5,i,(MethodInfo_AEC140 *)Method_SerializedObjectPool<WorkerItem>_get_Item__);
								goto code_r0x0001806cea1b;
							}
							break;
						}
						pUVar51 = (UnityEngine_Object_o *)(ulonglong)(i + 1);
						if (pWVar41 == (WorkerUI_o *)0x0) break;
					}
				}
				break;
			case 4:
				pDVar20 = DialogUI_TypeInfo->static_fields->I;
				if (pDVar20 != (DialogUI_o *)0x0) {
					DialogUI__Show(pDVar20,"tut_scaffold");
					this->__1__state = 0x34;
					this->__2__current = 0.0;
					return true;
				}
				break;
			case 5:
				pDVar20 = DialogUI_TypeInfo->static_fields->I;
				if (pDVar20 == (DialogUI_o *)0x0) break;
				DialogUI__Show(pDVar20,"tut_upg_elevator_begin");
				goto code_r0x0001806d06b2;
			case 6:
				pDVar20 = DialogUI_TypeInfo->static_fields->I;
				if (pDVar20 == (DialogUI_o *)0x0) break;
				DialogUI__Show(pDVar20,"tut_upg_elevator_again");
				goto code_r0x0001806d07a5;
			case 8:
				pDVar20 = DialogUI_TypeInfo->static_fields->I;
				if (pDVar20 != (DialogUI_o *)0x0) {
					DialogUI__Show(pDVar20,"tut_game_complete");
					this->__1__state = 0x34;
					this->__2__current = 0.0;
					return true;
				}
				break;
			case 9:
				pDVar20 = DialogUI_TypeInfo->static_fields->I;
				if (pDVar20 == (DialogUI_o *)0x0) break;
				DialogUI__Show(pDVar20,"tut_expand");
				goto code_r0x0001806d0864;
			case 10:
				pGVar19 = GameTutUI_TypeInfo->static_fields->I;
				if (pGVar19 == (GameTutUI_o *)0x0) break;
				GameTutUI__ActivateBase(pGVar19,"tut_multiselect_kb","tut_multiselect_controller_xb");
				goto code_r0x0001806d0ab8;
			case 0xb:
				pGVar19 = GameTutUI_TypeInfo->static_fields->I;
				if (pGVar19 == (GameTutUI_o *)0x0) goto code_r0x0001806d1873;
				GameTutUI__ActivateBase(pGVar19,"tut_upgrade_buildings_kb","tut_upgrade_buildings_controller");
				goto code_r0x0001806d0f42;
			case 0xc:
				pDVar20 = DialogUI_TypeInfo->static_fields->I;
				if (pDVar20 == (DialogUI_o *)0x0) goto code_r0x0001806d1873;
				DialogUI__Show(pDVar20,"tut_first_house_start");
				goto code_r0x0001806d1072;
			case 0xd:
				pDVar20 = DialogUI_TypeInfo->static_fields->I;
				if (pDVar20 != (DialogUI_o *)0x0) {
					DialogUI__Show(pDVar20,"tut_dlc_unlocked");
					this->__1__state = 0x34;
					this->__2__current = 0.0;
					return true;
				}
			}
			goto code_r0x0001806d187f;
		case 1:
			this->__1__state = -1;
	code_r0x0001806cecd0:
			pDVar20 = DialogUI_TypeInfo->static_fields->I;
			if (pDVar20 == (DialogUI_o *)0x0) goto code_r0x0001806d187f;
			bVar37 = OverlayUI__IsActiveOverlay((OverlayUI_o *)pDVar20);
			if (bVar37) {
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
			pBVar11 = BuildingMgr_TypeInfo->static_fields->I;
			if ((pBVar11 == (BuildingMgr_o *)0x0) || (pSVar6 = pBVar11->BuildingsByType,pSVar6 == (System_Collections_Generic_List_BuildingInst__array *)0x0)) goto code_r0x0001806d187f;
			if (*(uint *)&pSVar6->max_length < 10) goto code_r0x0001806d1879;
			if (pSVar6->m_Items[9] == (System_Collections_Generic_List_BuildingInst__o *)0x0) goto code_r0x0001806d187f;
			if ((pSVar6->m_Items[9]->fields)._size == 0) {
				pIVar9 = InfoDB_TypeInfo->static_fields->I;
				if ((pIVar9 == (InfoDB_o *)0x0) || (pBVar10 = pIVar9->Buildings, pBVar10 == (BuildingInfo_array *)0x0)) goto code_r0x0001806d187f;
				if (*(uint *)&pBVar10->max_length < 10) goto code_r0x0001806d1879;
				if ((pBVar10->m_Items[9] == (BuildingInfo_o *)0x0) || (pCVar13 = (pBVar10->m_Items[9]->fields).BuildCost, pCVar13 == (Cost_o *)0x0)) goto code_r0x0001806d187f;
				bVar37 = Cost__CanAfford(pCVar13);
				if (bVar37) {
					if (__this_00 != (Il2CppClass *)0x0) {
						pSVar50 = BaseTutMgr___RunControllerSidebarTut((BaseTutMgr_o *)__this_00);
						pUVar49 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
						pSVar50 = MECExtensionMethods__CancelWith(pSVar50,pUVar49);
						fVar52 = MECUtl__WaitUntilDone(pSVar50,0);
						this->__2__current = fVar52;
						this->__1__state = 2;
						return true;
					}
					goto code_r0x0001806d187f;
				}
			}
			goto code_r0x0001806cf736;
		case 2:
			this->__1__state = -1;
			pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
			pBVar34 = BaseUI_TypeInfo->static_fields->I;
			if (((pBVar34 == (BaseUI_o *)0x0) || (pBVar23 = pBVar34->BtnBuild, pBVar23 == (BaseSidebarBtn_o *)0x0)) || (pMVar29 == (MaskedFTUEOverlay_o *)0x0)) goto code_r0x0001806d187f;
			MaskedFTUEOverlay__Activate(pMVar29,pBVar23->Btn,(UnityEngine_Vector2_o)0x43200000,200.0,"tut_goto_build_wheat",false,(System_String_o *)0x0,(System_String_o *)0x0);
			pCVar21 = ControllerCursorUI_TypeInfo->static_fields->I;
			if (pCVar21 == (ControllerCursorUI_o *)0x0) goto code_r0x0001806d187f;
			ControllerCursorUI__Deactivate(pCVar21);
			goto code_r0x0001806ceead;
		case 3:
			this->__1__state = -1;
	code_r0x0001806ceead:
			pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
			if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
			bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29);
			if (bVar37) {
				pBVar22 = BaseSettingsUI_TypeInfo->static_fields->I;
				if (pBVar22 != (BaseSettingsUI_o *)0x0) {
					bVar37 = OverlayUI__IsActiveOverlay((OverlayUI_o *)pBVar22);
					if (bVar37) {
						pBVar22 = BaseSettingsUI_TypeInfo->static_fields->I;
						if (pBVar22 == (BaseSettingsUI_o *)0x0) goto code_r0x0001806d187f;
						pBVar22->Deactivate() /*virtual slot 25*/;
					}
					pBVar34 = BaseUI_TypeInfo->static_fields->I;
					if (((pBVar34 != (BaseUI_o *)0x0) && (pBVar23 = pBVar34->BtnBuild, pBVar23 != (BaseSidebarBtn_o *)0x0)) && (pCVar26 = pBVar23->Btn, pCVar26 != (CoolButton_o *)0x0)) {
						pCVar26->Select(4) /*virtual slot 15*/;
						this->__1__state = 3;
						this->__2__current = 0.0;
						return true;
					}
				}
				goto code_r0x0001806d187f;
			}
	code_r0x0001806cef8d:
			pBVar28 = BuildUI_TypeInfo->static_fields->I;
			if (pBVar28 == (BuildUI_o *)0x0) goto code_r0x0001806d187f;
			bVar37 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pBVar28);
			if (!bVar37) {
	code_r0x0001806cf08c:
				this->__1__state = 4;
				this->__2__current = 0.0;
				return true;
			}
			pBVar28 = BuildUI_TypeInfo->static_fields->I;
			if (pBVar28 == (BuildUI_o *)0x0) goto code_r0x0001806d187f;
			cVar36 = pBVar28->IsAnimating() /*virtual slot 35*/;
			if (cVar36 != '\0') goto code_r0x0001806cf08c;
			pBVar28 = BuildUI_TypeInfo->static_fields->I;
			if ((pBVar28 == (BuildUI_o *)0x0) || (pBVar48 = BuildUI__GetItemForBuilding(pBVar28,9),__this_00 == (Il2CppClass *)0x0)) goto code_r0x0001806d187f;
			((BaseTutMgr_Fields *)&__this_00->_1)->TgtBldItem = pBVar48;
			thunk_FUN_180331db0(&((BaseTutMgr_Fields *)&__this_00->_1)->TgtBldItem,pBVar48);
			pBVar48 = ((BaseTutMgr_Fields *)&__this_00->_1)->TgtBldItem;
			pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
			if ((pBVar48 == (BuildItem_o *)0x0) || (pMVar29 == (MaskedFTUEOverlay_o *)0x0)) goto code_r0x0001806d187f;
			MaskedFTUEOverlay__Activate(pMVar29,pBVar48->Btn,(UnityEngine_Vector2_o)0x43200000,200.0,"tut_build_select_wheat",false,(System_String_o *)0x0,(System_String_o *)0x0);
	code_r0x0001806cf0a2:
			pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
			if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
			bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29);
			if (bVar37) {
				pBVar31 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d187f;
				if (pBVar31->CurState == 1) {
					this->__1__state = 5;
					this->__2__current = 0.0;
					return true;
				}
			}
			pIVar24 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar24 == (InputMgr_o *)0x0) goto code_r0x0001806d187f;
			if (pIVar24->LastControlType == 2) {
				pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
				pBVar28 = BuildUI_TypeInfo->static_fields->I;
				if ((pBVar28 == (BuildUI_o *)0x0) || (pMVar29 == (MaskedFTUEOverlay_o *)0x0)) goto code_r0x0001806d187f;
				MaskedFTUEOverlay__Activate(pMVar29,pBVar28->BtnBuild,(UnityEngine_Vector2_o)0x428c000000000000,200.0,"tut_select_build",false,(System_String_o *)0x0,(System_String_o *)0x0);
	code_r0x0001806cf1b4:
				pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
				if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
				bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29);
				if (bVar37) {
					this->__1__state = 6;
					this->__2__current = 0.0;
					return true;
				}
			}
			pBVar34 = BaseUI_TypeInfo->static_fields->I;
			if (pBVar34 == (BaseUI_o *)0x0) goto code_r0x0001806d187f;
			BaseUI__BlockSidebarInput(pBVar34,true);
			pIVar24 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar24 == (InputMgr_o *)0x0) goto code_r0x0001806d187f;
			if (pIVar24->LastControlType == 2) {
				pBVar34 = BaseUI_TypeInfo->static_fields->I;
				if (((pBVar34 == (BaseUI_o *)0x0) || (pCVar26 = pBVar34->BtnPlaceBuilding, pCVar26 == (CoolButton_o *)0x0)) || (pUVar49 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar26),pUVar49 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001806d187f;
				UnityEngine_GameObject__SetActive(pUVar49,false);
				pBVar34 = BaseUI_TypeInfo->static_fields->I;
				if (((pBVar34 == (BaseUI_o *)0x0) || (pCVar26 = pBVar34->BtnCancelBuilding, pCVar26 == (CoolButton_o *)0x0)) || (pUVar49 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar26),pUVar49 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001806d187f;
				UnityEngine_GameObject__SetActive(pUVar49,false);
				pGVar19 = GameTutUI_TypeInfo->static_fields->I;
				if (pGVar19 == (GameTutUI_o *)0x0) goto code_r0x0001806d187f;
				GameTutUI__ActivateBase(pGVar19,"tut_move_buildings_touch","");
				pBVar17 = BaseGridMgr_TypeInfo->static_fields->I;
				if (((pBVar17 == (BaseGridMgr_o *)0x0) || (pBVar18 = pBVar17->_placePreview, pBVar18 == (BuildingObj_o *)0x0)) || (pUVar43 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar18),pUVar43 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001806d187f;
				pUVar44 = UnityEngine_Transform__get_position(aUStack_88,pUVar43);
				fVar53 = pUVar44->y;
				fVar52 = pUVar44->z;
				this->_startPos_5__2.x = pUVar44->x;
				this->_startPos_5__2.y = fVar53;
				this->_startPos_5__2.z = fVar52;
	code_r0x0001806cf380:
				pIVar24 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar24 == (InputMgr_o *)0x0) goto code_r0x0001806d187f;
				if (pIVar24->LastControlType == 2) {
					pBVar31 = BaseMgr_TypeInfo->static_fields->I;
					if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d187f;
					if (pBVar31->CurState == 2) {
						pBVar17 = BaseGridMgr_TypeInfo->static_fields->I;
						if (((pBVar17 == (BaseGridMgr_o *)0x0) || (pBVar18 = pBVar17->_placePreview, pBVar18 == (BuildingObj_o *)0x0)) || (pUVar43 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar18),pUVar43 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001806d187f;
						pUVar44 = UnityEngine_Transform__get_position(aUStack_88,pUVar43);
						uVar2._0_4_ = this->_startPos_5__2.x;
						uVar2._4_4_ = this->_startPos_5__2.y;
						uVar3._0_4_ = pUVar44->x;
						uVar3._4_4_ = pUVar44->y;
						fVar53 = (float)uVar3 - (float)uVar2;
						fVar54 = pUVar44->y - (float)((ulonglong)uVar2 >> 0x20);
						fVar52 = pUVar44->z - this->_startPos_5__2.z;
						if (fVar54 * fVar54 + fVar53 * fVar53 + fVar52 * fVar52 < 9.999999e-11) {
							this->__1__state = 7;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
				pGVar19 = GameTutUI_TypeInfo->static_fields->I;
				if (pGVar19 == (GameTutUI_o *)0x0) goto code_r0x0001806d187f;
				(*(pGVar19->klass->vtable)._25_Deactivate.methodPtr)();
	code_r0x0001806cf4cf:
				pTVar7 = TouchInputMgr_TypeInfo->static_fields->I;
				if ((pTVar7 == (TouchInputMgr_o *)0x0) || (pSVar8 = pTVar7->ActiveTouches,pSVar8 == (System_Collections_Generic_List_TouchInfo__o *)0x0)) goto code_r0x0001806d187f;
				if (0 < pSVar8->_size) {
					this->__1__state = 8;
					this->__2__current = 0.0;
					return true;
				}
				pBVar31 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d187f;
				if (pBVar31->CurState == 2) {
					pBVar34 = BaseUI_TypeInfo->static_fields->I;
					if (((pBVar34 == (BaseUI_o *)0x0) || (pCVar26 = pBVar34->BtnPlaceBuilding, pCVar26 == (CoolButton_o *)0x0)) || (pUVar49 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar26),pUVar49 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001806d187f;
					UnityEngine_GameObject__SetActive(pUVar49,true);
					pBVar34 = BaseUI_TypeInfo->static_fields->I;
					if ((pBVar34 == (BaseUI_o *)0x0) || (pCVar26 = pBVar34->BtnPlaceBuilding, pCVar26 == (CoolButton_o *)0x0)) goto code_r0x0001806d187f;
					pUVar46 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pCVar26,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
					pFVar45 = (FTUEArgs_o *)thunk_FUN_1802f0450(FTUEArgs_TypeInfo);
					FTUEArgs___ctor(pFVar45,pUVar46,(UnityEngine_Vector2_o)0xc3480000,240.0,"tut_place_building_touch",true,(System_String_o *)0x0,(System_String_o *)0x0);
					pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
					if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
					MaskedFTUEOverlay__Activate(pMVar29,pFVar45);
	code_r0x0001806cf62b:
					pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
					if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
					bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29);
					if (bVar37) {
						pBVar31 = BaseMgr_TypeInfo->static_fields->I;
						if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d187f;
						if (pBVar31->CurState == 2) {
							this->__1__state = 9;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
				this->_startPos_5__2.x = 0.0;
				this->_startPos_5__2.y = 0.0;
				this->_startPos_5__2.z = 0.0;
			}
	code_r0x0001806cf691:
			pBVar31 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d187f;
			if (pBVar31->CurState == 2) {
				pBVar22 = BaseSettingsUI_TypeInfo->static_fields->I;
				if (pBVar22 != (BaseSettingsUI_o *)0x0) {
					bVar37 = OverlayUI__IsActiveOverlay((OverlayUI_o *)pBVar22);
					if (bVar37) {
						pBVar22 = BaseSettingsUI_TypeInfo->static_fields->I;
						if (pBVar22 == (BaseSettingsUI_o *)0x0) goto code_r0x0001806d187f;
						pBVar22->Deactivate() /*virtual slot 25*/;
					}
					this->__1__state = 10;
					this->__2__current = 0.0;
					return true;
				}
				goto code_r0x0001806d187f;
			}
			pBVar34 = BaseUI_TypeInfo->static_fields->I;
			if (pBVar34 == (BaseUI_o *)0x0) goto code_r0x0001806d187f;
			BaseUI__BlockSidebarInput(pBVar34,false);
	code_r0x0001806cf736:
			pIVar9 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar9 == (InfoDB_o *)0x0) || (pBVar10 = pIVar9->Buildings, pBVar10 == (BuildingInfo_array *)0x0)) goto code_r0x0001806d187f;
			if (*(uint *)&pBVar10->max_length < 0xc) {
	code_r0x0001806d1879:
				FUN_1802b5700();
				pcVar35 = (code *)swi(3);
				uVar38 = (*pcVar35)();
				return (bool)uVar38;
			}
			if ((pBVar10->m_Items[0xb] == (BuildingInfo_o *)0x0) || (pCVar13 = (pBVar10->m_Items[0xb]->fields).BuildCost, pCVar13 == (Cost_o *)0x0)) goto code_r0x0001806d187f;
			bVar37 = Cost__CanAfford(pCVar13);
			if (bVar37) {
				if (__this_00 != (Il2CppClass *)0x0) {
					pSVar50 = BaseTutMgr___RunControllerSidebarTut((BaseTutMgr_o *)__this_00);
					pUVar49 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
					pSVar50 = MECExtensionMethods__CancelWith(pSVar50,pUVar49);
					fVar52 = MECUtl__WaitUntilDone(pSVar50,0);
					this->__2__current = fVar52;
					this->__1__state = 0xb;
					return true;
				}
				goto code_r0x0001806d187f;
			}
	code_r0x0001806cfca8:
			pBVar11 = BuildingMgr_TypeInfo->static_fields->I;
			if (pBVar11 == (BuildingMgr_o *)0x0) goto code_r0x0001806d187f;
			bVar37 = BuildingMgr__IsBuildingAvailableToHarvest(pBVar11);
			if (bVar37) {
				pMVar32 = MetaSaveData_TypeInfo->static_fields->I;
				if (pMVar32 != (MetaSaveData_o *)0x0) {
					bVar37 = MetaSaveData__IsWorkerAvailableToGather(pMVar32);
					if (!bVar37) goto code_r0x0001806d1664;
					if (__this_00 != (Il2CppClass *)0x0) {
						pSVar50 = BaseTutMgr___RunControllerSidebarTut((BaseTutMgr_o *)__this_00);
						pUVar49 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
						pSVar50 = MECExtensionMethods__CancelWith(pSVar50,pUVar49);
						fVar52 = MECUtl__WaitUntilDone(pSVar50,0);
						this->__2__current = fVar52;
						this->__1__state = 0x11;
						return true;
					}
				}
				goto code_r0x0001806d187f;
			}
			goto code_r0x0001806d1664;
		case 4:
			this->__1__state = -1;
			goto code_r0x0001806cef8d;
		case 5:
			this->__1__state = -1;
			goto code_r0x0001806cf0a2;
		case 6:
			this->__1__state = -1;
			goto code_r0x0001806cf1b4;
		case 7:
			this->__1__state = -1;
			goto code_r0x0001806cf380;
		case 8:
			this->__1__state = -1;
			goto code_r0x0001806cf4cf;
		case 9:
			this->__1__state = -1;
			goto code_r0x0001806cf62b;
		case 10:
			this->__1__state = -1;
			goto code_r0x0001806cf691;
		case 0xb:
			this->__1__state = -1;
			pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
			pBVar34 = BaseUI_TypeInfo->static_fields->I;
			if (((pBVar34 == (BaseUI_o *)0x0) || (pBVar23 = pBVar34->BtnBuild, pBVar23 == (BaseSidebarBtn_o *)0x0)) || (pMVar29 == (MaskedFTUEOverlay_o *)0x0)) goto code_r0x0001806d187f;
			MaskedFTUEOverlay__Activate(pMVar29,pBVar23->Btn,(UnityEngine_Vector2_o)0x43200000,200.0,"tut_goto_build_forest",false,(System_String_o *)0x0,(System_String_o *)0x0);
			pCVar21 = ControllerCursorUI_TypeInfo->static_fields->I;
			if (pCVar21 == (ControllerCursorUI_o *)0x0) goto code_r0x0001806d187f;
			ControllerCursorUI__Deactivate(pCVar21);
			goto code_r0x0001806cf894;
		case 0xc:
			this->__1__state = -1;
	code_r0x0001806cf894:
			pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
			if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
			bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29);
			if (bVar37) {
				pBVar22 = BaseSettingsUI_TypeInfo->static_fields->I;
				if (pBVar22 != (BaseSettingsUI_o *)0x0) {
					bVar37 = OverlayUI__IsActiveOverlay((OverlayUI_o *)pBVar22);
					if (bVar37) {
						pBVar22 = BaseSettingsUI_TypeInfo->static_fields->I;
						if (pBVar22 == (BaseSettingsUI_o *)0x0) goto code_r0x0001806d187f;
						pBVar22->Deactivate() /*virtual slot 25*/;
					}
					pBVar34 = BaseUI_TypeInfo->static_fields->I;
					if (((pBVar34 != (BaseUI_o *)0x0) && (pBVar23 = pBVar34->BtnBuild, pBVar23 != (BaseSidebarBtn_o *)0x0)) && (pCVar26 = pBVar23->Btn, pCVar26 != (CoolButton_o *)0x0)) {
						pCVar26->Select(4) /*virtual slot 15*/;
						this->__1__state = 0xc;
						this->__2__current = 0.0;
						return true;
					}
				}
				goto code_r0x0001806d187f;
			}
	code_r0x0001806cf974:
			pBVar28 = BuildUI_TypeInfo->static_fields->I;
			if (pBVar28 == (BuildUI_o *)0x0) goto code_r0x0001806d187f;
			bVar37 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pBVar28);
			if (!bVar37) {
	code_r0x0001806cfa7a:
				this->__1__state = 0xd;
				this->__2__current = 0.0;
				return true;
			}
			pBVar28 = BuildUI_TypeInfo->static_fields->I;
			if (pBVar28 == (BuildUI_o *)0x0) goto code_r0x0001806d187f;
			cVar36 = pBVar28->IsAnimating() /*virtual slot 35*/;
			if (cVar36 != '\0') goto code_r0x0001806cfa7a;
			pBVar28 = BuildUI_TypeInfo->static_fields->I;
			if ((pBVar28 == (BuildUI_o *)0x0) || (pBVar48 = BuildUI__GetItemForBuilding(pBVar28,0xb),__this_00 == (Il2CppClass *)0x0)) goto code_r0x0001806d187f;
			((BaseTutMgr_Fields *)&__this_00->_1)->TgtBldItem = pBVar48;
			thunk_FUN_180331db0(&((BaseTutMgr_Fields *)&__this_00->_1)->TgtBldItem,pBVar48);
			pBVar48 = ((BaseTutMgr_Fields *)&__this_00->_1)->TgtBldItem;
			pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
			if ((pBVar48 == (BuildItem_o *)0x0) || (pMVar29 == (MaskedFTUEOverlay_o *)0x0)) goto code_r0x0001806d187f;
			MaskedFTUEOverlay__Activate(pMVar29,pBVar48->Btn,(UnityEngine_Vector2_o)0xc270000000000000,200.0,"tut_build_select_forest",false,(System_String_o *)0x0,(System_String_o *)0x0);
	code_r0x0001806cfa90:
			pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
			if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
			bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29);
			if (bVar37) {
				pBVar31 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d187f;
				if (pBVar31->CurState == 1) {
					this->__1__state = 0xe;
					this->__2__current = 0.0;
					return true;
				}
			}
			pIVar24 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar24 == (InputMgr_o *)0x0) goto code_r0x0001806d187f;
			if (pIVar24->LastControlType == 2) {
				pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
				pBVar28 = BuildUI_TypeInfo->static_fields->I;
				if ((pBVar28 == (BuildUI_o *)0x0) || (pMVar29 == (MaskedFTUEOverlay_o *)0x0)) goto code_r0x0001806d187f;
				MaskedFTUEOverlay__Activate(pMVar29,pBVar28->BtnBuild,(UnityEngine_Vector2_o)0x428c000000000000,200.0,"tut_select_build",false,(System_String_o *)0x0,(System_String_o *)0x0);
	code_r0x0001806cfba2:
				pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
				if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
				bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29);
				if (bVar37) {
					this->__1__state = 0xf;
					this->__2__current = 0.0;
					return true;
				}
			}
			pBVar34 = BaseUI_TypeInfo->static_fields->I;
			if (pBVar34 == (BaseUI_o *)0x0) goto code_r0x0001806d187f;
			BaseUI__BlockSidebarInput(pBVar34,true);
	code_r0x0001806cfc03:
			pBVar31 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d187f;
			if (pBVar31->CurState == 2) {
				pBVar22 = BaseSettingsUI_TypeInfo->static_fields->I;
				if (pBVar22 != (BaseSettingsUI_o *)0x0) {
					bVar37 = OverlayUI__IsActiveOverlay((OverlayUI_o *)pBVar22);
					if (bVar37) {
						pBVar22 = BaseSettingsUI_TypeInfo->static_fields->I;
						if (pBVar22 == (BaseSettingsUI_o *)0x0) goto code_r0x0001806d187f;
						pBVar22->Deactivate() /*virtual slot 25*/;
					}
					this->__1__state = 0x10;
					this->__2__current = 0.0;
					return true;
				}
				goto code_r0x0001806d187f;
			}
			pBVar34 = BaseUI_TypeInfo->static_fields->I;
			if (pBVar34 == (BaseUI_o *)0x0) goto code_r0x0001806d187f;
			BaseUI__BlockSidebarInput(pBVar34,false);
			goto code_r0x0001806cfca8;
		case 0xd:
			this->__1__state = -1;
			goto code_r0x0001806cf974;
		case 0xe:
			this->__1__state = -1;
			goto code_r0x0001806cfa90;
		case 0xf:
			this->__1__state = -1;
			goto code_r0x0001806cfba2;
		case 0x10:
			this->__1__state = -1;
			goto code_r0x0001806cfc03;
		case 0x11:
			this->__1__state = -1;
			pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
			pBVar34 = BaseUI_TypeInfo->static_fields->I;
			if (((pBVar34 == (BaseUI_o *)0x0) || (pBVar23 = pBVar34->BtnWorkers, pBVar23 == (BaseSidebarBtn_o *)0x0)) || (pMVar29 == (MaskedFTUEOverlay_o *)0x0)) goto code_r0x0001806d187f;
			MaskedFTUEOverlay__Activate(pMVar29,pBVar23->Btn,(UnityEngine_Vector2_o)0x43200000,200.0,"tut_goto_harvest",false,(System_String_o *)0x0,(System_String_o *)0x0);
			pCVar21 = ControllerCursorUI_TypeInfo->static_fields->I;
			if (pCVar21 == (ControllerCursorUI_o *)0x0) goto code_r0x0001806d187f;
			ControllerCursorUI__Deactivate(pCVar21);
			goto code_r0x0001806cfdf8;
		case 0x12:
			this->__1__state = -1;
	code_r0x0001806cfdf8:
			pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
			if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
			bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29);
			if (bVar37) {
				pBVar22 = BaseSettingsUI_TypeInfo->static_fields->I;
				if (pBVar22 == (BaseSettingsUI_o *)0x0) goto code_r0x0001806d187f;
				bVar37 = OverlayUI__IsActiveOverlay((OverlayUI_o *)pBVar22);
				if (bVar37) {
					pBVar22 = BaseSettingsUI_TypeInfo->static_fields->I;
					if (pBVar22 == (BaseSettingsUI_o *)0x0) goto code_r0x0001806d187f;
					pBVar22->Deactivate() /*virtual slot 25*/;
				}
				pBVar34 = BaseUI_TypeInfo->static_fields->I;
				if (((pBVar34 == (BaseUI_o *)0x0) || (pBVar23 = pBVar34->BtnWorkers, pBVar23 == (BaseSidebarBtn_o *)0x0)) || (pCVar26 = pBVar23->Btn, pCVar26 == (CoolButton_o *)0x0)) goto code_r0x0001806d187f;
				pCVar26->Select(4) /*virtual slot 15*/;
				pBVar31 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d187f;
				if ((pBVar31->CurState != 4) && (pBVar31->CurState != 5)) {
					this->__1__state = 0x12;
					this->__2__current = 0.0;
					return true;
				}
				pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
				if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
				MaskedFTUEOverlay__Deactivate(pMVar29);
			}
	code_r0x0001806cff21:
			pBVar31 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d187f;
			if ((pBVar31->CurState != 4) && (pBVar31->CurState != 5)) {
				this->__1__state = 0x13;
				this->__2__current = 0.0;
				return true;
			}
			pIVar24 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar24 == (InputMgr_o *)0x0) goto code_r0x0001806d187f;
			if (pIVar24->LastControlType == 2) {
				pGVar19 = GameTutUI_TypeInfo->static_fields->I;
				if (pGVar19 == (GameTutUI_o *)0x0) goto code_r0x0001806d187f;
				GameTutUI__ActivateBase(pGVar19,"tut_aim_harvest_touch","");
				pBVar34 = BaseUI_TypeInfo->static_fields->I;
				if (((pBVar34 == (BaseUI_o *)0x0) || (pCVar26 = pBVar34->BtnExitMode, pCVar26 == (CoolButton_o *)0x0)) || (pUVar49 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar26),pUVar49 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001806d187f;
				UnityEngine_GameObject__SetActive(pUVar49,false);
			}
	code_r0x0001806d0038:
			pBVar31 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d187f;
			if (((pBVar31->CurState == 3) || (pBVar31->CurState == 4)) || (pBVar31->CurState == 0x18)) {
				this->__1__state = 0x14;
				this->__2__current = 0.0;
				return true;
			}
			pGVar19 = GameTutUI_TypeInfo->static_fields->I;
			if (pGVar19 == (GameTutUI_o *)0x0) goto code_r0x0001806d187f;
			pGVar19->Deactivate() /*virtual slot 25*/;
			pBVar31 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d187f;
			if (pBVar31->CurState == 5) {
				pBVar34 = BaseUI_TypeInfo->static_fields->I;
				if ((pBVar34 == (BaseUI_o *)0x0) || (__this_01 = pBVar34->GrpHarvestClock,__this_01 == (UnityEngine_CanvasGroup_o *)0x0)) goto code_r0x0001806d187f;
				pUVar46 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)__this_01,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
				pFVar45 = (FTUEArgs_o *)thunk_FUN_1802f0450(FTUEArgs_TypeInfo);
				FTUEArgs___ctor(pFVar45,pUVar46,(UnityEngine_Vector2_o)0xc2c8000042f00000,240.0,"tut_harvest_clock",true,(System_String_o *)0x0,(System_String_o *)0x0);
				this->_fArgs_5__3 = pFVar45;
				thunk_FUN_180331db0(&this->_fArgs_5__3,pFVar45);
				pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
				if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
				MaskedFTUEOverlay__Activate(pMVar29,this->_fArgs_5__3);
	code_r0x0001806d01a8:
				pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
				if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
				bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29);
				if (bVar37) {
					this->__1__state = 0x15;
					this->__2__current = 0.0;
					return true;
				}
				pIVar24 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar24 == (InputMgr_o *)0x0) goto code_r0x0001806d187f;
				if (pIVar24->LastControlType != 2) {
					pFVar45 = this->_fArgs_5__3;
					if (pFVar45 == (FTUEArgs_o *)0x0) goto code_r0x0001806d187f;
					pFVar45->Desc = "tut_cancel_harvest";
					thunk_FUN_180331db0(&pFVar45->Desc,"tut_cancel_harvest");
					pFVar45 = this->_fArgs_5__3;
					pIVar27 = InputIconMgr_TypeInfo->static_fields->I;
					if ((pIVar27 == (InputIconMgr_o *)0x0) || (pSVar47 = InputIconMgr__GetBtnSpriteTag(pIVar27,0x13,0),pFVar45 == (FTUEArgs_o *)0x0)) goto code_r0x0001806d187f;
					FTUEArgs__AddDescParam(pFVar45,"speed_btn",pSVar47);
					pFVar45 = this->_fArgs_5__3;
					pIVar27 = InputIconMgr_TypeInfo->static_fields->I;
					if ((pIVar27 == (InputIconMgr_o *)0x0) || (pSVar47 = InputIconMgr__GetBtnSpriteTag(pIVar27,0x14,0),pFVar45 == (FTUEArgs_o *)0x0)) goto code_r0x0001806d187f;
					FTUEArgs__AddDescParam(pFVar45,"cancel_btn",pSVar47);
					pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
					if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
					MaskedFTUEOverlay__Activate(pMVar29,this->_fArgs_5__3);
	code_r0x0001806d0307:
					pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
					if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
					bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29);
					if (bVar37) {
						this->__1__state = 0x16;
						this->__2__current = 0.0;
						return true;
					}
				}
	code_r0x0001806d0342:
				pBVar31 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d187f;
				if (pBVar31->CurState == 5) {
					this->__1__state = 0x17;
					this->__2__current = 0.0;
					return true;
				}
				this->_fArgs_5__3 = (FTUEArgs_o *)0x0;
				thunk_FUN_180331db0(&this->_fArgs_5__3,0);
			}
			pBVar31 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d187f;
			if (pBVar31->CurState == 0xc) {
	code_r0x0001806d03ad:
				pHVar12 = HarvestSummaryUI_TypeInfo->static_fields->I;
				if (pHVar12 != (HarvestSummaryUI_o *)0x0) {
					cVar36 = (*(pHVar12->klass->vtable)._35_IsAnimating.methodPtr)();
					if (cVar36 != '\0') {
						this->__1__state = 0x18;
						this->__2__current = 0.0;
						return true;
					}
					pBVar31 = BaseMgr_TypeInfo->static_fields->I;
					if ((pBVar31 != (BaseMgr_o *)0x0) && (pCVar13 = pBVar31->ResourcesGathered, pCVar13 != (Cost_o *)0x0)) {
						bVar37 = Cost__IsEmpty(pCVar13);
						pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
						pHVar12 = HarvestSummaryUI_TypeInfo->static_fields->I;
						if (bVar37) {
							if (pHVar12 == (HarvestSummaryUI_o *)0x0) goto code_r0x0001806d187f;
							pSVar14 = pHVar12->super.Panel;
							pSVar47 = "tut_none_gathered";
						}
						else {
							if (pHVar12 == (HarvestSummaryUI_o *)0x0) goto code_r0x0001806d187f;
							pSVar14 = pHVar12->super.Panel;
							pSVar47 = "tut_resource_uses";
						}
						if ((pSVar14 != (SlidingPanel_o *)0x0) && (pMVar29 != (MaskedFTUEOverlay_o *)0x0)) {
							MaskedFTUEOverlay__Activate(pMVar29,pSVar14->Xfm,(UnityEngine_Vector2_o)0xc2c8000000000000,240.0,pSVar47,true,(System_String_o *)0x0,(System_String_o *)0x0);
	code_r0x0001806d04d6:
							pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
							if (pMVar29 != (MaskedFTUEOverlay_o *)0x0) {
								bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29);
								if (bVar37) {
									this->__1__state = 0x19;
									this->__2__current = 0.0;
									return true;
								}
	code_r0x0001806d0511:
								pBVar31 = BaseMgr_TypeInfo->static_fields->I;
								if (pBVar31 != (BaseMgr_o *)0x0) {
									if (pBVar31->CurState == 0xc) {
										this->__1__state = 0x1a;
										this->__2__current = 0.0;
										return true;
									}
									goto code_r0x0001806d1664;
								}
							}
						}
					}
				}
				goto code_r0x0001806d187f;
			}
			goto code_r0x0001806d1664;
		case 0x13:
			this->__1__state = -1;
			goto code_r0x0001806cff21;
		case 0x14:
			this->__1__state = -1;
			goto code_r0x0001806d0038;
		case 0x15:
			this->__1__state = -1;
			goto code_r0x0001806d01a8;
		case 0x16:
			this->__1__state = -1;
			goto code_r0x0001806d0307;
		case 0x17:
			this->__1__state = -1;
			goto code_r0x0001806d0342;
		case 0x18:
			this->__1__state = -1;
			goto code_r0x0001806d03ad;
		case 0x19:
			this->__1__state = -1;
			goto code_r0x0001806d04d6;
		case 0x1a:
			this->__1__state = -1;
			goto code_r0x0001806d0511;
		case 0x1b:
			this->__1__state = -1;
	code_r0x0001806d054b:
			pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
			if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
			bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29);
			if (bVar37) {
				this->__1__state = 0x1b;
				this->__2__current = 0.0;
				return true;
			}
			pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
			pBVar28 = BuildUI_TypeInfo->static_fields->I;
			if ((pBVar28 == (BuildUI_o *)0x0) || (pCVar25 = pBVar28->CatBtns, pCVar25 == (CoolButton_array *)0x0)) goto code_r0x0001806d187f;
			if (*(uint *)&pCVar25->max_length < 2) goto code_r0x0001806d1879;
			if (((pCVar25->m_Items[1] == (CoolButton_o *)0x0) || (pUVar15 = (pCVar25->m_Items[1]->fields).ImgBackground,pUVar15 == (UnityEngine_UI_Graphic_o *)0x0)) || (pUVar46 = UnityEngine_UI_Graphic__get_rectTransform(pUVar15),pMVar29 == (MaskedFTUEOverlay_o *)0x0)) goto code_r0x0001806d187f;
			MaskedFTUEOverlay__Activate(pMVar29,pUVar46,(UnityEngine_Vector2_o)0xc2a0000000000000,200.0,"tut_build_warfare",true,(System_String_o *)0x0,(System_String_o *)0x0);
			break;
		case 0x1c:
			this->__1__state = -1;
			break;
		case 0x1d:
			this->__1__state = -1;
	code_r0x0001806d0673:
			pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
			if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
			bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29);
			if (bVar37) {
				this->__1__state = 0x1d;
				this->__2__current = 0.0;
				return true;
			}
			goto code_r0x0001806d1664;
		case 0x1e:
			this->__1__state = -1;
	code_r0x0001806d06b2:
			pDVar20 = DialogUI_TypeInfo->static_fields->I;
			if (pDVar20 != (DialogUI_o *)0x0) {
				bVar37 = OverlayUI__IsActiveOverlay((OverlayUI_o *)pDVar20);
				if (bVar37) {
					this->__1__state = 0x1e;
					this->__2__current = 0.0;
					return true;
				}
				pBVar17 = BaseGridMgr_TypeInfo->static_fields->I;
				if (pBVar17 != (BaseGridMgr_o *)0x0) {
					pSVar50 = BaseGridMgr___MoveCameraToElevator(pBVar17,0x18);
					fVar52 = MECUtl__WaitUntilDone(pSVar50,0);
					this->__2__current = fVar52;
					this->__1__state = 0x1f;
					return true;
				}
			}
			goto code_r0x0001806d187f;
		case 0x1f:
			this->__1__state = -1;
			pDVar20 = DialogUI_TypeInfo->static_fields->I;
			if (pDVar20 == (DialogUI_o *)0x0) goto code_r0x0001806d187f;
			DialogUI__Show(pDVar20,"tut_upg_elevator_select");
			goto code_r0x0001806d0766;
		case 0x20:
			this->__1__state = -1;
	code_r0x0001806d0766:
			pDVar20 = DialogUI_TypeInfo->static_fields->I;
			if (pDVar20 != (DialogUI_o *)0x0) {
				bVar37 = OverlayUI__IsActiveOverlay((OverlayUI_o *)pDVar20);
				if (bVar37) {
					this->__1__state = 0x20;
					this->__2__current = 0.0;
					return true;
				}
	code_r0x0001806d0827:
				pBVar31 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar31 != (BaseMgr_o *)0x0) {
					BaseMgr__SetState(pBVar31,0,false);
					this->__1__state = 0x34;
					this->__2__current = 0.0;
					return true;
				}
			}
			goto code_r0x0001806d187f;
		case 0x21:
			this->__1__state = -1;
	code_r0x0001806d07a5:
			pDVar20 = DialogUI_TypeInfo->static_fields->I;
			if (pDVar20 != (DialogUI_o *)0x0) {
				bVar37 = OverlayUI__IsActiveOverlay((OverlayUI_o *)pDVar20);
				if (bVar37) {
					this->__1__state = 0x21;
					this->__2__current = 0.0;
					return true;
				}
				pBVar17 = BaseGridMgr_TypeInfo->static_fields->I;
				if (pBVar17 != (BaseGridMgr_o *)0x0) {
					pSVar50 = BaseGridMgr___MoveCameraToElevator(pBVar17,0x18);
					fVar52 = MECUtl__WaitUntilDone(pSVar50,0);
					this->__2__current = fVar52;
					this->__1__state = 0x22;
					return true;
				}
			}
			goto code_r0x0001806d187f;
		case 0x22:
			this->__1__state = -1;
			goto code_r0x0001806d0827;
		case 0x23:
			this->__1__state = -1;
	code_r0x0001806d0864:
			pDVar20 = DialogUI_TypeInfo->static_fields->I;
			if (pDVar20 != (DialogUI_o *)0x0) {
				if (pDVar20->_isShowing != false) {
					this->__1__state = 0x23;
					this->__2__current = 0.0;
					return true;
				}
				if (__this_00 != (Il2CppClass *)0x0) {
					pSVar50 = BaseTutMgr___RunControllerSidebarTut((BaseTutMgr_o *)__this_00);
					pUVar49 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
					pSVar50 = MECExtensionMethods__CancelWith(pSVar50,pUVar49);
					fVar52 = MECUtl__WaitUntilDone(pSVar50,0);
					this->__2__current = fVar52;
					this->__1__state = 0x24;
					return true;
				}
			}
			goto code_r0x0001806d187f;
		case 0x24:
			this->__1__state = -1;
			pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
			pBVar34 = BaseUI_TypeInfo->static_fields->I;
			if (((pBVar34 == (BaseUI_o *)0x0) || (pBVar23 = pBVar34->BtnExpand, pBVar23 == (BaseSidebarBtn_o *)0x0)) || (pMVar29 == (MaskedFTUEOverlay_o *)0x0)) goto code_r0x0001806d187f;
			MaskedFTUEOverlay__Activate(pMVar29,pBVar23->Btn,(UnityEngine_Vector2_o)0x43200000,200.0,"tut_goto_expand",false,(System_String_o *)0x0,(System_String_o *)0x0);
			goto code_r0x0001806d0973;
		case 0x25:
			this->__1__state = -1;
	code_r0x0001806d0973:
			pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
			if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
			bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29);
			if (bVar37) {
				pBVar31 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d187f;
				if (pBVar31->CurState != 6) {
					pBVar22 = BaseSettingsUI_TypeInfo->static_fields->I;
					if (pBVar22 != (BaseSettingsUI_o *)0x0) {
						bVar37 = OverlayUI__IsActiveOverlay((OverlayUI_o *)pBVar22);
						if (bVar37) {
							pBVar22 = BaseSettingsUI_TypeInfo->static_fields->I;
							if (pBVar22 == (BaseSettingsUI_o *)0x0) goto code_r0x0001806d187f;
							pBVar22->Deactivate() /*virtual slot 25*/;
						}
						pBVar34 = BaseUI_TypeInfo->static_fields->I;
						if (((pBVar34 != (BaseUI_o *)0x0) && (pBVar23 = pBVar34->BtnExpand, pBVar23 != (BaseSidebarBtn_o *)0x0)) && (pCVar26 = pBVar23->Btn, pCVar26 != (CoolButton_o *)0x0)) {
							pCVar26->Select(4) /*virtual slot 15*/;
							this->__1__state = 0x25;
							this->__2__current = 0.0;
							return true;
						}
					}
					goto code_r0x0001806d187f;
				}
			}
			__this_04 = UnityEngine_EventSystems_EventSystem__get_current();
			if (__this_04 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
				UnityEngine_EventSystems_EventSystem__SetSelectedGameObject(__this_04,(UnityEngine_GameObject_o *)0x0);
				this->__1__state = 0x34;
				this->__2__current = 0.0;
				return true;
			}
			goto code_r0x0001806d187f;
		case 0x26:
			this->__1__state = -1;
	code_r0x0001806d0ab8:
			pBVar17 = BaseGridMgr_TypeInfo->static_fields->I;
			if ((pBVar17 == (BaseGridMgr_o *)0x0) || (pSVar16 = pBVar17->_multiSelectedBuildings,pSVar16 == (System_Collections_Generic_List_BuildingObj__o *)0x0)) goto code_r0x0001806d187f;
			if (pSVar16->_size != 0) {
				pIVar24 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar24 == (InputMgr_o *)0x0) goto code_r0x0001806d187f;
				bVar37 = InputMgr__IsBtnHeld(pIVar24,0);
				if ((!bVar37) && (bVar37 = UnityEngine_Input__GetMouseButton(0), !bVar37)) {
					if (__this_00 == (Il2CppClass *)0x0) goto code_r0x0001806d187f;
					piVar1 = &((BaseTutMgr_Fields *)&__this_00->_1)->CurTutStep;
					*piVar1 = *piVar1 + 1;
					pGVar19 = GameTutUI_TypeInfo->static_fields->I;
					if (pGVar19 == (GameTutUI_o *)0x0) goto code_r0x0001806d187f;
					pGVar19->Deactivate() /*virtual slot 25*/;
					goto code_r0x0001806d0c96;
				}
			}
			pBVar31 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d187f;
			if (pBVar31->CurState == 10) {
				pIVar24 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar24 == (InputMgr_o *)0x0) goto code_r0x0001806d187f;
				if (pIVar24->LastControlType != 2) {
	code_r0x0001806d0c0a:
					this->__1__state = 0x26;
					this->__2__current = 0.0;
					return true;
				}
				pBVar17 = BaseGridMgr_TypeInfo->static_fields->I;
				if (pBVar17 == (BaseGridMgr_o *)0x0) goto code_r0x0001806d187f;
				if (pBVar17->IsMultiselectEnabled != false) goto code_r0x0001806d0c0a;
			}
			UnityEngine_Debug__Log((Il2CppObject *)"early out");
			pGVar19 = GameTutUI_TypeInfo->static_fields->I;
			if ((pGVar19 == (GameTutUI_o *)0x0) || (pGVar19->Deactivate() /*virtual slot 25*/,__this_00 == (Il2CppClass *)0x0)) goto code_r0x0001806d187f;
			goto code_r0x0001806d0e25;
		case 0x27:
			this->__1__state = -1;
	code_r0x0001806d0c96:
			pGVar19 = GameTutUI_TypeInfo->static_fields->I;
			if (pGVar19 == (GameTutUI_o *)0x0) goto code_r0x0001806d1873;
			cVar36 = (*(pGVar19->klass->vtable)._35_IsAnimating.methodPtr)();
			if (cVar36 != '\0') {
				this->__1__state = 0x27;
				this->__2__current = 0.0;
				return true;
			}
			__this_02 = BaseHoverPopup_TypeInfo->static_fields->I;
			if (__this_02 == (BaseHoverPopup_o *)0x0) goto code_r0x0001806d1873;
			BaseHoverPopup__ClearHover(__this_02);
			pGVar19 = GameTutUI_TypeInfo->static_fields->I;
			if (pGVar19 == (GameTutUI_o *)0x0) goto code_r0x0001806d1873;
			GameTutUI__ActivateBase(pGVar19,"tut_multiselect_pickup_kb","tut_multiselect_pickup_controller");
			goto code_r0x0001806d0d60;
		case 0x28:
			this->__1__state = -1;
	code_r0x0001806d0d60:
			pBVar17 = BaseGridMgr_TypeInfo->static_fields->I;
			if (pBVar17 == (BaseGridMgr_o *)0x0) {
	code_r0x0001806d1873:
				FUN_1802b5710();
				pcVar35 = (code *)swi(3);
				uVar38 = (*pcVar35)();
				return (bool)uVar38;
			}
			pBVar18 = pBVar17->_placePreview;
			bVar37 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar18,(UnityEngine_Object_o *)0x0);
			if (bVar37) {
				pBVar31 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar31 != (BaseMgr_o *)0x0) {
					if (pBVar31->CurState == 10) {
						this->__1__state = 0x28;
						this->__2__current = 0.0;
						return true;
					}
					pGVar19 = GameTutUI_TypeInfo->static_fields->I;
					if ((pGVar19 != (GameTutUI_o *)0x0) && (pGVar19->Deactivate() /*virtual slot 25*/,__this_00 != (Il2CppClass *)0x0)) {
	code_r0x0001806d0e25:
						BaseTutMgr__MarkSeen((BaseTutMgr_o *)__this_00,10);
						return false;
					}
				}
				goto code_r0x0001806d1873;
			}
			pGVar19 = GameTutUI_TypeInfo->static_fields->I;
			if (pGVar19 == (GameTutUI_o *)0x0) goto code_r0x0001806d1873;
			pGVar19->Deactivate() /*virtual slot 25*/;
	code_r0x0001806d0edf:
			pGVar19 = GameTutUI_TypeInfo->static_fields->I;
			if (pGVar19 == (GameTutUI_o *)0x0) goto code_r0x0001806d1873;
			cVar36 = pGVar19->IsAnimating() /*virtual slot 35*/;
			if (cVar36 != '\0') {
				this->__1__state = 0x29;
				this->__2__current = 0.0;
				return true;
			}
			goto code_r0x0001806d1664;
		case 0x29:
			this->__1__state = -1;
			goto code_r0x0001806d0edf;
		case 0x2a:
			this->__1__state = -1;
	code_r0x0001806d0f42:
			pBVar31 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d1873;
			if (pBVar31->CurState != 0xb) {
				if (pBVar31->CurState == 0) {
					this->__1__state = 0x2a;
					this->__2__current = 0.0;
					return true;
				}
				pGVar19 = GameTutUI_TypeInfo->static_fields->I;
				if (pGVar19 != (GameTutUI_o *)0x0) {
					pGVar19->Deactivate() /*virtual slot 25*/;
					return (bool)0;
				}
				goto code_r0x0001806d1873;
			}
			pGVar19 = GameTutUI_TypeInfo->static_fields->I;
			if (pGVar19 == (GameTutUI_o *)0x0) goto code_r0x0001806d1873;
			pGVar19->Deactivate() /*virtual slot 25*/;
			goto code_r0x0001806d100f;
		case 0x2b:
			this->__1__state = -1;
	code_r0x0001806d100f:
			pGVar19 = GameTutUI_TypeInfo->static_fields->I;
			if (pGVar19 == (GameTutUI_o *)0x0) goto code_r0x0001806d1873;
			cVar36 = pGVar19->IsAnimating() /*virtual slot 35*/;
			if (cVar36 != '\0') {
				this->__1__state = 0x2b;
				this->__2__current = 0.0;
				return true;
			}
			goto code_r0x0001806d1664;
		case 0x2c:
			this->__1__state = -1;
	code_r0x0001806d1072:
			pDVar20 = DialogUI_TypeInfo->static_fields->I;
			if (pDVar20 != (DialogUI_o *)0x0) {
				if (pDVar20->_isShowing != false) {
					this->__1__state = 0x2c;
					this->__2__current = 0.0;
					return true;
				}
				if (__this_00 != (Il2CppClass *)0x0) {
					pSVar50 = BaseTutMgr___RunControllerSidebarTut((BaseTutMgr_o *)__this_00);
					pUVar49 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
					pSVar50 = MECExtensionMethods__CancelWith(pSVar50,pUVar49);
					fVar52 = MECUtl__WaitUntilDone(pSVar50,0);
					this->__2__current = fVar52;
					this->__1__state = 0x2d;
					return true;
				}
			}
			goto code_r0x0001806d1873;
		case 0x2d:
			this->__1__state = -1;
			pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
			pBVar34 = BaseUI_TypeInfo->static_fields->I;
			if (((pBVar34 == (BaseUI_o *)0x0) || (pBVar23 = pBVar34->BtnBuild, pBVar23 == (BaseSidebarBtn_o *)0x0)) || (pMVar29 == (MaskedFTUEOverlay_o *)0x0)) goto code_r0x0001806d1873;
			MaskedFTUEOverlay__Activate(pMVar29,pBVar23->Btn,(UnityEngine_Vector2_o)0x43200000,200.0,"tut_goto_build_housing",false,(System_String_o *)0x0,(System_String_o *)0x0);
			pCVar21 = ControllerCursorUI_TypeInfo->static_fields->I;
			if (pCVar21 == (ControllerCursorUI_o *)0x0) goto code_r0x0001806d1873;
			ControllerCursorUI__Deactivate(pCVar21);
			goto code_r0x0001806d11a2;
		case 0x2e:
			this->__1__state = -1;
	code_r0x0001806d11a2:
			pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
			if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d1873;
			bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29);
			if (bVar37) {
				pBVar22 = BaseSettingsUI_TypeInfo->static_fields->I;
				if (pBVar22 != (BaseSettingsUI_o *)0x0) {
					bVar37 = OverlayUI__IsActiveOverlay((OverlayUI_o *)pBVar22);
					if (bVar37) {
						pBVar22 = BaseSettingsUI_TypeInfo->static_fields->I;
						if (pBVar22 == (BaseSettingsUI_o *)0x0) goto code_r0x0001806d1873;
						pBVar22->Deactivate() /*virtual slot 25*/;
					}
					pBVar34 = BaseUI_TypeInfo->static_fields->I;
					if (((pBVar34 != (BaseUI_o *)0x0) && (pBVar23 = pBVar34->BtnBuild, pBVar23 != (BaseSidebarBtn_o *)0x0)) && (pCVar26 = pBVar23->Btn, pCVar26 != (CoolButton_o *)0x0)) {
						pCVar26->Select(4) /*virtual slot 15*/;
						this->__1__state = 0x2e;
						this->__2__current = 0.0;
						return true;
					}
				}
				goto code_r0x0001806d1873;
			}
	code_r0x0001806d1282:
			pBVar28 = BuildUI_TypeInfo->static_fields->I;
			if (pBVar28 == (BuildUI_o *)0x0) goto code_r0x0001806d1873;
			bVar37 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pBVar28);
			if (!bVar37) {
	code_r0x0001806d1461:
				this->__1__state = 0x2f;
				this->__2__current = 0.0;
				return true;
			}
			pBVar28 = BuildUI_TypeInfo->static_fields->I;
			if (pBVar28 == (BuildUI_o *)0x0) goto code_r0x0001806d1873;
			cVar36 = pBVar28->IsAnimating() /*virtual slot 35*/;
			if (cVar36 != '\0') goto code_r0x0001806d1461;
			pIVar24 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar24 == (InputMgr_o *)0x0) goto code_r0x0001806d1873;
			if (pIVar24->LastControlType == 1) {
				pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
				pBVar28 = BuildUI_TypeInfo->static_fields->I;
				if ((pBVar28 == (BuildUI_o *)0x0) || (pCVar25 = pBVar28->CatBtns, pCVar25 == (CoolButton_array *)0x0)) goto code_r0x0001806d1873;
				if (*(uint *)&pCVar25->max_length < 3) goto code_r0x0001806d1885;
				pCVar26 = pCVar25->m_Items[2];
				pIVar27 = InputIconMgr_TypeInfo->static_fields->I;
				if ((pIVar27 == (InputIconMgr_o *)0x0) || (pSVar47 = InputIconMgr__GetBtnSpriteTag(pIVar27,3),pMVar29 == (MaskedFTUEOverlay_o *)0x0)) goto code_r0x0001806d1873;
				MaskedFTUEOverlay__Activate(pMVar29,pCVar26,(UnityEngine_Vector2_o)0xc248000000000000,200.0,"tut_goto_housing_tab_controller",false,"btn",pSVar47);
			}
			else {
				pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
				pBVar28 = BuildUI_TypeInfo->static_fields->I;
				if ((pBVar28 == (BuildUI_o *)0x0) || (pCVar25 = pBVar28->CatBtns, pCVar25 == (CoolButton_array *)0x0)) goto code_r0x0001806d1873;
				if (*(uint *)&pCVar25->max_length < 3) {
	code_r0x0001806d1885:
					FUN_1802b5700();
					pcVar35 = (code *)swi(3);
					uVar38 = (*pcVar35)();
					return (bool)uVar38;
				}
				if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d1873;
				MaskedFTUEOverlay__Activate(pMVar29,pCVar25->m_Items[2],(UnityEngine_Vector2_o)0xc248000000000000,200.0,"tut_goto_housing_tab",false,(System_String_o *)0x0,(System_String_o *)0x0);
			}
	code_r0x0001806d1477:
			pBVar28 = BuildUI_TypeInfo->static_fields->I;
			if (pBVar28 == (BuildUI_o *)0x0) goto code_r0x0001806d1873;
			if (pBVar28->TgtCat != 2) {
				this->__1__state = 0x30;
				this->__2__current = 0.0;
				return true;
			}
			pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
			if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d1873;
			MaskedFTUEOverlay__Deactivate(pMVar29);
	code_r0x0001806d14d3:
			pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
			if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d1873;
			if (pMVar29->_isAnimating != false) {
				this->__1__state = 0x31;
				this->__2__current = 0.0;
				return true;
			}
			pBVar28 = BuildUI_TypeInfo->static_fields->I;
			if ((pBVar28 == (BuildUI_o *)0x0) || (pBVar48 = BuildUI__GetItemForBuilding(pBVar28,0x4e),__this_00 == (Il2CppClass *)0x0)) goto code_r0x0001806d1873;
			((BaseTutMgr_Fields *)&__this_00->_1)->TgtBldItem = pBVar48;
			thunk_FUN_180331db0(&((BaseTutMgr_Fields *)&__this_00->_1)->TgtBldItem);
			pBVar48 = ((BaseTutMgr_Fields *)&__this_00->_1)->TgtBldItem;
			bVar37 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar48,(UnityEngine_Object_o *)0x0);
			if (bVar37) {
				pBVar48 = ((BaseTutMgr_Fields *)&__this_00->_1)->TgtBldItem;
				pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
				if ((pBVar48 != (BuildItem_o *)0x0) && (pMVar29 != (MaskedFTUEOverlay_o *)0x0)) {
					MaskedFTUEOverlay__Activate(pMVar29,pBVar48->Btn,(UnityEngine_Vector2_o)0x43200000,200.0,"tut_build_select_sheriff",false,(System_String_o *)0x0,(System_String_o *)0x0);
	code_r0x0001806d15db:
					pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
					if (pMVar29 != (MaskedFTUEOverlay_o *)0x0) {
						if (pMVar29->_isAnimating != false) {
							this->__1__state = 0x32;
							this->__2__current = 0.0;
							return true;
						}
	code_r0x0001806d161b:
						pBVar31 = BaseMgr_TypeInfo->static_fields->I;
						if (pBVar31 != (BaseMgr_o *)0x0) {
							if (pBVar31->CurState == 1) {
								this->__1__state = 0x33;
								this->__2__current = 0.0;
								return true;
							}
							pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
							if (pMVar29 != (MaskedFTUEOverlay_o *)0x0) {
								MaskedFTUEOverlay__Deactivate(pMVar29);
								goto code_r0x0001806d1664;
							}
						}
					}
				}
				goto code_r0x0001806d1873;
			}
			goto code_r0x0001806d1664;
		case 0x2f:
			this->__1__state = -1;
			goto code_r0x0001806d1282;
		case 0x30:
			this->__1__state = -1;
			goto code_r0x0001806d1477;
		case 0x31:
			this->__1__state = -1;
			goto code_r0x0001806d14d3;
		case 0x32:
			this->__1__state = -1;
			goto code_r0x0001806d15db;
		case 0x33:
			this->__1__state = -1;
			goto code_r0x0001806d161b;
		case 0x34:
			this->__1__state = -1;
			if (__this_00 == (Il2CppClass *)0x0) goto code_r0x0001806d1873;
			BaseTutMgr__MarkSeen((BaseTutMgr_o *)__this_00,this->t);
			((BaseTutMgr_Fields *)&__this_00->_1)->CurTut = 0xe;
			if (this->t != 0) {
				return (bool)0;
			}
			pMVar32 = MetaSaveData_TypeInfo->static_fields->I;
			if ((pMVar32 == (MetaSaveData_o *)0x0) || (pBVar30 = pMVar32->Blueprints, pBVar30 == (BlueprintInst_array *)0x0)) goto code_r0x0001806d1873;
			if (*(uint *)&pBVar30->max_length < 0x4f) goto code_r0x0001806d1885;
			if (pBVar30->m_Items[0x4e] == (BlueprintInst_o *)0x0) goto code_r0x0001806d1873;
			if ((pBVar30->m_Items[0x4e]->fields).HasBlueprint == false) {
				return (bool)0;
			}
			goto code_r0x0001806d16f9;
		case 0x35:
			this->__1__state = -1;
	code_r0x0001806d16f9:
			pBVar31 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar31 != (BaseMgr_o *)0x0) {
				if (pBVar31->CurState != 0) {
					this->__1__state = 0x35;
					this->__2__current = 0.0;
					return true;
				}
				if (__this_00 == (Il2CppClass *)0x0) goto code_r0x0001806d1873;
				if (DAT_1834432dc == '\0') {
					FUN_1802b54c0(&BaseUI_TypeInfo);
					FUN_1802b54c0(&MEC_Timing_TypeInfo);
					DAT_1834432dc = '\x01';
				}
				if (DAT_1834432db == '\0') {
					FUN_1802b54c0(&MetaSaveData_TypeInfo);
					DAT_1834432db = '\x01';
				}
				pMVar32 = MetaSaveData_TypeInfo->static_fields->I;
				if ((pMVar32 == (MetaSaveData_o *)0x0) || (pSVar33 = pMVar32->IsBaseTutSeen, pSVar33 == (System_Boolean_array *)0x0)) goto code_r0x0001806d1873;
				if (0xc < *(uint *)&pSVar33->max_length) {
					if (pSVar33->m_Items[0xc] != false) {
						return (bool)0;
					}
					MVar40._id = (MEC_CoroutineHandle_Fields)(((BaseTutMgr_Fields *)&__this_00->_1)->_curAnim)._id;
					(__this_00->_1).byval_arg.bits = 0xc;
					*(int32_t *)&(__this_00->_1).byval_arg.field_0xc = 0;
					MEC_Timing__KillCoroutines(MVar40);
					if (DAT_1834432df == '\0') {
						FUN_1802b54c0(&BaseTutMgr_<_RunTut>d__12_TypeInfo);
						DAT_1834432df = '\x01';
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseTutMgr_<_RunTut>d__12_TypeInfo);
					Mathk__Log__ICF1633(msg);
					*(undefined4 *)&msg[1].klass = 0;
					msg[2].klass = __this_00;
					thunk_FUN_180331db0(msg + 2);
					*(undefined4 *)&msg[1].monitor = 0xc;
					pUVar49 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
					pSVar50 = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,pUVar49);
					MVar40 = MEC_Timing__RunCoroutine(pSVar50);
					(((BaseTutMgr_Fields *)&__this_00->_1)->_curAnim)._id = (int32_t)MVar40._id;
					pBVar34 = BaseUI_TypeInfo->static_fields->I;
					if (pBVar34 != (BaseUI_o *)0x0) {
						BaseUI__BlockSidebarInput(pBVar34,false);
						return (bool)0;
					}
					goto code_r0x0001806d1873;
				}
				goto code_r0x0001806d1885;
			}
			goto code_r0x0001806d1873;
		}
		pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
		if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) {
	code_r0x0001806d187f:
			FUN_1802b5710();
			pcVar35 = (code *)swi(3);
			uVar38 = (*pcVar35)();
			return (bool)uVar38;
		}
		bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29);
		if (bVar37) {
			this->__1__state = 0x1c;
			this->__2__current = 0.0;
			return true;
		}
	code_r0x0001806d1664:
		this->__1__state = 0x34;
		this->__2__current = 0.0;
		return true;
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
	// RVA: 0x6D19A0 Offset: 0x6D0DA0 VA: 0x1806D19A0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseTutMgr_<_RunTut>d__12__System_Collections_IEnumerator_Reset(BaseTutMgr___RunTut_d__12_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseTutMgr_<_RunTut>d__12_System_Collections_IEnumerator_Reset__);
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
