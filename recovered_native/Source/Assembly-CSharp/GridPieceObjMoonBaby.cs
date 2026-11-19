// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjMoonBaby（另含 3 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjMoonBaby : SubGridPieceObj // TypeDefIndex: 637
{
	// Fields
	private CoroutineHandle _updateAnim; // 0x1B8
	private CoroutineHandle _pulseAnim; // 0x1BC
	public SpriteRenderer BabyShadow; // 0x1C0

	// Methods

	// RVA: 0x4298B0 Offset: 0x428CB0 VA: 0x1804298B0 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjMoonBaby__Init(GridPieceObjMoonBaby_o *this, GridPieceInst_o *inst, MethodInfo *method)
		EnemyMeshController_o *pEVar1;
		UnityEngine_Animator_o *__this_00;
		UnityEngine_SpriteRenderer_o *__this_01;
		code *pcVar2;
		UnityEngine_GameObject_o *__this_02;
		System_Action_o *__this_03;

		if (DAT_183442031 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Method_GridPieceObjMoonBaby_MyUpdate__);
			FUN_1802b54c0(&StringLiteral_2268/*"OpenEyes"*/);
			DAT_183442031 = '\x01';
		}
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		pEVar1 = this->super.super.MeshController;
		if ((pEVar1 != (EnemyMeshController_o *)0x0) && (__this_00 = pEVar1->AnimController, __this_00 != (UnityEngine_Animator_o *)0x0)) {
			UnityEngine_Animator__SetBool(__this_00,"OpenEyes",false);
			__this_01 = this->BabyShadow;
			if (__this_01 != (UnityEngine_SpriteRenderer_o *)0x0) {
				__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01);
				if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(__this_02,true);
					__this_03 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
					System_Action___ctor__ICF34(__this_03,(Il2CppObject *)this,(intptr_t)Method_GridPieceObjMoonBaby_MyUpdate__);
					MECUtl__RunEmulateUpdate(__this_03,(UnityEngine_MonoBehaviour_o *)this,&this->_updateAnim,0);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjMoonBaby.<_AnimateEntry>d__4))]
	// RVA: 0x429D50 Offset: 0x429150 VA: 0x180429D50 Slot: 24
	public override IEnumerator<float> _AnimateEntry(float delay = 0)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjMoonBaby___AnimateEntry(GridPieceObjMoonBaby_o *this, float delay, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442032 == '\0') {
			FUN_1802b54c0(&GridPieceObjMoonBaby_<_AnimateEntry>d__4_TypeInfo);
			DAT_183442032 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoonBaby_<_AnimateEntry>d__4_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 12
	public override void InitShadow()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x429700 Offset: 0x428B00 VA: 0x180429700 Slot: 63
	public override bool CanApplyStatusEffect(StatusEffect ef)
	{
		// Ghidra: bool GridPieceObjMoonBaby__CanApplyStatusEffect(GridPieceObjMoonBaby_o *this, StatusEffect_o *ef, MethodInfo *method)
		int32_t ef_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_183442033 == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_183442033 = '\x01';
		}
		if (ef == (StatusEffect_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			bVar2 = (bool)(*pcVar1)();
			return bVar2;
		}
		ef_00 = ef->Type;
		bVar2 = StatUtl__IsFreezeEffect(ef_00);
		if ((!bVar2) && (ef->Type != 10)) {
			bVar2 = SubGridPieceObj__CanApplyStatusEffect((SubGridPieceObj_o *)this,ef);
			return bVar2;
		}
		return false;
	}

	// RVA: 0x429C30 Offset: 0x429030 VA: 0x180429C30 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjMoonBaby__Reset(GridPieceObjMoonBaby_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_183442034 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442034 = '\x01';
		}
		GridPieceObj__Reset((GridPieceObj_o *)this);
		handle._id = (MEC_CoroutineHandle_Fields)this->_updateAnim._id;
		MEC_Timing__KillCoroutines(handle);
		return;
	}

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 51
	public override bool ShouldDestroyPieceOnTouch()
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	// RVA: 0x4299B0 Offset: 0x428DB0 VA: 0x1804299B0
	private void MyUpdate()
	{
		// Ghidra: void GridPieceObjMoonBaby__MyUpdate(GridPieceObjMoonBaby_o *this, MethodInfo *method)
		undefined8 uVar1;
		Player_o *__this_00;
		code *pcVar2;
		UnityEngine_Transform_o *pUVar3;
		UnityEngine_Vector3_o *pUVar4;
		UnityEngine_Vector2_o UVar5;
		float fVar6;
		undefined8 uStackX_8;
		UnityEngine_Vector3_o UStack_48;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_183442035 == '\0') {
			FUN_1802b54c0(&Player_TypeInfo);
			DAT_183442035 = '\x01';
		}
		if ((this->super.super.Inst == (GridPieceInst_o *)0x0) || (((this->super.super.Inst)->fields).CurState == 1)) {
			pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
				pUVar4 = UnityEngine_Transform__get_localPosition(aUStack_38,pUVar3);
				uStackX_8._0_4_ = pUVar4->x;
				uStackX_8._4_4_ = pUVar4->y;
				UVar5 = UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&uStackX_8);
				pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (DAT_183441d85 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
					DAT_183441d85 = '\x01';
				}
				fVar6 = UnityEngine_Vector2__SignedAngle((UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields,UVar5);
				if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
					UStack_48.x = 0.0;
					UStack_48.y = 0.0;
					UStack_48.z = fVar6;
					UnityEngine_Transform__set_localEulerAngles(pUVar3,&UStack_48);
					return;
				}
			}
		}
		else {
			__this_00 = Player_TypeInfo->static_fields->I;
			if (__this_00 != (Player_o *)0x0) {
				pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
					pUVar4 = UnityEngine_Transform__get_position(aUStack_38,pUVar3);
					UStack_48.x = pUVar4->x;
					UStack_48.y = pUVar4->y;
					UStack_48.z = pUVar4->z;
					pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
						pUVar4 = UnityEngine_Transform__get_position(aUStack_38,pUVar3);
						uVar1._0_4_ = pUVar4->x;
						uVar1._4_4_ = pUVar4->y;
						uStackX_8 = CONCAT44(UStack_48.y - (float)((ulonglong)uVar1 >> 0x20),UStack_48.x - (float)uVar1);
						UVar5 = UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&uStackX_8);
						pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (DAT_183441d85 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
							DAT_183441d85 = '\x01';
						}
						fVar6 = UnityEngine_Vector2__SignedAngle((UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields,UVar5);
						if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
							UStack_48.x = 0.0;
							UStack_48.y = 0.0;
							UStack_48.z = fVar6;
							UnityEngine_Transform__set_eulerAngles(pUVar3,&UStack_48);
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4298A0 Offset: 0x428CA0 VA: 0x1804298A0 Slot: 57
	public override void Die(bool runDeathAnim)
	{
		// Ghidra: void GridPieceObjMoonBaby__Die(GridPieceObjMoonBaby_o *this, bool runDeathAnim, MethodInfo *method)
		SubGridPieceObj__Die__ICF3((SubGridPieceObj_o *)this,false);
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjMoonBaby.<_QueueRemove>d__11))]
	// RVA: 0x429DA0 Offset: 0x4291A0 VA: 0x180429DA0 Slot: 59
	protected override IEnumerator<float> _QueueRemove()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjMoonBaby___QueueRemove(GridPieceObjMoonBaby_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442036 == '\0') {
			FUN_1802b54c0(&GridPieceObjMoonBaby_<_QueueRemove>d__11_TypeInfo);
			DAT_183442036 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoonBaby_<_QueueRemove>d__11_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x4297A0 Offset: 0x428BA0 VA: 0x1804297A0 Slot: 87
	public override void CreateDeathParts()
	{
		// Ghidra: void GridPieceObjMoonBaby__CreateDeathParts(GridPieceObjMoonBaby_o *this, MethodInfo *method)
		undefined8 uVar1;
		EnemyMeshController_o *__this_00;
		FXMgr_o *__this_01;
		Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
		code *pcVar2;
		UnityEngine_Transform_o *pUVar3;
		UnityEngine_Vector3_o *pUVar4;
		PartSys_o *pPVar5;
		UnityEngine_Vector3_o UStack_38;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183442037 == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			DAT_183442037 = '\x01';
		}
		pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
			pUVar4 = UnityEngine_Transform__get_position(&UStack_38,pUVar3);
			__this_00 = this->super.super.MeshController;
			uVar1._0_4_ = pUVar4->x;
			uVar1._4_4_ = pUVar4->y;
			UStack_38.z = pUVar4->z;
			if (__this_00 != (EnemyMeshController_o *)0x0) {
				pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
					pUVar4 = UnityEngine_Transform__get_position(aUStack_28,pUVar3);
					__this_01 = FXMgr_TypeInfo->static_fields->I;
					if (__this_01 != (FXMgr_o *)0x0) {
						UStack_38._0_8_ = uVar1;
						UStack_38.z = UStack_38.z + pUVar4->z;
						pPVar5 = FXMgr__CreatePartSys(__this_01,0x10,&UStack_38);
						if (pPVar5 != (PartSys_o *)0x0) {
							UNRECOVERED_JUMPTABLE = (pPVar5->klass->vtable)._13_SetScale.methodPtr;
							/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
							(*UNRECOVERED_JUMPTABLE)(pPVar5,UNRECOVERED_JUMPTABLE,(pPVar5->klass->vtable)._13_SetScale.method);
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x429C90 Offset: 0x429090 VA: 0x180429C90
	public void RunPulse()
	{
		// Ghidra: void GridPieceObjMoonBaby__RunPulse(GridPieceObjMoonBaby_o *this, MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_o MVar2;
		Joint2D_o *__this_00;

		if (DAT_183442038 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442038 = '\x01';
		}
		MVar2._id = (MEC_CoroutineHandle_Fields)this->_pulseAnim._id;
		MEC_Timing__KillCoroutines(MVar2);
		if (DAT_183442039 == '\0') {
			FUN_1802b54c0(&GridPieceObjMoonBaby_<_RunPulse>d__14_TypeInfo);
			DAT_183442039 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjMoonBaby_<_RunPulse>d__14_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject);
			MVar2 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_00);
			this->_pulseAnim._id = (int32_t)MVar2._id;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjMoonBaby.<_RunPulse>d__14))]
	// RVA: 0x429E10 Offset: 0x429210 VA: 0x180429E10
	private IEnumerator<float> _RunPulse()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjMoonBaby___RunPulse(GridPieceObjMoonBaby_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183442039 == '\0') {
			FUN_1802b54c0(&GridPieceObjMoonBaby_<_RunPulse>d__14_TypeInfo);
			DAT_183442039 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjMoonBaby_<_RunPulse>d__14_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x415B10 Offset: 0x414F10 VA: 0x180415B10
	public void .ctor()
	{
		// Ghidra: void GridPieceObjMoonBaby___ctor__ICF6(GridPieceObjMoonBaby_o *this, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		SubGridPieceObj___ctor__ICF5((SubGridPieceObj_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceObjMoonBaby.<_AnimateEntry>d__4 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 634
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14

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

	// RVA: 0x416D00 Offset: 0x416100 VA: 0x180416D00 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjMoon_<_RunHitTilt>d__32__MoveNext__ICF9(GridPieceObjMoon___RunHitTilt_d__32_o *this, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		if (this->__1__state == 0) {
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
	// RVA: 0x42CC80 Offset: 0x42C080 VA: 0x18042CC80 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjMoonBaby_<_AnimateEntry>d__4__System_Collections_IEnumerator_Reset(GridPieceObjMoonBaby___AnimateEntry_d__4_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjMoonBaby_<_AnimateEntry>d__4_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjMoonBaby.<_QueueRemove>d__11 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 635
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjMoonBaby <>4__this; // 0x18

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

	// RVA: 0x42FA70 Offset: 0x42EE70 VA: 0x18042FA70 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjMoonBaby_<_QueueRemove>d__11__MoveNext(GridPieceObjMoonBaby___QueueRemove_d__11_o *this, MethodInfo *method)
		int iVar1;
		MEC_CoroutineHandle_o handle;
		GridPieceObjMoonBaby_o *p;
		GridSpriteObj_o *__this_00;
		UnityEngine_Quaternion_StaticFields *pUVar2;
		FXMgr_o *__this_01;
		GridMgr_o *__this_02;
		GridPieceObj_o *pGVar3;
		code *pcVar4;
		undefined uVar5;
		UnityEngine_Transform_o *pUVar6;
		UnityEngine_Vector3_o *pUVar7;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Quaternion_o UStack_18;

		if (DAT_18344203a == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344203a = '\x01';
		}
		iVar1 = this->__1__state;
		p = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (p != (GridPieceObjMoonBaby_o *)0x0) {
				handle._id = (MEC_CoroutineHandle_Fields)p->super.super._curTiltAnim._id;
				MEC_Timing__KillCoroutines(handle);
				MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)p->super.super._curBounceAnim._id);
				__this_00 = p->super.super.SpriteObj;
				if (__this_00 != (GridSpriteObj_o *)0x0) {
					pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					if (DAT_183441ca0 == '\0') {
						FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
						DAT_183441ca0 = '\x01';
					}
					pUVar2 = UnityEngine_Quaternion_TypeInfo->static_fields;
					if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
						UStack_18.x = (pUVar2->identityQuaternion).x;
						UStack_18.y = (pUVar2->identityQuaternion).y;
						UStack_18.z = (pUVar2->identityQuaternion).z;
						UStack_18.w = (pUVar2->identityQuaternion).w;
						UnityEngine_Transform__set_localRotation(pUVar6,&UStack_18);
						__this_01 = FXMgr_TypeInfo->static_fields->I;
						pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
						if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
							pUVar7 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_18,pUVar6);
							if (__this_01 != (FXMgr_o *)0x0) {
								UStack_28.x = pUVar7->x;
								UStack_28.y = pUVar7->y;
								UStack_28.z = pUVar7->z;
								FXMgr__CreatePartSys(__this_01,3,&UStack_28);
								__this_02 = GridMgr_TypeInfo->static_fields->I;
								if (__this_02 != (GridMgr_o *)0x0) {
									GridMgr__RemovePiece(__this_02,(GridPieceObj_o *)p,false);
									pGVar3 = p->super.Owner;
									if (pGVar3 != (GridPieceObj_o *)0x0) {
										pGVar3->OnChildDied(p) /*virtual slot 17*/;
										this->__1__state = 1;
										this->__2__current = 0.0;
										return true;
									}
								}
							}
						}
					}
				}
			}
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			uVar5 = (*pcVar4)();
			return (bool)uVar5;
		}
		if (iVar1 == 1) {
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
	// RVA: 0x42FC70 Offset: 0x42F070 VA: 0x18042FC70 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjMoonBaby_<_QueueRemove>d__11__System_Collections_IEnumerator_Reset(GridPieceObjMoonBaby___QueueRemove_d__11_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjMoonBaby_<_QueueRemove>d__11_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjMoonBaby.<_RunPulse>d__14 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 636
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjMoonBaby <>4__this; // 0x18
	private float <startTime>5__2; // 0x20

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

	// RVA: 0x448120 Offset: 0x447520 VA: 0x180448120 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjMoonBaby_<_RunPulse>d__14__MoveNext(GridPieceObjMoonBaby___RunPulse_d__14_o *this, MethodInfo *method)
		float fVar1;
		undefined8 uVar2;
		int iVar3;
		float fVar4;
		GridPieceObjMoonBaby_o *__this_00;
		TimeMgr_o *pTVar5;
		UnityEngine_Vector3_StaticFields *pUVar6;
		AnimCurveMgr_o *pAVar7;
		UnityEngine_AnimationCurve_o *__this_01;
		code *pcVar8;
		undefined uVar9;
		UnityEngine_Transform_o *pUVar10;
		float fVar11;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_18344203b == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_18344203b = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			pTVar5 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_18044838d;
			this->_startTime_5__2 = pTVar5->_gameTime;
		}
		else {
			if (iVar3 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar5 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar5 != (TimeMgr_o *)0x0) {
			if (pTVar5->_gameTime - this->_startTime_5__2 < 0.25) {
				fVar11 = pTVar5->_gameTime;
				fVar1 = this->_startTime_5__2;
				if (__this_00 != (GridPieceObjMoonBaby_o *)0x0) {
					pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					if (DAT_183441c9d == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441c9d = '\x01';
					}
					pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
					pAVar7 = AnimCurveMgr_TypeInfo->static_fields->I;
					if ((pAVar7 != (AnimCurveMgr_o *)0x0) && (__this_01 = pAVar7->CrvPulse, __this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
						uVar2._0_4_ = (pUVar6->oneVector).x;
						uVar2._4_4_ = (pUVar6->oneVector).y;
						fVar4 = (pUVar6->oneVector).z;
						fVar11 = UnityEngine_AnimationCurve__Evaluate(__this_01,(fVar11 - fVar1) * 4.0);
						fVar11 = (fVar11 * 0.2 + 1.0) * 1.25;
						aUStack_38[0].z = fVar11 * fVar4;
						aUStack_38[0]._0_8_ = uVar2;
						if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
							aUStack_38[0].y = fVar11 * SUB84(uVar2,4);
							aUStack_38[0].x = fVar11 * (float)uVar2;
							UnityEngine_Transform__set_localScale(pUVar10,aUStack_38);
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
			else if (__this_00 != (GridPieceObjMoonBaby_o *)0x0) {
				pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				if (DAT_183441c9d == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441c9d = '\x01';
				}
				pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
				aUStack_38[0].x = (pUVar6->oneVector).x;
				aUStack_38[0].y = (pUVar6->oneVector).y;
				fVar11 = (float)aUStack_38[0]._0_8_;
				aUStack_38[0].z = (pUVar6->oneVector).z * 1.25;
				if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
					aUStack_38[0].y = SUB84(aUStack_38[0]._0_8_,4) * 1.25;
					aUStack_38[0].x = fVar11 * 1.25;
					UnityEngine_Transform__set_localScale(pUVar10,aUStack_38);
					return false;
				}
			}
		}
	LAB_18044838d:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		uVar9 = (*pcVar8)();
		return (bool)uVar9;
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
	// RVA: 0x4483A0 Offset: 0x4477A0 VA: 0x1804483A0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjMoonBaby_<_RunPulse>d__14__System_Collections_IEnumerator_Reset(GridPieceObjMoonBaby___RunPulse_d__14_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjMoonBaby_<_RunPulse>d__14_System_Collections_IEnumerator_Reset__);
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
