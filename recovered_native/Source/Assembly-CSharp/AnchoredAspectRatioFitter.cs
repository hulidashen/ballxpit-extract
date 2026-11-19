// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: AnchoredAspectRatioFitter（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class AnchoredAspectRatioFitter : MonoBehaviour // TypeDefIndex: 93
{
	// Fields
	private RectTransform xfm; // 0x20
	public float AspectRatio; // 0x28
	public bool WidthControlsHeight; // 0x2C

	// Methods

	// RVA: 0x3A7BD0 Offset: 0x3A6FD0 VA: 0x1803A7BD0
	private void Awake()
	{
		// Ghidra: void AnchoredAspectRatioFitter__Awake(AnchoredAspectRatioFitter_o *this, MethodInfo *method)
		UnityEngine_RectTransform_o *pUVar1;
		Il2CppObject *msg;

		if (DAT_183441d40 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441d40 = '\x01';
		}
		pUVar1 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
		this->xfm = pUVar1;
		thunk_FUN_180331db0(&this->xfm);
		if (DAT_183441d41 == '\0') {
			FUN_1802b54c0(&AnchoredAspectRatioFitter_<_Init>d__4_TypeInfo);
			DAT_183441d41 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(AnchoredAspectRatioFitter_<_Init>d__4_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		return;
	}

	[IteratorStateMachine(typeof(AnchoredAspectRatioFitter.<_Init>d__4))]
	// RVA: 0x3A7CA0 Offset: 0x3A70A0 VA: 0x1803A7CA0
	private IEnumerator<float> _Init()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * AnchoredAspectRatioFitter___Init(AnchoredAspectRatioFitter_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441d41 == '\0') {
			FUN_1802b54c0(&AnchoredAspectRatioFitter_<_Init>d__4_TypeInfo);
			DAT_183441d41 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(AnchoredAspectRatioFitter_<_Init>d__4_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3A7D10 Offset: 0x3A7110 VA: 0x1803A7D10
	public void .ctor()
	{
		// Ghidra: void AnchoredAspectRatioFitter___ctor(AnchoredAspectRatioFitter_o *this, MethodInfo *method)
		this->AspectRatio = 1.0;
		this->WidthControlsHeight = true;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class AnchoredAspectRatioFitter.<_Init>d__4 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 92
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public AnchoredAspectRatioFitter <>4__this; // 0x18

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

	// RVA: 0x3BEC80 Offset: 0x3BE080 VA: 0x1803BEC80 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool AnchoredAspectRatioFitter_<_Init>d__4__MoveNext(AnchoredAspectRatioFitter___Init_d__4_o *this, MethodInfo *method)
		int iVar1;
		AnchoredAspectRatioFitter_o *pAVar2;
		UnityEngine_RectTransform_o *pUVar3;
		UnityEngine_RectTransform_o *pUVar4;
		code *pcVar5;
		undefined uVar6;
		UnityEngine_Vector2_o UVar7;
		UnityEngine_Vector2_o UVar8;
		float fStackX_8;
		float fStackX_c;
		float fStackX_18;
		float fStackX_1c;

		iVar1 = this->__1__state;
		pAVar2 = this->__4__this;
		if ((iVar1 == 0) || (iVar1 == 1)) {
			this->__1__state = -1;
			if ((pAVar2 == (AnchoredAspectRatioFitter_o *)0x0) || (pUVar3 = pAVar2->xfm, pUVar3 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_1803bedcf;
			UVar7 = UnityEngine_RectTransform__get_sizeDelta(pUVar3);
			fStackX_8 = UVar7.x;
			if (fStackX_8 <= 0.0) {
	LAB_1803bedaf:
				this->__2__current = -INFINITY;
				this->__1__state = 1;
				return true;
			}
			pUVar3 = pAVar2->xfm;
			if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1803bedcf;
			UVar7 = UnityEngine_RectTransform__get_sizeDelta(pUVar3);
			fStackX_c = UVar7.y;
			if (fStackX_c <= 0.0) goto LAB_1803bedaf;
			pUVar3 = pAVar2->xfm;
			if (pAVar2->WidthControlsHeight == false) {
				if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) {
	LAB_1803bedcf:
					FUN_1802b5710();
					pcVar5 = (code *)swi(3);
					uVar6 = (*pcVar5)();
					return (bool)uVar6;
				}
				UVar7 = UnityEngine_RectTransform__get_sizeDelta(pUVar3);
				pUVar4 = pAVar2->xfm;
				fStackX_18 = pAVar2->AspectRatio;
				if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1803bedcf;
				UVar8 = UnityEngine_RectTransform__get_sizeDelta(pUVar4);
				fStackX_c = UVar7.y;
				fStackX_1c = UVar8.y;
				fStackX_18 = fStackX_c * fStackX_18;
			}
			else {
				if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1803bedcf;
				UVar7 = UnityEngine_RectTransform__get_sizeDelta(pUVar3);
				pUVar4 = pAVar2->xfm;
				if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1803bedcf;
				UVar8 = UnityEngine_RectTransform__get_sizeDelta(pUVar4);
				fStackX_18 = UVar7.x;
				fStackX_8 = UVar8.x;
				fStackX_1c = fStackX_8 / pAVar2->AspectRatio;
			}
			UVar7.y = fStackX_1c;
			UVar7.x = fStackX_18;
			UnityEngine_RectTransform__set_sizeDelta(pUVar3,UVar7);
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
	// RVA: 0x3BEDE0 Offset: 0x3BE1E0 VA: 0x1803BEDE0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void AnchoredAspectRatioFitter_<_Init>d__4__System_Collections_IEnumerator_Reset(AnchoredAspectRatioFitter___Init_d__4_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_AnchoredAspectRatioFitter_<_Init>d__4_System_Collections_IEnumerator_Reset__);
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
