// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: FuserOptionBtn（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class FuserOptionBtn : MonoBehaviour // TypeDefIndex: 1032
{
	// Fields
	public FuserOptionType Type; // 0x20
	public Image ImgIcon; // 0x28
	public CoolButton Btn; // 0x30
	public TextMeshProUGUI TxtLabel; // 0x38
	public TextMeshProUGUI TxtNumAvail; // 0x40
	public Localize LocNumAvail; // 0x48
	public LocalizationParamsManager ParamsNumAvail; // 0x50
	public bool IsAvailable; // 0x58
	private CoroutineHandle _curAnim; // 0x5C
	private float _curFill; // 0x60

	// Methods

	// RVA: 0x51D030 Offset: 0x51C430 VA: 0x18051D030
	private void Awake()
	{
		// Ghidra: void FuserOptionBtn__Awake(FuserOptionBtn_o *this, MethodInfo *method)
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

		if (DAT_183442655 == '\0') {
			FUN_1802b54c0(&Method_FuserOptionBtn_OnClicked__);
			FUN_1802b54c0(&Method_FuserOptionBtn_OnStateChanged__);
			FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_183442655 = '\x01';
		}
		pCVar1 = this->Btn;
		if (pCVar1 != (CoolButton_o *)0x0) {
			pDVar6 = pCVar1->OnClicked;
			pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_FuserOptionBtn_OnClicked__);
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
				pDVar6 = pCVar1->OnStateChanged;
				pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_FuserOptionBtn_OnStateChanged__);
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
					FuserOptionBtn__SetFill(this,0.0);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x51D290 Offset: 0x51C690 VA: 0x18051D290
	private void OnClicked()
	{
		// Ghidra: void FuserOptionBtn__OnClicked(FuserOptionBtn_o *this, MethodInfo *method)
		LevelUpUI_o *__this_00;
		code *pcVar1;

		if (DAT_183442656 == '\0') {
			FUN_1802b54c0(&LevelUpUI_TypeInfo);
			DAT_183442656 = '\x01';
		}
		if (this->IsAvailable != false) {
			__this_00 = LevelUpUI_TypeInfo->static_fields->I;
			if (__this_00 != (LevelUpUI_o *)0x0) {
				LevelUpUI__SelectFuserOption(__this_00,this->Type);
				return;
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}

	// RVA: 0x51D2F0 Offset: 0x51C6F0 VA: 0x18051D2F0
	private void OnStateChanged()
	{
		// Ghidra: void FuserOptionBtn__OnStateChanged(FuserOptionBtn_o *this, MethodInfo *method)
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

		if (DAT_183442657 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442657 = '\x01';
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
				coroutine = FuserOptionBtn___AnimateBar(this,tgtFill);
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

	// RVA: 0x51D3B0 Offset: 0x51C7B0 VA: 0x18051D3B0
	private void SetFill(float fill)
	{
		// Ghidra: void FuserOptionBtn__SetFill(FuserOptionBtn_o *this, float fill, MethodInfo *method)
		CoolButton_o *pCVar1;
		UnityEngine_UI_Graphic_o *pUVar2;
		code *pcVar3;
		UnityEngine_Material_o *__this_00;

		if (DAT_183442658 == '\0') {
			FUN_1802b54c0(&StringLiteral_14578/*"_Fill"*/);
			DAT_183442658 = '\x01';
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

	[IteratorStateMachine(typeof(FuserOptionBtn.<_AnimateBar>d__14))]
	// RVA: 0x51D5D0 Offset: 0x51C9D0 VA: 0x18051D5D0
	private IEnumerator<float> _AnimateBar(float tgtFill)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * FuserOptionBtn___AnimateBar(FuserOptionBtn_o *this, float tgtFill, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442659 == '\0') {
			FUN_1802b54c0(&FuserOptionBtn_<_AnimateBar>d__14_TypeInfo);
			DAT_183442659 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(FuserOptionBtn_<_AnimateBar>d__14_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		*(float *)&msg[1].monitor = tgtFill;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x51D480 Offset: 0x51C880 VA: 0x18051D480
	public void SetInteractable(bool isInteractable)
	{
		// Ghidra: void FuserOptionBtn__SetInteractable(FuserOptionBtn_o *this, bool isInteractable, MethodInfo *method)
		IconMgr_o *pIVar1;
		CoolButton_o *pCVar2;
		TMPro_TextMeshProUGUI_o *pTVar3;
		code *pcVar4;
		UnityEngine_UI_Image_o *pUVar5;
		undefined8 uStack_18;
		undefined8 uStack_10;

		if (DAT_18344265a == '\0') {
			FUN_1802b54c0(&IconMgr_TypeInfo);
			DAT_18344265a = '\x01';
		}
		this->IsAvailable = isInteractable;
		pIVar1 = IconMgr_TypeInfo->static_fields->I;
		if (isInteractable) {
			if ((pIVar1 != (IconMgr_o *)0x0) && (pCVar2 = this->Btn, pCVar2 != (CoolButton_o *)0x0)) {
				CoolButton__SetViz(pCVar2,pIVar1->BtnVizNormal);
				pTVar3 = this->TxtLabel;
				if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
					TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar3,1.0);
					pTVar3 = this->TxtNumAvail;
					if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
						TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar3,1.0);
						pUVar5 = this->ImgIcon;
						if (pUVar5 != (UnityEngine_UI_Image_o *)0x0) {
							uStack_10 = 0x3f8000003f800000;
							goto LAB_18051d5a0;
						}
					}
				}
			}
		}
		else if ((pIVar1 != (IconMgr_o *)0x0) && (pCVar2 = this->Btn, pCVar2 != (CoolButton_o *)0x0)) {
			CoolButton__SetViz(pCVar2,pIVar1->BtnVizNormalDisabled);
			pTVar3 = this->TxtLabel;
			if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
				TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar3,0.3);
				pTVar3 = this->TxtNumAvail;
				if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
					TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar3,0.3);
					pUVar5 = this->ImgIcon;
					if (pUVar5 != (UnityEngine_UI_Image_o *)0x0) {
						uStack_10 = 0x3e99999a3f800000;
	LAB_18051d5a0:
						uStack_18 = 0x3f8000003f800000;
						pUVar5->set_color(&uStack_18) /*virtual slot 23*/;
						return;
					}
				}
			}
		}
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
private sealed class FuserOptionBtn.<_AnimateBar>d__14 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1031
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public float tgtFill; // 0x18
	public FuserOptionBtn <>4__this; // 0x20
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

	// RVA: 0x52A330 Offset: 0x529730 VA: 0x18052A330 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool FuserOptionBtn_<_AnimateBar>d__14__MoveNext(FuserOptionBtn___AnimateBar_d__14_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		int iVar3;
		FuserOptionBtn_o *__this_00;
		AnimCurveMgr_o *pAVar4;
		UnityEngine_AnimationCurve_o *__this_01;
		code *pcVar5;
		undefined uVar6;
		float fVar7;

		if (DAT_18344265b == '\0') {
			FUN_1802b54c0();
			DAT_18344265b = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			fVar7 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar7;
			if (__this_00 == (FuserOptionBtn_o *)0x0) goto LAB_18052a49b;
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
				if (__this_00 != (FuserOptionBtn_o *)0x0) {
					FuserOptionBtn__SetFill(__this_00,(fVar2 - fVar1) * fVar7 + fVar1);
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
		else if (__this_00 != (FuserOptionBtn_o *)0x0) {
			FuserOptionBtn__SetFill(__this_00,this->tgtFill);
			return false;
		}
	LAB_18052a49b:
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
	// RVA: 0x52A4B0 Offset: 0x5298B0 VA: 0x18052A4B0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void FuserOptionBtn_<_AnimateBar>d__14__System_Collections_IEnumerator_Reset(FuserOptionBtn___AnimateBar_d__14_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_FuserOptionBtn_<_AnimateBar>d__14_System_Collections_IEnumerator_Reset__);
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
