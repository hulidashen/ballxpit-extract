// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: SlidingPanel（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class SlidingPanel : MonoBehaviour // TypeDefIndex: 152
{
	// Fields
	public ShakableRect Shaker; // 0x20
	public CanvasGroup CvsGrp; // 0x28
	public RectTransform Xfm; // 0x30
	private Vector2 _defaultAnchorMin; // 0x38
	private Vector2 _defaultAnchorMax; // 0x40
	private bool _isAnimating; // 0x48
	private CoroutineHandle _curAnim; // 0x4C

	// Methods

	// RVA: 0x49CE30 Offset: 0x49C230 VA: 0x18049CE30
	public void Awake()
	{
		// Ghidra: void SlidingPanel__Awake(SlidingPanel_o *this, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		UnityEngine_RectTransform_o *pUVar3;
		UnityEngine_Vector2_o UVar4;
		float fStackX_8;
		float fStackX_c;

		if (DAT_1834422b6 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834422b6 = '\x01';
		}
		pUVar3 = this->Xfm;
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			return;
		}
		pUVar3 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
		this->Xfm = pUVar3;
		thunk_FUN_180331db0(&this->Xfm);
		pUVar3 = this->Xfm;
		if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
			UVar4 = UnityEngine_RectTransform__get_anchorMin(pUVar3);
			pUVar3 = this->Xfm;
			fStackX_8 = UVar4.x;
			fStackX_c = UVar4.y;
			this->_defaultAnchorMin.x = fStackX_8;
			this->_defaultAnchorMin.y = fStackX_c;
			if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
				UVar4 = UnityEngine_RectTransform__get_anchorMax(pUVar3);
				fStackX_8 = UVar4.x;
				fStackX_c = UVar4.y;
				this->_defaultAnchorMax.x = fStackX_8;
				this->_defaultAnchorMax.y = fStackX_c;
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x49D910 Offset: 0x49CD10 VA: 0x18049D910
	private void Start()
	{
		// Ghidra: void SlidingPanel__Start(SlidingPanel_o *this, MethodInfo *method)
		bool bVar1;
		ShakableRect_o *pSVar2;

		if (DAT_1834422b7 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<ShakableRect>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834422b7 = '\x01';
		}
		pSVar2 = this->Shaker;
		bVar1 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pSVar2,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			pSVar2 = (ShakableRect_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<ShakableRect>__);
			this->Shaker = pSVar2;
			thunk_FUN_180331db0(&this->Shaker,pSVar2);
		}
		return;
	}

	// RVA: 0x49D180 Offset: 0x49C580 VA: 0x18049D180
	private void Reset()
	{
		// Ghidra: void SlidingPanel__Reset(SlidingPanel_o *this, MethodInfo *method)
		bool bVar1;
		ShakableRect_o *pSVar2;
		UnityEngine_CanvasGroup_o *pUVar3;

		if (DAT_1834422b8 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<ShakableRect>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834422b8 = '\x01';
		}
		pSVar2 = this->Shaker;
		bVar1 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pSVar2,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			pSVar2 = (ShakableRect_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<ShakableRect>__);
			this->Shaker = pSVar2;
			thunk_FUN_180331db0(&this->Shaker);
		}
		pUVar3 = this->CvsGrp;
		bVar1 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			pUVar3 = (UnityEngine_CanvasGroup_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
			this->CvsGrp = pUVar3;
			thunk_FUN_180331db0(&this->CvsGrp,pUVar3);
		}
		return;
	}

	// RVA: 0x49CF20 Offset: 0x49C320 VA: 0x18049CF20
	public void ChangeAnchors(Vector2 anchorMin, Vector2 anchorMax)
	{
		// Ghidra: void SlidingPanel__ChangeAnchors(SlidingPanel_o *this, UnityEngine_Vector2_o anchorMin, UnityEngine_Vector2_o anchorMax, MethodInfo *method)
		UnityEngine_RectTransform_o *pUVar1;
		code *pcVar2;

		SlidingPanel__Awake(this);
		pUVar1 = this->Xfm;
		this->_defaultAnchorMin.fields = anchorMin.fields;
		this->_defaultAnchorMax.fields = anchorMax.fields;
		if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
			UnityEngine_RectTransform__set_anchorMin(pUVar1,anchorMin);
			pUVar1 = this->Xfm;
			if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
				UnityEngine_RectTransform__set_anchorMax(pUVar1,anchorMax);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x49CFE0 Offset: 0x49C3E0 VA: 0x18049CFE0
	public void ResetPanel()
	{
		// Ghidra: void SlidingPanel__ResetPanel(SlidingPanel_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		UnityEngine_RectTransform_o *pUVar1;
		code *pcVar2;
		UnityEngine_Vector2_Fields value;
		UnityEngine_Vector2_Fields value_00;
		bool bVar3;
		UnityEngine_Vector2_o value_01;
		UnityEngine_Vector2_o value_02;

		if (DAT_1834422b9 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_1834422b9 = '\x01';
		}
		pUVar1 = this->Xfm;
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			SlidingPanel__Awake(this);
		}
		pUVar1 = this->Xfm;
		value = this->_defaultAnchorMin.fields;
		value_00 = this->_defaultAnchorMax.fields;
		if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
			value_01 = UnityEngine_RectTransform__get_offsetMin(pUVar1);
			value_02 = UnityEngine_RectTransform__get_offsetMax(pUVar1);
			UnityEngine_RectTransform__set_anchorMin(pUVar1,(UnityEngine_Vector2_o)value);
			UnityEngine_RectTransform__set_anchorMax(pUVar1,(UnityEngine_Vector2_o)value_00);
			UnityEngine_RectTransform__set_offsetMin(pUVar1,value_01);
			UnityEngine_RectTransform__set_offsetMax(pUVar1,value_02);
			this->_isAnimating = false;
			handle._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
			MEC_Timing__KillCoroutines(handle);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x49D260 Offset: 0x49C660 VA: 0x18049D260
	public void SetEntryPct(CardinalDir dir, float pct, float slideAmt = 1)
	{
		// Ghidra: void SlidingPanel__SetEntryPct(SlidingPanel_o *this, int32_t dir, float pct, float slideAmt, MethodInfo *method)
		UnityEngine_Vector2_o dir_00;

		if (DAT_1834422ba == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_1834422ba = '\x01';
		}
		dir_00 = Mathk__GetDirOffset(dir);
		SlidingPanel__SetEntryPct(this,dir_00,pct,slideAmt);
		return;
	}

	// RVA: 0x49D2F0 Offset: 0x49C6F0 VA: 0x18049D2F0
	public void SetEntryPct(Vector2 dir, float pct, float slideAmt = 1)
	{
		// Ghidra: void SlidingPanel__SetEntryPct(SlidingPanel_o *this, UnityEngine_Vector2_o dir, float pct, float slideAmt, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		UnityEngine_RectTransform_o *pUVar5;
		UnityEngine_CanvasGroup_o *pUVar6;
		code *pcVar7;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_o value_00;
		bool bVar8;
		UnityEngine_Vector2_o value_01;
		UnityEngine_Vector2_o value_02;
		float fVar9;
		float fVar10;
		float fStackX_8;
		float fStackX_c;

		if (DAT_1834422bb == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_1834422bb = '\x01';
		}
		pUVar5 = this->Xfm;
		bVar8 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar5,(UnityEngine_Object_o *)0x0);
		if (bVar8) {
			SlidingPanel__Awake(this);
		}
		fStackX_8 = dir.x;
		fStackX_c = dir.y;
		fVar9 = slideAmt - pct * slideAmt;
		fVar10 = (float)((uint)fStackX_8 ^ 0x80000000) * fVar9;
		fVar9 = (float)((uint)fStackX_c ^ 0x80000000) * fVar9;
		pUVar5 = this->Xfm;
		fVar1 = this->_defaultAnchorMin.x;
		fVar2 = this->_defaultAnchorMin.y;
		fVar3 = this->_defaultAnchorMax.x;
		fVar4 = this->_defaultAnchorMax.y;
		if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
			value_01 = UnityEngine_RectTransform__get_offsetMin(pUVar5);
			value_02 = UnityEngine_RectTransform__get_offsetMax(pUVar5);
			value_00.y = fVar9 + fVar2;
			value_00.x = fVar10 + fVar1;
			UnityEngine_RectTransform__set_anchorMin(pUVar5,value_00);
			value.y = fVar9 + fVar4;
			value.x = fVar10 + fVar3;
			UnityEngine_RectTransform__set_anchorMax(pUVar5,value);
			UnityEngine_RectTransform__set_offsetMin(pUVar5,value_01);
			UnityEngine_RectTransform__set_offsetMax(pUVar5,value_02);
			pUVar6 = this->CvsGrp;
			bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0);
			if (bVar8) {
				pUVar6 = this->CvsGrp;
				if (pUVar6 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_18049d4e4;
				UnityEngine_CanvasGroup__set_alpha(pUVar6,pct);
			}
			return;
		}
	LAB_18049d4e4:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	[IteratorStateMachine(typeof(SlidingPanel.<_AnimateEntry>d__14))]
	// RVA: 0x49D9A0 Offset: 0x49CDA0 VA: 0x18049D9A0
	public IEnumerator<float> _AnimateEntry(CardinalDir dir, float len = 0.2, float slideAmt = 1)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * SlidingPanel___AnimateEntry(SlidingPanel_o *this, int32_t dir, float len, float slideAmt, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834422bc == '\0') {
			FUN_1802b54c0(&SlidingPanel_<_AnimateEntry>d__14_TypeInfo);
			DAT_1834422bc = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(SlidingPanel_<_AnimateEntry>d__14_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)&msg[2].klass = len;
		*(float *)&msg[2].monitor = slideAmt;
		*(int32_t *)((longlong)&msg[2].klass + 4) = dir;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x49CC50 Offset: 0x49C050 VA: 0x18049CC50
	public void AnimateEntry(CardinalDir dir, float len = 0.2, float slideAmt = 1)
	{
		// Ghidra: void SlidingPanel__AnimateEntry(SlidingPanel_o *this, int32_t dir, float len, float slideAmt, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;

		if (DAT_1834422bd == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834422bd = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		if (DAT_1834422bc == '\0') {
			FUN_1802b54c0(&SlidingPanel_<_AnimateEntry>d__14_TypeInfo);
			DAT_1834422bc = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(SlidingPanel_<_AnimateEntry>d__14_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		*(float *)&msg[2].klass = len;
		*(float *)&msg[2].monitor = slideAmt;
		*(int32_t *)((longlong)&msg[2].klass + 4) = dir;
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_curAnim._id = (int32_t)MVar1._id;
		return;
	}

	// RVA: 0x49D6E0 Offset: 0x49CAE0 VA: 0x18049D6E0
	public void SetExitPct(CardinalDir dir, float pct, float slideAmt = 1)
	{
		// Ghidra: void SlidingPanel__SetExitPct(SlidingPanel_o *this, int32_t dir, float pct, float slideAmt, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		UnityEngine_RectTransform_o *pUVar5;
		UnityEngine_CanvasGroup_o *pUVar6;
		code *pcVar7;
		UnityEngine_Vector2_o value;
		bool bVar8;
		UnityEngine_Vector2_o UVar9;
		UnityEngine_Vector2_o value_00;
		UnityEngine_Vector2_o value_01;
		float fStackX_8;
		float fStackX_c;

		if (DAT_1834422be == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_1834422be = '\x01';
		}
		UVar9 = Mathk__GetDirOffset(dir);
		if (DAT_1834422bf == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_1834422bf = '\x01';
		}
		pUVar5 = this->Xfm;
		bVar8 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar5,(UnityEngine_Object_o *)0x0);
		if (bVar8) {
			SlidingPanel__Awake(this);
		}
		fStackX_c = UVar9.y;
		fStackX_c = pct * slideAmt * fStackX_c;
		fStackX_8 = UVar9.x;
		fStackX_8 = pct * slideAmt * fStackX_8;
		pUVar5 = this->Xfm;
		fVar1 = this->_defaultAnchorMin.x;
		fVar2 = this->_defaultAnchorMin.y;
		fVar3 = this->_defaultAnchorMax.x;
		fVar4 = this->_defaultAnchorMax.y;
		if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
			value_00 = UnityEngine_RectTransform__get_offsetMin(pUVar5);
			value_01 = UnityEngine_RectTransform__get_offsetMax(pUVar5);
			value.y = fStackX_c + fVar2;
			value.x = fStackX_8 + fVar1;
			UnityEngine_RectTransform__set_anchorMin(pUVar5,value);
			UVar9.y = fStackX_c + fVar4;
			UVar9.x = fStackX_8 + fVar3;
			UnityEngine_RectTransform__set_anchorMax(pUVar5,UVar9);
			UnityEngine_RectTransform__set_offsetMin(pUVar5,value_00);
			UnityEngine_RectTransform__set_offsetMax(pUVar5,value_01);
			pUVar6 = this->CvsGrp;
			bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0);
			if (bVar8) {
				pUVar6 = this->CvsGrp;
				if (pUVar6 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_18049d900;
				UnityEngine_CanvasGroup__set_alpha(pUVar6,1.0 - pct);
			}
			return;
		}
	LAB_18049d900:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x49D4F0 Offset: 0x49C8F0 VA: 0x18049D4F0
	public void SetExitPct(Vector2 dir, float pct, float slideAmt = 1)
	{
		// Ghidra: void SlidingPanel__SetExitPct(SlidingPanel_o *this, UnityEngine_Vector2_o dir, float pct, float slideAmt, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		UnityEngine_RectTransform_o *pUVar5;
		UnityEngine_CanvasGroup_o *pUVar6;
		code *pcVar7;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_o value_00;
		bool bVar8;
		UnityEngine_Vector2_o value_01;
		UnityEngine_Vector2_o value_02;
		float fStackX_8;
		float fStackX_c;

		if (DAT_1834422bf == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_1834422bf = '\x01';
		}
		pUVar5 = this->Xfm;
		bVar8 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar5,(UnityEngine_Object_o *)0x0);
		if (bVar8) {
			SlidingPanel__Awake(this);
		}
		fStackX_c = dir.y;
		fStackX_c = pct * slideAmt * fStackX_c;
		fStackX_8 = dir.x;
		fStackX_8 = pct * slideAmt * fStackX_8;
		pUVar5 = this->Xfm;
		fVar1 = this->_defaultAnchorMin.x;
		fVar2 = this->_defaultAnchorMin.y;
		fVar3 = this->_defaultAnchorMax.x;
		fVar4 = this->_defaultAnchorMax.y;
		if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
			value_01 = UnityEngine_RectTransform__get_offsetMin(pUVar5);
			value_02 = UnityEngine_RectTransform__get_offsetMax(pUVar5);
			value_00.y = fStackX_c + fVar2;
			value_00.x = fStackX_8 + fVar1;
			UnityEngine_RectTransform__set_anchorMin(pUVar5,value_00);
			value.y = fStackX_c + fVar4;
			value.x = fStackX_8 + fVar3;
			UnityEngine_RectTransform__set_anchorMax(pUVar5,value);
			UnityEngine_RectTransform__set_offsetMin(pUVar5,value_01);
			UnityEngine_RectTransform__set_offsetMax(pUVar5,value_02);
			pUVar6 = this->CvsGrp;
			bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0);
			if (bVar8) {
				pUVar6 = this->CvsGrp;
				if (pUVar6 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_18049d6d4;
				UnityEngine_CanvasGroup__set_alpha(pUVar6,1.0 - pct);
			}
			return;
		}
	LAB_18049d6d4:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	[IteratorStateMachine(typeof(SlidingPanel.<_AnimateExit>d__18))]
	// RVA: 0x49DA40 Offset: 0x49CE40 VA: 0x18049DA40
	public IEnumerator<float> _AnimateExit(CardinalDir dir, float len = 0.2, float slideAmt = 1)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * SlidingPanel___AnimateExit(SlidingPanel_o *this, int32_t dir, float len, float slideAmt, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834422c0 == '\0') {
			FUN_1802b54c0(&SlidingPanel_<_AnimateExit>d__18_TypeInfo);
			DAT_1834422c0 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(SlidingPanel_<_AnimateExit>d__18_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)&msg[2].klass = len;
		*(float *)&msg[2].monitor = slideAmt;
		*(int32_t *)((longlong)&msg[2].klass + 4) = dir;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x49CD40 Offset: 0x49C140 VA: 0x18049CD40
	public void AnimateExit(CardinalDir dir, float len = 0.2, float slideAmt = 1)
	{
		// Ghidra: void SlidingPanel__AnimateExit(SlidingPanel_o *this, int32_t dir, float len, float slideAmt, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;

		if (DAT_1834422c1 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834422c1 = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		if (DAT_1834422c0 == '\0') {
			FUN_1802b54c0(&SlidingPanel_<_AnimateExit>d__18_TypeInfo);
			DAT_1834422c0 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(SlidingPanel_<_AnimateExit>d__18_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		*(float *)&msg[2].klass = len;
		*(float *)&msg[2].monitor = slideAmt;
		*(int32_t *)((longlong)&msg[2].klass + 4) = dir;
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_curAnim._id = (int32_t)MVar1._id;
		return;
	}

	// RVA: 0x49CFD0 Offset: 0x49C3D0 VA: 0x18049CFD0
	public bool IsAnimating()
	{
		// Ghidra: bool SlidingPanel__IsAnimating__ICF33(SlidingPanel_o *this, MethodInfo *method)
		// 注意: 这段机器码被 37 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isAnimating;
	}

	// RVA: 0x49CFB0 Offset: 0x49C3B0 VA: 0x18049CFB0
	public Vector2 GetDefaultAnchorMin()
	{
		// Ghidra: UnityEngine_Vector2_o SlidingPanel__GetDefaultAnchorMin__ICF2(SlidingPanel_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_Vector2_o)this->_defaultAnchorMin.fields;
	}

	// RVA: 0x49CF90 Offset: 0x49C390 VA: 0x18049CF90
	public Vector2 GetDefaultAnchorMax()
	{
		// Ghidra: UnityEngine_Vector2_o SlidingPanel__GetDefaultAnchorMax(SlidingPanel_o *this, MethodInfo *method)
		return (UnityEngine_Vector2_o)this->_defaultAnchorMax.fields;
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
private sealed class SlidingPanel.<_AnimateEntry>d__14 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 150
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public SlidingPanel <>4__this; // 0x18
	public float len; // 0x20
	public CardinalDir dir; // 0x24
	public float slideAmt; // 0x28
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

	// RVA: 0x4A0F20 Offset: 0x4A0320 VA: 0x1804A0F20 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool SlidingPanel_<_AnimateEntry>d__14__MoveNext(SlidingPanel___AnimateEntry_d__14_o *this, MethodInfo *method)
		int iVar1;
		SlidingPanel_o *__this_00;
		code *pcVar2;
		undefined uVar3;
		UnityEngine_GameObject_o *__this_01;
		float fVar4;

		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (__this_00 == (SlidingPanel_o *)0x0) goto LAB_1804a1022;
			__this_00->_isAnimating = true;
			__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804a1022;
			UnityEngine_GameObject__SetActive(__this_01,true);
			fVar4 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar4;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar4 = UnityEngine_Time__get_time();
		if (this->len <= fVar4 - this->_startTime_5__2) {
			if (__this_00 != (SlidingPanel_o *)0x0) {
				SlidingPanel__SetEntryPct(__this_00,this->dir,1.0,1.0);
				__this_00->_isAnimating = false;
				return false;
			}
		}
		else {
			fVar4 = UnityEngine_Time__get_time();
			if (__this_00 != (SlidingPanel_o *)0x0) {
				SlidingPanel__SetEntryPct(__this_00,this->dir,(fVar4 - this->_startTime_5__2) / this->len,this->slideAmt);
				this->__2__current = -INFINITY;
				this->__1__state = 1;
				return true;
			}
		}
	LAB_1804a1022:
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
	// RVA: 0x4A1030 Offset: 0x4A0430 VA: 0x1804A1030 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void SlidingPanel_<_AnimateEntry>d__14__System_Collections_IEnumerator_Reset(SlidingPanel___AnimateEntry_d__14_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_SlidingPanel_<_AnimateEntry>d__14_System_Collections_IEnumerator_Reset__);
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
private sealed class SlidingPanel.<_AnimateExit>d__18 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 151
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public SlidingPanel <>4__this; // 0x18
	public float len; // 0x20
	public CardinalDir dir; // 0x24
	public float slideAmt; // 0x28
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

	// RVA: 0x4A1320 Offset: 0x4A0720 VA: 0x1804A1320 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool SlidingPanel_<_AnimateExit>d__18__MoveNext(SlidingPanel___AnimateExit_d__18_o *this, MethodInfo *method)
		int iVar1;
		SlidingPanel_o *__this_00;
		code *pcVar2;
		undefined uVar3;
		UnityEngine_GameObject_o *__this_01;
		float fVar4;

		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (__this_00 == (SlidingPanel_o *)0x0) goto LAB_1804a1422;
			__this_00->_isAnimating = true;
			fVar4 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar4;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar4 = UnityEngine_Time__get_time();
		if (this->len <= fVar4 - this->_startTime_5__2) {
			if (__this_00 != (SlidingPanel_o *)0x0) {
				SlidingPanel__SetExitPct(__this_00,this->dir,1.0,1.0);
				__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
				if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(__this_01,false);
					__this_00->_isAnimating = false;
					return false;
				}
			}
		}
		else {
			fVar4 = UnityEngine_Time__get_time();
			if (__this_00 != (SlidingPanel_o *)0x0) {
				SlidingPanel__SetExitPct(__this_00,this->dir,(fVar4 - this->_startTime_5__2) / this->len,this->slideAmt);
				this->__2__current = -INFINITY;
				this->__1__state = 1;
				return true;
			}
		}
	LAB_1804a1422:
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
	// RVA: 0x4A1430 Offset: 0x4A0830 VA: 0x1804A1430 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void SlidingPanel_<_AnimateExit>d__18__System_Collections_IEnumerator_Reset(SlidingPanel___AnimateExit_d__18_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_SlidingPanel_<_AnimateExit>d__18_System_Collections_IEnumerator_Reset__);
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
