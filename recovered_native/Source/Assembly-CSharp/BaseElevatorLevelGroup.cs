// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BaseElevatorLevelGroup（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BaseElevatorLevelGroup : MonoBehaviour // TypeDefIndex: 26
{
	// Fields
	public List<BuildingSFXPalette> SFXPalettes; // 0x20
	[Header("Auto")]
	public List<Transform> SubObjects; // 0x28

	// Methods

	// RVA: 0x3A27E0 Offset: 0x3A1BE0 VA: 0x1803A27E0
	public void AnimateLevelUp()
	{
		// Ghidra: void BaseElevatorLevelGroup__AnimateLevelUp(BaseElevatorLevelGroup_o *this, MethodInfo *method)
		System_Collections_Generic_List_Transform__o *pSVar1;
		AudioMgr_o *__this_00;
		code *pcVar2;
		Il2CppObject *msg;
		System_Collections_Generic_List_BuildingSFXPalette__o *pSVar3;
		int64_t iVar4;
		int iVar5;
		int index;
		FMODUnity_EventReference_o aFStack_28 [2];

		if (DAT_183441c79 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingSFXPalette>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Transform>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingSFXPalette>_get_Item__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441c79 = '\x01';
		}
		index = 0;
		iVar5 = 0;
		pSVar1 = this->SubObjects;
		while (pSVar1 != (System_Collections_Generic_List_Transform__o *)0x0) {
			if (pSVar1->_size <= iVar5) {
				pSVar3 = this->SFXPalettes;
				if (pSVar3 != (System_Collections_Generic_List_BuildingSFXPalette__o *)0x0) goto LAB_1803a28f7;
				break;
			}
			if (DAT_183441c7a == '\0') {
				FUN_1802b54c0(&BaseElevatorLevelGroup_<_AnimateLevelUp>d__3_TypeInfo);
				DAT_183441c7a = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseElevatorLevelGroup_<_AnimateLevelUp>d__3_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[1].monitor = this;
			thunk_FUN_180331db0(&msg[1].monitor);
			*(int *)&msg[2].klass = iVar5;
			MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			iVar5 = iVar5 + 1;
			pSVar1 = this->SubObjects;
		}
		goto LAB_1803a298b;
		while( true ) {
			aFStack_28[0].Guid.Data1 = *(int32_t *)(iVar4 + 0x38);
			aFStack_28[0].Guid.Data2 = *(int32_t *)(iVar4 + 0x3c);
			aFStack_28[0].Guid.Data3 = *(int32_t *)(iVar4 + 0x40);
			aFStack_28[0].Guid.Data4 = *(int32_t *)(iVar4 + 0x44);
			AudioMgr__PlayBuildingPlacementEvent(__this_00,aFStack_28,20.0);
			pSVar3 = this->SFXPalettes;
			index = index + 1;
			if (pSVar3 == (System_Collections_Generic_List_BuildingSFXPalette__o *)0x0) break;
	LAB_1803a28f7:
			if (pSVar3->_size <= index) {
				return;
			}
			pSVar3 = this->SFXPalettes;
			__this_00 = AudioMgr_TypeInfo->static_fields->I;
			if (((pSVar3 == (System_Collections_Generic_List_BuildingSFXPalette__o *)0x0) || (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingSFXPalette>_get_Item__),iVar4 == 0)) || (__this_00 == (AudioMgr_o *)0x0)) break;
		}
	LAB_1803a298b:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	[IteratorStateMachine(typeof(BaseElevatorLevelGroup.<_AnimateLevelUp>d__3))]
	// RVA: 0x3A29A0 Offset: 0x3A1DA0 VA: 0x1803A29A0
	private IEnumerator<float> _AnimateLevelUp(int idx)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseElevatorLevelGroup___AnimateLevelUp(BaseElevatorLevelGroup_o *this, int32_t idx, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441c7a == '\0') {
			FUN_1802b54c0(&BaseElevatorLevelGroup_<_AnimateLevelUp>d__3_TypeInfo);
			DAT_183441c7a = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseElevatorLevelGroup_<_AnimateLevelUp>d__3_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(int32_t *)&msg[2].klass = idx;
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
private sealed class BaseElevatorLevelGroup.<_AnimateLevelUp>d__3 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 25
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseElevatorLevelGroup <>4__this; // 0x18
	public int idx; // 0x20
	private Transform <subObj>5__2; // 0x28
	private float <startTime>5__3; // 0x30
	private float <len>5__4; // 0x34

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

	// RVA: 0x3A5A50 Offset: 0x3A4E50 VA: 0x1803A5A50 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseElevatorLevelGroup_<_AnimateLevelUp>d__3__MoveNext(BaseElevatorLevelGroup___AnimateLevelUp_d__3_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		float fVar3;
		BaseElevatorLevelGroup_o *pBVar4;
		UnityEngine_Vector3_StaticFields *pUVar5;
		AnimCurveMgr_o *pAVar6;
		UnityEngine_AnimationCurve_o *__this_00;
		System_Collections_Generic_List_Transform__o *__this_01;
		code *pcVar7;
		bool bVar8;
		undefined uVar9;
		UnityEngine_Transform_o *pUVar10;
		UnityEngine_GameObject_o *__this_02;
		float fVar11;
		float fVar12;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183441c7b == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Transform>_get_Item__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441c7b = '\x01';
		}
		iVar2 = this->__1__state;
		pBVar4 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if ((pBVar4 == (BaseElevatorLevelGroup_o *)0x0) || (__this_01 = pBVar4->SubObjects,__this_01 == (System_Collections_Generic_List_Transform__o *)0x0)) goto LAB_1803a5cf2;
			pUVar10 = (UnityEngine_Transform_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_01,this->idx,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Transform>_get_Item__);
			this->_subObj_5__2 = pUVar10;
			thunk_FUN_180331db0(&this->_subObj_5__2);
			pUVar10 = this->_subObj_5__2;
			if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_1803a5cf2;
			__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar10);
			if (__this_02 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803a5cf2;
			UnityEngine_GameObject__SetActive(__this_02,true);
			fVar11 = UnityEngine_Random__Range(0.0,0.125);
			fVar11 = MEC_Timing__WaitForSeconds(fVar11);
			this->__2__current = fVar11;
			this->__1__state = 1;
	LAB_1803a5bda:
			bVar8 = true;
		}
		else {
			if (iVar2 == 1) {
				this->__1__state = -1;
				fVar11 = UnityEngine_Time__get_time();
				this->_startTime_5__3 = fVar11;
				fVar11 = UnityEngine_Random__Range(0.35,0.55);
				this->_len_5__4 = fVar11;
	LAB_1803a5af2:
				fVar11 = UnityEngine_Time__get_time();
				if (fVar11 - this->_startTime_5__3 < this->_len_5__4) {
					fVar12 = UnityEngine_Time__get_time();
					fVar11 = this->_startTime_5__3;
					pUVar10 = this->_subObj_5__2;
					fVar1 = this->_len_5__4;
					if (DAT_183441c9d == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441c9d = '\x01';
					}
					pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
					aUStack_28[0].x = (pUVar5->oneVector).x;
					aUStack_28[0].y = (pUVar5->oneVector).y;
					fVar3 = (pUVar5->oneVector).z;
					pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
					if ((pAVar6 == (AnimCurveMgr_o *)0x0) || (__this_00 = pAVar6->CrvPopInElevator,__this_00 == (UnityEngine_AnimationCurve_o *)0x0)) {
	LAB_1803a5cf2:
						FUN_1802b5710();
						pcVar7 = (code *)swi(3);
						uVar9 = (*pcVar7)();
						return (bool)uVar9;
					}
					fVar11 = UnityEngine_AnimationCurve__Evaluate(__this_00,(fVar12 - fVar11) / fVar1);
					aUStack_28[0].z = fVar3 * fVar11;
					if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_1803a5cf2;
					aUStack_28[0].y = aUStack_28[0].y * fVar11;
					aUStack_28[0].x = aUStack_28[0].x * fVar11;
					UnityEngine_Transform__set_localScale(pUVar10,aUStack_28);
					this->__1__state = 2;
					this->__2__current = 0.0;
					goto LAB_1803a5bda;
				}
				pUVar10 = this->_subObj_5__2;
				if (DAT_183441c9d == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441c9d = '\x01';
				}
				pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
				if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_1803a5cf2;
				aUStack_28[0].x = (pUVar5->oneVector).x;
				aUStack_28[0].y = (pUVar5->oneVector).y;
				aUStack_28[0].z = (pUVar5->oneVector).z;
				UnityEngine_Transform__set_localScale(pUVar10,aUStack_28);
			}
			else if (iVar2 == 2) {
				this->__1__state = -1;
				goto LAB_1803a5af2;
			}
			bVar8 = false;
		}
		return bVar8;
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
	// RVA: 0x3A5D00 Offset: 0x3A5100 VA: 0x1803A5D00 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseElevatorLevelGroup_<_AnimateLevelUp>d__3__System_Collections_IEnumerator_Reset(BaseElevatorLevelGroup___AnimateLevelUp_d__3_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseElevatorLevelGroup_<_AnimateLevelUp>d__3_System_Collections_IEnumerator_Reset__);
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
