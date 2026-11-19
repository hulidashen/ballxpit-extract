// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: StatusEffIndCurse（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class StatusEffIndCurse : StatusEffInd // TypeDefIndex: 472
{
	// Fields
	private CoroutineHandle _updateAnim; // 0x38

	// Methods

	// RVA: 0x3CA470 Offset: 0x3C9870 VA: 0x1803CA470 Slot: 4
	public override void Init(GridPieceObj p, StatusEffect ef)
	{
		// Ghidra: void StatusEffIndCurse__Init(StatusEffIndCurse_o *this, GridPieceObj_o *p, StatusEffect_o *ef, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Transform_o *__this_00;
		System_Action_o *__this_01;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183441e10 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Method_StatusEffIndCurse_MyUpdate__);
			DAT_183441e10 = '\x01';
		}
		StatusEffInd__Init((StatusEffInd_o *)this,p,ef);
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			UStack_18.z = -1.0;
			UStack_18.x = 0.0;
			UStack_18.y = 0.0;
			UnityEngine_Transform__set_localPosition(__this_00,&UStack_18);
			__this_01 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
			System_Action___ctor__ICF34(__this_01,(Il2CppObject *)this,(intptr_t)Method_StatusEffIndCurse_MyUpdate__);
			MECUtl__RunEmulateUpdate(__this_01,(UnityEngine_MonoBehaviour_o *)this,&this->_updateAnim,0);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3CA630 Offset: 0x3C9A30 VA: 0x1803CA630 Slot: 5
	public override void OnAboutToRemove()
	{
		// Ghidra: void StatusEffIndCurse__OnAboutToRemove(StatusEffIndCurse_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_183441e11 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441e11 = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_updateAnim._id;
		MEC_Timing__KillCoroutines(handle);
		return;
	}

	// RVA: 0x3CA560 Offset: 0x3C9960 VA: 0x1803CA560
	private void MyUpdate()
	{
		// Ghidra: void StatusEffIndCurse__MyUpdate(StatusEffIndCurse_o *this, MethodInfo *method)
		GridPieceObj_o *pGVar1;
		code *pcVar2;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector3_o *pUVar3;
		float fVar4;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Vector3_o UStack_18;

		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		pGVar1 = this->super.Piece;
		if (pGVar1 != (GridPieceObj_o *)0x0) {
			__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar1);
			if (__this_01 != (UnityEngine_Transform_o *)0x0) {
				pUVar3 = UnityEngine_Transform__get_position(&UStack_18,__this_01);
				pGVar1 = this->super.Piece;
				UStack_28.x = pUVar3->x;
				UStack_28.y = pUVar3->y;
				UStack_28.z = pUVar3->z;
				if (pGVar1 != (GridPieceObj_o *)0x0) {
					fVar4 = (float)pGVar1->GetCharLocalTopZ() /*virtual slot 44*/;
					UStack_28.z = UStack_28.z + fVar4;
					if (__this_00 != (UnityEngine_Transform_o *)0x0) {
						UStack_28.y = UStack_28.y + 0.0;
						UStack_28.x = UStack_28.x + 0.0;
						UnityEngine_Transform__set_position(__this_00,&UStack_28);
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

	[IteratorStateMachine(typeof(StatusEffIndCurse.<_DetachAndRemove>d__4))]
	// RVA: 0x3CA680 Offset: 0x3C9A80 VA: 0x1803CA680 Slot: 8
	protected override IEnumerator<float> _DetachAndRemove()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * StatusEffIndCurse___DetachAndRemove(StatusEffIndCurse_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441e12 == '\0') {
			FUN_1802b54c0(&StatusEffIndCurse_<_DetachAndRemove>d__4_TypeInfo);
			DAT_183441e12 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(StatusEffIndCurse_<_DetachAndRemove>d__4_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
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
private sealed class StatusEffIndCurse.<_DetachAndRemove>d__4 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 471
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public StatusEffIndCurse <>4__this; // 0x18
	private float <fadeLen>5__2; // 0x20
	private float <startTime>5__3; // 0x24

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

	// RVA: 0x3CC8C0 Offset: 0x3CBCC0 VA: 0x1803CC8C0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool StatusEffIndCurse_<_DetachAndRemove>d__4__MoveNext(StatusEffIndCurse___DetachAndRemove_d__4_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		StatusEffIndCurse_o *ind;
		TimeMgr_o *pTVar3;
		UnityEngine_Vector3_StaticFields *pUVar4;
		FXMgr_o *__this_00;
		code *pcVar5;
		undefined uVar6;
		UnityEngine_Transform_o *pUVar7;
		float fVar8;
		float fVar9;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183441e13 == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441e13 = '\x01';
		}
		iVar2 = this->__1__state;
		ind = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if ((ind == (StatusEffIndCurse_o *)0x0) || (pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)ind),pUVar7 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803cca90;
			UnityEngine_Transform__SetParent__ICF2(pUVar7,(UnityEngine_Transform_o *)0x0);
			this->_fadeLen_5__2 = 0.125;
			pTVar3 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_1803cca90;
			this->_startTime_5__3 = pTVar3->_gameTime;
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar3 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar3 != (TimeMgr_o *)0x0) {
			fVar8 = this->_fadeLen_5__2;
			if (fVar8 <= pTVar3->_gameTime - this->_startTime_5__3) {
				__this_00 = FXMgr_TypeInfo->static_fields->I;
				if (__this_00 != (FXMgr_o *)0x0) {
					FXMgr__RemoveStatusEffInd(__this_00,(StatusEffInd_o *)ind);
					return false;
				}
			}
			else {
				fVar9 = pTVar3->_gameTime;
				fVar1 = this->_startTime_5__3;
				if (ind != (StatusEffIndCurse_o *)0x0) {
					pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)ind);
					if (DAT_183441c9d == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441c9d = '\x01';
					}
					fVar9 = 1.0 - (fVar9 - fVar1) / fVar8;
					pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
					aUStack_28[0].x = (pUVar4->oneVector).x;
					aUStack_28[0].y = (pUVar4->oneVector).y;
					fVar8 = (float)aUStack_28[0]._0_8_;
					aUStack_28[0].z = fVar9 * (pUVar4->oneVector).z;
					if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
						aUStack_28[0].y = fVar9 * SUB84(aUStack_28[0]._0_8_,4);
						aUStack_28[0].x = fVar9 * fVar8;
						UnityEngine_Transform__set_localScale(pUVar7,aUStack_28);
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
		}
	LAB_1803cca90:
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
	// RVA: 0x3CCD90 Offset: 0x3CC190 VA: 0x1803CCD90 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void StatusEffIndCurse_<_DetachAndRemove>d__4__System_Collections_IEnumerator_Reset(StatusEffIndCurse___DetachAndRemove_d__4_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_StatusEffIndCurse_<_DetachAndRemove>d__4_System_Collections_IEnumerator_Reset__);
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
