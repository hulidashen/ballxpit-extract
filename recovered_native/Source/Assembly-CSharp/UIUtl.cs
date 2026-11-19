// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: UIUtl（另含 30 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Extension]
public static class UIUtl // TypeDefIndex: 187
{
	// Fields
	private static Vector3[] _scratchWorldCorners; // 0x0

	// Methods

	// RVA: 0x4A9940 Offset: 0x4A8D40 VA: 0x1804A9940
	public static void SetRectXfmAnchorsAndFill(RectTransform xfm, Vector2 anchorMin, Vector2 anchorMax)
	{
		// Ghidra: void UIUtl__SetRectXfmAnchorsAndFill(UnityEngine_RectTransform_o *xfm, UnityEngine_Vector2_o anchorMin, UnityEngine_Vector2_o anchorMax, MethodInfo *method)
		code *pcVar1;

		if (xfm != (UnityEngine_RectTransform_o *)0x0) {
			UnityEngine_RectTransform__set_anchorMin(xfm,anchorMin);
			UnityEngine_RectTransform__set_anchorMax(xfm,anchorMax);
			if (DAT_183441d87 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441d87 = '\x01';
			}
			UnityEngine_RectTransform__set_offsetMin(xfm,(UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields);
			if (DAT_183441d87 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441d87 = '\x01';
			}
			UnityEngine_RectTransform__set_offsetMax(xfm,(UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4A7FA0 Offset: 0x4A73A0 VA: 0x1804A7FA0
	public static void CopyRectXfm(RectTransform from, RectTransform to)
	{
		// Ghidra: void UIUtl__CopyRectXfm(UnityEngine_RectTransform_o *from, UnityEngine_RectTransform_o *to, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Vector2_o UVar2;

		if (from != (UnityEngine_RectTransform_o *)0x0) {
			UVar2 = UnityEngine_RectTransform__get_anchorMin(from);
			if (to != (UnityEngine_RectTransform_o *)0x0) {
				UnityEngine_RectTransform__set_anchorMin(to,UVar2);
				UVar2 = UnityEngine_RectTransform__get_anchorMax(from);
				UnityEngine_RectTransform__set_anchorMax(to,UVar2);
				UVar2 = UnityEngine_RectTransform__get_offsetMin(from);
				UnityEngine_RectTransform__set_offsetMin(to,UVar2);
				UVar2 = UnityEngine_RectTransform__get_offsetMax(from);
				UnityEngine_RectTransform__set_offsetMax(to,UVar2);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(UIUtl.<RotateXfm>d__2))]
	// RVA: 0x4A9120 Offset: 0x4A8520 VA: 0x1804A9120
	public static IEnumerator<float> RotateXfm(Transform xfm, float targ, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * UIUtl__RotateXfm(UnityEngine_Transform_o *xfm, float targ, float len, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834422c9 == '\0') {
			FUN_1802b54c0(&UIUtl_<RotateXfm>d__2_TypeInfo);
			DAT_1834422c9 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<RotateXfm>d__2_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = xfm;
		thunk_FUN_180331db0(&msg[1].monitor,xfm);
		*(float *)((longlong)&msg[2].klass + 4) = targ;
		*(float *)&msg[2].klass = len;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(UIUtl.<ScaleXfm>d__3))]
	// RVA: 0x4A91B0 Offset: 0x4A85B0 VA: 0x1804A91B0
	public static IEnumerator<float> ScaleXfm(Transform xfm, float targ, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * UIUtl__ScaleXfm(UnityEngine_Transform_o *xfm, float targ, float len, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834422ca == '\0') {
			FUN_1802b54c0(&UIUtl_<ScaleXfm>d__3_TypeInfo);
			DAT_1834422ca = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<ScaleXfm>d__3_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = xfm;
		thunk_FUN_180331db0(&msg[1].monitor,xfm);
		*(float *)((longlong)&msg[2].klass + 4) = targ;
		*(float *)&msg[2].klass = len;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(UIUtl.<ShakeUI>d__4))]
	// RVA: 0x4A9A80 Offset: 0x4A8E80 VA: 0x1804A9A80
	public static IEnumerator<float> ShakeUI(RectTransform xfm, float amt, float delay, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * UIUtl__ShakeUI(UnityEngine_RectTransform_o *xfm, float amt, float delay, float len, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834422cb == '\0') {
			FUN_1802b54c0(&UIUtl_<ShakeUI>d__4_TypeInfo);
			DAT_1834422cb = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<ShakeUI>d__4_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)xfm;
		thunk_FUN_180331db0(msg + 2,xfm);
		*(float *)&msg[2].monitor = amt;
		*(float *)&msg[1].monitor = delay;
		*(float *)((longlong)&msg[2].monitor + 4) = len;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(UIUtl.<GrowUIToFillScreen>d__5))]
	// RVA: 0x4A85C0 Offset: 0x4A79C0 VA: 0x1804A85C0
	public static IEnumerator<float> GrowUIToFillScreen(RectTransform xfm, float len = 0.1)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * UIUtl__GrowUIToFillScreen(UnityEngine_RectTransform_o *xfm, float len, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834422cc == '\0') {
			FUN_1802b54c0(&UIUtl_<GrowUIToFillScreen>d__5_TypeInfo);
			DAT_1834422cc = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<GrowUIToFillScreen>d__5_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = xfm;
		thunk_FUN_180331db0(&msg[1].monitor,xfm);
		*(float *)&msg[2].klass = len;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(UIUtl.<_AnimateOffsetsFrom>d__6))]
	[Extension]
	// RVA: 0x4A9EB0 Offset: 0x4A92B0 VA: 0x1804A9EB0
	public static IEnumerator<float> _AnimateOffsetsFrom(RectTransform xfm, Vector2 offset, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * UIUtl___AnimateOffsetsFrom(UnityEngine_RectTransform_o *xfm, UnityEngine_Vector2_o offset, float len, MethodInfo *method)
		Il2CppObject *msg;
		float fStack_28;
		float fStack_24;

		if (DAT_1834422cd == '\0') {
			FUN_1802b54c0(&UIUtl_<_AnimateOffsetsFrom>d__6_TypeInfo);
			DAT_1834422cd = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_AnimateOffsetsFrom>d__6_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = xfm;
		thunk_FUN_180331db0(&msg[1].monitor,xfm);
		fStack_28 = offset.x;
		fStack_24 = offset.y;
		*(float *)&msg[2].monitor = len;
		*(float *)&msg[2].klass = fStack_28;
		*(float *)((longlong)&msg[2].klass + 4) = fStack_24;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(UIUtl.<_AnimateOffsetsTo>d__7))]
	[Extension]
	// RVA: 0x4A9F50 Offset: 0x4A9350 VA: 0x1804A9F50
	public static IEnumerator<float> _AnimateOffsetsTo(RectTransform xfm, Vector2 offset, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * UIUtl___AnimateOffsetsTo(UnityEngine_RectTransform_o *xfm, UnityEngine_Vector2_o offset, float len, MethodInfo *method)
		Il2CppObject *msg;
		float fStack_28;
		float fStack_24;

		if (DAT_1834422ce == '\0') {
			FUN_1802b54c0(&UIUtl_<_AnimateOffsetsTo>d__7_TypeInfo);
			DAT_1834422ce = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_AnimateOffsetsTo>d__7_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = xfm;
		thunk_FUN_180331db0(&msg[1].monitor,xfm);
		fStack_28 = offset.x;
		fStack_24 = offset.y;
		*(float *)&msg[2].monitor = len;
		*(float *)&msg[2].klass = fStack_28;
		*(float *)((longlong)&msg[2].klass + 4) = fStack_24;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(UIUtl.<_AnimateOffsets>d__8))]
	[Extension]
	// RVA: 0x4A9FF0 Offset: 0x4A93F0 VA: 0x1804A9FF0
	public static IEnumerator<float> _AnimateOffsets(RectTransform xfm, Vector2 startOffsetMin, Vector2 startOffsetMax, Vector2 tgtOffsetMin, Vector2 tgtOffsetMax, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * UIUtl___AnimateOffsets(UnityEngine_RectTransform_o *xfm, UnityEngine_Vector2_o startOffsetMin, UnityEngine_Vector2_o startOffsetMax, UnityEngine_Vector2_o tgtOffsetMin, UnityEngine_Vector2_o tgtOffsetMax, float len, MethodInfo *method)
		Il2CppObject *msg;
		float fStack_28;
		float fStack_24;
		float fStack_20;
		float fStack_1c;
		float fStack_18;
		float fStack_14;

		if (DAT_1834422cf == '\0') {
			FUN_1802b54c0(&UIUtl_<_AnimateOffsets>d__8_TypeInfo);
			DAT_1834422cf = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_AnimateOffsets>d__8_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)xfm;
		thunk_FUN_180331db0(msg + 2,xfm);
		fStack_28 = startOffsetMin.x;
		fStack_24 = startOffsetMin.y;
		*(float *)&msg[2].monitor = fStack_28;
		fStack_20 = startOffsetMax.x;
		*(float *)&msg[3].monitor = fStack_20;
		fStack_18 = tgtOffsetMin.x;
		*(float *)((longlong)&msg[2].monitor + 4) = fStack_24;
		fStack_1c = startOffsetMax.y;
		*(float *)&msg[3].klass = fStack_18;
		*(float *)((longlong)&msg[3].monitor + 4) = fStack_1c;
		fStack_14 = tgtOffsetMin.y;
		*(float *)&msg[4].klass = tgtOffsetMax.x;
		*(float *)((longlong)&msg[3].klass + 4) = fStack_14;
		*(float *)&msg[1].monitor = len;
		*(float *)((longlong)&msg[4].klass + 4) = tgtOffsetMax.y;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[Extension]
	// RVA: 0x4A9780 Offset: 0x4A8B80 VA: 0x1804A9780
	public static void SetAnchors(RectTransform xfm, Vector2 anchorMin, Vector2 anchorMax)
	{
		// Ghidra: void UIUtl__SetAnchors(UnityEngine_RectTransform_o *xfm, UnityEngine_Vector2_o anchorMin, UnityEngine_Vector2_o anchorMax, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_o value_00;

		if (xfm != (UnityEngine_RectTransform_o *)0x0) {
			value = UnityEngine_RectTransform__get_offsetMin(xfm);
			value_00 = UnityEngine_RectTransform__get_offsetMax(xfm);
			UnityEngine_RectTransform__set_anchorMin(xfm,anchorMin);
			UnityEngine_RectTransform__set_anchorMax(xfm,anchorMax);
			UnityEngine_RectTransform__set_offsetMin(xfm,value);
			UnityEngine_RectTransform__set_offsetMax(xfm,value_00);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[Extension]
	// RVA: 0x4A9560 Offset: 0x4A8960 VA: 0x1804A9560
	public static void SetAnchorMin(RectTransform xfm, Vector2 anchorMin)
	{
		// Ghidra: void UIUtl__SetAnchorMin(UnityEngine_RectTransform_o *xfm, UnityEngine_Vector2_o anchorMin, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Vector2_o value;

		if (xfm != (UnityEngine_RectTransform_o *)0x0) {
			value = UnityEngine_RectTransform__get_offsetMin(xfm);
			UnityEngine_RectTransform__set_anchorMin(xfm,anchorMin);
			UnityEngine_RectTransform__set_offsetMin(xfm,value);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[Extension]
	// RVA: 0x4A9500 Offset: 0x4A8900 VA: 0x1804A9500
	public static void SetAnchorMax(RectTransform xfm, Vector2 anchorMax)
	{
		// Ghidra: void UIUtl__SetAnchorMax(UnityEngine_RectTransform_o *xfm, UnityEngine_Vector2_o anchorMax, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Vector2_o value;

		if (xfm != (UnityEngine_RectTransform_o *)0x0) {
			value = UnityEngine_RectTransform__get_offsetMax(xfm);
			UnityEngine_RectTransform__set_anchorMax(xfm,anchorMax);
			UnityEngine_RectTransform__set_offsetMax(xfm,value);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[Extension]
	// RVA: 0x4A95C0 Offset: 0x4A89C0 VA: 0x1804A95C0
	public static void SetAnchorsX(RectTransform xfm, float xMin, float xMax)
	{
		// Ghidra: void UIUtl__SetAnchorsX(UnityEngine_RectTransform_o *xfm, float xMin, float xMax, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_o value_00;
		UnityEngine_Vector2_o value_01;
		UnityEngine_Vector2_o UVar2;
		float fStackX_c;

		if (xfm != (UnityEngine_RectTransform_o *)0x0) {
			value_00 = UnityEngine_RectTransform__get_offsetMin(xfm);
			value_01 = UnityEngine_RectTransform__get_offsetMax(xfm);
			UVar2 = UnityEngine_RectTransform__get_anchorMin(xfm);
			fStackX_c = UVar2.y;
			UVar2.y = fStackX_c;
			UVar2.x = xMin;
			UnityEngine_RectTransform__set_anchorMin(xfm,UVar2);
			UVar2 = UnityEngine_RectTransform__get_anchorMax(xfm);
			fStackX_c = UVar2.y;
			value.y = fStackX_c;
			value.x = xMax;
			UnityEngine_RectTransform__set_anchorMax(xfm,value);
			UnityEngine_RectTransform__set_offsetMin(xfm,value_00);
			UnityEngine_RectTransform__set_offsetMax(xfm,value_01);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[Extension]
	// RVA: 0x4A96A0 Offset: 0x4A8AA0 VA: 0x1804A96A0
	public static void SetAnchorsY(RectTransform xfm, float yMin, float yMax)
	{
		// Ghidra: void UIUtl__SetAnchorsY(UnityEngine_RectTransform_o *xfm, float yMin, float yMax, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_o value_00;
		UnityEngine_Vector2_o value_01;
		UnityEngine_Vector2_o UVar2;
		float fStackX_8;

		if (xfm != (UnityEngine_RectTransform_o *)0x0) {
			value_00 = UnityEngine_RectTransform__get_offsetMin(xfm);
			value_01 = UnityEngine_RectTransform__get_offsetMax(xfm);
			UVar2 = UnityEngine_RectTransform__get_anchorMin(xfm);
			fStackX_8 = UVar2.x;
			UVar2.y = yMin;
			UVar2.x = fStackX_8;
			UnityEngine_RectTransform__set_anchorMin(xfm,UVar2);
			UVar2 = UnityEngine_RectTransform__get_anchorMax(xfm);
			fStackX_8 = UVar2.x;
			value.y = yMax;
			value.x = fStackX_8;
			UnityEngine_RectTransform__set_anchorMax(xfm,value);
			UnityEngine_RectTransform__set_offsetMin(xfm,value_00);
			UnityEngine_RectTransform__set_offsetMax(xfm,value_01);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[Extension]
	// RVA: 0x4A9830 Offset: 0x4A8C30 VA: 0x1804A9830
	public static void SetAnchors(MonoBehaviour xfm, Vector2 anchorMin, Vector2 anchorMax)
	{
		// Ghidra: void UIUtl__SetAnchors(UnityEngine_MonoBehaviour_o *xfm, UnityEngine_Vector2_o anchorMin, UnityEngine_Vector2_o anchorMax, MethodInfo *method)
		code *pcVar1;
		UnityEngine_RectTransform_o *this;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_o value_00;

		if (DAT_1834422d0 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_1834422d0 = '\x01';
		}
		if (xfm != (UnityEngine_MonoBehaviour_o *)0x0) {
			this = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)xfm,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
			if (this != (UnityEngine_RectTransform_o *)0x0) {
				value = UnityEngine_RectTransform__get_offsetMin(this);
				value_00 = UnityEngine_RectTransform__get_offsetMax(this);
				UnityEngine_RectTransform__set_anchorMin(this,anchorMin);
				UnityEngine_RectTransform__set_anchorMax(this,anchorMax);
				UnityEngine_RectTransform__set_offsetMin(this,value);
				UnityEngine_RectTransform__set_offsetMax(this,value_00);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(UIUtl.<_MoveAnchorsTo>d__15))]
	[Extension]
	// RVA: 0x4AA340 Offset: 0x4A9740 VA: 0x1804AA340
	public static IEnumerator<float> _MoveAnchorsTo(RectTransform xfm, Vector2 tgtAnchorMin, Vector2 tgtAnchorMax, float len, AnimationCurve curve, float delay = 0)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * UIUtl___MoveAnchorsTo(UnityEngine_RectTransform_o *xfm, UnityEngine_Vector2_o tgtAnchorMin, UnityEngine_Vector2_o tgtAnchorMax, float len, UnityEngine_AnimationCurve_o *curve, float delay, MethodInfo *method)
		Il2CppObject *msg;
		float fStack_28;
		float fStack_24;
		float fStack_20;
		float fStack_1c;

		if (DAT_1834422d1 == '\0') {
			FUN_1802b54c0(&UIUtl_<_MoveAnchorsTo>d__15_TypeInfo);
			DAT_1834422d1 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_MoveAnchorsTo>d__15_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)xfm;
		thunk_FUN_180331db0(msg + 2,xfm);
		fStack_28 = tgtAnchorMin.x;
		fStack_24 = tgtAnchorMin.y;
		*(float *)&msg[3].monitor = fStack_28;
		fStack_20 = tgtAnchorMax.x;
		*(float *)((longlong)&msg[3].monitor + 4) = fStack_24;
		fStack_1c = tgtAnchorMax.y;
		*(float *)&msg[4].klass = fStack_20;
		*(float *)((longlong)&msg[4].klass + 4) = fStack_1c;
		*(float *)&msg[2].monitor = len;
		msg[3].klass = (Il2CppClass *)curve;
		thunk_FUN_180331db0(msg + 3);
		*(float *)&msg[1].monitor = delay;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(UIUtl.<MoveAnchorsToOffset>d__16))]
	// RVA: 0x4A8D90 Offset: 0x4A8190 VA: 0x1804A8D90
	public static IEnumerator<float> MoveAnchorsToOffset(RectTransform xfm, Vector2 offset, float len, AnimationCurve curve, float delay = 0)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * UIUtl__MoveAnchorsToOffset(UnityEngine_RectTransform_o *xfm, UnityEngine_Vector2_o offset, float len, UnityEngine_AnimationCurve_o *curve, float delay, MethodInfo *method)
		Il2CppObject *msg;
		float fStack_28;
		float fStack_24;

		if (DAT_1834422d2 == '\0') {
			FUN_1802b54c0(&UIUtl_<MoveAnchorsToOffset>d__16_TypeInfo);
			DAT_1834422d2 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<MoveAnchorsToOffset>d__16_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = xfm;
		thunk_FUN_180331db0(&msg[1].monitor,xfm);
		fStack_28 = offset.x;
		fStack_24 = offset.y;
		*(float *)&msg[2].klass = fStack_28;
		*(float *)((longlong)&msg[2].klass + 4) = fStack_24;
		*(float *)&msg[2].monitor = len;
		msg[3].klass = (Il2CppClass *)curve;
		thunk_FUN_180331db0(msg + 3,curve);
		*(float *)&msg[3].monitor = delay;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(UIUtl.<MoveAnchorsFromOffset>d__17))]
	// RVA: 0x4A8A40 Offset: 0x4A7E40 VA: 0x1804A8A40
	public static IEnumerator<float> MoveAnchorsFromOffset(RectTransform xfm, Vector2 offset, float len, AnimationCurve curve, float delay = 0)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * UIUtl__MoveAnchorsFromOffset(UnityEngine_RectTransform_o *xfm, UnityEngine_Vector2_o offset, float len, UnityEngine_AnimationCurve_o *curve, float delay, MethodInfo *method)
		Il2CppObject *msg;
		float fStack_28;
		float fStack_24;

		if (DAT_1834422d3 == '\0') {
			FUN_1802b54c0(&UIUtl_<MoveAnchorsFromOffset>d__17_TypeInfo);
			DAT_1834422d3 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<MoveAnchorsFromOffset>d__17_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = xfm;
		thunk_FUN_180331db0(&msg[1].monitor,xfm);
		fStack_28 = offset.x;
		fStack_24 = offset.y;
		*(float *)&msg[2].klass = fStack_28;
		*(float *)((longlong)&msg[2].klass + 4) = fStack_24;
		*(float *)&msg[2].monitor = len;
		msg[3].klass = (Il2CppClass *)curve;
		thunk_FUN_180331db0(msg + 3,curve);
		*(float *)&msg[3].monitor = delay;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(UIUtl.<MoveAnchorsToAndRotateFromTo>d__18))]
	// RVA: 0x4A8CC0 Offset: 0x4A80C0 VA: 0x1804A8CC0
	public static IEnumerator<float> MoveAnchorsToAndRotateFromTo(RectTransform xfm, Vector2 tgtAnchorMin, Vector2 tgtAnchorMax, float rotFrom, float rotTo, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * UIUtl__MoveAnchorsToAndRotateFromTo(UnityEngine_RectTransform_o *xfm, UnityEngine_Vector2_o tgtAnchorMin, UnityEngine_Vector2_o tgtAnchorMax, float rotFrom, float rotTo, float len, MethodInfo *method)
		Il2CppObject *msg;
		float fStack_28;
		float fStack_24;
		float fStack_20;
		float fStack_1c;

		if (DAT_1834422d4 == '\0') {
			FUN_1802b54c0(&UIUtl_<MoveAnchorsToAndRotateFromTo>d__18_TypeInfo);
			DAT_1834422d4 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<MoveAnchorsToAndRotateFromTo>d__18_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = xfm;
		thunk_FUN_180331db0(&msg[1].monitor,xfm);
		fStack_28 = tgtAnchorMin.x;
		fStack_24 = tgtAnchorMin.y;
		*(float *)((longlong)&msg[2].monitor + 4) = fStack_28;
		fStack_20 = tgtAnchorMax.x;
		*(float *)&msg[3].klass = fStack_24;
		fStack_1c = tgtAnchorMax.y;
		*(float *)((longlong)&msg[3].klass + 4) = fStack_20;
		*(float *)&msg[3].monitor = fStack_1c;
		*(float *)((longlong)&msg[2].klass + 4) = rotFrom;
		*(float *)&msg[2].monitor = rotTo;
		*(float *)&msg[2].klass = len;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(UIUtl.<MoveAnchorsFromTo>d__19))]
	// RVA: 0x4A8BE0 Offset: 0x4A7FE0 VA: 0x1804A8BE0
	public static IEnumerator<float> MoveAnchorsFromTo(RectTransform xfm, Vector2 startAnchorMin, Vector2 startAnchorMax, Vector2 tgtAnchorMin, Vector2 tgtAnchorMax, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * UIUtl__MoveAnchorsFromTo(UnityEngine_RectTransform_o *xfm, UnityEngine_Vector2_o startAnchorMin, UnityEngine_Vector2_o startAnchorMax, UnityEngine_Vector2_o tgtAnchorMin, UnityEngine_Vector2_o tgtAnchorMax, float len, MethodInfo *method)
		Il2CppObject *msg;
		float fStack_28;
		float fStack_24;
		float fStack_20;
		float fStack_1c;
		float fStack_18;
		float fStack_14;

		if (DAT_1834422d5 == '\0') {
			FUN_1802b54c0(&UIUtl_<MoveAnchorsFromTo>d__19_TypeInfo);
			DAT_1834422d5 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<MoveAnchorsFromTo>d__19_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = xfm;
		thunk_FUN_180331db0(&msg[1].monitor,xfm);
		fStack_28 = startAnchorMin.x;
		fStack_24 = startAnchorMin.y;
		*(float *)&msg[2].klass = fStack_28;
		fStack_20 = startAnchorMax.x;
		*(float *)&msg[2].monitor = fStack_20;
		fStack_18 = tgtAnchorMin.x;
		*(float *)((longlong)&msg[2].klass + 4) = fStack_24;
		fStack_1c = startAnchorMax.y;
		*(float *)&msg[3].klass = fStack_18;
		*(float *)((longlong)&msg[2].monitor + 4) = fStack_1c;
		fStack_14 = tgtAnchorMin.y;
		*(float *)&msg[3].monitor = tgtAnchorMax.x;
		*(float *)((longlong)&msg[3].klass + 4) = fStack_14;
		*(float *)&msg[4].klass = len;
		*(float *)((longlong)&msg[3].monitor + 4) = tgtAnchorMax.y;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(UIUtl.<MoveAnchorsFromOffsetTo>d__20))]
	// RVA: 0x4A8950 Offset: 0x4A7D50 VA: 0x1804A8950
	public static IEnumerator<float> MoveAnchorsFromOffsetTo(RectTransform xfm, Vector2 offset, Vector2 tgtAnchorMin, Vector2 tgtAnchorMax, float len, AnimationCurve curve, float delay = 0)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * UIUtl__MoveAnchorsFromOffsetTo(UnityEngine_RectTransform_o *xfm, UnityEngine_Vector2_o offset, UnityEngine_Vector2_o tgtAnchorMin, UnityEngine_Vector2_o tgtAnchorMax, float len, UnityEngine_AnimationCurve_o *curve, float delay, MethodInfo *method)
		Il2CppObject *msg;
		float fStack_28;
		float fStack_24;
		float fStack_20;
		float fStack_1c;
		float fStack_18;
		float fStack_14;

		if (DAT_1834422d6 == '\0') {
			FUN_1802b54c0(&UIUtl_<MoveAnchorsFromOffsetTo>d__20_TypeInfo);
			DAT_1834422d6 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<MoveAnchorsFromOffsetTo>d__20_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = xfm;
		thunk_FUN_180331db0(&msg[1].monitor,xfm);
		fStack_28 = offset.x;
		fStack_24 = offset.y;
		*(float *)&msg[2].monitor = fStack_28;
		fStack_20 = tgtAnchorMin.x;
		*(float *)&msg[2].klass = fStack_20;
		fStack_18 = tgtAnchorMax.x;
		*(float *)((longlong)&msg[2].monitor + 4) = fStack_24;
		fStack_1c = tgtAnchorMin.y;
		*(float *)&msg[3].klass = fStack_18;
		*(float *)((longlong)&msg[2].klass + 4) = fStack_1c;
		fStack_14 = tgtAnchorMax.y;
		*(float *)&msg[3].monitor = len;
		*(float *)((longlong)&msg[3].klass + 4) = fStack_14;
		msg[4].klass = (Il2CppClass *)curve;
		thunk_FUN_180331db0(msg + 4);
		*(float *)&msg[4].monitor = delay;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(UIUtl.<MoveAnchorsFromToOffset>d__21))]
	// RVA: 0x4A8B00 Offset: 0x4A7F00 VA: 0x1804A8B00
	public static IEnumerator<float> MoveAnchorsFromToOffset(RectTransform xfm, Vector2 offset, Vector2 tgtAnchorMin, Vector2 tgtAnchorMax, float len, AnimationCurve curve)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * UIUtl__MoveAnchorsFromToOffset(UnityEngine_RectTransform_o *xfm, UnityEngine_Vector2_o offset, UnityEngine_Vector2_o tgtAnchorMin, UnityEngine_Vector2_o tgtAnchorMax, float len, UnityEngine_AnimationCurve_o *curve, MethodInfo *method)
		Il2CppObject *msg;
		float fStack_28;
		float fStack_24;
		float fStack_20;
		float fStack_1c;
		float fStack_18;
		float fStack_14;

		if (DAT_1834422d7 == '\0') {
			FUN_1802b54c0(&UIUtl_<MoveAnchorsFromToOffset>d__21_TypeInfo);
			DAT_1834422d7 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<MoveAnchorsFromToOffset>d__21_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = xfm;
		thunk_FUN_180331db0(&msg[1].monitor,xfm);
		fStack_28 = offset.x;
		fStack_24 = offset.y;
		*(float *)&msg[3].klass = fStack_28;
		fStack_20 = tgtAnchorMin.x;
		*(float *)&msg[2].klass = fStack_20;
		fStack_18 = tgtAnchorMax.x;
		*(float *)((longlong)&msg[3].klass + 4) = fStack_24;
		fStack_1c = tgtAnchorMin.y;
		*(float *)&msg[2].monitor = fStack_18;
		*(float *)((longlong)&msg[2].klass + 4) = fStack_1c;
		fStack_14 = tgtAnchorMax.y;
		*(float *)&msg[3].monitor = len;
		*(float *)((longlong)&msg[2].monitor + 4) = fStack_14;
		msg[4].klass = (Il2CppClass *)curve;
		thunk_FUN_180331db0(msg + 4);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x4A9BE0 Offset: 0x4A8FE0 VA: 0x1804A9BE0
	public static void TranslateByAnchor(RectTransform xfm, Vector2 amt)
	{
		// Ghidra: void UIUtl__TranslateByAnchor(UnityEngine_RectTransform_o *xfm, UnityEngine_Vector2_o amt, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_o UVar2;
		UnityEngine_Vector2_o value_00;
		UnityEngine_Vector2_o value_01;
		float fVar3;
		float fVar4;
		float fStackX_8;
		float fStackX_c;
		float fStack_78;
		float fStack_74;

		if (DAT_1834422d8 == '\0') {
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_1834422d8 = '\x01';
		}
		if (xfm != (UnityEngine_RectTransform_o *)0x0) {
			UVar2 = UnityEngine_RectTransform__get_anchorMin(xfm);
			fStack_78 = amt.x;
			fStack_74 = amt.y;
			fStackX_8 = UVar2.x;
			fVar3 = fStack_78 + fStackX_8;
			fStackX_c = UVar2.y;
			fVar4 = fStack_74 + fStackX_c;
			UVar2 = UnityEngine_RectTransform__get_anchorMax(xfm);
			fStackX_8 = UVar2.x;
			fStackX_c = UVar2.y;
			value_00 = UnityEngine_RectTransform__get_offsetMin(xfm);
			value_01 = UnityEngine_RectTransform__get_offsetMax(xfm);
			UVar2.y = fVar4;
			UVar2.x = fVar3;
			UnityEngine_RectTransform__set_anchorMin(xfm,UVar2);
			value.y = fStackX_c + fStack_74;
			value.x = fStackX_8 + fStack_78;
			UnityEngine_RectTransform__set_anchorMax(xfm,value);
			UnityEngine_RectTransform__set_offsetMin(xfm,value_00);
			UnityEngine_RectTransform__set_offsetMax(xfm,value_01);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(UIUtl.<TranslateByAnchor>d__23))]
	// RVA: 0x4A9D60 Offset: 0x4A9160 VA: 0x1804A9D60
	public static IEnumerator<float> TranslateByAnchor(RectTransform xfm, Vector2 amt, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * UIUtl__TranslateByAnchor(UnityEngine_RectTransform_o *xfm, UnityEngine_Vector2_o amt, float len, MethodInfo *method)
		Il2CppObject *msg;
		float fStack_28;
		float fStack_24;

		if (DAT_1834422d9 == '\0') {
			FUN_1802b54c0(&UIUtl_<TranslateByAnchor>d__23_TypeInfo);
			DAT_1834422d9 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<TranslateByAnchor>d__23_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = xfm;
		thunk_FUN_180331db0(&msg[1].monitor,xfm);
		fStack_28 = amt.x;
		fStack_24 = amt.y;
		*(float *)&msg[2].monitor = len;
		*(float *)&msg[2].klass = fStack_28;
		*(float *)((longlong)&msg[2].klass + 4) = fStack_24;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(UIUtl.<TranslateByAnchorAndRotate>d__24))]
	// RVA: 0x4A9B30 Offset: 0x4A8F30 VA: 0x1804A9B30
	public static IEnumerator<float> TranslateByAnchorAndRotate(RectTransform xfm, Vector2 amt, float rotAmt, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * UIUtl__TranslateByAnchorAndRotate(UnityEngine_RectTransform_o *xfm, UnityEngine_Vector2_o amt, float rotAmt, float len, MethodInfo *method)
		Il2CppObject *msg;
		float fStack_38;
		float fStack_34;

		if (DAT_1834422da == '\0') {
			FUN_1802b54c0(&UIUtl_<TranslateByAnchorAndRotate>d__24_TypeInfo);
			DAT_1834422da = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<TranslateByAnchorAndRotate>d__24_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = xfm;
		thunk_FUN_180331db0(&msg[1].monitor,xfm);
		fStack_38 = amt.x;
		fStack_34 = amt.y;
		*(float *)((longlong)&msg[2].monitor + 4) = rotAmt;
		*(float *)&msg[2].monitor = len;
		*(float *)&msg[2].klass = fStack_38;
		*(float *)((longlong)&msg[2].klass + 4) = fStack_34;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(UIUtl.<CyclePanelRight>d__25))]
	// RVA: 0x4A8230 Offset: 0x4A7630 VA: 0x1804A8230
	public static IEnumerator<float> CyclePanelRight(RectTransform xfm, Action onRefresh, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * UIUtl__CyclePanelRight(UnityEngine_RectTransform_o *xfm, System_Action_o *onRefresh, float len, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834422db == '\0') {
			FUN_1802b54c0(&UIUtl_<CyclePanelRight>d__25_TypeInfo);
			DAT_1834422db = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<CyclePanelRight>d__25_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = xfm;
		thunk_FUN_180331db0(&msg[1].monitor,xfm);
		msg[2].monitor = onRefresh;
		thunk_FUN_180331db0(&msg[2].monitor,onRefresh);
		*(float *)&msg[2].klass = len;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(UIUtl.<CyclePanelLeft>d__26))]
	// RVA: 0x4A8190 Offset: 0x4A7590 VA: 0x1804A8190
	public static IEnumerator<float> CyclePanelLeft(RectTransform xfm, Action onRefresh, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * UIUtl__CyclePanelLeft(UnityEngine_RectTransform_o *xfm, System_Action_o *onRefresh, float len, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834422dc == '\0') {
			FUN_1802b54c0(&UIUtl_<CyclePanelLeft>d__26_TypeInfo);
			DAT_1834422dc = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<CyclePanelLeft>d__26_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = xfm;
		thunk_FUN_180331db0(&msg[1].monitor,xfm);
		msg[2].monitor = onRefresh;
		thunk_FUN_180331db0(&msg[2].monitor,onRefresh);
		*(float *)&msg[2].klass = len;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(UIUtl.<_MoveXfmToPos>d__27))]
	[Extension]
	// RVA: 0x4AA4B0 Offset: 0x4A98B0 VA: 0x1804AA4B0
	public static IEnumerator<float> _MoveXfmToPos(RectTransform xfm, Vector2 tgtPos, float len, AnimationCurve crv)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * UIUtl___MoveXfmToPos(UnityEngine_RectTransform_o *xfm, UnityEngine_Vector2_o tgtPos, float len, UnityEngine_AnimationCurve_o *crv, MethodInfo *method)
		Il2CppObject *msg;
		float fStack_28;
		float fStack_24;

		if (DAT_1834422dd == '\0') {
			FUN_1802b54c0(&UIUtl_<_MoveXfmToPos>d__27_TypeInfo);
			DAT_1834422dd = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_MoveXfmToPos>d__27_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = xfm;
		thunk_FUN_180331db0(&msg[1].monitor,xfm);
		fStack_28 = tgtPos.x;
		fStack_24 = tgtPos.y;
		*(float *)&msg[3].klass = fStack_28;
		*(float *)((longlong)&msg[3].klass + 4) = fStack_24;
		*(float *)&msg[2].klass = len;
		msg[2].monitor = crv;
		thunk_FUN_180331db0(&msg[2].monitor,crv);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(UIUtl.<_PulseXfm>d__28))]
	// RVA: 0x4AA570 Offset: 0x4A9970 VA: 0x1804AA570
	public static IEnumerator<float> _PulseXfm(RectTransform xfm, float extraSize, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * UIUtl___PulseXfm(UnityEngine_RectTransform_o *xfm, float extraSize, float len, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834422de == '\0') {
			FUN_1802b54c0(&UIUtl_<_PulseXfm>d__28_TypeInfo);
			DAT_1834422de = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_PulseXfm>d__28_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)xfm;
		thunk_FUN_180331db0(msg + 2,xfm);
		*(float *)&msg[2].monitor = extraSize;
		*(float *)&msg[1].monitor = len;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(UIUtl.<_FadeGroup>d__29))]
	[Extension]
	// RVA: 0x4AA170 Offset: 0x4A9570 VA: 0x1804AA170
	public static IEnumerator<float> _FadeGroup(CanvasGroup grp, float tgtAlpha, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * UIUtl___FadeGroup(UnityEngine_CanvasGroup_o *grp, float tgtAlpha, float len, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834422df == '\0') {
			FUN_1802b54c0(&UIUtl_<_FadeGroup>d__29_TypeInfo);
			DAT_1834422df = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_FadeGroup>d__29_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = grp;
		thunk_FUN_180331db0(&msg[1].monitor,grp);
		*(float *)((longlong)&msg[2].klass + 4) = tgtAlpha;
		*(float *)&msg[2].klass = len;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(UIUtl.<_FadeImg>d__30))]
	[Extension]
	// RVA: 0x4AA200 Offset: 0x4A9600 VA: 0x1804AA200
	public static IEnumerator<float> _FadeImg(Image img, float tgtAlpha, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * UIUtl___FadeImg(UnityEngine_UI_Image_o *img, float tgtAlpha, float len, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834422e0 == '\0') {
			FUN_1802b54c0(&UIUtl_<_FadeImg>d__30_TypeInfo);
			DAT_1834422e0 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_FadeImg>d__30_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = img;
		thunk_FUN_180331db0(&msg[1].monitor,img);
		*(float *)((longlong)&msg[2].klass + 4) = tgtAlpha;
		*(float *)&msg[2].klass = len;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(UIUtl.<_FadeText>d__31))]
	[Extension]
	// RVA: 0x4AA290 Offset: 0x4A9690 VA: 0x1804AA290
	public static IEnumerator<float> _FadeText(TextMeshProUGUI txt, Color startColor, Color tgtColor, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * UIUtl___FadeText(TMPro_TextMeshProUGUI_o *txt, UnityEngine_Color_o *startColor, UnityEngine_Color_o *tgtColor, float len, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		Il2CppObject *msg;

		if (DAT_1834422e1 == '\0') {
			FUN_1802b54c0(&UIUtl_<_FadeText>d__31_TypeInfo);
			DAT_1834422e1 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_FadeText>d__31_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)txt;
		thunk_FUN_180331db0(msg + 2,txt);
		fVar1 = startColor->r;
		fVar2 = startColor->g;
		fVar3 = startColor->b;
		fVar4 = startColor->a;
		*(float *)&msg[1].monitor = len;
		*(float *)&msg[2].monitor = fVar1;
		*(float *)((longlong)&msg[2].monitor + 4) = fVar2;
		*(float *)&msg[3].klass = fVar3;
		*(float *)((longlong)&msg[3].klass + 4) = fVar4;
		fVar1 = tgtColor->g;
		fVar2 = tgtColor->b;
		fVar3 = tgtColor->a;
		*(float *)&msg[3].monitor = tgtColor->r;
		*(float *)((longlong)&msg[3].monitor + 4) = fVar1;
		*(float *)&msg[4].klass = fVar2;
		*(float *)((longlong)&msg[4].klass + 4) = fVar3;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x4A9A10 Offset: 0x4A8E10 VA: 0x1804A9A10
	public static void SetXfmParent(Transform xfm, Transform parent)
	{
		// Ghidra: void UIUtl__SetXfmParent(UnityEngine_Transform_o *xfm, UnityEngine_Transform_o *parent, MethodInfo *method)
		UnityEngine_Vector3_StaticFields *pUVar1;
		code *pcVar2;
		UnityEngine_Vector3_o UStack_18;

		if (xfm != (UnityEngine_Transform_o *)0x0) {
			UnityEngine_Transform__SetParent__ICF2(xfm,parent);
			if (DAT_183441c9d == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441c9d = '\x01';
			}
			pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
			UStack_18.x = (pUVar1->oneVector).x;
			UStack_18.y = (pUVar1->oneVector).y;
			UStack_18.z = (pUVar1->oneVector).z;
			UnityEngine_Transform__set_localScale(xfm,&UStack_18);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4A80D0 Offset: 0x4A74D0 VA: 0x1804A80D0
	public static PointerEventData CreateFakePointerEvent()
	{
		// Ghidra: UnityEngine_EventSystems_PointerEventData_o * UIUtl__CreateFakePointerEvent(MethodInfo *method)
		code *pcVar1;
		UnityEngine_EventSystems_EventSystem_o *eventSystem;
		UnityEngine_EventSystems_PointerEventData_o *pUVar2;
		UnityEngine_Vector2_o UVar3;
		float fStackX_10;
		float fStackX_14;

		if (DAT_1834422e2 == '\0') {
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			FUN_1802b54c0(&UnityEngine_EventSystems_PointerEventData_TypeInfo);
			DAT_1834422e2 = '\x01';
		}
		eventSystem = UnityEngine_EventSystems_EventSystem__get_current();
		pUVar2 = (UnityEngine_EventSystems_PointerEventData_o *)thunk_FUN_1802f0450(UnityEngine_EventSystems_PointerEventData_TypeInfo);
		UnityEngine_EventSystems_PointerEventData___ctor(pUVar2,eventSystem);
		UVar3 = GameInput__GetMouseOrTouchPosition__ICF2();
		if (pUVar2 != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
			fStackX_10 = UVar3.x;
			fStackX_14 = UVar3.y;
			pUVar2->_position_k__BackingField.x = fStackX_10;
			pUVar2->_position_k__BackingField.y = fStackX_14;
			pUVar2->_button_k__BackingField = 0;
			return pUVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pUVar2 = (UnityEngine_EventSystems_PointerEventData_o *)(*pcVar1)();
		return pUVar2;
	}

	// RVA: 0x4A8E50 Offset: 0x4A8250 VA: 0x1804A8E50
	public static Rect RectTransformToScreenSpace(RectTransform transform)
	{
		// Ghidra: UnityEngine_Rect_o * UIUtl__RectTransformToScreenSpace(UnityEngine_Rect_o *__return_storage_ptr__, UnityEngine_RectTransform_o *transform, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		UnityEngine_Vector3_array *pUVar5;
		code *pcVar6;
		UnityEngine_Rect_o *pUVar7;

		if (DAT_1834422e3 == '\0') {
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_1834422e3 = '\x01';
		}
		if (transform != (UnityEngine_RectTransform_o *)0x0) {
			UnityEngine_RectTransform__GetWorldCorners(transform,UIUtl_TypeInfo->static_fields->_scratchWorldCorners);
			pUVar5 = UIUtl_TypeInfo->static_fields->_scratchWorldCorners;
			if (pUVar5 != (UnityEngine_Vector3_array *)0x0) {
				if (*(int *)&pUVar5->max_length == 0) {
	LAB_1804a8f24:
					FUN_1802b5700();
					pcVar6 = (code *)swi(3);
					pUVar7 = (UnityEngine_Rect_o *)(*pcVar6)();
					return pUVar7;
				}
				fVar1 = pUVar5->m_Items[0].x;
				fVar2 = pUVar5->m_Items[0].y;
				if (pUVar5 != (UnityEngine_Vector3_array *)0x0) {
					if (*(uint *)&pUVar5->max_length < 3) goto LAB_1804a8f24;
					fVar3 = pUVar5->m_Items[2].x;
					if (pUVar5 != (UnityEngine_Vector3_array *)0x0) {
						fVar4 = pUVar5->m_Items[2].y;
						__return_storage_ptr__->m_XMin = fVar1;
						__return_storage_ptr__->m_YMin = fVar2;
						__return_storage_ptr__->m_Width = fVar3 - fVar1;
						__return_storage_ptr__->m_Height = fVar4 - fVar2;
						return __return_storage_ptr__;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		pUVar7 = (UnityEngine_Rect_o *)(*pcVar6)();
		return pUVar7;
	}

	// RVA: 0x4A8F30 Offset: 0x4A8330 VA: 0x1804A8F30
	public static Rect RectTransformToScreenSpace(RectTransform transform, Camera cam, bool cutDecimals = False)
	{
		// Ghidra: UnityEngine_Rect_o * UIUtl__RectTransformToScreenSpace(UnityEngine_Rect_o *__return_storage_ptr__, UnityEngine_RectTransform_o *transform, UnityEngine_Camera_o *cam, bool cutDecimals, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		code *pcVar5;
		UnityEngine_Vector3_array *fourCornersArray;
		longlong lVar6;
		UnityEngine_Vector3_o *pUVar7;
		UnityEngine_Rect_o *pUVar8;
		ulonglong uVar9;
		uint uVar10;
		ulonglong uVar11;
		undefined8 *puVar12;
		UnityEngine_Vector3_o UStack_58;
		UnityEngine_Vector3_o UStack_48;

		if (DAT_1834422e4 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3___TypeInfo);
			DAT_1834422e4 = '\x01';
		}
		fourCornersArray = (UnityEngine_Vector3_array *)FUN_1802b4870(UnityEngine_Vector3___TypeInfo,4);
		lVar6 = FUN_1802b4870(UnityEngine_Vector3___TypeInfo,4);
		if (transform != (UnityEngine_RectTransform_o *)0x0) {
			UnityEngine_RectTransform__GetWorldCorners(transform,fourCornersArray);
			puVar12 = (undefined8 *)(lVar6 + 0x20);
			uVar9 = 0;
			uVar11 = uVar9;
			if (fourCornersArray != (UnityEngine_Vector3_array *)0x0) {
				do {
					uVar10 = (uint)uVar11;
					if (*(uint *)&fourCornersArray->max_length <= uVar10) goto LAB_1804a9113;
					if (cam == (UnityEngine_Camera_o *)0x0) goto LAB_1804a910d;
					UStack_58._0_8_ = *(undefined8 *)(((longlong)fourCornersArray - lVar6) + (longlong)puVar12);
					UStack_58.z = *(float *)(((longlong)fourCornersArray - lVar6) + 8 + (longlong)puVar12);
					pUVar7 = UnityEngine_Camera__WorldToScreenPoint(&UStack_48,cam,&UStack_58);
					if (lVar6 == 0) goto LAB_1804a910d;
					if (*(uint *)(lVar6 + 0x18) <= uVar10) goto LAB_1804a9113;
					*puVar12 = *(undefined8 *)&pUVar7->fields;
					*(float *)(puVar12 + 1) = pUVar7->z;
					if (cutDecimals) {
						if ((*(uint *)(lVar6 + 0x18) <= uVar10) || (*(float *)puVar12 = (float)(int)*(float *)puVar12, *(uint *)(lVar6 + 0x18) <= uVar10)) goto LAB_1804a9113;
						*(float *)((longlong)puVar12 + 4) = (float)(int)*(float *)((longlong)puVar12 + 4);
					}
					puVar12 = (undefined8 *)((longlong)puVar12 + 0xc);
					uVar11 = (ulonglong)(uVar10 + 1);
					uVar9 = uVar9 + 1;
				} while ((longlong)uVar9 < 4);
				if (*(int *)(lVar6 + 0x18) != 0) {
					fVar1 = *(float *)(lVar6 + 0x20);
					fVar2 = *(float *)(lVar6 + 0x24);
					if ((((2 < *(uint *)(lVar6 + 0x18)) && (fVar3 = *(float *)(lVar6 + 0x38), *(int *)(lVar6 + 0x18) != 0)) && (2 < *(uint *)(lVar6 + 0x18))) && (fVar4 = *(float *)(lVar6 + 0x3c), *(int *)(lVar6 + 0x18) != 0)) {
						__return_storage_ptr__->m_XMin = fVar1;
						__return_storage_ptr__->m_YMin = fVar2;
						__return_storage_ptr__->m_Width = fVar3 - fVar1;
						__return_storage_ptr__->m_Height = fVar4 - fVar2;
						return __return_storage_ptr__;
					}
				}
	LAB_1804a9113:
				FUN_1802b5700();
				pcVar5 = (code *)swi(3);
				pUVar8 = (UnityEngine_Rect_o *)(*pcVar5)();
				return pUVar8;
			}
		}
	LAB_1804a910d:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		pUVar8 = (UnityEngine_Rect_o *)(*pcVar5)();
		return pUVar8;
	}

	// RVA: 0x4A7D10 Offset: 0x4A7110 VA: 0x1804A7D10
	public static Rect CameraRectTransformToScreenSpace(RectTransform transform, Camera cam)
	{
		// Ghidra: UnityEngine_Rect_o * UIUtl__CameraRectTransformToScreenSpace(UnityEngine_Rect_o *__return_storage_ptr__, UnityEngine_RectTransform_o *transform, UnityEngine_Camera_o *cam, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		UnityEngine_Vector3_array *pUVar5;
		code *pcVar6;
		UnityEngine_Vector3_o *pUVar7;
		UnityEngine_Rect_o *pUVar8;
		uint uVar9;
		longlong lVar10;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_1834422e5 == '\0') {
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_1834422e5 = '\x01';
		}
		if (transform == (UnityEngine_RectTransform_o *)0x0) {
	LAB_1804a7ee4:
			FUN_1802b5710();
			pcVar6 = (code *)swi(3);
			pUVar8 = (UnityEngine_Rect_o *)(*pcVar6)();
			return pUVar8;
		}
		UnityEngine_RectTransform__GetWorldCorners(transform,UIUtl_TypeInfo->static_fields->_scratchWorldCorners);
		uVar9 = 0;
		lVar10 = 0;
		while( true ) {
			pUVar5 = UIUtl_TypeInfo->static_fields->_scratchWorldCorners;
			if (pUVar5 == (UnityEngine_Vector3_array *)0x0) goto LAB_1804a7ee4;
			if (*(int *)&pUVar5->max_length <= (int)uVar9) break;
			pUVar5 = UIUtl_TypeInfo->static_fields->_scratchWorldCorners;
			if (pUVar5 == (UnityEngine_Vector3_array *)0x0) goto LAB_1804a7ee4;
			if (*(uint *)&pUVar5->max_length <= uVar9) goto LAB_1804a7eea;
			if (cam == (UnityEngine_Camera_o *)0x0) goto LAB_1804a7ee4;
			UStack_28._0_8_ = *(undefined8 *)((longlong)&pUVar5->m_Items[0].x + lVar10);
			UStack_28.z = *(float *)((longlong)&pUVar5->m_Items[0].z + lVar10);
			pUVar7 = UnityEngine_Camera__WorldToScreenPoint(&UStack_18,cam,&UStack_28);
			if (*(uint *)&pUVar5->max_length <= uVar9) goto LAB_1804a7eea;
			uVar9 = uVar9 + 1;
			*(undefined8 *)((longlong)&pUVar5->m_Items[0].x + lVar10) = *(undefined8 *)&pUVar7->fields;
			*(float *)((longlong)&pUVar5->m_Items[0].z + lVar10) = pUVar7->z;
			lVar10 = lVar10 + 0xc;
		}
		pUVar5 = UIUtl_TypeInfo->static_fields->_scratchWorldCorners;
		if (pUVar5 == (UnityEngine_Vector3_array *)0x0) goto LAB_1804a7ee4;
		if (*(int *)&pUVar5->max_length != 0) {
			fVar1 = pUVar5->m_Items[0].x;
			fVar2 = pUVar5->m_Items[0].y;
			if (pUVar5 == (UnityEngine_Vector3_array *)0x0) goto LAB_1804a7ee4;
			if (2 < *(uint *)&pUVar5->max_length) {
				fVar3 = pUVar5->m_Items[2].x;
				if (pUVar5 != (UnityEngine_Vector3_array *)0x0) {
					fVar4 = pUVar5->m_Items[2].y;
					__return_storage_ptr__->m_XMin = fVar1;
					__return_storage_ptr__->m_Height = fVar4 - fVar2;
					__return_storage_ptr__->m_YMin = fVar2;
					__return_storage_ptr__->m_Width = fVar3 - fVar1;
					return __return_storage_ptr__;
				}
				goto LAB_1804a7ee4;
			}
		}
	LAB_1804a7eea:
		FUN_1802b5700();
		pcVar6 = (code *)swi(3);
		pUVar8 = (UnityEngine_Rect_o *)(*pcVar6)();
		return pUVar8;
	}

	// RVA: 0x4A8030 Offset: 0x4A7430 VA: 0x1804A8030
	public static AxisEventData CreateFakeAxisEvent(MoveDirection dir)
	{
		// Ghidra: UnityEngine_EventSystems_AxisEventData_o * UIUtl__CreateFakeAxisEvent(int32_t dir, MethodInfo *method)
		code *pcVar1;
		UnityEngine_EventSystems_EventSystem_o *eventSystem;
		UnityEngine_EventSystems_AxisEventData_o *pUVar2;

		if (DAT_1834422e6 == '\0') {
			FUN_1802b54c0(&UnityEngine_EventSystems_AxisEventData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			DAT_1834422e6 = '\x01';
		}
		eventSystem = UnityEngine_EventSystems_EventSystem__get_current();
		pUVar2 = (UnityEngine_EventSystems_AxisEventData_o *)thunk_FUN_1802f0450(UnityEngine_EventSystems_AxisEventData_TypeInfo);
		UnityEngine_EventSystems_AxisEventData___ctor(pUVar2,eventSystem);
		if (pUVar2 != (UnityEngine_EventSystems_AxisEventData_o *)0x0) {
			pUVar2->_moveDir_k__BackingField = dir;
			return pUVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pUVar2 = (UnityEngine_EventSystems_AxisEventData_o *)(*pcVar1)();
		return pUVar2;
	}

	[IteratorStateMachine(typeof(UIUtl.<_ScrollToBottom>d__39))]
	[Extension]
	// RVA: 0x4AA600 Offset: 0x4A9A00 VA: 0x1804AA600
	public static IEnumerator<float> _ScrollToBottom(ScrollRect scroll, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * UIUtl___ScrollToBottom(UnityEngine_UI_ScrollRect_o *scroll, float len, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834422e7 == '\0') {
			FUN_1802b54c0(&UIUtl_<_ScrollToBottom>d__39_TypeInfo);
			DAT_1834422e7 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_ScrollToBottom>d__39_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = scroll;
		thunk_FUN_180331db0(&msg[1].monitor,scroll);
		*(float *)&msg[2].klass = len;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(UIUtl.<_AnimateEdgeExpander>d__40))]
	[Extension]
	// RVA: 0x4A9E00 Offset: 0x4A9200 VA: 0x1804A9E00
	public static IEnumerator<float> _AnimateEdgeExpander(Image img, float len, float margin, AnimationCurve crv)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * UIUtl___AnimateEdgeExpander(UnityEngine_UI_Image_o *img, float len, float margin, UnityEngine_AnimationCurve_o *crv, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834422e8 == '\0') {
			FUN_1802b54c0(&UIUtl_<_AnimateEdgeExpander>d__40_TypeInfo);
			DAT_1834422e8 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_AnimateEdgeExpander>d__40_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = img;
		thunk_FUN_180331db0(&msg[1].monitor,img);
		*(float *)&msg[2].monitor = len;
		*(float *)((longlong)&msg[2].monitor + 4) = margin;
		msg[2].klass = (Il2CppClass *)crv;
		thunk_FUN_180331db0(msg + 2,crv);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[Extension]
	// RVA: 0x4A9320 Offset: 0x4A8720 VA: 0x1804A9320
	public static void ScrollToSelection(ScrollRect scrl, CoolSelectable nextSelect)
	{
		// Ghidra: void UIUtl__ScrollToSelection(UnityEngine_UI_ScrollRect_o *scrl, CoolSelectable_o *nextSelect, MethodInfo *method)
		UnityEngine_RectTransform_o *this;
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		UnityEngine_Object_o *x;
		UnityEngine_RectTransform_o *pUVar4;
		UnityEngine_Vector2_o value;
		float paddingTop;
		float paddingBot;

		if (DAT_1834422e9 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<VerticalLayoutGroup>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_1834422e9 = '\x01';
		}
		if ((scrl == (UnityEngine_UI_ScrollRect_o *)0x0) || (pUVar4 = scrl->m_Content, pUVar4 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_1804a94ef;
		x = (UnityEngine_Object_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pUVar4,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<VerticalLayoutGroup>__);
		paddingTop = 0.0;
		paddingBot = 0.0;
		bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			if ((x == (UnityEngine_Object_o *)0x0) || ((UnityEngine_RectOffset_o *)x[1].monitor == (UnityEngine_RectOffset_o *)0x0)) goto LAB_1804a94ef;
			iVar3 = UnityEngine_RectOffset__get_top((UnityEngine_RectOffset_o *)x[1].monitor);
			paddingTop = (float)iVar3;
			if ((UnityEngine_RectOffset_o *)x[1].monitor == (UnityEngine_RectOffset_o *)0x0) goto LAB_1804a94ef;
			iVar3 = UnityEngine_RectOffset__get_bottom((UnityEngine_RectOffset_o *)x[1].monitor);
			paddingBot = (float)-iVar3;
		}
		if (nextSelect != (CoolSelectable_o *)0x0) {
			pUVar4 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)nextSelect,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
			if (DAT_1834422ec == '\0') {
				FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
				FUN_1802b54c0(&UIUtl_TypeInfo);
				DAT_1834422ec = '\x01';
			}
			bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)scrl,(UnityEngine_Object_o *)0x0);
			if (bVar2) {
				this = scrl->m_Content;
				value = UIUtl__GetScrollToRectPos(scrl,pUVar4,paddingTop,paddingBot);
				if (this == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a94ef;
				UnityEngine_RectTransform__set_anchoredPosition(this,value);
			}
			return;
		}
	LAB_1804a94ef:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(UIUtl.<_ScrollToSelection>d__42))]
	[Extension]
	// RVA: 0x4AA720 Offset: 0x4A9B20 VA: 0x1804AA720
	public static IEnumerator<float> _ScrollToSelection(ScrollRect scrl, CoolSelectable nextSelect)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * UIUtl___ScrollToSelection(UnityEngine_UI_ScrollRect_o *scrl, CoolSelectable_o *nextSelect, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834422ea == '\0') {
			FUN_1802b54c0(&UIUtl_<_ScrollToSelection>d__42_TypeInfo);
			DAT_1834422ea = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_ScrollToSelection>d__42_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = scrl;
		thunk_FUN_180331db0(&msg[1].monitor,scrl);
		msg[2].klass = (Il2CppClass *)nextSelect;
		thunk_FUN_180331db0(msg + 2,nextSelect);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(UIUtl.<_ScrollToPos>d__43))]
	[Extension]
	// RVA: 0x4AA680 Offset: 0x4A9A80 VA: 0x1804AA680
	public static IEnumerator<float> _ScrollToPos(ScrollRect scrl, Vector2 tgtPos, float len = 0.2)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * UIUtl___ScrollToPos(UnityEngine_UI_ScrollRect_o *scrl, UnityEngine_Vector2_o tgtPos, float len, MethodInfo *method)
		Il2CppObject *msg;
		float fStack_28;
		float fStack_24;

		if (DAT_1834422eb == '\0') {
			FUN_1802b54c0(&UIUtl_<_ScrollToPos>d__43_TypeInfo);
			DAT_1834422eb = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_ScrollToPos>d__43_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = scrl;
		thunk_FUN_180331db0(&msg[1].monitor,scrl);
		fStack_28 = tgtPos.x;
		fStack_24 = tgtPos.y;
		*(float *)&msg[2].klass = len;
		*(float *)((longlong)&msg[2].klass + 4) = fStack_28;
		*(float *)&msg[2].monitor = fStack_24;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[Extension]
	// RVA: 0x4A9240 Offset: 0x4A8640 VA: 0x1804A9240
	public static void ScrollToRect(ScrollRect scrl, RectTransform selXfm, float paddingTop = 0, float paddingBot = 0)
	{
		// Ghidra: void UIUtl__ScrollToRect(UnityEngine_UI_ScrollRect_o *scrl, UnityEngine_RectTransform_o *selXfm, float paddingTop, float paddingBot, MethodInfo *method)
		UnityEngine_RectTransform_o *this;
		code *pcVar1;
		bool bVar2;
		UnityEngine_Vector2_o value;

		if (DAT_1834422ec == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_1834422ec = '\x01';
		}
		bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)scrl,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			return;
		}
		if (scrl != (UnityEngine_UI_ScrollRect_o *)0x0) {
			this = scrl->m_Content;
			value = UIUtl__GetScrollToRectPos(scrl,selXfm,paddingTop,paddingBot);
			if (this != (UnityEngine_RectTransform_o *)0x0) {
				UnityEngine_RectTransform__set_anchoredPosition(this,value);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[Extension]
	// RVA: 0x4A8370 Offset: 0x4A7770 VA: 0x1804A8370
	public static Vector2 GetScrollToRectPos(ScrollRect scrl, RectTransform selXfm, float paddingTop = 0, float paddingBot = 0)
	{
		// Ghidra: UnityEngine_Vector2_o UIUtl__GetScrollToRectPos(UnityEngine_UI_ScrollRect_o *scrl, UnityEngine_RectTransform_o *selXfm, float paddingTop, float paddingBot, MethodInfo *method)
		UnityEngine_RectTransform_o *pUVar1;
		code *pcVar2;
		UnityEngine_Vector2_Fields UVar3;
		bool bVar4;
		UnityEngine_Vector2_o UVar5;
		UnityEngine_Rect_o *pUVar6;
		float fVar7;
		float fVar8;
		float fVar9;
		float fStackX_c;
		UnityEngine_Vector2_Fields aUStack_88 [2];
		UnityEngine_Rect_o aUStack_78 [7];

		if (DAT_1834422ed == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834422ed = '\x01';
		}
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)scrl,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			if (scrl == (UnityEngine_UI_ScrollRect_o *)0x0) goto LAB_1804a85af;
			if (scrl->m_Vertical != false) {
				UnityEngine_Canvas__ForceUpdateCanvases();
				if (selXfm == (UnityEngine_RectTransform_o *)0x0) {
	LAB_1804a85af:
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					UVar5.fields = (UnityEngine_Vector2_Fields)(*pcVar2)();
					return (UnityEngine_Vector2_o)UVar5.fields;
				}
				UVar5 = UnityEngine_RectTransform__get_anchoredPosition(selXfm);
				pUVar6 = UnityEngine_RectTransform__get_rect((UnityEngine_Rect_o *)aUStack_88,selXfm);
				fVar9 = pUVar6->m_Height;
				aUStack_88[0] = (UnityEngine_Vector2_Fields) UnityEngine_RectTransform__get_pivot(selXfm);
				pUVar1 = scrl->m_Content;
				fVar9 = aUStack_88[0].y * fVar9;
				if (pUVar1 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a85af;
				aUStack_88[0] = (UnityEngine_Vector2_Fields) UnityEngine_RectTransform__get_anchoredPosition(pUVar1);
				pUVar1 = scrl->m_Viewport;
				fVar7 = aUStack_88[0].y;
				fStackX_c = UVar5.y;
				fVar8 = aUStack_88[0].y + fStackX_c;
				if (pUVar1 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a85af;
				pUVar6 = UnityEngine_RectTransform__get_rect(aUStack_78,pUVar1);
				if ((float)((uint)fVar9 ^ 0x80000000) - paddingTop < fVar8) {
					fVar7 = ((float)((uint)fStackX_c ^ 0x80000000) - fVar9) - paddingTop;
				}
				else if (fVar8 < (float)((uint)pUVar6->m_Height ^ 0x80000000) + fVar9 + paddingBot) {
					pUVar1 = scrl->m_Viewport;
					if (pUVar1 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a85af;
					pUVar6 = UnityEngine_RectTransform__get_rect(aUStack_78,pUVar1);
					fVar7 = (float)((uint)((fStackX_c - fVar9) + pUVar6->m_Height + paddingBot) ^ 0x80000000);
					goto LAB_1804a8571;
				}
				goto LAB_1804a8571;
			}
		}
		if (DAT_183441d87 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d87 = '\x01';
		}
		fVar7 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
		aUStack_88[0].x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
	LAB_1804a8571:
		UVar3.y = fVar7;
		UVar3.x = aUStack_88[0].x;
		return (UnityEngine_Vector2_o)UVar3;
	}

	[Extension]
	// RVA: 0x4A7EF0 Offset: 0x4A72F0 VA: 0x1804A7EF0
	public static void CenterOnSelection(ScrollRect scrl, RectTransform selXfm)
	{
		// Ghidra: void UIUtl__CenterOnSelection(UnityEngine_UI_ScrollRect_o *scrl, UnityEngine_RectTransform_o *selXfm, MethodInfo *method)
		UnityEngine_RectTransform_o *pUVar1;
		code *pcVar2;
		UnityEngine_Vector2_o UVar3;
		UnityEngine_Vector2_o UVar4;
		UnityEngine_Rect_o *pUVar5;
		float fStackX_14;
		float fStackX_20;
		UnityEngine_Rect_o UStack_18;

		UnityEngine_Canvas__ForceUpdateCanvases();
		if (selXfm != (UnityEngine_RectTransform_o *)0x0) {
			UVar3 = UnityEngine_RectTransform__get_anchoredPosition(selXfm);
			if ((scrl != (UnityEngine_UI_ScrollRect_o *)0x0) && (pUVar1 = scrl->m_Content, pUVar1 != (UnityEngine_RectTransform_o *)0x0)) {
				UVar4 = UnityEngine_RectTransform__get_anchoredPosition(pUVar1);
				pUVar1 = scrl->m_Viewport;
				if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
					pUVar5 = UnityEngine_RectTransform__get_rect(&UStack_18,pUVar1);
					pUVar1 = scrl->m_Content;
					fStackX_14 = UVar3.y;
					if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
						fStackX_20 = UVar4.x;
						UVar3.y = (float)((uint)fStackX_14 ^ 0x80000000) - pUVar5->m_Height * 0.5;
						UVar3.x = fStackX_20;
						UnityEngine_RectTransform__set_anchoredPosition(pUVar1,UVar3);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	[Extension]
	// RVA: 0x4A82D0 Offset: 0x4A76D0 VA: 0x1804A82D0
	public static Vector2 GetCenteredScrollPos(ScrollRect scrl, RectTransform selXfm)
	{
		// Ghidra: UnityEngine_Vector2_o UIUtl__GetCenteredScrollPos(UnityEngine_UI_ScrollRect_o *scrl, UnityEngine_RectTransform_o *selXfm, MethodInfo *method)
		UnityEngine_RectTransform_o *pUVar1;
		code *pcVar2;
		UnityEngine_Vector2_Fields UVar3;
		UnityEngine_Vector2_o UVar4;
		UnityEngine_Vector2_o UVar5;
		UnityEngine_Rect_o *pUVar6;
		float fStackX_14;
		float fStackX_20;
		UnityEngine_Rect_o UStack_18;

		UnityEngine_Canvas__ForceUpdateCanvases();
		if (selXfm != (UnityEngine_RectTransform_o *)0x0) {
			UVar4 = UnityEngine_RectTransform__get_anchoredPosition(selXfm);
			if ((scrl != (UnityEngine_UI_ScrollRect_o *)0x0) && (pUVar1 = scrl->m_Content, pUVar1 != (UnityEngine_RectTransform_o *)0x0)) {
				UVar5 = UnityEngine_RectTransform__get_anchoredPosition(pUVar1);
				pUVar1 = scrl->m_Viewport;
				if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
					pUVar6 = UnityEngine_RectTransform__get_rect(&UStack_18,pUVar1);
					fStackX_14 = UVar4.y;
					fStackX_20 = UVar5.x;
					UVar3.y = (float)((uint)fStackX_14 ^ 0x80000000) - pUVar6->m_Height * 0.5;
					UVar3.x = fStackX_20;
					return (UnityEngine_Vector2_o)UVar3;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		UVar4.fields = (UnityEngine_Vector2_Fields)(*pcVar2)();
		return (UnityEngine_Vector2_o)UVar4.fields;
	}

	[IteratorStateMachine(typeof(UIUtl.<_CenterOnSelection>d__48))]
	[Extension]
	// RVA: 0x4AA0D0 Offset: 0x4A94D0 VA: 0x1804AA0D0
	public static IEnumerator<float> _CenterOnSelection(ScrollRect scrl, RectTransform selXfm, float len = 0.2)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * UIUtl___CenterOnSelection(UnityEngine_UI_ScrollRect_o *scrl, UnityEngine_RectTransform_o *selXfm, float len, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834422ee == '\0') {
			FUN_1802b54c0(&UIUtl_<_CenterOnSelection>d__48_TypeInfo);
			DAT_1834422ee = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_CenterOnSelection>d__48_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = scrl;
		thunk_FUN_180331db0(&msg[1].monitor,scrl);
		msg[2].klass = (Il2CppClass *)selXfm;
		thunk_FUN_180331db0(msg + 2,selXfm);
		*(float *)&msg[2].monitor = len;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x4A8820 Offset: 0x4A7C20 VA: 0x1804A8820
	public static bool IsPointerOverUIObject()
	{
		// Ghidra: bool UIUtl__IsPointerOverUIObject(MethodInfo *method)
		float fVar1;
		float fVar2;
		code *pcVar3;
		undefined uVar4;
		UnityEngine_EventSystems_EventSystem_o *pUVar5;
		UnityEngine_EventSystems_PointerEventData_o *this;
		UnityEngine_Vector3_o *pUVar6;
		System_Collections_Generic_List_RaycastResult__o *raycastResults;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_1834422ef == '\0') {
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastResult>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastResult>_get_Count__);
			FUN_1802b54c0(&System_Collections_Generic_List<RaycastResult>_TypeInfo);
			FUN_1802b54c0(&UnityEngine_EventSystems_PointerEventData_TypeInfo);
			DAT_1834422ef = '\x01';
		}
		pUVar5 = UnityEngine_EventSystems_EventSystem__get_current();
		this = (UnityEngine_EventSystems_PointerEventData_o *)thunk_FUN_1802f0450(UnityEngine_EventSystems_PointerEventData_TypeInfo);
		UnityEngine_EventSystems_PointerEventData___ctor(this,pUVar5);
		pUVar6 = UnityEngine_Input__get_mousePosition(aUStack_28);
		fVar1 = pUVar6->x;
		pUVar6 = UnityEngine_Input__get_mousePosition(aUStack_28);
		fVar2 = pUVar6->y;
		if (this != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
			this->_position_k__BackingField.x = fVar1;
			this->_position_k__BackingField.y = fVar2;
			raycastResults = (System_Collections_Generic_List_RaycastResult__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<RaycastResult>_TypeInfo);
			System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)raycastResults,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<RaycastResult>__ctor__);
			pUVar5 = UnityEngine_EventSystems_EventSystem__get_current();
			if (pUVar5 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
				UnityEngine_EventSystems_EventSystem__RaycastAll(pUVar5,this,raycastResults);
				if (raycastResults != (System_Collections_Generic_List_RaycastResult__o *)0x0) {
					return 0 < raycastResults->_size;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
		return (bool)uVar4;
	}

	// RVA: 0x4A8640 Offset: 0x4A7A40 VA: 0x1804A8640
	public static bool IsPointerOverCoolButton()
	{
		// Ghidra: bool UIUtl__IsPointerOverCoolButton(MethodInfo *method)
		float fVar1;
		float fVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		UnityEngine_EventSystems_EventSystem_o *pUVar6;
		UnityEngine_EventSystems_PointerEventData_o *this;
		UnityEngine_Vector3_o *pUVar7;
		System_Collections_Generic_List_RaycastResult__o *raycastResults;
		UnityEngine_Object_o *x;
		int index;
		UnityEngine_Vector3_o UStack_78;
		UnityEngine_EventSystems_RaycastResult_o UStack_68;

		if (DAT_1834422f0 == '\0') {
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<CoolButton>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastResult>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastResult>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastResult>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<RaycastResult>_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UnityEngine_EventSystems_PointerEventData_TypeInfo);
			DAT_1834422f0 = '\x01';
		}
		pUVar6 = UnityEngine_EventSystems_EventSystem__get_current();
		this = (UnityEngine_EventSystems_PointerEventData_o *)thunk_FUN_1802f0450(UnityEngine_EventSystems_PointerEventData_TypeInfo);
		UnityEngine_EventSystems_PointerEventData___ctor(this,pUVar6);
		pUVar7 = UnityEngine_Input__get_mousePosition(&UStack_78);
		fVar1 = pUVar7->x;
		pUVar7 = UnityEngine_Input__get_mousePosition(&UStack_78);
		fVar2 = pUVar7->y;
		if (this != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
			this->_position_k__BackingField.x = fVar1;
			this->_position_k__BackingField.y = fVar2;
			raycastResults = (System_Collections_Generic_List_RaycastResult__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<RaycastResult>_TypeInfo);
			System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)raycastResults,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<RaycastResult>__ctor__);
			pUVar6 = UnityEngine_EventSystems_EventSystem__get_current();
			if (pUVar6 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
				UnityEngine_EventSystems_EventSystem__RaycastAll(pUVar6,this,raycastResults);
				index = 0;
				if (raycastResults != (System_Collections_Generic_List_RaycastResult__o *)0x0) {
					while( true ) {
						if (raycastResults->_size <= index) {
							return false;
						}
						System_Collections_Generic_List<RaycastResult>__get_Item(&UStack_68,raycastResults,index,(MethodInfo_1361EE0 *)Method_System_Collections_Generic_List<RaycastResult>_get_Item__);
						if (UStack_68.m_GameObject == (UnityEngine_GameObject_o *)0x0) break;
						x = (UnityEngine_Object_o *)UnityEngine_GameObject__GetComponent<object> (UStack_68.m_GameObject,(MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<CoolButton>__);
						bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
						if (bVar4) {
							return true;
						}
						index = index + 1;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar5 = (*pcVar3)();
		return (bool)uVar5;
	}

	[IteratorStateMachine(typeof(UIUtl.<_ShakeAnchoredPos>d__51))]
	[Extension]
	// RVA: 0x4AA7B0 Offset: 0x4A9BB0 VA: 0x1804AA7B0
	public static IEnumerator<float> _ShakeAnchoredPos(RectTransform xfm, Vector2 defaultPos, float shakeAmt, float shakeLen)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * UIUtl___ShakeAnchoredPos(UnityEngine_RectTransform_o *xfm, UnityEngine_Vector2_o defaultPos, float shakeAmt, float shakeLen, MethodInfo *method)
		Il2CppObject *msg;
		float fStack_38;
		float fStack_34;

		if (DAT_1834422f1 == '\0') {
			FUN_1802b54c0(&UIUtl_<_ShakeAnchoredPos>d__51_TypeInfo);
			DAT_1834422f1 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_ShakeAnchoredPos>d__51_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = xfm;
		thunk_FUN_180331db0(&msg[1].monitor,xfm);
		fStack_38 = defaultPos.x;
		fStack_34 = defaultPos.y;
		*(float *)&msg[2].monitor = shakeAmt;
		*(float *)((longlong)&msg[2].monitor + 4) = shakeLen;
		*(float *)&msg[2].klass = fStack_38;
		*(float *)((longlong)&msg[2].klass + 4) = fStack_34;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(UIUtl.<_MoveToAnchoredPos>d__52))]
	[Extension]
	// RVA: 0x4AA410 Offset: 0x4A9810 VA: 0x1804AA410
	public static IEnumerator<float> _MoveToAnchoredPos(RectTransform xfm, Vector2 tgtPos, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * UIUtl___MoveToAnchoredPos(UnityEngine_RectTransform_o *xfm, UnityEngine_Vector2_o tgtPos, float len, MethodInfo *method)
		Il2CppObject *msg;
		float fStack_28;
		float fStack_24;

		if (DAT_1834422f2 == '\0') {
			FUN_1802b54c0(&UIUtl_<_MoveToAnchoredPos>d__52_TypeInfo);
			DAT_1834422f2 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_MoveToAnchoredPos>d__52_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = xfm;
		thunk_FUN_180331db0(&msg[1].monitor,xfm);
		fStack_28 = tgtPos.x;
		fStack_24 = tgtPos.y;
		*(float *)&msg[2].klass = len;
		*(float *)((longlong)&msg[2].klass + 4) = fStack_28;
		*(float *)&msg[2].monitor = fStack_24;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x4AA860 Offset: 0x4A9C60 VA: 0x1804AA860
	private static void .cctor()
	{
		// Ghidra: void UIUtl___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		UnityEngine_Vector3_array *pUVar4;
		uint uVar5;

		if (DAT_1834422f3 == '\0') {
			FUN_1802b54c0(&UIUtl_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Vector3___TypeInfo);
			DAT_1834422f3 = '\x01';
		}
		pUVar4 = (UnityEngine_Vector3_array *)FUN_1802b4870(UnityEngine_Vector3___TypeInfo,4);
		UIUtl_TypeInfo->static_fields->_scratchWorldCorners = pUVar4;
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong)UIUtl_TypeInfo->static_fields >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class UIUtl.<CyclePanelLeft>d__26 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 157
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public RectTransform xfm; // 0x18
	public float len; // 0x20
	public Action onRefresh; // 0x28
	private Vector2 <tgtMin>5__2; // 0x30
	private Vector2 <tgtMax>5__3; // 0x38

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

	// RVA: 0x49E3B0 Offset: 0x49D7B0 VA: 0x18049E3B0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UIUtl_<CyclePanelLeft>d__26__MoveNext(UIUtl__CyclePanelLeft_d__26_o *this, MethodInfo *method)
		int iVar1;
		UnityEngine_RectTransform_o *pUVar2;
		System_Action_o *pSVar3;
		code *pcVar4;
		UnityEngine_Vector2_Fields UVar5;
		UnityEngine_Vector2_Fields anchorMin;
		bool bVar6;
		undefined uVar7;
		System_Collections_Generic_IEnumerator_float__o *pSVar8;
		UnityEngine_Vector2_o UVar9;
		float fVar10;
		float fStackX_c;

		if (DAT_1834422f4 == '\0') {
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_1834422f4 = '\x01';
		}
		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			pUVar2 = this->xfm;
			this->__1__state = -1;
			if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
				UVar9 = UnityEngine_RectTransform__get_anchorMin(pUVar2);
				pUVar2 = this->xfm;
				fStackX_c = UVar9.y;
				this->_tgtMin_5__2.y = fStackX_c;
				this->_tgtMin_5__2.x = -1.0;
				if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
					UVar9 = UnityEngine_RectTransform__get_anchorMax(pUVar2);
					pUVar2 = this->xfm;
					UVar5 = this->_tgtMin_5__2.fields;
					fVar10 = this->len;
					this->_tgtMax_5__3.x = 0.0;
					fStackX_c = UVar9.y;
					this->_tgtMax_5__3.y = fStackX_c;
					pSVar8 = UIUtl___MoveAnchorsTo(pUVar2,(UnityEngine_Vector2_o)UVar5,(UnityEngine_Vector2_o)((ulonglong)(uint)fStackX_c << 0x20),fVar10,(UnityEngine_AnimationCurve_o *)0x0,0.0);
					fVar10 = MECUtl__WaitUntilDone(pSVar8,0);
					this->__2__current = fVar10;
					this->__1__state = 1;
					return true;
				}
			}
	LAB_18049e62d:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			uVar7 = (*pcVar4)();
			return (bool)uVar7;
		}
		if (iVar1 == 1) {
			this->__1__state = -1;
			this->_tgtMin_5__2.x = 1.0;
			this->_tgtMax_5__3.x = 2.0;
			pUVar2 = this->xfm;
			anchorMin = this->_tgtMin_5__2.fields;
			UVar5 = this->_tgtMax_5__3.fields;
			UIUtl__SetAnchors(pUVar2,(UnityEngine_Vector2_o)anchorMin,(UnityEngine_Vector2_o)UVar5);
			pSVar3 = this->onRefresh;
			if (pSVar3 == (System_Action_o *)0x0) goto LAB_18049e62d;
			(*(code *)pSVar3->super.super.invoke_impl)(pSVar3->super.super.method_code,pSVar3->super.super.method);
			pUVar2 = this->xfm;
			this->_tgtMax_5__3.x = 1.0;
			this->_tgtMin_5__2.x = 0.0;
			pSVar8 = UIUtl___MoveAnchorsTo(pUVar2,(UnityEngine_Vector2_o)this->_tgtMin_5__2.fields,(UnityEngine_Vector2_o)this->_tgtMax_5__3.fields,this->len,(UnityEngine_AnimationCurve_o *)0x0,0.0);
			fVar10 = MECUtl__WaitUntilDone(pSVar8,0);
			this->__2__current = fVar10;
			bVar6 = true;
			this->__1__state = 2;
		}
		else {
			bVar6 = false;
			if (iVar1 == 2) {
				this->__1__state = -1;
			}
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
	// RVA: 0x49E640 Offset: 0x49DA40 VA: 0x18049E640 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UIUtl_<CyclePanelLeft>d__26__System_Collections_IEnumerator_Reset(UIUtl__CyclePanelLeft_d__26_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<CyclePanelLeft>d__26_System_Collections_IEnumerator_Reset__);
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
private sealed class UIUtl.<CyclePanelRight>d__25 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 158
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public RectTransform xfm; // 0x18
	public float len; // 0x20
	public Action onRefresh; // 0x28
	private Vector2 <tgtMin>5__2; // 0x30
	private Vector2 <tgtMax>5__3; // 0x38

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

	// RVA: 0x49E680 Offset: 0x49DA80 VA: 0x18049E680 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UIUtl_<CyclePanelRight>d__25__MoveNext(UIUtl__CyclePanelRight_d__25_o *this, MethodInfo *method)
		int iVar1;
		UnityEngine_RectTransform_o *pUVar2;
		System_Action_o *pSVar3;
		code *pcVar4;
		UnityEngine_Vector2_Fields UVar5;
		UnityEngine_Vector2_Fields anchorMin;
		undefined uVar6;
		System_Collections_Generic_IEnumerator_float__o *pSVar7;
		UnityEngine_Vector2_o UVar8;
		float fVar9;
		float fStackX_c;

		if (DAT_1834422f5 == '\0') {
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_1834422f5 = '\x01';
		}
		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			pUVar2 = this->xfm;
			this->__1__state = -1;
			if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
				UVar8 = UnityEngine_RectTransform__get_anchorMin(pUVar2);
				pUVar2 = this->xfm;
				fStackX_c = UVar8.y;
				this->_tgtMin_5__2.y = fStackX_c;
				this->_tgtMin_5__2.x = 1.0;
				if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
					UVar8 = UnityEngine_RectTransform__get_anchorMax(pUVar2);
					pUVar2 = this->xfm;
					UVar5 = this->_tgtMin_5__2.fields;
					fVar9 = this->len;
					this->_tgtMax_5__3.x = 2.0;
					fStackX_c = UVar8.y;
					this->_tgtMax_5__3.y = fStackX_c;
					UVar8.y = fStackX_c;
					UVar8.x = 2.0;
					pSVar7 = UIUtl___MoveAnchorsTo(pUVar2,(UnityEngine_Vector2_o)UVar5,UVar8,fVar9,(UnityEngine_AnimationCurve_o *)0x0,0.0);
					fVar9 = MECUtl__WaitUntilDone(pSVar7,0);
					this->__2__current = fVar9;
					this->__1__state = 1;
					return true;
				}
			}
		}
		else {
			if (iVar1 != 1) {
				if (iVar1 == 2) {
					this->__1__state = -1;
					return false;
				}
				return false;
			}
			this->__1__state = -1;
			this->_tgtMax_5__3.x = 0.0;
			this->_tgtMin_5__2.x = -1.0;
			pUVar2 = this->xfm;
			anchorMin = this->_tgtMin_5__2.fields;
			UVar5 = this->_tgtMax_5__3.fields;
			UIUtl__SetAnchors(pUVar2,(UnityEngine_Vector2_o)anchorMin,(UnityEngine_Vector2_o)UVar5);
			pSVar3 = this->onRefresh;
			if (pSVar3 != (System_Action_o *)0x0) {
				(*(code *)pSVar3->super.super.invoke_impl)(pSVar3->super.super.method_code,pSVar3->super.super.method);
				pUVar2 = this->xfm;
				this->_tgtMin_5__2.x = 0.0;
				this->_tgtMax_5__3.x = 1.0;
				pSVar7 = UIUtl___MoveAnchorsTo(pUVar2,(UnityEngine_Vector2_o)this->_tgtMin_5__2.fields,(UnityEngine_Vector2_o)this->_tgtMax_5__3.fields,this->len,(UnityEngine_AnimationCurve_o *)0x0,0.0);
				fVar9 = MECUtl__WaitUntilDone(pSVar7,0);
				this->__2__current = fVar9;
				this->__1__state = 2;
				return true;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar6 = (*pcVar4)();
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
	// RVA: 0x49E900 Offset: 0x49DD00 VA: 0x18049E900 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UIUtl_<CyclePanelRight>d__25__System_Collections_IEnumerator_Reset(UIUtl__CyclePanelRight_d__25_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<CyclePanelRight>d__25_System_Collections_IEnumerator_Reset__);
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
private sealed class UIUtl.<GrowUIToFillScreen>d__5 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 159
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public RectTransform xfm; // 0x18
	public float len; // 0x20
	private float <startTime>5__2; // 0x24
	private Vector2 <startAnchorMin>5__3; // 0x28
	private Vector2 <startAnchorMax>5__4; // 0x30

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

	// RVA: 0x49E940 Offset: 0x49DD40 VA: 0x18049E940 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UIUtl_<GrowUIToFillScreen>d__5__MoveNext(UIUtl__GrowUIToFillScreen_d__5_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float fVar1;
		int iVar2;
		UnityEngine_RectTransform_o *pUVar3;
		code *pcVar4;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_o value_00;
		UnityEngine_Vector2_o value_01;
		UnityEngine_Vector2_o value_02;
		UnityEngine_Vector2_o value_03;
		UnityEngine_Vector2_o value_04;
		UnityEngine_Vector2_o value_05;
		undefined uVar5;
		UnityEngine_Vector2_o UVar6;
		float fVar7;
		float fVar8;
		float fVar9;
		float fStackX_8;
		float fStackX_c;

		iVar2 = this->__1__state;
		if (iVar2 == 0) {
			this->__1__state = -1;
			fVar7 = UnityEngine_Time__get_time();
			pUVar3 = this->xfm;
			this->_startTime_5__2 = fVar7;
			if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18049ed95;
			UVar6 = UnityEngine_RectTransform__get_anchorMin(pUVar3);
			pUVar3 = this->xfm;
			fStackX_8 = UVar6.x;
			fStackX_c = UVar6.y;
			this->_startAnchorMin_5__3.x = fStackX_8;
			this->_startAnchorMin_5__3.y = fStackX_c;
			if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18049ed95;
			UVar6 = UnityEngine_RectTransform__get_anchorMax(pUVar3);
			fStackX_8 = UVar6.x;
			fStackX_c = UVar6.y;
			this->_startAnchorMax_5__4.x = fStackX_8;
			this->_startAnchorMax_5__4.y = fStackX_c;
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar7 = UnityEngine_Time__get_time();
		if (fVar7 - this->_startTime_5__2 < this->len) {
			fVar8 = UnityEngine_Time__get_time();
			pUVar3 = this->xfm;
			fVar7 = this->_startAnchorMin_5__3.x;
			fVar1 = this->_startAnchorMin_5__3.y;
			fVar8 = (fVar8 - this->_startTime_5__2) / this->len;
			if (DAT_183441d87 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441d87 = '\x01';
			}
			if (fVar8 < 0.0) {
				fVar9 = 0.0;
			}
			else {
				fVar9 = fVar8;
				if (1.0 < fVar8) {
					fVar9 = 1.0;
				}
			}
			if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
				UVar6.y = ((UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y - fVar1) * fVar9 + fVar1;
				UVar6.x = ((UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x - fVar7) * fVar9 + fVar7;
				UnityEngine_RectTransform__set_anchorMin(pUVar3,UVar6);
				pUVar3 = this->xfm;
				fVar7 = this->_startAnchorMax_5__4.x;
				fVar1 = this->_startAnchorMax_5__4.y;
				if (DAT_1834420c3 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
					DAT_1834420c3 = '\x01';
				}
				if (fVar8 < 0.0) {
					fVar8 = 0.0;
				}
				else if (1.0 < fVar8) {
					fVar8 = 1.0;
				}
				if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
					value.y = ((UnityEngine_Vector2_TypeInfo->static_fields->oneVector).y - fVar1) * fVar8 + fVar1;
					value.x = ((UnityEngine_Vector2_TypeInfo->static_fields->oneVector).x - fVar7) * fVar8 + fVar7;
					UnityEngine_RectTransform__set_anchorMax(pUVar3,value);
					pUVar3 = this->xfm;
					if (DAT_183441d87 == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
						DAT_183441d87 = '\x01';
					}
					if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
						value_00.y = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
						value_00.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
						UnityEngine_RectTransform__set_offsetMin(pUVar3,value_00);
						pUVar3 = this->xfm;
						if (DAT_183441d87 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
							DAT_183441d87 = '\x01';
						}
						if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
							value_01.y = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
							value_01.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
							UnityEngine_RectTransform__set_offsetMax(pUVar3,value_01);
							this->__2__current = -INFINITY;
							this->__1__state = 1;
							return true;
						}
					}
				}
			}
		}
		else {
			pUVar3 = this->xfm;
			if (DAT_183441d87 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441d87 = '\x01';
			}
			if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
				value_02.y = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
				value_02.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
				UnityEngine_RectTransform__set_anchorMin(pUVar3,value_02);
				pUVar3 = this->xfm;
				if (DAT_1834420c3 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
					DAT_1834420c3 = '\x01';
				}
				if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
					value_03.y = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).y;
					value_03.x = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).x;
					UnityEngine_RectTransform__set_anchorMax(pUVar3,value_03);
					pUVar3 = this->xfm;
					if (DAT_183441d87 == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
						DAT_183441d87 = '\x01';
					}
					if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
						value_04.y = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
						value_04.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
						UnityEngine_RectTransform__set_offsetMin(pUVar3,value_04);
						pUVar3 = this->xfm;
						if (DAT_183441d87 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
							DAT_183441d87 = '\x01';
						}
						if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
							value_05.y = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
							value_05.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
							UnityEngine_RectTransform__set_offsetMax(pUVar3,value_05);
							return false;
						}
					}
				}
			}
		}
	LAB_18049ed95:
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
	// RVA: 0x49EDA0 Offset: 0x49E1A0 VA: 0x18049EDA0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UIUtl_<GrowUIToFillScreen>d__5__System_Collections_IEnumerator_Reset(UIUtl__GrowUIToFillScreen_d__5_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<GrowUIToFillScreen>d__5_System_Collections_IEnumerator_Reset__);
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
private sealed class UIUtl.<MoveAnchorsFromOffset>d__17 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 160
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public RectTransform xfm; // 0x18
	public Vector2 offset; // 0x20
	public float len; // 0x28
	public AnimationCurve curve; // 0x30
	public float delay; // 0x38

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

	// RVA: 0x49F010 Offset: 0x49E410 VA: 0x18049F010 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UIUtl_<MoveAnchorsFromOffset>d__17__MoveNext(UIUtl__MoveAnchorsFromOffset_d__17_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		int iVar4;
		UnityEngine_RectTransform_o *pUVar5;
		code *pcVar6;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_o value_00;
		undefined uVar7;
		UnityEngine_Vector2_o tgtAnchorMin;
		UnityEngine_Vector2_o tgtAnchorMax;
		UnityEngine_Vector2_o value_01;
		UnityEngine_Vector2_o value_02;
		System_Collections_Generic_IEnumerator_float__o *routine;
		float fVar8;
		float fStackX_8;
		float fStackX_c;

		if (DAT_1834422f6 == '\0') {
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_1834422f6 = '\x01';
		}
		iVar4 = this->__1__state;
		if (iVar4 != 0) {
			if (iVar4 == 1) {
				this->__1__state = -1;
			}
			return false;
		}
		pUVar5 = this->xfm;
		this->__1__state = -1;
		if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
			tgtAnchorMin = UnityEngine_RectTransform__get_anchorMin(pUVar5);
			pUVar5 = this->xfm;
			if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
				tgtAnchorMax = UnityEngine_RectTransform__get_anchorMax(pUVar5);
				pUVar5 = this->xfm;
				fStackX_8 = tgtAnchorMin.x;
				fStackX_c = tgtAnchorMin.y;
				fVar8 = this->offset.x;
				fVar1 = this->offset.y;
				fVar2 = this->offset.x;
				fVar3 = this->offset.y;
				if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
					value_01 = UnityEngine_RectTransform__get_offsetMin(pUVar5);
					value_02 = UnityEngine_RectTransform__get_offsetMax(pUVar5);
					value.y = fStackX_c + fVar1;
					value.x = fStackX_8 + fVar8;
					UnityEngine_RectTransform__set_anchorMin(pUVar5,value);
					value_00.y = tgtAnchorMax.y + fVar3;
					value_00.x = tgtAnchorMax.x + fVar2;
					UnityEngine_RectTransform__set_anchorMax(pUVar5,value_00);
					UnityEngine_RectTransform__set_offsetMin(pUVar5,value_01);
					UnityEngine_RectTransform__set_offsetMax(pUVar5,value_02);
					routine = UIUtl___MoveAnchorsTo(this->xfm,tgtAnchorMin,tgtAnchorMax,this->len,this->curve,this->delay);
					fVar8 = MECUtl__WaitUntilDone(routine,0);
					this->__2__current = fVar8;
					this->__1__state = 1;
					return true;
				}
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		uVar7 = (*pcVar6)();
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
	// RVA: 0x49F250 Offset: 0x49E650 VA: 0x18049F250 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UIUtl_<MoveAnchorsFromOffset>d__17__System_Collections_IEnumerator_Reset(UIUtl__MoveAnchorsFromOffset_d__17_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<MoveAnchorsFromOffset>d__17_System_Collections_IEnumerator_Reset__);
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
private sealed class UIUtl.<MoveAnchorsFromOffsetTo>d__20 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 161
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public RectTransform xfm; // 0x18
	public Vector2 tgtAnchorMin; // 0x20
	public Vector2 offset; // 0x28
	public Vector2 tgtAnchorMax; // 0x30
	public float len; // 0x38
	public AnimationCurve curve; // 0x40
	public float delay; // 0x48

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

	// RVA: 0x49EDE0 Offset: 0x49E1E0 VA: 0x18049EDE0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UIUtl_<MoveAnchorsFromOffsetTo>d__20__MoveNext(UIUtl__MoveAnchorsFromOffsetTo_d__20_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		float fVar7;
		int iVar8;
		UnityEngine_RectTransform_o *__this_00;
		code *pcVar9;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_o value_00;
		undefined uVar10;
		UnityEngine_Vector2_o value_01;
		UnityEngine_Vector2_o value_02;
		System_Collections_Generic_IEnumerator_float__o *routine;
		float fVar11;

		if (DAT_1834422f7 == '\0') {
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_1834422f7 = '\x01';
		}
		iVar8 = this->__1__state;
		if (iVar8 != 0) {
			if (iVar8 == 1) {
				this->__1__state = -1;
			}
			return false;
		}
		__this_00 = this->xfm;
		this->__1__state = -1;
		fVar11 = this->offset.x;
		fVar1 = this->offset.y;
		fVar2 = this->tgtAnchorMin.x;
		fVar3 = this->tgtAnchorMin.y;
		fVar4 = this->offset.x;
		fVar5 = this->tgtAnchorMax.y;
		fVar6 = this->tgtAnchorMax.x;
		fVar7 = this->offset.y;
		if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
			value_01 = UnityEngine_RectTransform__get_offsetMin(__this_00);
			value_02 = UnityEngine_RectTransform__get_offsetMax(__this_00);
			value.y = fVar1 + fVar3;
			value.x = fVar11 + fVar2;
			UnityEngine_RectTransform__set_anchorMin(__this_00,value);
			value_00.y = fVar5 + fVar7;
			value_00.x = fVar4 + fVar6;
			UnityEngine_RectTransform__set_anchorMax(__this_00,value_00);
			UnityEngine_RectTransform__set_offsetMin(__this_00,value_01);
			UnityEngine_RectTransform__set_offsetMax(__this_00,value_02);
			routine = UIUtl___MoveAnchorsTo(this->xfm,(UnityEngine_Vector2_o)this->tgtAnchorMin.fields,(UnityEngine_Vector2_o)this->tgtAnchorMax.fields,this->len,this->curve,this->delay);
			fVar11 = MECUtl__WaitUntilDone(routine,0);
			this->__2__current = fVar11;
			this->__1__state = 1;
			return true;
		}
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		uVar10 = (*pcVar9)();
		return (bool)uVar10;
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
	// RVA: 0x49EFD0 Offset: 0x49E3D0 VA: 0x18049EFD0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UIUtl_<MoveAnchorsFromOffsetTo>d__20__System_Collections_IEnumerator_Reset(UIUtl__MoveAnchorsFromOffsetTo_d__20_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<MoveAnchorsFromOffsetTo>d__20_System_Collections_IEnumerator_Reset__);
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
private sealed class UIUtl.<MoveAnchorsFromTo>d__19 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 162
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public RectTransform xfm; // 0x18
	public Vector2 startAnchorMin; // 0x20
	public Vector2 startAnchorMax; // 0x28
	public Vector2 tgtAnchorMin; // 0x30
	public Vector2 tgtAnchorMax; // 0x38
	public float len; // 0x40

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

	// RVA: 0x49F4B0 Offset: 0x49E8B0 VA: 0x18049F4B0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UIUtl_<MoveAnchorsFromTo>d__19__MoveNext(UIUtl__MoveAnchorsFromTo_d__19_o *this, MethodInfo *method)
		int iVar1;
		UnityEngine_RectTransform_o *__this_00;
		code *pcVar2;
		UnityEngine_Vector2_Fields value;
		UnityEngine_Vector2_Fields value_00;
		undefined uVar3;
		UnityEngine_Vector2_o value_01;
		UnityEngine_Vector2_o value_02;
		System_Collections_Generic_IEnumerator_float__o *routine;
		float fVar4;

		if (DAT_1834422f8 == '\0') {
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_1834422f8 = '\x01';
		}
		iVar1 = this->__1__state;
		if (iVar1 != 0) {
			if (iVar1 == 1) {
				this->__1__state = -1;
			}
			return false;
		}
		__this_00 = this->xfm;
		value = this->startAnchorMin.fields;
		value_00 = this->startAnchorMax.fields;
		this->__1__state = -1;
		if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
			value_01 = UnityEngine_RectTransform__get_offsetMin(__this_00);
			value_02 = UnityEngine_RectTransform__get_offsetMax(__this_00);
			UnityEngine_RectTransform__set_anchorMin(__this_00,(UnityEngine_Vector2_o)value);
			UnityEngine_RectTransform__set_anchorMax(__this_00,(UnityEngine_Vector2_o)value_00);
			UnityEngine_RectTransform__set_offsetMin(__this_00,value_01);
			UnityEngine_RectTransform__set_offsetMax(__this_00,value_02);
			routine = UIUtl___MoveAnchorsTo(this->xfm,(UnityEngine_Vector2_o)this->tgtAnchorMin.fields,(UnityEngine_Vector2_o)this->tgtAnchorMax.fields,this->len,(UnityEngine_AnimationCurve_o *)0x0,0.0);
			fVar4 = MECUtl__WaitUntilDone(routine,0);
			this->__2__current = fVar4;
			this->__1__state = 1;
			return true;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar3 = (*pcVar2)();
		return (bool)uVar3;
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
	// RVA: 0x49F680 Offset: 0x49EA80 VA: 0x18049F680 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UIUtl_<MoveAnchorsFromTo>d__19__System_Collections_IEnumerator_Reset(UIUtl__MoveAnchorsFromTo_d__19_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<MoveAnchorsFromTo>d__19_System_Collections_IEnumerator_Reset__);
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
private sealed class UIUtl.<MoveAnchorsFromToOffset>d__21 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 163
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public RectTransform xfm; // 0x18
	public Vector2 tgtAnchorMin; // 0x20
	public Vector2 tgtAnchorMax; // 0x28
	public Vector2 offset; // 0x30
	public float len; // 0x38
	public AnimationCurve curve; // 0x40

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

	// RVA: 0x49F290 Offset: 0x49E690 VA: 0x18049F290 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UIUtl_<MoveAnchorsFromToOffset>d__21__MoveNext(UIUtl__MoveAnchorsFromToOffset_d__21_o *this, MethodInfo *method)
		int iVar1;
		UnityEngine_RectTransform_o *__this_00;
		code *pcVar2;
		UnityEngine_Vector2_Fields value;
		UnityEngine_Vector2_Fields value_00;
		undefined uVar3;
		UnityEngine_Vector2_o UVar4;
		UnityEngine_Vector2_o UVar5;
		System_Collections_Generic_IEnumerator_float__o *routine;
		float fVar6;

		if (DAT_1834422f9 == '\0') {
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_1834422f9 = '\x01';
		}
		iVar1 = this->__1__state;
		if (iVar1 != 0) {
			if (iVar1 == 1) {
				this->__1__state = -1;
			}
			return false;
		}
		__this_00 = this->xfm;
		value = this->tgtAnchorMin.fields;
		value_00 = this->tgtAnchorMax.fields;
		this->__1__state = -1;
		if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
			UVar4 = UnityEngine_RectTransform__get_offsetMin(__this_00);
			UVar5 = UnityEngine_RectTransform__get_offsetMax(__this_00);
			UnityEngine_RectTransform__set_anchorMin(__this_00,(UnityEngine_Vector2_o)value);
			UnityEngine_RectTransform__set_anchorMax(__this_00,(UnityEngine_Vector2_o)value_00);
			UnityEngine_RectTransform__set_offsetMin(__this_00,UVar4);
			UnityEngine_RectTransform__set_offsetMax(__this_00,UVar5);
			UVar4.y = this->offset.y + this->tgtAnchorMax.y;
			UVar4.x = this->tgtAnchorMax.x + this->offset.x;
			UVar5.y = this->offset.y + this->tgtAnchorMin.y;
			UVar5.x = this->offset.x + this->tgtAnchorMin.x;
			routine = UIUtl___MoveAnchorsTo(this->xfm,UVar5,UVar4,this->len,this->curve,0.0);
			fVar6 = MECUtl__WaitUntilDone(routine,0);
			this->__2__current = fVar6;
			this->__1__state = 1;
			return true;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar3 = (*pcVar2)();
		return (bool)uVar3;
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
	// RVA: 0x49F470 Offset: 0x49E870 VA: 0x18049F470 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UIUtl_<MoveAnchorsFromToOffset>d__21__System_Collections_IEnumerator_Reset(UIUtl__MoveAnchorsFromToOffset_d__21_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<MoveAnchorsFromToOffset>d__21_System_Collections_IEnumerator_Reset__);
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
private sealed class UIUtl.<MoveAnchorsToAndRotateFromTo>d__18 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 164
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public RectTransform xfm; // 0x18
	public float len; // 0x20
	public float rotFrom; // 0x24
	public float rotTo; // 0x28
	public Vector2 tgtAnchorMin; // 0x2C
	public Vector2 tgtAnchorMax; // 0x34
	private float <startTime>5__2; // 0x3C
	private Vector2 <startAnchorMin>5__3; // 0x40
	private Vector2 <startAnchorMax>5__4; // 0x48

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

	// RVA: 0x49F6C0 Offset: 0x49EAC0 VA: 0x18049F6C0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UIUtl_<MoveAnchorsToAndRotateFromTo>d__18__MoveNext(UIUtl__MoveAnchorsToAndRotateFromTo_d__18_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		float fVar7;
		int iVar8;
		UnityEngine_RectTransform_o *pUVar9;
		code *pcVar10;
		UnityEngine_Vector2_o anchorMin;
		UnityEngine_Vector2_Fields anchorMax;
		UnityEngine_Vector2_Fields anchorMin_00;
		undefined uVar11;
		UnityEngine_Vector2_o UVar12;
		float fVar13;
		float fVar14;
		float fVar15;
		float fStackX_8;
		float fStackX_c;
		UnityEngine_Vector3_o aUStack_88 [10];

		if (DAT_1834422fa == '\0') {
			FUN_1802b54c0();
			DAT_1834422fa = '\x01';
		}
		iVar8 = this->__1__state;
		if (iVar8 == 0) {
			this->__1__state = -1;
			fVar13 = UnityEngine_Time__get_time();
			pUVar9 = this->xfm;
			this->_startTime_5__2 = fVar13;
			if (pUVar9 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18049f9f1;
			UVar12 = UnityEngine_RectTransform__get_anchorMin(pUVar9);
			pUVar9 = this->xfm;
			fStackX_8 = UVar12.x;
			fStackX_c = UVar12.y;
			this->_startAnchorMin_5__3.x = fStackX_8;
			this->_startAnchorMin_5__3.y = fStackX_c;
			if (pUVar9 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18049f9f1;
			UVar12 = UnityEngine_RectTransform__get_anchorMax(pUVar9);
			fStackX_8 = UVar12.x;
			fStackX_c = UVar12.y;
			this->_startAnchorMax_5__4.x = fStackX_8;
			this->_startAnchorMax_5__4.y = fStackX_c;
		}
		else {
			if (iVar8 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar13 = UnityEngine_Time__get_time();
		if (fVar13 - this->_startTime_5__2 < this->len) {
			fVar13 = UnityEngine_Time__get_time();
			pUVar9 = this->xfm;
			aUStack_88[0].z = this->rotFrom;
			fVar13 = (fVar13 - this->_startTime_5__2) / this->len;
			if (fVar13 < 0.0) {
				fVar14 = 0.0;
			}
			else {
				fVar14 = fVar13;
				if (1.0 < fVar13) {
					fVar14 = 1.0;
				}
			}
			aUStack_88[0].z = (this->rotTo - aUStack_88[0].z) * fVar14 + aUStack_88[0].z;
			if (pUVar9 != (UnityEngine_RectTransform_o *)0x0) {
				aUStack_88[0].x = 0.0;
				aUStack_88[0].y = 0.0;
				UnityEngine_Transform__set_localEulerAngles((UnityEngine_Transform_o *)pUVar9,aUStack_88);
				pUVar9 = this->xfm;
				fVar14 = this->_startAnchorMin_5__3.x;
				fVar1 = this->_startAnchorMin_5__3.y;
				fVar2 = this->tgtAnchorMin.x;
				fVar3 = this->tgtAnchorMin.y;
				if (fVar13 < 0.0) {
					fVar15 = 0.0;
				}
				else {
					fVar15 = fVar13;
					if (1.0 < fVar13) {
						fVar15 = 1.0;
					}
				}
				fVar4 = this->_startAnchorMax_5__4.x;
				fVar5 = this->_startAnchorMax_5__4.y;
				fVar6 = this->tgtAnchorMax.x;
				fVar7 = this->tgtAnchorMax.y;
				if (fVar13 < 0.0) {
					fVar13 = 0.0;
				}
				else if (1.0 < fVar13) {
					fVar13 = 1.0;
				}
				UVar12.y = (fVar7 - fVar5) * fVar13 + fVar5;
				UVar12.x = (fVar6 - fVar4) * fVar13 + fVar4;
				anchorMin.y = (fVar3 - fVar1) * fVar15 + fVar1;
				anchorMin.x = (fVar2 - fVar14) * fVar15 + fVar14;
				UIUtl__SetAnchors(pUVar9,anchorMin,UVar12);
				this->__2__current = -INFINITY;
				this->__1__state = 1;
				return true;
			}
		}
		else {
			pUVar9 = this->xfm;
			aUStack_88[0].z = this->rotTo;
			if (pUVar9 != (UnityEngine_RectTransform_o *)0x0) {
				aUStack_88[0].x = 0.0;
				aUStack_88[0].y = 0.0;
				UnityEngine_Transform__set_localEulerAngles((UnityEngine_Transform_o *)pUVar9,aUStack_88);
				pUVar9 = this->xfm;
				anchorMin_00 = this->tgtAnchorMin.fields;
				anchorMax = this->tgtAnchorMax.fields;
				UIUtl__SetAnchors(pUVar9,(UnityEngine_Vector2_o)anchorMin_00,(UnityEngine_Vector2_o)anchorMax);
				return false;
			}
		}
	LAB_18049f9f1:
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		uVar11 = (*pcVar10)();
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
	// RVA: 0x49FA00 Offset: 0x49EE00 VA: 0x18049FA00 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UIUtl_<MoveAnchorsToAndRotateFromTo>d__18__System_Collections_IEnumerator_Reset(UIUtl__MoveAnchorsToAndRotateFromTo_d__18_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<MoveAnchorsToAndRotateFromTo>d__18_System_Collections_IEnumerator_Reset__);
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
private sealed class UIUtl.<MoveAnchorsToOffset>d__16 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 165
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public RectTransform xfm; // 0x18
	public Vector2 offset; // 0x20
	public float len; // 0x28
	public AnimationCurve curve; // 0x30
	public float delay; // 0x38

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

	// RVA: 0x49FA40 Offset: 0x49EE40 VA: 0x18049FA40 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UIUtl_<MoveAnchorsToOffset>d__16__MoveNext(UIUtl__MoveAnchorsToOffset_d__16_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		float len;
		float delay;
		int iVar3;
		UnityEngine_RectTransform_o *__this_00;
		UnityEngine_RectTransform_o *__this_01;
		UnityEngine_AnimationCurve_o *curve;
		code *pcVar4;
		UnityEngine_Vector2_o tgtAnchorMax;
		undefined uVar5;
		UnityEngine_Vector2_o UVar6;
		System_Collections_Generic_IEnumerator_float__o *routine;
		float fVar7;
		float fVar8;
		float fStackX_8;
		float fStackX_c;

		if (DAT_1834422fb == '\0') {
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_1834422fb = '\x01';
		}
		iVar3 = this->__1__state;
		if (iVar3 == 0) {
			__this_00 = this->xfm;
			this->__1__state = -1;
			if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
				UVar6 = UnityEngine_RectTransform__get_anchorMin(__this_00);
				fStackX_8 = UVar6.x;
				fStackX_c = UVar6.y;
				fVar7 = fStackX_8 + this->offset.x;
				fVar8 = fStackX_c + this->offset.y;
				__this_01 = this->xfm;
				if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
					UVar6 = UnityEngine_RectTransform__get_anchorMax(__this_01);
					fStackX_8 = UVar6.x;
					fStackX_c = UVar6.y;
					fVar1 = this->offset.x;
					fVar2 = this->offset.y;
					len = this->len;
					curve = this->curve;
					delay = this->delay;
					tgtAnchorMax.y = fStackX_c + fVar2;
					tgtAnchorMax.x = fStackX_8 + fVar1;
					UVar6.y = fVar8;
					UVar6.x = fVar7;
					routine = UIUtl___MoveAnchorsTo(__this_00,UVar6,tgtAnchorMax,len,curve,delay);
					fVar7 = MECUtl__WaitUntilDone(routine,0);
					this->__2__current = fVar7;
					this->__1__state = 1;
					return true;
				}
			}
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			uVar5 = (*pcVar4)();
			return (bool)uVar5;
		}
		if (iVar3 == 1) {
			this->__1__state = -1;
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
	// RVA: 0x49FC00 Offset: 0x49F000 VA: 0x18049FC00 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UIUtl_<MoveAnchorsToOffset>d__16__System_Collections_IEnumerator_Reset(UIUtl__MoveAnchorsToOffset_d__16_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<MoveAnchorsToOffset>d__16_System_Collections_IEnumerator_Reset__);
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
private sealed class UIUtl.<RotateXfm>d__2 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 166
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public Transform xfm; // 0x18
	public float len; // 0x20
	public float targ; // 0x24
	private Vector3 <startRot>5__2; // 0x28
	private float <startTime>5__3; // 0x34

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

	// RVA: 0x49FC40 Offset: 0x49F040 VA: 0x18049FC40 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UIUtl_<RotateXfm>d__2__MoveNext(UIUtl__RotateXfm_d__2_o *this, MethodInfo *method)
		int iVar1;
		UnityEngine_Transform_o *pUVar2;
		code *pcVar3;
		undefined uVar4;
		UnityEngine_Vector3_o *pUVar5;
		float fVar6;
		float fVar7;
		float fVar8;
		UnityEngine_Vector3_o aUStack_48 [5];

		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			pUVar2 = this->xfm;
			this->__1__state = -1;
			if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_18049fdda;
			pUVar5 = UnityEngine_Transform__get_localEulerAngles(aUStack_48,pUVar2);
			fVar6 = pUVar5->z;
			fVar7 = pUVar5->y;
			this->_startRot_5__2.x = pUVar5->x;
			this->_startRot_5__2.y = fVar7;
			this->_startRot_5__2.z = fVar6;
			fVar6 = UnityEngine_Time__get_time();
			this->_startTime_5__3 = fVar6;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar6 = UnityEngine_Time__get_time();
		if (this->len <= fVar6 - this->_startTime_5__3) {
			pUVar2 = this->xfm;
			aUStack_48[0].z = this->targ;
			if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
				aUStack_48[0].x = 0.0;
				aUStack_48[0].y = 0.0;
				UnityEngine_Transform__set_localEulerAngles(pUVar2,aUStack_48);
				return false;
			}
		}
		else {
			fVar6 = UnityEngine_Time__get_time();
			fVar8 = this->targ - this->_startRot_5__2.z;
			fVar6 = (fVar6 - this->_startTime_5__3) / this->len;
			fVar7 = (float)FUN_18034bf80(fVar8 / 360.0);
			fVar8 = fVar8 - fVar7 * 360.0;
			if (fVar8 < 0.0) {
				fVar8 = 0.0;
			}
			else if (360.0 < fVar8) {
				fVar8 = 360.0;
			}
			if (180.0 < fVar8) {
				fVar8 = fVar8 - 360.0;
			}
			if (fVar6 < 0.0) {
				fVar6 = 0.0;
			}
			else if (1.0 < fVar6) {
				fVar6 = 1.0;
			}
			aUStack_48[0].z = fVar6 * fVar8 + this->_startRot_5__2.z;
			if (this->xfm != (UnityEngine_Transform_o *)0x0) {
				aUStack_48[0].x = 0.0;
				aUStack_48[0].y = 0.0;
				UnityEngine_Transform__set_localEulerAngles(this->xfm,aUStack_48);
				this->__2__current = -INFINITY;
				this->__1__state = 1;
				return true;
			}
		}
	LAB_18049fdda:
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
	// RVA: 0x49FDE0 Offset: 0x49F1E0 VA: 0x18049FDE0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UIUtl_<RotateXfm>d__2__System_Collections_IEnumerator_Reset(UIUtl__RotateXfm_d__2_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<RotateXfm>d__2_System_Collections_IEnumerator_Reset__);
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
private sealed class UIUtl.<ScaleXfm>d__3 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 167
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public Transform xfm; // 0x18
	public float len; // 0x20
	public float targ; // 0x24
	private Vector3 <startScale>5__2; // 0x28
	private float <startTime>5__3; // 0x34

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

	// RVA: 0x49FE20 Offset: 0x49F220 VA: 0x18049FE20 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UIUtl_<ScaleXfm>d__3__MoveNext(UIUtl__ScaleXfm_d__3_o *this, MethodInfo *method)
		float fVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		int iVar4;
		UnityEngine_Transform_o *pUVar5;
		UnityEngine_Vector3_StaticFields *pUVar6;
		code *pcVar7;
		undefined uVar8;
		UnityEngine_Vector3_o *pUVar9;
		float fVar10;
		UnityEngine_Vector3_o aUStack_38 [4];

		iVar4 = this->__1__state;
		if (iVar4 == 0) {
			pUVar5 = this->xfm;
			this->__1__state = -1;
			if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_1804a0037;
			pUVar9 = UnityEngine_Transform__get_localScale(aUStack_38,pUVar5);
			fVar10 = pUVar9->z;
			fVar1 = pUVar9->y;
			this->_startScale_5__2.x = pUVar9->x;
			this->_startScale_5__2.y = fVar1;
			this->_startScale_5__2.z = fVar10;
			fVar10 = UnityEngine_Time__get_time();
			this->_startTime_5__3 = fVar10;
		}
		else {
			if (iVar4 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar10 = UnityEngine_Time__get_time();
		if (this->len <= fVar10 - this->_startTime_5__3) {
			pUVar5 = this->xfm;
			if (DAT_183441c9d == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441c9d = '\x01';
			}
			fVar10 = this->targ;
			pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
			uVar3._0_4_ = (pUVar6->oneVector).x;
			uVar3._4_4_ = (pUVar6->oneVector).y;
			aUStack_38[0].z = fVar10 * (pUVar6->oneVector).z;
			if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
				aUStack_38[0].y = fVar10 * (float)((ulonglong)uVar3 >> 0x20);
				aUStack_38[0].x = fVar10 * (float)uVar3;
				UnityEngine_Transform__set_localScale(pUVar5,aUStack_38);
				return false;
			}
		}
		else {
			fVar10 = UnityEngine_Time__get_time();
			aUStack_38[0].x = this->_startScale_5__2.x;
			aUStack_38[0].y = this->_startScale_5__2.y;
			pUVar5 = this->xfm;
			aUStack_38[0].z = this->_startScale_5__2.z;
			fVar10 = (fVar10 - this->_startTime_5__3) / this->len;
			if (DAT_183441c9d == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441c9d = '\x01';
			}
			fVar1 = this->targ;
			pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
			uVar2._0_4_ = (pUVar6->oneVector).x;
			uVar2._4_4_ = (pUVar6->oneVector).y;
			if (fVar10 < 0.0) {
				fVar10 = 0.0;
			}
			else if (1.0 < fVar10) {
				fVar10 = 1.0;
			}
			aUStack_38[0].z = (fVar1 * (pUVar6->oneVector).z - aUStack_38[0].z) * fVar10 + aUStack_38[0].z;
			if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
				aUStack_38[0].y = (fVar1 * (float)((ulonglong)uVar2 >> 0x20) - aUStack_38[0].y) * fVar10 + aUStack_38[0].y;
				aUStack_38[0].x = (fVar1 * (float)uVar2 - aUStack_38[0].x) * fVar10 + aUStack_38[0].x;
				UnityEngine_Transform__set_localScale(pUVar5,aUStack_38);
				this->__2__current = -INFINITY;
				this->__1__state = 1;
				return true;
			}
		}
	LAB_1804a0037:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar8 = (*pcVar7)();
		return (bool)uVar8;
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
	// RVA: 0x4A0040 Offset: 0x49F440 VA: 0x1804A0040 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UIUtl_<ScaleXfm>d__3__System_Collections_IEnumerator_Reset(UIUtl__ScaleXfm_d__3_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<ScaleXfm>d__3_System_Collections_IEnumerator_Reset__);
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
private sealed class UIUtl.<ShakeUI>d__4 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 168
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public float delay; // 0x18
	public RectTransform xfm; // 0x20
	public float amt; // 0x28
	public float len; // 0x2C
	private float <startTime>5__2; // 0x30
	private Vector2 <startOffsetMin>5__3; // 0x34
	private Vector2 <startOffsetMax>5__4; // 0x3C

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

	// RVA: 0x4A0080 Offset: 0x49F480 VA: 0x1804A0080 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UIUtl_<ShakeUI>d__4__MoveNext(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		int iVar1;
		UnityEngine_RectTransform_o *pUVar2;
		code *pcVar3;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_o value_00;
		UnityEngine_Vector2_o value_01;
		undefined uVar4;
		UnityEngine_Vector2_o UVar5;
		float fVar6;
		float fStackX_8;
		float fStackX_c;

		if (DAT_1834422fc == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834422fc = '\x01';
		}
		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (PlayerPrefsMgr_TypeInfo->static_fields->sUseScreenShake == false) {
				return false;
			}
			fVar6 = this->delay;
			if (0.0 < fVar6) {
				fVar6 = MEC_Timing__WaitForSeconds(fVar6);
				this->__2__current = fVar6;
				this->__1__state = 1;
				return true;
			}
	LAB_1804a0139:
			fVar6 = UnityEngine_Time__get_time();
			pUVar2 = this->xfm;
			this->_startTime_5__2 = fVar6;
			if (pUVar2 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a0302;
			UVar5 = UnityEngine_RectTransform__get_offsetMin(pUVar2);
			pUVar2 = this->xfm;
			fStackX_8 = UVar5.x;
			fStackX_c = UVar5.y;
			this->_startOffsetMin_5__3.x = fStackX_8;
			this->_startOffsetMin_5__3.y = fStackX_c;
			if (pUVar2 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a0302;
			UVar5 = UnityEngine_RectTransform__get_offsetMax(pUVar2);
			fStackX_8 = UVar5.x;
			fStackX_c = UVar5.y;
			this->_startOffsetMax_5__4.x = fStackX_8;
			this->_startOffsetMax_5__4.y = fStackX_c;
		}
		else {
			if (iVar1 == 1) {
				this->__1__state = -1;
				goto LAB_1804a0139;
			}
			if (iVar1 != 2) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar6 = UnityEngine_Time__get_time();
		if (this->len <= fVar6 - this->_startTime_5__2) {
			pUVar2 = this->xfm;
			if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
				UVar5.y = this->_startOffsetMin_5__3.y;
				UVar5.x = this->_startOffsetMin_5__3.x;
				UnityEngine_RectTransform__set_offsetMin(pUVar2,UVar5);
				pUVar2 = this->xfm;
				if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
					value_00.y = this->_startOffsetMax_5__4.y;
					value_00.x = this->_startOffsetMax_5__4.x;
					UnityEngine_RectTransform__set_offsetMax(pUVar2,value_00);
					return false;
				}
			}
		}
		else {
			UVar5 = Mathk__UnseededRandomOnUnitCircle();
			fVar6 = this->amt;
			fStackX_8 = UVar5.x;
			fStackX_8 = fVar6 * fStackX_8;
			fStackX_c = UVar5.y;
			fVar6 = fVar6 * fStackX_c;
			pUVar2 = this->xfm;
			if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
				value.y = fVar6 + this->_startOffsetMin_5__3.y;
				value.x = fStackX_8 + this->_startOffsetMin_5__3.x;
				UnityEngine_RectTransform__set_offsetMin(pUVar2,value);
				pUVar2 = this->xfm;
				if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
					value_01.y = fVar6 + this->_startOffsetMax_5__4.y;
					value_01.x = fStackX_8 + this->_startOffsetMax_5__4.x;
					UnityEngine_RectTransform__set_offsetMax(pUVar2,value_01);
					this->__2__current = -INFINITY;
					this->__1__state = 2;
					return true;
				}
			}
		}
	LAB_1804a0302:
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
	// RVA: 0x4A0310 Offset: 0x49F710 VA: 0x1804A0310 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_Reset(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<ShakeUI>d__4_System_Collections_IEnumerator_Reset__);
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
private sealed class UIUtl.<TranslateByAnchor>d__23 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 169
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public RectTransform xfm; // 0x18
	public Vector2 amt; // 0x20
	public float len; // 0x28
	private float <startTime>5__2; // 0x2C
	private Vector2 <startAnchorMin>5__3; // 0x30
	private Vector2 <startAnchorMax>5__4; // 0x38
	private Vector2 <tgtAnchorMin>5__5; // 0x40
	private Vector2 <tgtAnchorMax>5__6; // 0x48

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

	// RVA: 0x4A0740 Offset: 0x49FB40 VA: 0x1804A0740 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UIUtl_<TranslateByAnchor>d__23__MoveNext(UIUtl__TranslateByAnchor_d__23_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		int iVar7;
		UnityEngine_RectTransform_o *pUVar8;
		code *pcVar9;
		UnityEngine_Vector2_o anchorMin;
		UnityEngine_Vector2_Fields anchorMax;
		UnityEngine_Vector2_Fields anchorMin_00;
		bool bVar10;
		undefined uVar11;
		UnityEngine_Vector2_o UVar12;
		float fVar13;
		float fVar14;
		float fVar15;
		float fVar16;
		float fStackX_8;
		float fStackX_c;

		if (DAT_1834422fd == '\0') {
			FUN_1802b54c0();
			DAT_1834422fd = '\x01';
		}
		iVar7 = this->__1__state;
		if (iVar7 != 0) {
			if (iVar7 != 1) {
				return false;
			}
			this->__1__state = -1;
	LAB_1804a0865:
			fVar13 = UnityEngine_Time__get_time();
			if (this->len <= fVar13 - this->_startTime_5__2) {
				pUVar8 = this->xfm;
				anchorMin_00 = this->_tgtAnchorMin_5__5.fields;
				anchorMax = this->_tgtAnchorMax_5__6.fields;
				UIUtl__SetAnchors(pUVar8,(UnityEngine_Vector2_o)anchorMin_00,(UnityEngine_Vector2_o)anchorMax);
				bVar10 = false;
			}
			else {
				fVar14 = UnityEngine_Time__get_time();
				pUVar8 = this->xfm;
				fVar13 = this->_startAnchorMin_5__3.x;
				fVar1 = this->_startAnchorMin_5__3.y;
				fVar2 = this->_tgtAnchorMin_5__5.x;
				fVar15 = (fVar14 - this->_startTime_5__2) / this->len;
				fVar14 = this->_tgtAnchorMin_5__5.y;
				if (fVar15 < 0.0) {
					fVar16 = 0.0;
				}
				else {
					fVar16 = fVar15;
					if (1.0 < fVar15) {
						fVar16 = 1.0;
					}
				}
				fVar3 = this->_startAnchorMax_5__4.x;
				fVar4 = this->_startAnchorMax_5__4.y;
				fVar5 = this->_tgtAnchorMax_5__6.x;
				fVar6 = this->_tgtAnchorMax_5__6.y;
				if (fVar15 < 0.0) {
					fVar15 = 0.0;
				}
				else if (1.0 < fVar15) {
					fVar15 = 1.0;
				}
				UVar12.y = (fVar6 - fVar4) * fVar15 + fVar4;
				UVar12.x = (fVar5 - fVar3) * fVar15 + fVar3;
				anchorMin.y = (fVar14 - fVar1) * fVar16 + fVar1;
				anchorMin.x = (fVar2 - fVar13) * fVar16 + fVar13;
				UIUtl__SetAnchors(pUVar8,anchorMin,UVar12);
				bVar10 = true;
				this->__2__current = -INFINITY;
				this->__1__state = 1;
			}
			return bVar10;
		}
		this->__1__state = -1;
		fVar13 = UnityEngine_Time__get_time();
		pUVar8 = this->xfm;
		this->_startTime_5__2 = fVar13;
		if (pUVar8 != (UnityEngine_RectTransform_o *)0x0) {
			UVar12 = UnityEngine_RectTransform__get_anchorMin(pUVar8);
			pUVar8 = this->xfm;
			fStackX_8 = UVar12.x;
			fStackX_c = UVar12.y;
			this->_startAnchorMin_5__3.x = fStackX_8;
			this->_startAnchorMin_5__3.y = fStackX_c;
			if (pUVar8 != (UnityEngine_RectTransform_o *)0x0) {
				UVar12 = UnityEngine_RectTransform__get_anchorMax(pUVar8);
				pUVar8 = this->xfm;
				fStackX_8 = UVar12.x;
				fStackX_c = UVar12.y;
				this->_startAnchorMax_5__4.x = fStackX_8;
				this->_startAnchorMax_5__4.y = fStackX_c;
				if (pUVar8 != (UnityEngine_RectTransform_o *)0x0) {
					UVar12 = UnityEngine_RectTransform__get_anchorMin(pUVar8);
					fStackX_8 = UVar12.x;
					fStackX_c = UVar12.y;
					fVar13 = this->amt.y;
					pUVar8 = this->xfm;
					this->_tgtAnchorMin_5__5.x = fStackX_8 + this->amt.x;
					this->_tgtAnchorMin_5__5.y = fStackX_c + fVar13;
					if (pUVar8 != (UnityEngine_RectTransform_o *)0x0) {
						UVar12 = UnityEngine_RectTransform__get_anchorMax(pUVar8);
						fStackX_8 = UVar12.x;
						fStackX_c = UVar12.y;
						fVar13 = this->amt.y;
						this->_tgtAnchorMax_5__6.x = fStackX_8 + this->amt.x;
						this->_tgtAnchorMax_5__6.y = fStackX_c + fVar13;
						goto LAB_1804a0865;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		uVar11 = (*pcVar9)();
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
	// RVA: 0x4A0A10 Offset: 0x49FE10 VA: 0x1804A0A10 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UIUtl_<TranslateByAnchor>d__23__System_Collections_IEnumerator_Reset(UIUtl__TranslateByAnchor_d__23_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<TranslateByAnchor>d__23_System_Collections_IEnumerator_Reset__);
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
private sealed class UIUtl.<TranslateByAnchorAndRotate>d__24 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 170
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public RectTransform xfm; // 0x18
	public Vector2 amt; // 0x20
	public float len; // 0x28
	public float rotAmt; // 0x2C
	private float <startTime>5__2; // 0x30
	private Vector2 <startAnchorMin>5__3; // 0x34
	private Vector2 <startAnchorMax>5__4; // 0x3C
	private Vector2 <tgtAnchorMin>5__5; // 0x44
	private Vector2 <tgtAnchorMax>5__6; // 0x4C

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

	// RVA: 0x4A0350 Offset: 0x49F750 VA: 0x1804A0350 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UIUtl_<TranslateByAnchorAndRotate>d__24__MoveNext(UIUtl__TranslateByAnchorAndRotate_d__24_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		float fVar7;
		float fVar8;
		int iVar9;
		UnityEngine_RectTransform_o *pUVar10;
		code *pcVar11;
		UnityEngine_Vector2_o anchorMin;
		UnityEngine_Vector2_Fields anchorMax;
		UnityEngine_Vector2_Fields anchorMin_00;
		undefined uVar12;
		UnityEngine_Vector2_o UVar13;
		float fVar14;
		float fVar15;
		float fStackX_8;
		float fStackX_c;
		UnityEngine_Vector3_o aUStack_88 [10];

		if (DAT_1834422fe == '\0') {
			FUN_1802b54c0();
			DAT_1834422fe = '\x01';
		}
		iVar9 = this->__1__state;
		if (iVar9 == 0) {
			this->__1__state = -1;
			fVar14 = UnityEngine_Time__get_time();
			pUVar10 = this->xfm;
			this->_startTime_5__2 = fVar14;
			if (pUVar10 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a06f1;
			UVar13 = UnityEngine_RectTransform__get_anchorMin(pUVar10);
			pUVar10 = this->xfm;
			fStackX_8 = UVar13.x;
			fStackX_c = UVar13.y;
			this->_startAnchorMin_5__3.x = fStackX_8;
			this->_startAnchorMin_5__3.y = fStackX_c;
			if (pUVar10 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a06f1;
			UVar13 = UnityEngine_RectTransform__get_anchorMax(pUVar10);
			pUVar10 = this->xfm;
			fStackX_8 = UVar13.x;
			fStackX_c = UVar13.y;
			this->_startAnchorMax_5__4.x = fStackX_8;
			this->_startAnchorMax_5__4.y = fStackX_c;
			if (pUVar10 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a06f1;
			UVar13 = UnityEngine_RectTransform__get_anchorMin(pUVar10);
			fStackX_8 = UVar13.x;
			fStackX_c = UVar13.y;
			fVar14 = this->amt.y;
			pUVar10 = this->xfm;
			this->_tgtAnchorMin_5__5.x = fStackX_8 + this->amt.x;
			this->_tgtAnchorMin_5__5.y = fStackX_c + fVar14;
			if (pUVar10 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a06f1;
			UVar13 = UnityEngine_RectTransform__get_anchorMax(pUVar10);
			fStackX_8 = UVar13.x;
			fStackX_c = UVar13.y;
			fVar14 = this->amt.y;
			this->_tgtAnchorMax_5__6.x = fStackX_8 + this->amt.x;
			this->_tgtAnchorMax_5__6.y = fStackX_c + fVar14;
		}
		else {
			if (iVar9 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar14 = UnityEngine_Time__get_time();
		if (this->len <= fVar14 - this->_startTime_5__2) {
			pUVar10 = this->xfm;
			anchorMin_00 = this->_tgtAnchorMin_5__5.fields;
			anchorMax = this->_tgtAnchorMax_5__6.fields;
			UIUtl__SetAnchors(pUVar10,(UnityEngine_Vector2_o)anchorMin_00,(UnityEngine_Vector2_o)anchorMax);
			return false;
		}
		fVar14 = UnityEngine_Time__get_time();
		fVar14 = (fVar14 - this->_startTime_5__2) / this->len;
		if (fVar14 < 0.0) {
			fVar14 = 0.0;
		}
		else if (1.0 < fVar14) {
			fVar14 = 1.0;
		}
		fVar14 = fVar14 * -2.0 * fVar14 * fVar14 + fVar14 * 3.0 * fVar14;
		pUVar10 = this->xfm;
		fVar14 = (1.0 - fVar14) * 0.0 + fVar14;
		aUStack_88[0].z = fVar14 * this->rotAmt;
		if (pUVar10 != (UnityEngine_RectTransform_o *)0x0) {
			aUStack_88[0].x = 0.0;
			aUStack_88[0].y = 0.0;
			UnityEngine_Transform__set_localEulerAngles((UnityEngine_Transform_o *)pUVar10,aUStack_88);
			pUVar10 = this->xfm;
			fVar1 = this->_startAnchorMin_5__3.x;
			fVar2 = this->_startAnchorMin_5__3.y;
			fVar3 = this->_tgtAnchorMin_5__5.x;
			fVar4 = this->_tgtAnchorMin_5__5.y;
			if (fVar14 < 0.0) {
				fVar15 = 0.0;
			}
			else {
				fVar15 = fVar14;
				if (1.0 < fVar14) {
					fVar15 = 1.0;
				}
			}
			fVar5 = this->_startAnchorMax_5__4.x;
			fVar6 = this->_startAnchorMax_5__4.y;
			fVar7 = this->_tgtAnchorMax_5__6.x;
			fVar8 = this->_tgtAnchorMax_5__6.y;
			if (fVar14 < 0.0) {
				fVar14 = 0.0;
			}
			else if (1.0 < fVar14) {
				fVar14 = 1.0;
			}
			UVar13.y = (fVar8 - fVar6) * fVar14 + fVar6;
			UVar13.x = (fVar7 - fVar5) * fVar14 + fVar5;
			anchorMin.y = (fVar4 - fVar2) * fVar15 + fVar2;
			anchorMin.x = (fVar3 - fVar1) * fVar15 + fVar1;
			UIUtl__SetAnchors(pUVar10,anchorMin,UVar13);
			this->__2__current = -INFINITY;
			this->__1__state = 1;
			return true;
		}
	LAB_1804a06f1:
		FUN_1802b5710();
		pcVar11 = (code *)swi(3);
		uVar12 = (*pcVar11)();
		return (bool)uVar12;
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
	// RVA: 0x4A0700 Offset: 0x49FB00 VA: 0x1804A0700 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UIUtl_<TranslateByAnchorAndRotate>d__24__System_Collections_IEnumerator_Reset(UIUtl__TranslateByAnchorAndRotate_d__24_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<TranslateByAnchorAndRotate>d__24_System_Collections_IEnumerator_Reset__);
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
private sealed class UIUtl.<_AnimateEdgeExpander>d__40 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 171
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public Image img; // 0x18
	public AnimationCurve crv; // 0x20
	public float len; // 0x28
	public float margin; // 0x2C
	private float <startTime>5__2; // 0x30
	private RectTransform <xfm>5__3; // 0x38
	private Vector2 <offsetMinStart>5__4; // 0x40
	private Vector2 <offsetMaxStart>5__5; // 0x48
	private Color <c>5__6; // 0x50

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

	// RVA: 0x4A0BD0 Offset: 0x49FFD0 VA: 0x1804A0BD0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UIUtl_<_AnimateEdgeExpander>d__40__MoveNext(UIUtl___AnimateEdgeExpander_d__40_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		UnityEngine_UI_Image_o *pUVar3;
		UnityEngine_AnimationCurve_o *__this_00;
		code *pcVar4;
		UnityEngine_Vector2_o value;
		undefined uVar5;
		UnityEngine_GameObject_o *pUVar6;
		UnityEngine_RectTransform_o *pUVar7;
		UnityEngine_Vector2_o UVar8;
		float *pfVar9;
		float fVar10;
		float fVar11;
		float fVar12;
		float fStackX_8;
		float fStackX_c;
		float fStack_58;
		float fStack_54;
		float fStack_50;
		float fStack_4c;

		iVar2 = this->__1__state;
		if (iVar2 == 0) {
			this->__1__state = -1;
			pUVar3 = this->img;
			if ((pUVar3 == (UnityEngine_UI_Image_o *)0x0) || (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3),pUVar6 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804a0ed2;
			UnityEngine_GameObject__SetActive(pUVar6,true);
			fVar10 = UnityEngine_Time__get_time();
			pUVar3 = this->img;
			this->_startTime_5__2 = fVar10;
			if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1804a0ed2;
			pUVar7 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar3);
			this->_xfm_5__3 = pUVar7;
			thunk_FUN_180331db0(&this->_xfm_5__3);
			pUVar7 = this->_xfm_5__3;
			if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a0ed2;
			UVar8 = UnityEngine_RectTransform__get_offsetMin(pUVar7);
			pUVar7 = this->_xfm_5__3;
			fStackX_8 = UVar8.x;
			fStackX_c = UVar8.y;
			this->_offsetMinStart_5__4.x = fStackX_8;
			this->_offsetMinStart_5__4.y = fStackX_c;
			if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a0ed2;
			UVar8 = UnityEngine_RectTransform__get_offsetMax(pUVar7);
			pUVar3 = this->img;
			fStackX_8 = UVar8.x;
			fStackX_c = UVar8.y;
			this->_offsetMaxStart_5__5.x = fStackX_8;
			this->_offsetMaxStart_5__5.y = fStackX_c;
			if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1804a0ed2;
			pfVar9 = (float *)(*(pUVar3->klass->vtable)._22_get_color.methodPtr)();
			fVar10 = pfVar9[1];
			fVar1 = pfVar9[2];
			fVar12 = pfVar9[3];
			this->_c_5__6.r = *pfVar9;
			this->_c_5__6.g = fVar10;
			this->_c_5__6.b = fVar1;
			this->_c_5__6.a = fVar12;
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar10 = UnityEngine_Time__get_time();
		if (fVar10 - this->_startTime_5__2 < this->len) {
			__this_00 = this->crv;
			fVar10 = UnityEngine_Time__get_time();
			if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
				fVar11 = UnityEngine_AnimationCurve__Evaluate(__this_00,(fVar10 - this->_startTime_5__2) / this->len);
				pUVar7 = this->_xfm_5__3;
				fVar10 = this->_offsetMinStart_5__4.x;
				fVar1 = this->_offsetMinStart_5__4.y;
				fVar12 = this->margin;
				if (DAT_1834420c3 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
					DAT_1834420c3 = '\x01';
				}
				fVar12 = fVar12 * fVar11;
				if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
					UVar8.y = fVar1 - fVar12 * (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).y;
					UVar8.x = fVar10 - fVar12 * (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).x;
					UnityEngine_RectTransform__set_offsetMin(pUVar7,UVar8);
					pUVar7 = this->_xfm_5__3;
					fVar10 = this->_offsetMaxStart_5__5.x;
					fVar1 = this->_offsetMaxStart_5__5.y;
					fVar12 = this->margin;
					if (DAT_1834420c3 == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
						DAT_1834420c3 = '\x01';
					}
					fVar12 = fVar12 * fVar11;
					if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
						value.y = fVar12 * (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).y + fVar1;
						value.x = fVar12 * (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).x + fVar10;
						UnityEngine_RectTransform__set_offsetMax(pUVar7,value);
						this->_c_5__6.a = 1.0 - fVar11;
						pUVar3 = this->img;
						if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
							fStack_58 = this->_c_5__6.r;
							fStack_54 = this->_c_5__6.g;
							fStack_50 = this->_c_5__6.b;
							fStack_4c = this->_c_5__6.a;
							pUVar3->set_color(&fStack_58) /*virtual slot 23*/;
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
		}
		else {
			pUVar3 = this->img;
			if ((pUVar3 != (UnityEngine_UI_Image_o *)0x0) && (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3),pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar6,false);
				return false;
			}
		}
	LAB_1804a0ed2:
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
	// RVA: 0x4A0EE0 Offset: 0x4A02E0 VA: 0x1804A0EE0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UIUtl_<_AnimateEdgeExpander>d__40__System_Collections_IEnumerator_Reset(UIUtl___AnimateEdgeExpander_d__40_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<_AnimateEdgeExpander>d__40_System_Collections_IEnumerator_Reset__);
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
private sealed class UIUtl.<_AnimateOffsets>d__8 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 172
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public float len; // 0x18
	public RectTransform xfm; // 0x20
	public Vector2 startOffsetMin; // 0x28
	public Vector2 tgtOffsetMin; // 0x30
	public Vector2 startOffsetMax; // 0x38
	public Vector2 tgtOffsetMax; // 0x40
	private float <startTime>5__2; // 0x48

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

	// RVA: 0x4A1B60 Offset: 0x4A0F60 VA: 0x1804A1B60 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UIUtl_<_AnimateOffsets>d__8__MoveNext(UIUtl___AnimateOffsets_d__8_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		UnityEngine_RectTransform_o *pUVar3;
		code *pcVar4;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_o value_00;
		UnityEngine_Vector2_o value_01;
		UnityEngine_Vector2_o value_02;
		undefined uVar5;
		float fVar6;
		float fVar7;
		float fVar8;

		iVar2 = this->__1__state;
		if (iVar2 == 0) {
			this->__1__state = -1;
			fVar6 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar6;
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar6 = UnityEngine_Time__get_time();
		if (this->len <= fVar6 - this->_startTime_5__2) {
			pUVar3 = this->xfm;
			if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
				value_00.y = this->tgtOffsetMin.y;
				value_00.x = this->tgtOffsetMin.x;
				UnityEngine_RectTransform__set_offsetMin(pUVar3,value_00);
				pUVar3 = this->xfm;
				if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
					value_01.y = this->tgtOffsetMax.y;
					value_01.x = this->tgtOffsetMax.x;
					UnityEngine_RectTransform__set_offsetMax(pUVar3,value_01);
					return false;
				}
			}
		}
		else {
			fVar7 = UnityEngine_Time__get_time();
			pUVar3 = this->xfm;
			fVar6 = this->startOffsetMin.x;
			fVar1 = this->startOffsetMin.y;
			fVar7 = (fVar7 - this->_startTime_5__2) / this->len;
			if (fVar7 < 0.0) {
				fVar8 = 0.0;
			}
			else {
				fVar8 = fVar7;
				if (1.0 < fVar7) {
					fVar8 = 1.0;
				}
			}
			if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
				value_02.y = (this->tgtOffsetMin.y - fVar1) * fVar8 + fVar1;
				value_02.x = (this->tgtOffsetMin.x - fVar6) * fVar8 + fVar6;
				UnityEngine_RectTransform__set_offsetMin(pUVar3,value_02);
				pUVar3 = this->xfm;
				fVar6 = this->startOffsetMax.x;
				fVar1 = this->startOffsetMax.y;
				if (fVar7 < 0.0) {
					fVar7 = 0.0;
				}
				else if (1.0 < fVar7) {
					fVar7 = 1.0;
				}
				if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
					value.y = (this->tgtOffsetMax.y - fVar1) * fVar7 + fVar1;
					value.x = (this->tgtOffsetMax.x - fVar6) * fVar7 + fVar6;
					UnityEngine_RectTransform__set_offsetMax(pUVar3,value);
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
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
	// RVA: 0x4A1D20 Offset: 0x4A1120 VA: 0x1804A1D20 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UIUtl_<_AnimateOffsets>d__8__System_Collections_IEnumerator_Reset(UIUtl___AnimateOffsets_d__8_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<_AnimateOffsets>d__8_System_Collections_IEnumerator_Reset__);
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
private sealed class UIUtl.<_AnimateOffsetsFrom>d__6 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 173
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public RectTransform xfm; // 0x18
	public Vector2 offset; // 0x20
	public float len; // 0x28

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

	// RVA: 0x4A1700 Offset: 0x4A0B00 VA: 0x1804A1700 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UIUtl_<_AnimateOffsetsFrom>d__6__MoveNext(UIUtl___AnimateOffsetsFrom_d__6_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		float len;
		int iVar3;
		UnityEngine_RectTransform_o *pUVar4;
		code *pcVar5;
		UnityEngine_Vector2_o startOffsetMin;
		UnityEngine_Vector2_o startOffsetMax;
		undefined uVar6;
		UnityEngine_Vector2_o UVar7;
		UnityEngine_Vector2_o tgtOffsetMax;
		System_Collections_Generic_IEnumerator_float__o *routine;
		float fVar8;
		float fVar9;
		float fStackX_8;
		float fStackX_c;

		if (DAT_1834422ff == '\0') {
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_1834422ff = '\x01';
		}
		iVar3 = this->__1__state;
		if (iVar3 == 0) {
			pUVar4 = this->xfm;
			this->__1__state = -1;
			if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
				UVar7 = UnityEngine_RectTransform__get_offsetMin(pUVar4);
				pUVar4 = this->xfm;
				fStackX_8 = UVar7.x;
				fStackX_c = UVar7.y;
				fVar8 = fStackX_8 + this->offset.x;
				fVar9 = fStackX_c + this->offset.y;
				if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
					UVar7 = UnityEngine_RectTransform__get_offsetMax(pUVar4);
					pUVar4 = this->xfm;
					fStackX_8 = UVar7.x;
					fStackX_c = UVar7.y;
					fVar1 = this->offset.x;
					fVar2 = this->offset.y;
					if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
						UVar7 = UnityEngine_RectTransform__get_offsetMin(pUVar4);
						pUVar4 = this->xfm;
						if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
							tgtOffsetMax = UnityEngine_RectTransform__get_offsetMax(pUVar4);
							pUVar4 = this->xfm;
							len = this->len;
							startOffsetMax.y = fStackX_c + fVar2;
							startOffsetMax.x = fStackX_8 + fVar1;
							startOffsetMin.y = fVar9;
							startOffsetMin.x = fVar8;
							routine = UIUtl___AnimateOffsets(pUVar4,startOffsetMin,startOffsetMax,UVar7,tgtOffsetMax,len);
							fVar8 = MECUtl__WaitUntilDone(routine,0);
							this->__2__current = fVar8;
							this->__1__state = 1;
							return true;
						}
					}
				}
			}
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			uVar6 = (*pcVar5)();
			return (bool)uVar6;
		}
		if (iVar3 == 1) {
			this->__1__state = -1;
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
	// RVA: 0x4A18F0 Offset: 0x4A0CF0 VA: 0x1804A18F0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UIUtl_<_AnimateOffsetsFrom>d__6__System_Collections_IEnumerator_Reset(UIUtl___AnimateOffsetsFrom_d__6_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<_AnimateOffsetsFrom>d__6_System_Collections_IEnumerator_Reset__);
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
private sealed class UIUtl.<_AnimateOffsetsTo>d__7 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 174
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public RectTransform xfm; // 0x18
	public Vector2 offset; // 0x20
	public float len; // 0x28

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

	// RVA: 0x4A1930 Offset: 0x4A0D30 VA: 0x1804A1930 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UIUtl_<_AnimateOffsetsTo>d__7__MoveNext(UIUtl___AnimateOffsetsTo_d__7_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		float len;
		int iVar3;
		UnityEngine_RectTransform_o *pUVar4;
		code *pcVar5;
		UnityEngine_Vector2_o tgtOffsetMax;
		undefined uVar6;
		UnityEngine_Vector2_o startOffsetMin;
		UnityEngine_Vector2_o startOffsetMax;
		UnityEngine_Vector2_o UVar7;
		System_Collections_Generic_IEnumerator_float__o *routine;
		float fVar8;
		float fVar9;
		float fStackX_8;
		float fStackX_c;

		if (DAT_183442300 == '\0') {
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_183442300 = '\x01';
		}
		iVar3 = this->__1__state;
		if (iVar3 == 0) {
			pUVar4 = this->xfm;
			this->__1__state = -1;
			if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
				startOffsetMin = UnityEngine_RectTransform__get_offsetMin(pUVar4);
				pUVar4 = this->xfm;
				if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
					startOffsetMax = UnityEngine_RectTransform__get_offsetMax(pUVar4);
					pUVar4 = this->xfm;
					if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
						UVar7 = UnityEngine_RectTransform__get_offsetMin(pUVar4);
						pUVar4 = this->xfm;
						fStackX_8 = UVar7.x;
						fStackX_c = UVar7.y;
						fVar8 = fStackX_8 + this->offset.x;
						fVar9 = fStackX_c + this->offset.y;
						if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
							UVar7 = UnityEngine_RectTransform__get_offsetMax(pUVar4);
							fStackX_8 = UVar7.x;
							fStackX_c = UVar7.y;
							fVar1 = this->offset.x;
							fVar2 = this->offset.y;
							pUVar4 = this->xfm;
							len = this->len;
							UVar7.y = fVar9;
							UVar7.x = fVar8;
							tgtOffsetMax.y = fStackX_c + fVar2;
							tgtOffsetMax.x = fStackX_8 + fVar1;
							routine = UIUtl___AnimateOffsets(pUVar4,startOffsetMin,startOffsetMax,UVar7,tgtOffsetMax,len);
							fVar8 = MECUtl__WaitUntilDone(routine,0);
							this->__2__current = fVar8;
							this->__1__state = 1;
							return true;
						}
					}
				}
			}
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			uVar6 = (*pcVar5)();
			return (bool)uVar6;
		}
		if (iVar3 == 1) {
			this->__1__state = -1;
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
	// RVA: 0x4A1B20 Offset: 0x4A0F20 VA: 0x1804A1B20 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UIUtl_<_AnimateOffsetsTo>d__7__System_Collections_IEnumerator_Reset(UIUtl___AnimateOffsetsTo_d__7_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<_AnimateOffsetsTo>d__7_System_Collections_IEnumerator_Reset__);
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
private sealed class UIUtl.<_CenterOnSelection>d__48 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 175
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public ScrollRect scrl; // 0x18
	public RectTransform selXfm; // 0x20
	public float len; // 0x28
	private Vector2 <startPos>5__2; // 0x2C
	private Vector2 <tgtPos>5__3; // 0x34
	private float <startTime>5__4; // 0x3C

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

	// RVA: 0x4A2A10 Offset: 0x4A1E10 VA: 0x1804A2A10 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UIUtl_<_CenterOnSelection>d__48__MoveNext(UIUtl___CenterOnSelection_d__48_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		int iVar5;
		UnityEngine_UI_ScrollRect_o *pUVar6;
		UnityEngine_RectTransform_o *pUVar7;
		AnimCurveMgr_o *pAVar8;
		UnityEngine_AnimationCurve_o *__this_00;
		code *pcVar9;
		undefined uVar10;
		UnityEngine_Vector2_o UVar11;
		UnityEngine_Vector2_o UVar12;
		UnityEngine_Rect_o *pUVar13;
		float fVar14;
		float fStackX_8;
		float fStackX_c;
		float fStackX_1c;
		UnityEngine_Rect_o aUStack_58 [5];

		if (DAT_183442301 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0();
			DAT_183442301 = '\x01';
		}
		iVar5 = this->__1__state;
		if (iVar5 == 0) {
			pUVar6 = this->scrl;
			this->__1__state = -1;
			if ((pUVar6 == (UnityEngine_UI_ScrollRect_o *)0x0) || (pUVar7 = pUVar6->m_Content, pUVar7 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_1804a2ccb;
			UVar11 = UnityEngine_RectTransform__get_anchoredPosition(pUVar7);
			pUVar6 = this->scrl;
			pUVar7 = this->selXfm;
			fStackX_8 = UVar11.x;
			fStackX_c = UVar11.y;
			this->_startPos_5__2.x = fStackX_8;
			this->_startPos_5__2.y = fStackX_c;
			UnityEngine_Canvas__ForceUpdateCanvases();
			if (((pUVar7 == (UnityEngine_RectTransform_o *)0x0) || (UVar11 = UnityEngine_RectTransform__get_anchoredPosition(pUVar7),pUVar6 == (UnityEngine_UI_ScrollRect_o *)0x0)) || (pUVar7 = pUVar6->m_Content, pUVar7 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_1804a2ccb;
			UVar12 = UnityEngine_RectTransform__get_anchoredPosition(pUVar7);
			pUVar7 = pUVar6->m_Viewport;
			if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a2ccb;
			pUVar13 = UnityEngine_RectTransform__get_rect(aUStack_58,pUVar7);
			fVar14 = pUVar13->m_Height;
			fStackX_1c = UVar11.y;
			fStackX_8 = UVar12.x;
			this->_tgtPos_5__3.x = fStackX_8;
			this->_tgtPos_5__3.y = (float)((uint)fStackX_1c ^ 0x80000000) - fVar14 * 0.5;
			fVar14 = UnityEngine_Time__get_time();
			this->_startTime_5__4 = fVar14;
		}
		else {
			if (iVar5 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar14 = UnityEngine_Time__get_time();
		if (fVar14 - this->_startTime_5__4 < this->len) {
			fVar14 = UnityEngine_Time__get_time();
			pUVar6 = this->scrl;
			if (pUVar6 != (UnityEngine_UI_ScrollRect_o *)0x0) {
				pUVar7 = pUVar6->m_Content;
				fVar1 = this->_startPos_5__2.x;
				fVar2 = this->_startPos_5__2.y;
				fVar3 = this->_tgtPos_5__3.x;
				fVar4 = this->_tgtPos_5__3.y;
				pAVar8 = AnimCurveMgr_TypeInfo->static_fields->I;
				if ((pAVar8 != (AnimCurveMgr_o *)0x0) && (__this_00 = pAVar8->CrvEaseOut, __this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
					fVar14 = UnityEngine_AnimationCurve__Evaluate(__this_00,(fVar14 - this->_startTime_5__4) / this->len);
					if (fVar14 < 0.0) {
						fVar14 = 0.0;
					}
					else if (1.0 < fVar14) {
						fVar14 = 1.0;
					}
					if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
						UVar11.y = (fVar4 - fVar2) * fVar14 + fVar2;
						UVar11.x = (fVar3 - fVar1) * fVar14 + fVar1;
						UnityEngine_RectTransform__set_anchoredPosition(pUVar7,UVar11);
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
		}
		else {
			pUVar6 = this->scrl;
			if (pUVar6 != (UnityEngine_UI_ScrollRect_o *)0x0) {
				pUVar7 = pUVar6->m_Content;
				if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
					UVar12.y = this->_tgtPos_5__3.y;
					UVar12.x = this->_tgtPos_5__3.x;
					UnityEngine_RectTransform__set_anchoredPosition(pUVar7,UVar12);
					return false;
				}
			}
		}
	LAB_1804a2ccb:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		uVar10 = (*pcVar9)();
		return (bool)uVar10;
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
	// RVA: 0x4A2CE0 Offset: 0x4A20E0 VA: 0x1804A2CE0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UIUtl_<_CenterOnSelection>d__48__System_Collections_IEnumerator_Reset(UIUtl___CenterOnSelection_d__48_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<_CenterOnSelection>d__48_System_Collections_IEnumerator_Reset__);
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
private sealed class UIUtl.<_FadeGroup>d__29 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 176
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public CanvasGroup grp; // 0x18
	public float len; // 0x20
	public float tgtAlpha; // 0x24
	private float <startAlpha>5__2; // 0x28
	private float <startTime>5__3; // 0x2C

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

	// RVA: 0x4A2D20 Offset: 0x4A2120 VA: 0x1804A2D20 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UIUtl_<_FadeGroup>d__29__MoveNext(UIUtl___FadeGroup_d__29_o *this, MethodInfo *method)
		int iVar1;
		UnityEngine_CanvasGroup_o *pUVar2;
		code *pcVar3;
		undefined uVar4;
		float fVar5;
		float fVar6;

		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			this->__1__state = -1;
			pUVar2 = this->grp;
			if (pUVar2 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_1804a2e07;
			fVar5 = UnityEngine_CanvasGroup__get_alpha(pUVar2);
			this->_startAlpha_5__2 = fVar5;
			fVar5 = UnityEngine_Time__get_time();
			this->_startTime_5__3 = fVar5;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar5 = UnityEngine_Time__get_time();
		if (this->len <= fVar5 - this->_startTime_5__3) {
			pUVar2 = this->grp;
			if (pUVar2 != (UnityEngine_CanvasGroup_o *)0x0) {
				UnityEngine_CanvasGroup__set_alpha(pUVar2,this->tgtAlpha);
				return false;
			}
		}
		else {
			fVar6 = UnityEngine_Time__get_time();
			pUVar2 = this->grp;
			fVar5 = this->_startAlpha_5__2;
			fVar6 = (fVar6 - this->_startTime_5__3) / this->len;
			if (fVar6 < 0.0) {
				fVar6 = 0.0;
			}
			else if (1.0 < fVar6) {
				fVar6 = 1.0;
			}
			if (pUVar2 != (UnityEngine_CanvasGroup_o *)0x0) {
				UnityEngine_CanvasGroup__set_alpha(pUVar2,(this->tgtAlpha - fVar5) * fVar6 + fVar5);
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
		}
	LAB_1804a2e07:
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
	// RVA: 0x4A2E10 Offset: 0x4A2210 VA: 0x1804A2E10 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UIUtl_<_FadeGroup>d__29__System_Collections_IEnumerator_Reset(UIUtl___FadeGroup_d__29_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<_FadeGroup>d__29_System_Collections_IEnumerator_Reset__);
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
private sealed class UIUtl.<_FadeImg>d__30 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 177
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public Image img; // 0x18
	public float len; // 0x20
	public float tgtAlpha; // 0x24
	private Color <c>5__2; // 0x28
	private float <startAlpha>5__3; // 0x38
	private float <startTime>5__4; // 0x3C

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

	// RVA: 0x4A2E50 Offset: 0x4A2250 VA: 0x1804A2E50 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UIUtl_<_FadeImg>d__30__MoveNext(UIUtl___FadeImg_d__30_o *this, MethodInfo *method)
		int iVar1;
		UnityEngine_UI_Image_o *pUVar2;
		code *pcVar3;
		float fVar4;
		undefined uVar5;
		float *pfVar6;
		float fVar7;
		float fVar8;
		float fStack_18;
		float fStack_14;
		float fStack_10;
		float fStack_c;

		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			pUVar2 = this->img;
			this->__1__state = -1;
			if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1804a2f8c;
			pfVar6 = (float *)(*(pUVar2->klass->vtable)._22_get_color.methodPtr)(&fStack_18,pUVar2,(pUVar2->klass->vtable)._22_get_color.method);
			fVar7 = pfVar6[1];
			fVar8 = pfVar6[2];
			fVar4 = pfVar6[3];
			this->_c_5__2.r = *pfVar6;
			this->_c_5__2.g = fVar7;
			this->_c_5__2.b = fVar8;
			this->_c_5__2.a = fVar4;
			this->_startAlpha_5__3 = this->_c_5__2.a;
			fVar7 = UnityEngine_Time__get_time();
			this->_startTime_5__4 = fVar7;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar7 = UnityEngine_Time__get_time();
		if (this->len <= fVar7 - this->_startTime_5__4) {
			pUVar2 = this->img;
			this->_c_5__2.a = this->tgtAlpha;
			if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
				fStack_18 = this->_c_5__2.r;
				fStack_14 = this->_c_5__2.g;
				fStack_10 = this->_c_5__2.b;
				fStack_c = this->_c_5__2.a;
				pUVar2->set_color(&fStack_18) /*virtual slot 23*/;
				return false;
			}
		}
		else {
			fVar8 = UnityEngine_Time__get_time();
			fVar7 = this->_startAlpha_5__3;
			fVar8 = (fVar8 - this->_startTime_5__4) / this->len;
			if (fVar8 < 0.0) {
				fVar8 = 0.0;
			}
			else if (1.0 < fVar8) {
				fVar8 = 1.0;
			}
			this->_c_5__2.a = (this->tgtAlpha - fVar7) * fVar8 + fVar7;
			pUVar2 = this->img;
			if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
				fStack_18 = this->_c_5__2.r;
				fStack_14 = this->_c_5__2.g;
				fStack_10 = this->_c_5__2.b;
				fStack_c = this->_c_5__2.a;
				pUVar2->set_color(&fStack_18) /*virtual slot 23*/;
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
		}
	LAB_1804a2f8c:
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
	// RVA: 0x4A2FA0 Offset: 0x4A23A0 VA: 0x1804A2FA0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UIUtl_<_FadeImg>d__30__System_Collections_IEnumerator_Reset(UIUtl___FadeImg_d__30_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<_FadeImg>d__30_System_Collections_IEnumerator_Reset__);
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
private sealed class UIUtl.<_FadeText>d__31 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 178
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public float len; // 0x18
	public TextMeshProUGUI txt; // 0x20
	public Color startColor; // 0x28
	public Color tgtColor; // 0x38
	private float <startTime>5__2; // 0x48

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

	// RVA: 0x4A2FE0 Offset: 0x4A23E0 VA: 0x1804A2FE0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UIUtl_<_FadeText>d__31__MoveNext(UIUtl___FadeText_d__31_o *this, MethodInfo *method)
		int iVar1;
		TMPro_TextMeshProUGUI_o *pTVar2;
		code *pcVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		undefined uVar7;
		float fVar8;
		float fVar9;
		UnityEngine_Color_Fields aUStack_28 [2];

		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			this->__1__state = -1;
			fVar8 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar8;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar8 = UnityEngine_Time__get_time();
		if (this->len <= fVar8 - this->_startTime_5__2) {
			pTVar2 = this->txt;
			if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
				aUStack_28[0] = this->tgtColor.fields;
				pTVar2->set_color(aUStack_28) /*virtual slot 23*/;
				return false;
			}
		}
		else {
			fVar9 = UnityEngine_Time__get_time();
			pTVar2 = this->txt;
			fVar8 = this->startColor.r;
			fVar4 = this->startColor.g;
			fVar5 = this->startColor.b;
			fVar6 = this->startColor.a;
			fVar9 = (fVar9 - this->_startTime_5__2) / this->len;
			if (fVar9 < 0.0) {
				fVar9 = 0.0;
			}
			else if (1.0 < fVar9) {
				fVar9 = 1.0;
			}
			if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
				aUStack_28[0].g = (this->tgtColor.g - fVar4) * fVar9 + fVar4;
				aUStack_28[0].r = (this->tgtColor.r - fVar8) * fVar9 + fVar8;
				aUStack_28[0].b = (this->tgtColor.b - fVar5) * fVar9 + fVar5;
				aUStack_28[0].a = (this->tgtColor.a - fVar6) * fVar9 + fVar6;
				pTVar2->set_color(aUStack_28) /*virtual slot 23*/;
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar7 = (*pcVar3)();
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
	// RVA: 0x4A3170 Offset: 0x4A2570 VA: 0x1804A3170 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UIUtl_<_FadeText>d__31__System_Collections_IEnumerator_Reset(UIUtl___FadeText_d__31_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<_FadeText>d__31_System_Collections_IEnumerator_Reset__);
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
private sealed class UIUtl.<_MoveAnchorsTo>d__15 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 179
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public float delay; // 0x18
	public RectTransform xfm; // 0x20
	public float len; // 0x28
	public AnimationCurve curve; // 0x30
	public Vector2 tgtAnchorMin; // 0x38
	public Vector2 tgtAnchorMax; // 0x40
	private float <startTime>5__2; // 0x48
	private Vector2 <startAnchorMin>5__3; // 0x4C
	private Vector2 <startAnchorMax>5__4; // 0x54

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

	// RVA: 0x4A3460 Offset: 0x4A2860 VA: 0x1804A3460 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UIUtl_<_MoveAnchorsTo>d__15__MoveNext(UIUtl___MoveAnchorsTo_d__15_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		float fVar7;
		float fVar8;
		float fVar9;
		float fVar10;
		float fVar11;
		float fVar12;
		int iVar13;
		UnityEngine_RectTransform_o *pUVar14;
		code *pcVar15;
		UnityEngine_Vector2_o anchorMax;
		UnityEngine_Vector2_Fields anchorMax_00;
		UnityEngine_Vector2_Fields anchorMin;
		bool bVar16;
		undefined uVar17;
		UnityEngine_Vector2_o UVar18;
		float fVar19;
		float fStackX_8;
		float fStackX_c;

		if (DAT_183442302 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_183442302 = '\x01';
		}
		iVar13 = this->__1__state;
		if (iVar13 == 0) {
			fVar19 = this->delay;
			this->__1__state = -1;
			if (0.0 < fVar19) {
				fVar19 = MEC_Timing__WaitForSeconds(fVar19);
				this->__2__current = fVar19;
				this->__1__state = 1;
				return true;
			}
		}
		else {
			if (iVar13 != 1) {
				if (iVar13 != 2) {
					return false;
				}
				this->__1__state = -1;
				goto LAB_1804a354b;
			}
			this->__1__state = -1;
		}
		fVar19 = UnityEngine_Time__get_time();
		pUVar14 = this->xfm;
		this->_startTime_5__2 = fVar19;
		if (pUVar14 != (UnityEngine_RectTransform_o *)0x0) {
			UVar18 = UnityEngine_RectTransform__get_anchorMin(pUVar14);
			pUVar14 = this->xfm;
			fStackX_8 = UVar18.x;
			fStackX_c = UVar18.y;
			this->_startAnchorMin_5__3.x = fStackX_8;
			this->_startAnchorMin_5__3.y = fStackX_c;
			if (pUVar14 != (UnityEngine_RectTransform_o *)0x0) {
				UVar18 = UnityEngine_RectTransform__get_anchorMax(pUVar14);
				fStackX_8 = UVar18.x;
				fStackX_c = UVar18.y;
				this->_startAnchorMax_5__4.x = fStackX_8;
				this->_startAnchorMax_5__4.y = fStackX_c;
	LAB_1804a354b:
				fVar19 = UnityEngine_Time__get_time();
				if (this->len <= fVar19 - this->_startTime_5__2) {
					pUVar14 = this->xfm;
					anchorMin = this->tgtAnchorMin.fields;
					anchorMax_00 = this->tgtAnchorMax.fields;
					UIUtl__SetAnchors(pUVar14,(UnityEngine_Vector2_o)anchorMin,(UnityEngine_Vector2_o)anchorMax_00);
					bVar16 = false;
				}
				else {
					fVar19 = UnityEngine_Time__get_time();
					fVar19 = (fVar19 - this->_startTime_5__2) / this->len;
					if (this->curve != (UnityEngine_AnimationCurve_o *)0x0) {
						fVar19 = UnityEngine_AnimationCurve__Evaluate(this->curve,fVar19);
					}
					fVar1 = this->tgtAnchorMin.x;
					fVar2 = this->_startAnchorMin_5__3.x;
					fVar3 = this->tgtAnchorMin.y;
					fVar4 = this->_startAnchorMin_5__3.y;
					pUVar14 = this->xfm;
					fVar5 = this->_startAnchorMin_5__3.x;
					fVar6 = this->_startAnchorMin_5__3.y;
					fVar7 = this->tgtAnchorMax.x;
					fVar8 = this->_startAnchorMax_5__4.x;
					fVar9 = this->tgtAnchorMax.y;
					fVar10 = this->_startAnchorMax_5__4.y;
					fVar11 = this->_startAnchorMax_5__4.x;
					fVar12 = this->_startAnchorMax_5__4.y;
					anchorMax.y = (fVar9 - fVar10) * fVar19 + fVar12;
					anchorMax.x = (fVar7 - fVar8) * fVar19 + fVar11;
					UVar18.y = (fVar3 - fVar4) * fVar19 + fVar6;
					UVar18.x = (fVar1 - fVar2) * fVar19 + fVar5;
					UIUtl__SetAnchors(pUVar14,UVar18,anchorMax);
					bVar16 = true;
					this->__2__current = -INFINITY;
					this->__1__state = 2;
				}
				return bVar16;
			}
		}
		FUN_1802b5710();
		pcVar15 = (code *)swi(3);
		uVar17 = (*pcVar15)();
		return (bool)uVar17;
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
	// RVA: 0x4A3700 Offset: 0x4A2B00 VA: 0x1804A3700 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UIUtl_<_MoveAnchorsTo>d__15__System_Collections_IEnumerator_Reset(UIUtl___MoveAnchorsTo_d__15_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<_MoveAnchorsTo>d__15_System_Collections_IEnumerator_Reset__);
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
private sealed class UIUtl.<_MoveToAnchoredPos>d__52 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 180
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public RectTransform xfm; // 0x18
	public float len; // 0x20
	public Vector2 tgtPos; // 0x24
	private float <startTime>5__2; // 0x2C
	private Vector2 <startPos>5__3; // 0x30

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

	// RVA: 0x4A3740 Offset: 0x4A2B40 VA: 0x1804A3740 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UIUtl_<_MoveToAnchoredPos>d__52__MoveNext(UIUtl___MoveToAnchoredPos_d__52_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		UnityEngine_RectTransform_o *pUVar3;
		AnimCurveMgr_o *pAVar4;
		UnityEngine_AnimationCurve_o *__this_00;
		code *pcVar5;
		UnityEngine_Vector2_o value;
		undefined uVar6;
		UnityEngine_Vector2_o UVar7;
		float fVar8;
		float fVar9;
		float fStackX_8;
		float fStackX_c;

		if (DAT_183442303 == '\0') {
			FUN_1802b54c0();
			DAT_183442303 = '\x01';
		}
		iVar2 = this->__1__state;
		if (iVar2 == 0) {
			this->__1__state = -1;
			fVar8 = UnityEngine_Time__get_time();
			pUVar3 = this->xfm;
			this->_startTime_5__2 = fVar8;
			if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a38cc;
			UVar7 = UnityEngine_RectTransform__get_anchoredPosition(pUVar3);
			fStackX_8 = UVar7.x;
			fStackX_c = UVar7.y;
			this->_startPos_5__3.x = fStackX_8;
			this->_startPos_5__3.y = fStackX_c;
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar8 = UnityEngine_Time__get_time();
		if (this->len <= fVar8 - this->_startTime_5__2) {
			pUVar3 = this->xfm;
			if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
				UVar7.y = this->tgtPos.y;
				UVar7.x = this->tgtPos.x;
				UnityEngine_RectTransform__set_anchoredPosition(pUVar3,UVar7);
				return false;
			}
		}
		else {
			pAVar4 = AnimCurveMgr_TypeInfo->static_fields->I;
			if (pAVar4 != (AnimCurveMgr_o *)0x0) {
				__this_00 = pAVar4->CrvEaseOut;
				fVar8 = UnityEngine_Time__get_time();
				if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
					fVar9 = UnityEngine_AnimationCurve__Evaluate(__this_00,(fVar8 - this->_startTime_5__2) / this->len);
					pUVar3 = this->xfm;
					fVar8 = this->_startPos_5__3.x;
					fVar1 = this->_startPos_5__3.y;
					if (fVar9 < 0.0) {
						fVar9 = 0.0;
					}
					else if (1.0 < fVar9) {
						fVar9 = 1.0;
					}
					if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
						value.y = (this->tgtPos.y - fVar1) * fVar9 + fVar1;
						value.x = (this->tgtPos.x - fVar8) * fVar9 + fVar8;
						UnityEngine_RectTransform__set_anchoredPosition(pUVar3,value);
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
		}
	LAB_1804a38cc:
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
	// RVA: 0x4A38E0 Offset: 0x4A2CE0 VA: 0x1804A38E0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UIUtl_<_MoveToAnchoredPos>d__52__System_Collections_IEnumerator_Reset(UIUtl___MoveToAnchoredPos_d__52_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<_MoveToAnchoredPos>d__52_System_Collections_IEnumerator_Reset__);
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
private sealed class UIUtl.<_MoveXfmToPos>d__27 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 181
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public RectTransform xfm; // 0x18
	public float len; // 0x20
	public AnimationCurve crv; // 0x28
	public Vector2 tgtPos; // 0x30
	private Vector2 <startPos>5__2; // 0x38
	private float <startTime>5__3; // 0x40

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

	// RVA: 0x4A3920 Offset: 0x4A2D20 VA: 0x1804A3920 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UIUtl_<_MoveXfmToPos>d__27__MoveNext(UIUtl___MoveXfmToPos_d__27_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		int iVar3;
		UnityEngine_RectTransform_o *pUVar4;
		code *pcVar5;
		UnityEngine_Vector2_o value;
		undefined uVar6;
		UnityEngine_Vector2_o UVar7;
		float fVar8;
		float fStackX_8;
		float fStackX_c;

		iVar3 = this->__1__state;
		if (iVar3 == 0) {
			this->__1__state = -1;
			pUVar4 = this->xfm;
			if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a3a62;
			UVar7 = UnityEngine_RectTransform__get_anchoredPosition(pUVar4);
			fStackX_8 = UVar7.x;
			fStackX_c = UVar7.y;
			this->_startPos_5__2.x = fStackX_8;
			this->_startPos_5__2.y = fStackX_c;
			fVar8 = UnityEngine_Time__get_time();
			this->_startTime_5__3 = fVar8;
		}
		else {
			if (iVar3 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar8 = UnityEngine_Time__get_time();
		if (this->len <= fVar8 - this->_startTime_5__3) {
			pUVar4 = this->xfm;
			if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
				UVar7.y = this->tgtPos.y;
				UVar7.x = this->tgtPos.x;
				UnityEngine_RectTransform__set_anchoredPosition(pUVar4,UVar7);
				return false;
			}
		}
		else {
			fVar8 = UnityEngine_Time__get_time();
			fVar8 = (fVar8 - this->_startTime_5__3) / this->len;
			if (this->crv != (UnityEngine_AnimationCurve_o *)0x0) {
				fVar8 = UnityEngine_AnimationCurve__Evaluate(this->crv,fVar8);
			}
			pUVar4 = this->xfm;
			fVar1 = this->_startPos_5__2.x;
			fVar2 = this->_startPos_5__2.y;
			if (fVar8 < 0.0) {
				fVar8 = 0.0;
			}
			else if (1.0 < fVar8) {
				fVar8 = 1.0;
			}
			if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
				value.y = (this->tgtPos.y - fVar2) * fVar8 + fVar2;
				value.x = (this->tgtPos.x - fVar1) * fVar8 + fVar1;
				UnityEngine_RectTransform__set_anchoredPosition(pUVar4,value);
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
		}
	LAB_1804a3a62:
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
	// RVA: 0x4A3A70 Offset: 0x4A2E70 VA: 0x1804A3A70 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UIUtl_<_MoveXfmToPos>d__27__System_Collections_IEnumerator_Reset(UIUtl___MoveXfmToPos_d__27_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<_MoveXfmToPos>d__27_System_Collections_IEnumerator_Reset__);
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
private sealed class UIUtl.<_PulseXfm>d__28 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 182
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public float len; // 0x18
	public RectTransform xfm; // 0x20
	public float extraSize; // 0x28
	private float <startTime>5__2; // 0x2C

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

	// RVA: 0x4A3DA0 Offset: 0x4A31A0 VA: 0x1804A3DA0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UIUtl_<_PulseXfm>d__28__MoveNext(UIUtl___PulseXfm_d__28_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		float fVar3;
		UnityEngine_RectTransform_o *pUVar4;
		UnityEngine_Vector3_StaticFields *pUVar5;
		AnimCurveMgr_o *pAVar6;
		UnityEngine_AnimationCurve_o *__this_00;
		code *pcVar7;
		undefined uVar8;
		float fVar9;
		float fVar10;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183442304 == '\0') {
			FUN_1802b54c0();
			DAT_183442304 = '\x01';
		}
		iVar2 = this->__1__state;
		if (iVar2 == 0) {
			this->__1__state = -1;
			fVar9 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar9;
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar9 = UnityEngine_Time__get_time();
		if (this->len <= fVar9 - this->_startTime_5__2) {
			pUVar4 = this->xfm;
			if (DAT_183441c9d == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441c9d = '\x01';
			}
			pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
			if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
				aUStack_28[0].x = (pUVar5->oneVector).x;
				aUStack_28[0].y = (pUVar5->oneVector).y;
				aUStack_28[0].z = (pUVar5->oneVector).z;
				UnityEngine_Transform__set_localScale((UnityEngine_Transform_o *)pUVar4,aUStack_28);
				return false;
			}
		}
		else {
			fVar10 = UnityEngine_Time__get_time();
			fVar9 = this->_startTime_5__2;
			pUVar4 = this->xfm;
			fVar1 = this->len;
			if (DAT_183441c9d == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441c9d = '\x01';
			}
			pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
			aUStack_28[0].x = (pUVar5->oneVector).x;
			aUStack_28[0].y = (pUVar5->oneVector).y;
			fVar3 = (pUVar5->oneVector).z;
			pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
			if ((pAVar6 != (AnimCurveMgr_o *)0x0) && (__this_00 = pAVar6->CrvPulse, __this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
				fVar9 = UnityEngine_AnimationCurve__Evaluate(__this_00,(fVar10 - fVar9) / fVar1);
				fVar9 = fVar9 * this->extraSize + 1.0;
				aUStack_28[0].z = fVar9 * fVar3;
				if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
					aUStack_28[0].y = fVar9 * aUStack_28[0].y;
					aUStack_28[0].x = fVar9 * aUStack_28[0].x;
					UnityEngine_Transform__set_localScale((UnityEngine_Transform_o *)pUVar4,aUStack_28);
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar8 = (*pcVar7)();
		return (bool)uVar8;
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
	// RVA: 0x4A3F80 Offset: 0x4A3380 VA: 0x1804A3F80 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UIUtl_<_PulseXfm>d__28__System_Collections_IEnumerator_Reset(UIUtl___PulseXfm_d__28_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<_PulseXfm>d__28_System_Collections_IEnumerator_Reset__);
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
private sealed class UIUtl.<_ScrollToBottom>d__39 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 183
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public ScrollRect scroll; // 0x18
	public float len; // 0x20
	private float <startPos>5__2; // 0x24
	private float <startTime>5__3; // 0x28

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

	// RVA: 0x4A7050 Offset: 0x4A6450 VA: 0x1804A7050 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UIUtl_<_ScrollToBottom>d__39__MoveNext(UIUtl___ScrollToBottom_d__39_o *this, MethodInfo *method)
		int iVar1;
		UnityEngine_UI_ScrollRect_o *pUVar2;
		code *pcVar3;
		undefined uVar4;
		float fVar5;
		float fVar6;

		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			this->__1__state = -1;
			pUVar2 = this->scroll;
			if (pUVar2 == (UnityEngine_UI_ScrollRect_o *)0x0) goto LAB_1804a7130;
			fVar5 = UnityEngine_UI_ScrollRect__get_verticalNormalizedPosition(pUVar2);
			this->_startPos_5__2 = fVar5;
			fVar5 = UnityEngine_Time__get_time();
			this->_startTime_5__3 = fVar5;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar5 = UnityEngine_Time__get_time();
		if (this->len <= fVar5 - this->_startTime_5__3) {
			pUVar2 = this->scroll;
			if (pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0) {
				UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2(pUVar2,0.0);
				return false;
			}
		}
		else {
			fVar6 = UnityEngine_Time__get_time();
			pUVar2 = this->scroll;
			fVar5 = this->_startPos_5__2;
			fVar6 = (fVar6 - this->_startTime_5__3) / this->len;
			if (fVar6 < 0.0) {
				fVar6 = 0.0;
			}
			else if (1.0 < fVar6) {
				fVar6 = 1.0;
			}
			if (pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0) {
				UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2(pUVar2,(0.0 - fVar5) * fVar6 + fVar5);
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
		}
	LAB_1804a7130:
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
	// RVA: 0x4A7140 Offset: 0x4A6540 VA: 0x1804A7140 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UIUtl_<_ScrollToBottom>d__39__System_Collections_IEnumerator_Reset(UIUtl___ScrollToBottom_d__39_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<_ScrollToBottom>d__39_System_Collections_IEnumerator_Reset__);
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
private sealed class UIUtl.<_ScrollToPos>d__43 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 184
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public ScrollRect scrl; // 0x18
	public float len; // 0x20
	public Vector2 tgtPos; // 0x24
	private Vector2 <startPos>5__2; // 0x2C
	private float <startTime>5__3; // 0x34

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

	// RVA: 0x4A7180 Offset: 0x4A6580 VA: 0x1804A7180 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UIUtl_<_ScrollToPos>d__43__MoveNext(UIUtl___ScrollToPos_d__43_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		int iVar5;
		UnityEngine_UI_ScrollRect_o *pUVar6;
		UnityEngine_RectTransform_o *pUVar7;
		AnimCurveMgr_o *pAVar8;
		UnityEngine_AnimationCurve_o *__this_00;
		code *pcVar9;
		UnityEngine_Vector2_o value;
		undefined uVar10;
		UnityEngine_Vector2_o UVar11;
		float fVar12;
		float fStackX_8;
		float fStackX_c;

		if (DAT_183442305 == '\0') {
			FUN_1802b54c0();
			DAT_183442305 = '\x01';
		}
		iVar5 = this->__1__state;
		if (iVar5 == 0) {
			pUVar6 = this->scrl;
			this->__1__state = -1;
			if ((pUVar6 == (UnityEngine_UI_ScrollRect_o *)0x0) || (pUVar7 = pUVar6->m_Content, pUVar7 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_1804a7358;
			UVar11 = UnityEngine_RectTransform__get_anchoredPosition(pUVar7);
			fStackX_8 = UVar11.x;
			fStackX_c = UVar11.y;
			this->_startPos_5__2.x = fStackX_8;
			this->_startPos_5__2.y = fStackX_c;
			fVar12 = UnityEngine_Time__get_time();
			this->_startTime_5__3 = fVar12;
		}
		else {
			if (iVar5 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar12 = UnityEngine_Time__get_time();
		if (fVar12 - this->_startTime_5__3 < this->len) {
			fVar12 = UnityEngine_Time__get_time();
			pUVar6 = this->scrl;
			if (pUVar6 != (UnityEngine_UI_ScrollRect_o *)0x0) {
				pUVar7 = pUVar6->m_Content;
				fVar1 = this->_startPos_5__2.x;
				fVar2 = this->_startPos_5__2.y;
				fVar3 = this->tgtPos.x;
				fVar4 = this->tgtPos.y;
				pAVar8 = AnimCurveMgr_TypeInfo->static_fields->I;
				if ((pAVar8 != (AnimCurveMgr_o *)0x0) && (__this_00 = pAVar8->CrvEaseOut, __this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
					fVar12 = UnityEngine_AnimationCurve__Evaluate(__this_00,(fVar12 - this->_startTime_5__3) / this->len);
					if (fVar12 < 0.0) {
						fVar12 = 0.0;
					}
					else if (1.0 < fVar12) {
						fVar12 = 1.0;
					}
					if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
						UVar11.y = (fVar4 - fVar2) * fVar12 + fVar2;
						UVar11.x = (fVar3 - fVar1) * fVar12 + fVar1;
						UnityEngine_RectTransform__set_anchoredPosition(pUVar7,UVar11);
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
		}
		else {
			pUVar6 = this->scrl;
			if (pUVar6 != (UnityEngine_UI_ScrollRect_o *)0x0) {
				pUVar7 = pUVar6->m_Content;
				if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
					value.y = this->tgtPos.y;
					value.x = this->tgtPos.x;
					UnityEngine_RectTransform__set_anchoredPosition(pUVar7,value);
					return false;
				}
			}
		}
	LAB_1804a7358:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		uVar10 = (*pcVar9)();
		return (bool)uVar10;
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
	// RVA: 0x4A7360 Offset: 0x4A6760 VA: 0x1804A7360 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UIUtl_<_ScrollToPos>d__43__System_Collections_IEnumerator_Reset(UIUtl___ScrollToPos_d__43_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<_ScrollToPos>d__43_System_Collections_IEnumerator_Reset__);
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
private sealed class UIUtl.<_ScrollToSelection>d__42 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 185
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public ScrollRect scrl; // 0x18
	public CoolSelectable nextSelect; // 0x20
	private float <len>5__2; // 0x28
	private Vector2 <startPos>5__3; // 0x2C
	private Vector2 <tgtPos>5__4; // 0x34
	private float <startTime>5__5; // 0x3C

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

	// RVA: 0x4A73A0 Offset: 0x4A67A0 VA: 0x1804A73A0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UIUtl_<_ScrollToSelection>d__42__MoveNext(UIUtl___ScrollToSelection_d__42_o *this, MethodInfo *method)
		int iVar1;
		UnityEngine_UI_ScrollRect_o *pUVar2;
		CoolSelectable_o *__this_00;
		UnityEngine_RectTransform_o *__this_01;
		AnimCurveMgr_o *pAVar3;
		UnityEngine_AnimationCurve_o *__this_02;
		code *pcVar4;
		UnityEngine_Vector2_Fields b;
		UnityEngine_Vector2_Fields a;
		bool bVar5;
		undefined uVar6;
		int32_t iVar7;
		UnityEngine_Object_o *x;
		UnityEngine_RectTransform_o *pUVar8;
		UnityEngine_Vector2_o UVar9;
		float fVar10;
		float fVar11;
		float fStackX_8;
		float fStackX_c;

		if (DAT_183442306 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<VerticalLayoutGroup>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0();
			DAT_183442306 = '\x01';
		}
		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			pUVar2 = this->scrl;
			this->__1__state = -1;
			if ((pUVar2 == (UnityEngine_UI_ScrollRect_o *)0x0) || (pUVar8 = pUVar2->m_Content, pUVar8 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_1804a76e8;
			x = (UnityEngine_Object_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pUVar8,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<VerticalLayoutGroup>__);
			fVar10 = 0.0;
			fVar11 = 0.0;
			bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
			if (bVar5) {
				if ((x == (UnityEngine_Object_o *)0x0) || ((UnityEngine_RectOffset_o *)x[1].monitor == (UnityEngine_RectOffset_o *)0x0)) goto LAB_1804a76e8;
				iVar7 = UnityEngine_RectOffset__get_top((UnityEngine_RectOffset_o *)x[1].monitor);
				fVar10 = (float)iVar7;
				if ((UnityEngine_RectOffset_o *)x[1].monitor == (UnityEngine_RectOffset_o *)0x0) goto LAB_1804a76e8;
				iVar7 = UnityEngine_RectOffset__get_bottom((UnityEngine_RectOffset_o *)x[1].monitor);
				fVar11 = (float)-iVar7;
			}
			__this_00 = this->nextSelect;
			this->_len_5__2 = 0.2;
			if (__this_00 == (CoolSelectable_o *)0x0) goto LAB_1804a76e8;
			pUVar8 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)__this_00,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
			pUVar2 = this->scrl;
			if ((pUVar2 == (UnityEngine_UI_ScrollRect_o *)0x0) || (__this_01 = pUVar2->m_Content, __this_01 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_1804a76e8;
			UVar9 = UnityEngine_RectTransform__get_anchoredPosition(__this_01);
			pUVar2 = this->scrl;
			fStackX_8 = UVar9.x;
			fStackX_c = UVar9.y;
			this->_startPos_5__3.x = fStackX_8;
			this->_startPos_5__3.y = fStackX_c;
			UVar9 = UIUtl__GetScrollToRectPos(pUVar2,pUVar8,fVar10,fVar11);
			fVar10 = this->_startPos_5__3.y;
			fStackX_8 = UVar9.x;
			fStackX_c = UVar9.y;
			fVar11 = this->_startPos_5__3.x - fStackX_8;
			this->_tgtPos_5__4.x = fStackX_8;
			fVar10 = fVar10 - fStackX_c;
			this->_tgtPos_5__4.y = fStackX_c;
			if (fVar10 * fVar10 + fVar11 * fVar11 < 9.999999e-11) {
				return false;
			}
			fVar10 = UnityEngine_Time__get_time();
			this->_startTime_5__5 = fVar10;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar10 = UnityEngine_Time__get_time();
		if (fVar10 - this->_startTime_5__5 < this->_len_5__2) {
			fVar10 = UnityEngine_Time__get_time();
			pUVar2 = this->scrl;
			if (pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0) {
				pUVar8 = pUVar2->m_Content;
				a = this->_startPos_5__3.fields;
				b = this->_tgtPos_5__4.fields;
				pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
				if ((pAVar3 != (AnimCurveMgr_o *)0x0) && (__this_02 = pAVar3->CrvEaseOut, __this_02 != (UnityEngine_AnimationCurve_o *)0x0)) {
					fVar10 = UnityEngine_AnimationCurve__Evaluate(__this_02,(fVar10 - this->_startTime_5__5) / this->_len_5__2);
					UVar9 = UnityEngine_Vector2__Lerp(a,b,fVar10);
					if (pUVar8 != (UnityEngine_RectTransform_o *)0x0) {
						UnityEngine_RectTransform__set_anchoredPosition(pUVar8,UVar9);
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
		}
		else {
			pUVar2 = this->scrl;
			if (pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0) {
				pUVar8 = pUVar2->m_Content;
				if (pUVar8 != (UnityEngine_RectTransform_o *)0x0) {
					UVar9.y = this->_tgtPos_5__4.y;
					UVar9.x = this->_tgtPos_5__4.x;
					UnityEngine_RectTransform__set_anchoredPosition(pUVar8,UVar9);
					return false;
				}
			}
		}
	LAB_1804a76e8:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar6 = (*pcVar4)();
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
	// RVA: 0x4A76F0 Offset: 0x4A6AF0 VA: 0x1804A76F0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UIUtl_<_ScrollToSelection>d__42__System_Collections_IEnumerator_Reset(UIUtl___ScrollToSelection_d__42_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<_ScrollToSelection>d__42_System_Collections_IEnumerator_Reset__);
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
private sealed class UIUtl.<_ShakeAnchoredPos>d__51 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 186
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public RectTransform xfm; // 0x18
	public Vector2 defaultPos; // 0x20
	public float shakeAmt; // 0x28
	public float shakeLen; // 0x2C
	private float <startTime>5__2; // 0x30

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

	// RVA: 0x4A7730 Offset: 0x4A6B30 VA: 0x1804A7730 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UIUtl_<_ShakeAnchoredPos>d__51__MoveNext(UIUtl___ShakeAnchoredPos_d__51_o *this, MethodInfo *method)
		UnityEngine_Vector2_o *pUVar1;
		float fVar2;
		int iVar3;
		UnityEngine_RectTransform_o *__this_00;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;
		UnityEngine_Vector2_o UVar7;
		float fVar8;
		float fVar9;
		float fStackX_8;
		float fStackX_c;

		if (DAT_183442307 == '\0') {
			FUN_1802b54c0();
			DAT_183442307 = '\x01';
		}
		iVar3 = this->__1__state;
		if (iVar3 == 0) {
			this->__1__state = -1;
			fVar8 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar8;
		}
		else {
			if (iVar3 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar9 = UnityEngine_Time__get_time();
		__this_00 = this->xfm;
		pUVar1 = &this->defaultPos;
		fVar8 = pUVar1->x;
		fVar2 = this->defaultPos.y;
		if (this->shakeLen <= fVar9 - this->_startTime_5__2) {
			if (__this_00 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a784f;
			UnityEngine_RectTransform__set_anchoredPosition(__this_00,(UnityEngine_Vector2_o)pUVar1->fields);
			bVar5 = false;
		}
		else {
			UVar7 = Mathk__UnseededRandomOnUnitCircle();
			fVar9 = this->shakeAmt;
			fStackX_c = UVar7.y;
			fStackX_8 = UVar7.x;
			if (__this_00 == (UnityEngine_RectTransform_o *)0x0) {
	LAB_1804a784f:
				FUN_1802b5710();
				pcVar4 = (code *)swi(3);
				uVar6 = (*pcVar4)();
				return (bool)uVar6;
			}
			UVar7.y = fVar9 * fStackX_c + fVar2;
			UVar7.x = fVar9 * fStackX_8 + fVar8;
			UnityEngine_RectTransform__set_anchoredPosition(__this_00,UVar7);
			bVar5 = true;
			this->__1__state = 1;
			this->__2__current = 0.0;
		}
		return bVar5;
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
	// RVA: 0x4A7860 Offset: 0x4A6C60 VA: 0x1804A7860 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UIUtl_<_ShakeAnchoredPos>d__51__System_Collections_IEnumerator_Reset(UIUtl___ShakeAnchoredPos_d__51_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<_ShakeAnchoredPos>d__51_System_Collections_IEnumerator_Reset__);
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
