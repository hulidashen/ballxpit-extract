// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: TrailVFX（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class TrailVFX : MonoBehaviour // TypeDefIndex: 495
{
	// Fields
	public TrailVFXType Type; // 0x20
	public TrailRenderer Trail; // 0x28
	public float DefaultTrailTime; // 0x30

	// Methods

	// RVA: 0x3F1060 Offset: 0x3F0460 VA: 0x1803F1060
	public void Init()
	{
		// Ghidra: void TrailVFX__Init(TrailVFX_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		TimeMgr_o *pTVar4;
		UnityEngine_TrailRenderer_o *__this_00;
		code *pcVar5;
		System_Action_o *__this_01;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		uint uVar8;

		if (DAT_183441e4e == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&Method_TrailVFX_OnGameSpeedChanged__);
			DAT_183441e4e = '\x01';
		}
		if (DAT_183441e52 == '\0') {
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441e52 = '\x01';
		}
		pTVar4 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar4 != (TimeMgr_o *)0x0) {
			if (0.0 < pTVar4->_gameSpeed) {
				__this_00 = this->Trail;
				if (__this_00 == (UnityEngine_TrailRenderer_o *)0x0) goto LAB_1803f11c1;
				UnityEngine_TrailRenderer__set_time(__this_00,this->DefaultTrailTime / pTVar4->_gameSpeed);
			}
			pTVar4 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar4 != (TimeMgr_o *)0x0) {
				pDVar6 = pTVar4->OnGameSpeedChanged;
				__this_01 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(__this_01,(Il2CppObject *)this,(intptr_t)Method_TrailVFX_OnGameSpeedChanged__);
				pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_01);
				if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pTVar4->OnGameSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
					pTVar4->OnGameSpeedChanged = pDVar7;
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
					uVar8 = (uint)((ulonglong)&pTVar4->OnGameSpeedChanged >> 0xc);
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
		}
	LAB_1803f11c1:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x3F11E0 Offset: 0x3F05E0 VA: 0x1803F11E0
	public void OnAboutToRemove()
	{
		// Ghidra: void TrailVFX__OnAboutToRemove(TrailVFX_o *this, MethodInfo *method)
		TimeMgr_o *pTVar1;
		code *pcVar2;
		bool bVar3;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar4;
		DelegateUtl_NoArgsEvent_o *pDVar5;

		if (DAT_183441e4f == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&Method_TrailVFX_OnGameSpeedChanged__);
			DAT_183441e4f = '\x01';
		}
		pTVar1 = TimeMgr_TypeInfo->static_fields->I;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pTVar1 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar1 == (TimeMgr_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pDVar4 = pTVar1->OnGameSpeedChanged;
			__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_TrailVFX_OnGameSpeedChanged__);
			pDVar4 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar4,(System_Delegate_o *)__this_00);
			if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pTVar1->OnGameSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar5 = (DelegateUtl_NoArgsEvent_o *)0x0;
				if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar5 = pDVar4;
				}
				if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar4,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				pTVar1->OnGameSpeedChanged = pDVar5;
				pDVar5 = (DelegateUtl_NoArgsEvent_o *)0x0;
				if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar5 = pDVar4;
				}
				if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar4,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
			}
			thunk_FUN_180331db0(&pTVar1->OnGameSpeedChanged);
		}
		return;
	}

	// RVA: 0x3F13D0 Offset: 0x3F07D0 VA: 0x1803F13D0
	public void WaitAndRemove()
	{
		// Ghidra: void TrailVFX__WaitAndRemove(TrailVFX_o *this, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Transform_o *__this_00;
		Il2CppObject *msg;

		if (DAT_183441e50 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441e50 = '\x01';
		}
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			UnityEngine_Transform__SetParent__ICF2(__this_00,(UnityEngine_Transform_o *)0x0);
			if (DAT_183441e51 == '\0') {
				FUN_1802b54c0(&TrailVFX_<_WaitAndRemove>d__6_TypeInfo);
				DAT_183441e51 = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(TrailVFX_<_WaitAndRemove>d__6_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[1].monitor = this;
			thunk_FUN_180331db0(&msg[1].monitor);
			MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(TrailVFX.<_WaitAndRemove>d__6))]
	// RVA: 0x3F14A0 Offset: 0x3F08A0 VA: 0x1803F14A0
	private IEnumerator<float> _WaitAndRemove()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * TrailVFX___WaitAndRemove(TrailVFX_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441e51 == '\0') {
			FUN_1802b54c0(&TrailVFX_<_WaitAndRemove>d__6_TypeInfo);
			DAT_183441e51 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(TrailVFX_<_WaitAndRemove>d__6_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3F1350 Offset: 0x3F0750 VA: 0x1803F1350
	private void OnGameSpeedChanged()
	{
		// Ghidra: void TrailVFX__OnGameSpeedChanged(TrailVFX_o *this, MethodInfo *method)
		TimeMgr_o *pTVar1;
		UnityEngine_TrailRenderer_o *__this_00;
		code *pcVar2;

		if (DAT_183441e52 == '\0') {
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441e52 = '\x01';
		}
		pTVar1 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar1 != (TimeMgr_o *)0x0) {
			if (pTVar1->_gameSpeed <= 0.0) {
				return;
			}
			__this_00 = this->Trail;
			if (__this_00 != (UnityEngine_TrailRenderer_o *)0x0) {
				UnityEngine_TrailRenderer__set_time(__this_00,this->DefaultTrailTime / pTVar1->_gameSpeed);
				return;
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
private sealed class TrailVFX.<_WaitAndRemove>d__6 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 494
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public TrailVFX <>4__this; // 0x18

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

	// RVA: 0x3F39A0 Offset: 0x3F2DA0 VA: 0x1803F39A0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool TrailVFX_<_WaitAndRemove>d__6__MoveNext(TrailVFX___WaitAndRemove_d__6_o *this, MethodInfo *method)
		int iVar1;
		TrailVFX_o *vfx;
		UnityEngine_TrailRenderer_o *__this_00;
		FXMgr_o *__this_01;
		code *pcVar2;
		undefined uVar3;
		float fVar4;

		if (DAT_183441e53 == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441e53 = '\x01';
		}
		iVar1 = this->__1__state;
		vfx = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if ((vfx != (TrailVFX_o *)0x0) && (__this_00 = vfx->Trail, __this_00 != (UnityEngine_TrailRenderer_o *)0x0)) {
				fVar4 = UnityEngine_TrailRenderer__get_time(__this_00);
				fVar4 = MEC_Timing__WaitForSeconds(fVar4);
				this->__2__current = fVar4;
				this->__1__state = 1;
				return true;
			}
	LAB_1803f3a6e:
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			uVar3 = (*pcVar2)();
			return (bool)uVar3;
		}
		if (iVar1 == 1) {
			this->__1__state = -1;
			__this_01 = FXMgr_TypeInfo->static_fields->I;
			if (__this_01 == (FXMgr_o *)0x0) goto LAB_1803f3a6e;
			FXMgr__RemoveTrailVFX(__this_01,vfx);
		}
		return false;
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
	// RVA: 0x3F3A80 Offset: 0x3F2E80 VA: 0x1803F3A80 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void TrailVFX_<_WaitAndRemove>d__6__System_Collections_IEnumerator_Reset(TrailVFX___WaitAndRemove_d__6_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_TrailVFX_<_WaitAndRemove>d__6_System_Collections_IEnumerator_Reset__);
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
