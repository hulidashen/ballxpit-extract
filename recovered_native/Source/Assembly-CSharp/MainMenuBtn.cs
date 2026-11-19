// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: MainMenuBtn（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class MainMenuBtn : MonoBehaviour // TypeDefIndex: 1134
{
	// Fields
	public MainMenuOption Option; // 0x20
	public CoolButton Btn; // 0x28
	public Localize Loc; // 0x30
	public TextMeshProUGUI Txt; // 0x38
	private CoroutineHandle _curAnim; // 0x40
	private float _curMatProgress; // 0x44

	// Methods

	// RVA: 0x55F830 Offset: 0x55EC30 VA: 0x18055F830
	private void Awake()
	{
		// Ghidra: void MainMenuBtn__Awake(MainMenuBtn_o *this, MethodInfo *method)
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

		if (DAT_1834427ea == '\0') {
			FUN_1802b54c0(&Method_MainMenuBtn_OnClicked__);
			FUN_1802b54c0(&Method_MainMenuBtn_OnHoverExit__);
			FUN_1802b54c0(&Method_MainMenuBtn_OnHover__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_1834427ea = '\x01';
		}
		pCVar4 = this->Btn;
		if (pCVar4 != (CoolButton_o *)0x0) {
			pDVar8 = pCVar4->OnClicked;
			pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_MainMenuBtn_OnClicked__);
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
			pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar8 = pDVar10;
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
				pCVar4->OnClicked = pDVar9;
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
			thunk_FUN_180331db0(&pCVar4->OnClicked,pDVar8);
			pCVar4 = this->Btn;
			if (pCVar4 != (CoolButton_o *)0x0) {
				pDVar8 = pCVar4->OnHover;
				pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_MainMenuBtn_OnHover__);
				pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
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
					System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_MainMenuBtn_OnHoverExit__);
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
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x55FAC0 Offset: 0x55EEC0 VA: 0x18055FAC0
	private void OnClicked()
	{
		// Ghidra: void MainMenuBtn__OnClicked(MainMenuBtn_o *this, MethodInfo *method)
		MainMenuUI_o *__this_00;
		code *pcVar1;

		if (DAT_1834427eb == '\0') {
			FUN_1802b54c0(&MainMenuUI_TypeInfo);
			DAT_1834427eb = '\x01';
		}
		__this_00 = MainMenuUI_TypeInfo->static_fields->I;
		if (__this_00 != (MainMenuUI_o *)0x0) {
			MainMenuUI__SelectBtn(__this_00,this->Option);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x55FB20 Offset: 0x55EF20 VA: 0x18055FB20
	private void OnEnable()
	{
		// Ghidra: void MainMenuBtn__OnEnable(MainMenuBtn_o *this, MethodInfo *method)
		MainMenuBtn__SetMatProgress(this,0.0);
		return;
	}

	// RVA: 0x55FBA0 Offset: 0x55EFA0 VA: 0x18055FBA0
	private void OnHover()
	{
		// Ghidra: void MainMenuBtn__OnHover(MainMenuBtn_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_1834427ec == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834427ec = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		coroutine = MainMenuBtn___LerpToMatProgress(this,1.0);
		MVar1 = MEC_Timing__RunCoroutine(coroutine);
		this->_curAnim._id = (int32_t)MVar1._id;
		return;
	}

	// RVA: 0x55FB30 Offset: 0x55EF30 VA: 0x18055FB30
	public void OnHoverExit()
	{
		// Ghidra: void MainMenuBtn__OnHoverExit(MainMenuBtn_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_1834427ed == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834427ed = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		coroutine = MainMenuBtn___LerpToMatProgress(this,0.0);
		MVar1 = MEC_Timing__RunCoroutine(coroutine);
		this->_curAnim._id = (int32_t)MVar1._id;
		return;
	}

	// RVA: 0x55FCB0 Offset: 0x55F0B0 VA: 0x18055FCB0
	public void SetMat(Material mat)
	{
		// Ghidra: void MainMenuBtn__SetMat(MainMenuBtn_o *this, UnityEngine_Material_o *mat, MethodInfo *method)
		CoolButton_o *pCVar1;
		UnityEngine_UI_Graphic_o *pUVar2;
		code *pcVar3;
		UnityEngine_Material_o *__this_00;

		if (DAT_1834427ee == '\0') {
			FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
			DAT_1834427ee = '\x01';
		}
		pCVar1 = this->Btn;
		if (pCVar1 != (CoolButton_o *)0x0) {
			pUVar2 = pCVar1->ImgBackground;
			__this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
			UnityEngine_Material___ctor(__this_00,mat);
			if (pUVar2 != (UnityEngine_UI_Graphic_o *)0x0) {
				(*(pUVar2->klass->vtable)._33_set_material.methodPtr)(pUVar2,__this_00);
				MainMenuBtn__SetMatProgress(this,0.0);
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	[IteratorStateMachine(typeof(MainMenuBtn.<_LerpToMatProgress>d__12))]
	// RVA: 0x55FD60 Offset: 0x55F160 VA: 0x18055FD60
	private IEnumerator<float> _LerpToMatProgress(float tgtProgress)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * MainMenuBtn___LerpToMatProgress(MainMenuBtn_o *this, float tgtProgress, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834427ef == '\0') {
			FUN_1802b54c0(&MainMenuBtn_<_LerpToMatProgress>d__12_TypeInfo);
			DAT_1834427ef = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(MainMenuBtn_<_LerpToMatProgress>d__12_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)&msg[2].klass = tgtProgress;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x55FC20 Offset: 0x55F020 VA: 0x18055FC20
	private void SetMatProgress(float prog)
	{
		// Ghidra: void MainMenuBtn__SetMatProgress(MainMenuBtn_o *this, float prog, MethodInfo *method)
		CoolButton_o *pCVar1;
		UnityEngine_UI_Graphic_o *pUVar2;
		code *pcVar3;
		UnityEngine_Material_o *__this_00;

		if (DAT_1834427f0 == '\0') {
			FUN_1802b54c0(&StringLiteral_15684/*"_Show"*/);
			DAT_1834427f0 = '\x01';
		}
		pCVar1 = this->Btn;
		this->_curMatProgress = prog;
		if ((pCVar1 != (CoolButton_o *)0x0) && (pUVar2 = pCVar1->ImgBackground, pUVar2 != (UnityEngine_UI_Graphic_o *)0x0)) {
			__this_00 = (UnityEngine_Material_o *)pUVar2->get_material() /*virtual slot 32*/;
			if (__this_00 != (UnityEngine_Material_o *)0x0) {
				UnityEngine_Material__SetFloat(__this_00,"_Show",prog);
				return;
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
private sealed class MainMenuBtn.<_LerpToMatProgress>d__12 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1133
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public MainMenuBtn <>4__this; // 0x18
	public float tgtProgress; // 0x20
	private float <startTime>5__2; // 0x24
	private float <startProgress>5__3; // 0x28
	private float <len>5__4; // 0x2C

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

	// RVA: 0x568CB0 Offset: 0x5680B0 VA: 0x180568CB0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool MainMenuBtn_<_LerpToMatProgress>d__12__MoveNext(MainMenuBtn___LerpToMatProgress_d__12_o *this, MethodInfo *method)
		int iVar1;
		MainMenuBtn_o *__this_00;
		AnimCurveMgr_o *pAVar2;
		UnityEngine_AnimationCurve_o *__this_01;
		code *pcVar3;
		undefined uVar4;
		float fVar5;
		float fVar6;

		if (DAT_1834427f1 == '\0') {
			FUN_1802b54c0();
			DAT_1834427f1 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			fVar5 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar5;
			if (__this_00 == (MainMenuBtn_o *)0x0) goto LAB_180568e1f;
			this->_startProgress_5__3 = __this_00->_curMatProgress;
			this->_len_5__4 = (float)((uint)(this->tgtProgress - __this_00->_curMatProgress) & 0x7fffffff) * 0.1;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar5 = UnityEngine_Time__get_time();
		if (this->_len_5__4 <= fVar5 - this->_startTime_5__2) {
			if (__this_00 != (MainMenuBtn_o *)0x0) {
				MainMenuBtn__SetMatProgress(__this_00,this->tgtProgress);
				return false;
			}
		}
		else {
			pAVar2 = AnimCurveMgr_TypeInfo->static_fields->I;
			if (pAVar2 != (AnimCurveMgr_o *)0x0) {
				__this_01 = pAVar2->CrvEaseIn;
				fVar5 = UnityEngine_Time__get_time();
				if (__this_01 != (UnityEngine_AnimationCurve_o *)0x0) {
					fVar6 = UnityEngine_AnimationCurve__Evaluate(__this_01,(fVar5 - this->_startTime_5__2) / this->_len_5__4);
					fVar5 = this->_startProgress_5__3;
					if (fVar6 < 0.0) {
						fVar6 = 0.0;
					}
					else if (1.0 < fVar6) {
						fVar6 = 1.0;
					}
					if (__this_00 != (MainMenuBtn_o *)0x0) {
						MainMenuBtn__SetMatProgress(__this_00,(this->tgtProgress - fVar5) * fVar6 + fVar5);
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
		}
	LAB_180568e1f:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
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
	// RVA: 0x568E30 Offset: 0x568230 VA: 0x180568E30 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void MainMenuBtn_<_LerpToMatProgress>d__12__System_Collections_IEnumerator_Reset(MainMenuBtn___LerpToMatProgress_d__12_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_MainMenuBtn_<_LerpToMatProgress>d__12_System_Collections_IEnumerator_Reset__);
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
