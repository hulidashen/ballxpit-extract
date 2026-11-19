// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ResourceText（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class ResourceText : MonoBehaviour // TypeDefIndex: 1161
{
	// Fields
	public ResourceType TgtType; // 0x20
	public TextMeshProUGUI Txt; // 0x28
	public TextMeshProUGUI TxtChange; // 0x30
	private CoroutineHandle _curAnim; // 0x38
	private bool _isAnimating; // 0x3C
	private int _displayedNum; // 0x40
	private int _displayedChange; // 0x44
	private const float kFadeInChangeLen = 0.2;
	private const float kMaxChangeLen = 1;
	private const float kMaxChangeVal = 100;

	// Methods

	// RVA: 0x573FE0 Offset: 0x5733E0 VA: 0x180573FE0
	private void Start()
	{
		// Ghidra: void ResourceText__Start(ResourceText_o *this, MethodInfo *method)
		uint uVar1;
		int32_t rt;
		SaveMgr_o *pSVar2;
		DelegateUtl_NoArgsEvent_array *pDVar3;
		MetaSaveData_o *pMVar4;
		System_Int32_array *pSVar5;
		TMPro_TextMeshProUGUI_o *pTVar6;
		code *pcVar7;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar8;
		System_String_o *pSVar9;
		System_String_o *pSVar10;
		DelegateUtl_NoArgsEvent_o *pDVar11;
		int32_t iVar12;
		DelegateUtl_NoArgsEvent_o *pDVar13;
		ColorMgr_o *__this_01;
		int32_t aiStackX_18 [4];

		if (DAT_18344284e == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&Method_ResourceText_OnResourceChanged__);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			DAT_18344284e = '\x01';
		}
		pSVar2 = SaveMgr_TypeInfo->static_fields->I;
		if ((pSVar2 == (SaveMgr_o *)0x0) || (pDVar3 = pSVar2->OnResourceChanged, pDVar3 == (DelegateUtl_NoArgsEvent_array *)0x0)) {
	LAB_1805742b2:
			FUN_1802b5710();
			pcVar7 = (code *)swi(3);
			(*pcVar7)();
			return;
		}
		uVar1 = this->TgtType;
		if (*(uint *)&pDVar3->max_length <= uVar1) {
	LAB_1805742d3:
			FUN_1802b5700();
			pcVar7 = (code *)swi(3);
			(*pcVar7)();
			return;
		}
		pDVar13 = pDVar3->m_Items[(int)uVar1];
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_ResourceText_OnResourceChanged__);
		pDVar8 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar13,(System_Delegate_o *)__this_00);
		pDVar13 = (DelegateUtl_NoArgsEvent_o *)0x0;
		if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			pDVar3->m_Items[(int)uVar1] = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar11 = pDVar13;
			if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar11 = pDVar8;
			}
			if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar8);
				pcVar7 = (code *)swi(3);
				(*pcVar7)();
				return;
			}
			pDVar3->m_Items[(int)uVar1] = pDVar11;
			if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar13 = pDVar8;
			}
			if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar8,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar7 = (code *)swi(3);
				(*pcVar7)();
				return;
			}
		}
		thunk_FUN_180331db0(pDVar3->m_Items + (int)uVar1,pDVar13);
		pSVar2 = SaveMgr_TypeInfo->static_fields->I;
		if (((pSVar2 == (SaveMgr_o *)0x0) || (pMVar4 = pSVar2->MetaSave, pMVar4 == (MetaSaveData_o *)0x0)) || (pSVar5 = pMVar4->NumResources, pSVar5 == (System_Int32_array *)0x0)) goto LAB_1805742b2;
		uVar1 = this->TgtType;
		if (*(uint *)&pSVar5->max_length <= uVar1) goto LAB_1805742d3;
		iVar12 = pSVar5->m_Items[(int)uVar1];
		aiStackX_18[0] = 0;
		if (DAT_183442851 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10635/*"+"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_183442851 = '\x01';
		}
		this->_displayedChange = aiStackX_18[0];
		rt = this->TgtType;
		this->_displayedNum = iVar12;
		pSVar9 = BuildingUtl__GetResourceTxt(rt,iVar12);
		pTVar6 = this->TxtChange;
		if (aiStackX_18[0] < 1) {
			if (aiStackX_18[0] < 0) {
				__this_01 = ColorMgr_TypeInfo->static_fields->I;
				pSVar10 = System_Int32__ToString((int32_t)aiStackX_18);
				if (__this_01 == (ColorMgr_o *)0x0) goto LAB_1805742b8;
				iVar12 = 2;
				goto LAB_18057424c;
			}
			if (pTVar6 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1805742b8;
			pTVar6->set_text("") /*virtual slot 66*/;
		}
		else {
			__this_01 = ColorMgr_TypeInfo->static_fields->I;
			pSVar10 = System_Int32__ToString((int32_t)aiStackX_18);
			pSVar10 = System_String__Concat("+",pSVar10);
			if (__this_01 == (ColorMgr_o *)0x0) goto LAB_1805742b8;
			iVar12 = 1;
	LAB_18057424c:
			pSVar10 = ColorMgr__GetUIColorTag(__this_01,iVar12,pSVar10);
			if (pTVar6 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1805742b8;
			pTVar6->set_text(pSVar10) /*virtual slot 66*/;
		}
		pTVar6 = this->Txt;
		if (pTVar6 != (TMPro_TextMeshProUGUI_o *)0x0) {
			pTVar6->set_text(pSVar9) /*virtual slot 66*/;
			return;
		}
	LAB_1805742b8:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x573B90 Offset: 0x572F90 VA: 0x180573B90
	private void OnDestroy()
	{
		// Ghidra: void ResourceText__OnDestroy(ResourceText_o *this, MethodInfo *method)
		uint uVar1;
		SaveMgr_o *pSVar2;
		DelegateUtl_NoArgsEvent_array *pDVar3;
		code *pcVar4;
		bool bVar5;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;

		if (DAT_18344284f == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Method_ResourceText_OnResourceChanged__);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			DAT_18344284f = '\x01';
		}
		pSVar2 = SaveMgr_TypeInfo->static_fields->I;
		bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pSVar2,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			pSVar2 = SaveMgr_TypeInfo->static_fields->I;
			if ((pSVar2 == (SaveMgr_o *)0x0) || (pDVar3 = pSVar2->OnResourceChanged, pDVar3 == (DelegateUtl_NoArgsEvent_array *)0x0)) {
				FUN_1802b5710();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			uVar1 = this->TgtType;
			if (*(uint *)&pDVar3->max_length <= uVar1) {
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			pDVar6 = pDVar3->m_Items[(int)uVar1];
			__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_ResourceText_OnResourceChanged__);
			pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00);
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pDVar3->m_Items[(int)uVar1] = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
				if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar7 = pDVar6;
				}
				if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				pDVar3->m_Items[(int)uVar1] = pDVar7;
				pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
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
			thunk_FUN_180331db0(pDVar3->m_Items + (int)uVar1);
		}
		return;
	}

	// RVA: 0x573D10 Offset: 0x573110 VA: 0x180573D10
	private void OnResourceChanged()
	{
		// Ghidra: void ResourceText__OnResourceChanged(ResourceText_o *this, MethodInfo *method)
		uint uVar1;
		int32_t iVar2;
		SaveMgr_o *pSVar3;
		MetaSaveData_o *pMVar4;
		System_Int32_array *pSVar5;
		code *pcVar6;
		MEC_CoroutineHandle_o MVar7;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183442850 == '\0') {
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442850 = '\x01';
		}
		MVar7._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(MVar7);
		pSVar3 = SaveMgr_TypeInfo->static_fields->I;
		if (((pSVar3 != (SaveMgr_o *)0x0) && (pMVar4 = pSVar3->MetaSave, pMVar4 != (MetaSaveData_o *)0x0)) && (pSVar5 = pMVar4->NumResources, pSVar5 != (System_Int32_array *)0x0)) {
			uVar1 = this->TgtType;
			if (uVar1 < *(uint *)&pSVar5->max_length) {
				iVar2 = pSVar5->m_Items[(int)uVar1];
				if (DAT_183442852 == '\0') {
					FUN_1802b54c0(&ResourceText_<_AnimateChange>d__14_TypeInfo);
					DAT_183442852 = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(ResourceText_<_AnimateChange>d__14_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[1].monitor = this;
				thunk_FUN_180331db0(&msg[1].monitor);
				*(int32_t *)&msg[2].klass = iVar2;
				gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
				MVar7 = MEC_Timing__RunCoroutine(coroutine);
				this->_curAnim._id = (int32_t)MVar7._id;
				return;
			}
			FUN_1802b5700();
			pcVar6 = (code *)swi(3);
			(*pcVar6)();
			return;
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x573E40 Offset: 0x573240 VA: 0x180573E40
	private void SetDisplayedNum(int num, int change)
	{
		// Ghidra: void ResourceText__SetDisplayedNum(ResourceText_o *this, int32_t num, int32_t change, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *pTVar1;
		code *pcVar2;
		System_String_o *pSVar3;
		System_String_o *pSVar4;
		int32_t iVar5;
		ColorMgr_o *__this_00;
		int32_t aiStackX_18 [2];

		aiStackX_18[0] = change;
		if (DAT_183442851 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10635/*"+"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_183442851 = '\x01';
		}
		iVar5 = this->TgtType;
		this->_displayedNum = num;
		this->_displayedChange = aiStackX_18[0];
		pSVar3 = BuildingUtl__GetResourceTxt(iVar5,num);
		pTVar1 = this->TxtChange;
		if (aiStackX_18[0] < 1) {
			if (aiStackX_18[0] < 0) {
				__this_00 = ColorMgr_TypeInfo->static_fields->I;
				pSVar4 = System_Int32__ToString((int32_t)aiStackX_18);
				if (__this_00 == (ColorMgr_o *)0x0) goto LAB_180573fd1;
				iVar5 = 2;
				goto LAB_180573f70;
			}
			if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180573fd1;
			pTVar1->set_text("") /*virtual slot 66*/;
		}
		else {
			__this_00 = ColorMgr_TypeInfo->static_fields->I;
			pSVar4 = System_Int32__ToString((int32_t)aiStackX_18);
			pSVar4 = System_String__Concat("+",pSVar4);
			if (__this_00 == (ColorMgr_o *)0x0) goto LAB_180573fd1;
			iVar5 = 1;
	LAB_180573f70:
			pSVar4 = ColorMgr__GetUIColorTag(__this_00,iVar5,pSVar4);
			if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180573fd1;
			pTVar1->set_text(pSVar4) /*virtual slot 66*/;
		}
		pTVar1 = this->Txt;
		if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
			pTVar1->set_text(pSVar3) /*virtual slot 66*/;
			return;
		}
	LAB_180573fd1:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	[IteratorStateMachine(typeof(ResourceText.<_AnimateChange>d__14))]
	// RVA: 0x5742E0 Offset: 0x5736E0 VA: 0x1805742E0
	private IEnumerator<float> _AnimateChange(int newNum)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * ResourceText___AnimateChange(ResourceText_o *this, int32_t newNum, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442852 == '\0') {
			FUN_1802b54c0(&ResourceText_<_AnimateChange>d__14_TypeInfo);
			DAT_183442852 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(ResourceText_<_AnimateChange>d__14_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(int32_t *)&msg[2].klass = newNum;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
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
private sealed class ResourceText.<_AnimateChange>d__14 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1160
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public ResourceText <>4__this; // 0x18
	public int newNum; // 0x20
	private int <startNum>5__2; // 0x24
	private int <dif>5__3; // 0x28
	private float <pulseLen>5__4; // 0x2C
	private float <startTime>5__5; // 0x30
	private float <len>5__6; // 0x34
	private int <nFrames>5__7; // 0x38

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

	// RVA: 0x585640 Offset: 0x584A40 VA: 0x180585640 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool ResourceText_<_AnimateChange>d__14__MoveNext(ResourceText___AnimateChange_d__14_o *this, MethodInfo *method)
		int32_t *piVar1;
		ResourceText_o *__this_00;
		TimeMgr_o *pTVar2;
		AudioMgr_o *__this_01;
		AnimCurveMgr_o *pAVar3;
		UnityEngine_AnimationCurve_o *__this_02;
		TMPro_TextMeshProUGUI_o *__this_03;
		UnityEngine_Vector3_StaticFields *pUVar4;
		code *pcVar5;
		undefined8 uVar6;
		undefined uVar7;
		UnityEngine_Transform_o *__this_04;
		int iVar8;
		int iVar9;
		float fVar10;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183442853 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10683/*"event:/ui/tick_subtle"*/);
			DAT_183442853 = '\x01';
		}
		iVar9 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar9 == 0) {
			this->__1__state = -1;
			uVar6 = aUStack_28[0]._0_8_;
			if (__this_00 == (ResourceText_o *)0x0) goto LAB_180585a64;
			iVar9 = __this_00->_displayedNum;
			__this_00->_isAnimating = true;
			this->_startNum_5__2 = iVar9;
			iVar8 = this->newNum - iVar9;
			this->_dif_5__3 = iVar8;
			this->_pulseLen_5__4 = 0.15;
			pTVar2 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_180585a64;
			this->_startTime_5__5 = pTVar2->_gameTime;
			ResourceText__SetDisplayedNum(__this_00,iVar9,iVar8);
		}
		else {
			if (iVar9 != 1) {
				if (iVar9 == 2) {
					this->__1__state = -1;
					iVar9 = this->_dif_5__3;
					if (DAT_1834428d1 == '\0') {
						FUN_1802b54c0(&System_Math_TypeInfo);
						DAT_1834428d1 = '\x01';
					}
					iVar8 = -iVar9;
					if (0 < iVar9) {
						iVar8 = iVar9;
					}
					fVar10 = (float)iVar8 / 100.0;
					if (1.0 <= fVar10) {
						fVar10 = 1.0;
					}
					this->_len_5__6 = fVar10;
					pTVar2 = TimeMgr_TypeInfo->static_fields->I;
					uVar6 = aUStack_28[0]._0_8_;
					if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_180585a64;
					this->_startTime_5__5 = pTVar2->_gameTime;
					this->_nFrames_5__7 = 0;
				}
				else {
					if (iVar9 != 3) {
						return false;
					}
					this->__1__state = -1;
				}
				pTVar2 = TimeMgr_TypeInfo->static_fields->I;
				uVar6 = aUStack_28[0]._0_8_;
				if (pTVar2 != (TimeMgr_o *)0x0) {
					if (this->_len_5__6 <= pTVar2->_gameTime - this->_startTime_5__5) {
						if (__this_00 != (ResourceText_o *)0x0) {
							ResourceText__SetDisplayedNum(__this_00,this->newNum,0);
							__this_00->_isAnimating = false;
							return false;
						}
					}
					else {
						fVar10 = (pTVar2->_gameTime - this->_startTime_5__5) / this->_len_5__6;
						if (fVar10 < 0.0) {
							fVar10 = 0.0;
						}
						else if (1.0 < fVar10) {
							fVar10 = 1.0;
						}
						iVar9 = (int)(((float)this->_dif_5__3 - 0.0) * fVar10 + 0.0);
						if (__this_00 != (ResourceText_o *)0x0) {
							if ((this->_nFrames_5__7 % 5 == 0) && (__this_00->_displayedChange != iVar9)) {
								__this_01 = AudioMgr_TypeInfo->static_fields->I;
								uVar6 = aUStack_28[0]._0_8_;
								if (__this_01 == (AudioMgr_o *)0x0) goto LAB_180585a64;
								AudioMgr__PlayEvent(__this_01,"event:/ui/tick_subtle",(UnityEngine_Transform_o *)0x0,1.0);
							}
							ResourceText__SetDisplayedNum(__this_00,this->_startNum_5__2 + iVar9,this->_dif_5__3 - iVar9);
							piVar1 = &this->_nFrames_5__7;
							*piVar1 = *piVar1 + 1;
							this->__1__state = 3;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
				goto LAB_180585a64;
			}
			this->__1__state = -1;
		}
		pTVar2 = TimeMgr_TypeInfo->static_fields->I;
		uVar6 = aUStack_28[0]._0_8_;
		if (pTVar2 != (TimeMgr_o *)0x0) {
			fVar10 = this->_pulseLen_5__4;
			if (fVar10 <= pTVar2->_gameTime - this->_startTime_5__5) {
				fVar10 = MEC_Timing__WaitForSeconds(1.0);
				this->__2__current = fVar10;
				this->__1__state = 2;
				return true;
			}
			pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
			if ((((pAVar3 != (AnimCurveMgr_o *)0x0) && (__this_02 = pAVar3->CrvPulse, __this_02 != (UnityEngine_AnimationCurve_o *)0x0)) && (fVar10 = UnityEngine_AnimationCurve__Evaluate(__this_02,(pTVar2->_gameTime - this->_startTime_5__5) / fVar10), uVar6 = aUStack_28[0]._0_8_,__this_00 != (ResourceText_o *)0x0)) && (__this_03 = __this_00->Txt, __this_03 != (TMPro_TextMeshProUGUI_o *)0x0)) {
				__this_04 = TMPro_TMP_Text__get_transform((TMPro_TMP_Text_o *)__this_03);
				if (DAT_183441c9d == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441c9d = '\x01';
				}
				pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
				fVar10 = fVar10 * 0.07 + 1.0;
				uVar6._0_4_ = (pUVar4->oneVector).x;
				uVar6._4_4_ = (pUVar4->oneVector).y;
				aUStack_28[0].x = fVar10 * (float)uVar6;
				aUStack_28[0].z = fVar10 * (pUVar4->oneVector).z;
				if (__this_04 != (UnityEngine_Transform_o *)0x0) {
					aUStack_28[0].y = fVar10 * SUB84(uVar6,4);
					UnityEngine_Transform__set_localScale(__this_04,aUStack_28);
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
	LAB_180585a64:
		aUStack_28[0]._0_8_ = uVar6;
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar7 = (*pcVar5)();
		return (bool)uVar7;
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
	// RVA: 0x585A70 Offset: 0x584E70 VA: 0x180585A70 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void ResourceText_<_AnimateChange>d__14__System_Collections_IEnumerator_Reset(ResourceText___AnimateChange_d__14_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_ResourceText_<_AnimateChange>d__14_System_Collections_IEnumerator_Reset__);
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
