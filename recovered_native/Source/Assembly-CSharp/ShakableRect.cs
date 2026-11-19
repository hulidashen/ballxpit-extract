// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ShakableRect（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[RequireComponent(typeof(RectTransform))]
public class ShakableRect : MonoBehaviour // TypeDefIndex: 149
{
	// Fields
	public RectTransform Xfm; // 0x20
	private Vector2 _defaultOffsetMin; // 0x28
	private Vector2 _defaultOffsetMax; // 0x30
	private bool _isShaking; // 0x38
	private CoroutineHandle _shake; // 0x3C

	// Methods

	// RVA: 0x49C7A0 Offset: 0x49BBA0 VA: 0x18049C7A0
	private void Awake()
	{
		// Ghidra: void ShakableRect__Awake(ShakableRect_o *this, MethodInfo *method)
		bool bVar1;
		UnityEngine_RectTransform_o *pUVar2;

		if (DAT_1834422b1 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834422b1 = '\x01';
		}
		pUVar2 = this->Xfm;
		bVar1 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			pUVar2 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
			this->Xfm = pUVar2;
			thunk_FUN_180331db0(&this->Xfm,pUVar2);
		}
		return;
	}

	// RVA: 0x49C840 Offset: 0x49BC40 VA: 0x18049C840
	private void Start()
	{
		// Ghidra: void ShakableRect__Start__ICF2(ShakableRect_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		bool bVar2;
		UnityEngine_RectTransform_o *pUVar3;
		UnityEngine_Vector2_o UVar4;
		float fStackX_8;
		float fStackX_c;

		if (DAT_1834422b2 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834422b2 = '\x01';
		}
		pUVar3 = this->Xfm;
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			pUVar3 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
			this->Xfm = pUVar3;
			thunk_FUN_180331db0(&this->Xfm);
		}
		pUVar3 = this->Xfm;
		if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
			UVar4 = UnityEngine_RectTransform__get_offsetMin(pUVar3);
			pUVar3 = this->Xfm;
			fStackX_8 = UVar4.x;
			fStackX_c = UVar4.y;
			this->_defaultOffsetMin.x = fStackX_8;
			this->_defaultOffsetMin.y = fStackX_c;
			if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
				UVar4 = UnityEngine_RectTransform__get_offsetMax(pUVar3);
				fStackX_8 = UVar4.x;
				fStackX_c = UVar4.y;
				this->_defaultOffsetMax.x = fStackX_8;
				this->_defaultOffsetMax.y = fStackX_c;
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x49C840 Offset: 0x49BC40 VA: 0x18049C840
	public void RefreshDefaultOffset()
	{
		// Ghidra: void ShakableRect__Start__ICF2(ShakableRect_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		bool bVar2;
		UnityEngine_RectTransform_o *pUVar3;
		UnityEngine_Vector2_o UVar4;
		float fStackX_8;
		float fStackX_c;

		if (DAT_1834422b2 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834422b2 = '\x01';
		}
		pUVar3 = this->Xfm;
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			pUVar3 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
			this->Xfm = pUVar3;
			thunk_FUN_180331db0(&this->Xfm);
		}
		pUVar3 = this->Xfm;
		if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
			UVar4 = UnityEngine_RectTransform__get_offsetMin(pUVar3);
			pUVar3 = this->Xfm;
			fStackX_8 = UVar4.x;
			fStackX_c = UVar4.y;
			this->_defaultOffsetMin.x = fStackX_8;
			this->_defaultOffsetMin.y = fStackX_c;
			if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
				UVar4 = UnityEngine_RectTransform__get_offsetMax(pUVar3);
				fStackX_8 = UVar4.x;
				fStackX_c = UVar4.y;
				this->_defaultOffsetMax.x = fStackX_8;
				this->_defaultOffsetMax.y = fStackX_c;
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x49C930 Offset: 0x49BD30 VA: 0x18049C930
	public void Shake(float amt, float len)
	{
		// Ghidra: void ShakableRect__Shake(ShakableRect_o *this, float amt, float len, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		MEC_CoroutineHandle_o MVar3;
		UnityEngine_RectTransform_o *pUVar4;
		UnityEngine_Vector2_o UVar5;
		Il2CppObject *msg;
		float fStack_38;
		float fStack_34;

		if (DAT_1834422b3 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834422b3 = '\x01';
		}
		if (PlayerPrefsMgr_TypeInfo->static_fields->sUseScreenShake != false) {
			pUVar4 = this->Xfm;
			bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
			if (bVar2) {
				if (DAT_1834422b1 == '\0') {
					FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
					FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
					DAT_1834422b1 = '\x01';
				}
				pUVar4 = this->Xfm;
				bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
				if (bVar2) {
					pUVar4 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
					this->Xfm = pUVar4;
					thunk_FUN_180331db0(&this->Xfm);
				}
				if (DAT_1834422b2 == '\0') {
					FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
					FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
					DAT_1834422b2 = '\x01';
				}
				pUVar4 = this->Xfm;
				bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
				if (bVar2) {
					pUVar4 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
					this->Xfm = pUVar4;
					thunk_FUN_180331db0(&this->Xfm);
				}
				pUVar4 = this->Xfm;
				if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) {
	LAB_18049cbb9:
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				UVar5 = UnityEngine_RectTransform__get_offsetMin(pUVar4);
				pUVar4 = this->Xfm;
				fStack_38 = UVar5.x;
				fStack_34 = UVar5.y;
				this->_defaultOffsetMin.x = fStack_38;
				this->_defaultOffsetMin.y = fStack_34;
				if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18049cbb9;
				UVar5 = UnityEngine_RectTransform__get_offsetMax(pUVar4);
				fStack_38 = UVar5.x;
				fStack_34 = UVar5.y;
				this->_defaultOffsetMax.x = fStack_38;
				this->_defaultOffsetMax.y = fStack_34;
			}
			MVar3._id = (MEC_CoroutineHandle_Fields)this->_shake._id;
			MEC_Timing__KillCoroutines(MVar3);
			if (DAT_1834422b4 == '\0') {
				FUN_1802b54c0(&ShakableRect_<_Shake>d__9_TypeInfo);
				DAT_1834422b4 = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(ShakableRect_<_Shake>d__9_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[1].monitor = this;
			thunk_FUN_180331db0(&msg[1].monitor);
			*(float *)&msg[2].klass = amt;
			*(float *)((longlong)&msg[2].klass + 4) = len;
			MVar3 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			this->_shake._id = (int32_t)MVar3._id;
		}
		return;
	}

	[IteratorStateMachine(typeof(ShakableRect.<_Shake>d__9))]
	// RVA: 0x49CBC0 Offset: 0x49BFC0 VA: 0x18049CBC0
	private IEnumerator<float> _Shake(float amt, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * ShakableRect___Shake(ShakableRect_o *this, float amt, float len, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834422b4 == '\0') {
			FUN_1802b54c0(&ShakableRect_<_Shake>d__9_TypeInfo);
			DAT_1834422b4 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(ShakableRect_<_Shake>d__9_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)&msg[2].klass = amt;
		*(float *)((longlong)&msg[2].klass + 4) = len;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x49C830 Offset: 0x49BC30 VA: 0x18049C830
	public bool IsShaking()
	{
		// Ghidra: bool ShakableRect__IsShaking__ICF30(ShakableRect_o *this, MethodInfo *method)
		// 注意: 这段机器码被 30 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isShaking;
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
private sealed class ShakableRect.<_Shake>d__9 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 148
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public ShakableRect <>4__this; // 0x18
	public float amt; // 0x20
	public float len; // 0x24
	private float <startTime>5__2; // 0x28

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

	// RVA: 0x4A78A0 Offset: 0x4A6CA0 VA: 0x1804A78A0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool ShakableRect_<_Shake>d__9__MoveNext(ShakableRect___Shake_d__9_o *this, MethodInfo *method)
		int iVar1;
		ShakableRect_o *pSVar2;
		UnityEngine_RectTransform_o *pUVar3;
		code *pcVar4;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_o value_00;
		UnityEngine_Vector2_o value_01;
		undefined uVar5;
		UnityEngine_Vector2_o UVar6;
		float fVar7;
		float fStackX_8;
		float fStackX_c;

		if (DAT_1834422b5 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0();
			DAT_1834422b5 = '\x01';
		}
		iVar1 = this->__1__state;
		pSVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (pSVar2 == (ShakableRect_o *)0x0) goto LAB_1804a7a62;
			pSVar2->_isShaking = true;
			fVar7 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar7;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar7 = UnityEngine_Time__get_time();
		if (fVar7 - this->_startTime_5__2 < this->len) {
			UVar6 = Mathk__UnseededRandomOnUnitCircle();
			fVar7 = this->amt;
			fStackX_8 = UVar6.x;
			fStackX_8 = fVar7 * fStackX_8;
			fStackX_c = UVar6.y;
			fVar7 = fVar7 * fStackX_c;
			if (pSVar2 != (ShakableRect_o *)0x0) {
				pUVar3 = pSVar2->Xfm;
				if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
					UVar6.y = fVar7 + pSVar2->_defaultOffsetMin.y;
					UVar6.x = fStackX_8 + pSVar2->_defaultOffsetMin.x;
					UnityEngine_RectTransform__set_offsetMin(pUVar3,UVar6);
					pUVar3 = pSVar2->Xfm;
					if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
						value_01.y = fVar7 + pSVar2->_defaultOffsetMax.y;
						value_01.x = fStackX_8 + pSVar2->_defaultOffsetMax.x;
						UnityEngine_RectTransform__set_offsetMax(pUVar3,value_01);
						fVar7 = MEC_Timing__WaitForSeconds(0.03333334);
						this->__2__current = fVar7;
						this->__1__state = 1;
						return true;
					}
				}
			}
		}
		else if (pSVar2 != (ShakableRect_o *)0x0) {
			pUVar3 = pSVar2->Xfm;
			if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
				value.y = pSVar2->_defaultOffsetMin.y;
				value.x = pSVar2->_defaultOffsetMin.x;
				UnityEngine_RectTransform__set_offsetMin(pUVar3,value);
				pUVar3 = pSVar2->Xfm;
				if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
					value_00.y = pSVar2->_defaultOffsetMax.y;
					value_00.x = pSVar2->_defaultOffsetMax.x;
					UnityEngine_RectTransform__set_offsetMax(pUVar3,value_00);
					pSVar2->_isShaking = false;
					return false;
				}
			}
		}
	LAB_1804a7a62:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar5 = (*pcVar4)();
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
	// RVA: 0x4A7A70 Offset: 0x4A6E70 VA: 0x1804A7A70 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void ShakableRect_<_Shake>d__9__System_Collections_IEnumerator_Reset(ShakableRect___Shake_d__9_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_ShakableRect_<_Shake>d__9_System_Collections_IEnumerator_Reset__);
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
