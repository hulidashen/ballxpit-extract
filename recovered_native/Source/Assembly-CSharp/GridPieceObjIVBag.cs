// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjIVBag（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjIVBag : GridPieceObj // TypeDefIndex: 617
{
	// Fields
	private CoroutineHandle _update; // 0x1A0
	private PassiveInst _tgtPassive; // 0x1A8

	// Methods

	// RVA: 0x4292B0 Offset: 0x4286B0 VA: 0x1804292B0 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjIVBag__Init(GridPieceObjIVBag_o *this, GridPieceInst_o *inst, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183442003 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442003 = '\x01';
		}
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		if (DAT_183442005 == '\0') {
			FUN_1802b54c0(&GridPieceObjIVBag_<_MyUpdate>d__4_TypeInfo);
			DAT_183442005 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjIVBag_<_MyUpdate>d__4_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
		MVar1 = MEC_Timing__RunCoroutine(coroutine);
		this->_update._id = (int32_t)MVar1._id;
		return;
	}

	// RVA: 0x429390 Offset: 0x428790 VA: 0x180429390 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjIVBag__Reset(GridPieceObjIVBag_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_183442004 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442004 = '\x01';
		}
		GridPieceObj__Reset((GridPieceObj_o *)this);
		handle._id = (MEC_CoroutineHandle_Fields)this->_update._id;
		MEC_Timing__KillCoroutines(handle);
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjIVBag.<_MyUpdate>d__4))]
	// RVA: 0x4293F0 Offset: 0x4287F0 VA: 0x1804293F0
	private IEnumerator<float> _MyUpdate()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjIVBag___MyUpdate(GridPieceObjIVBag_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442005 == '\0') {
			FUN_1802b54c0(&GridPieceObjIVBag_<_MyUpdate>d__4_TypeInfo);
			DAT_183442005 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjIVBag_<_MyUpdate>d__4_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x429160 Offset: 0x428560 VA: 0x180429160 Slot: 48
	public override void AttackPlayer()
	{
		// Ghidra: void GridPieceObjIVBag__AttackPlayer(GridPieceObjIVBag_o *this, MethodInfo *method)
		GridMgr_o *__this_00;
		code *pcVar1;

		if (DAT_183442006 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_183442006 = '\x01';
		}
		__this_00 = GridMgr_TypeInfo->static_fields->I;
		if (__this_00 != (GridMgr_o *)0x0) {
			GridMgr__KillPiece(__this_00,(GridPieceObj_o *)this);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4291D0 Offset: 0x4285D0 VA: 0x1804291D0 Slot: 49
	public override void AttackTortoise(PetObjTortoise tortoise)
	{
		// Ghidra: void GridPieceObjIVBag__AttackTortoise(GridPieceObjIVBag_o *this, PetObjTortoise_o *tortoise, MethodInfo *method)
		GridMgr_o *__this_00;
		code *pcVar1;

		if (DAT_183442007 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_183442007 = '\x01';
		}
		__this_00 = GridMgr_TypeInfo->static_fields->I;
		if (__this_00 != (GridMgr_o *)0x0) {
			GridMgr__KillPiece(__this_00,(GridPieceObj_o *)this);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x429240 Offset: 0x428640 VA: 0x180429240 Slot: 57
	public override void Die(bool runDeathAnim)
	{
		// Ghidra: void GridPieceObjIVBag__Die(GridPieceObjIVBag_o *this, bool runDeathAnim, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_183442008 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442008 = '\x01';
		}
		GridPieceObj__Die((GridPieceObj_o *)this,runDeathAnim);
		handle._id = (MEC_CoroutineHandle_Fields)this->_update._id;
		MEC_Timing__KillCoroutines(handle);
		return;
	}

	// RVA: 0x411780 Offset: 0x410B80 VA: 0x180411780
	public void .ctor()
	{
		// Ghidra: void GridPieceObjVoid___ctor__ICF10(GridPieceObjVoid_o *this, MethodInfo *method)
		// 注意: 这段机器码被 10 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		GridPieceObj___ctor((GridPieceObj_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceObjIVBag.<_MyUpdate>d__4 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 616
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjIVBag <>4__this; // 0x18
	private float <turnLen>5__2; // 0x20
	private float <healthPerTurn>5__3; // 0x24
	private float <startTime>5__4; // 0x28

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

	// RVA: 0x42EC60 Offset: 0x42E060 VA: 0x18042EC60 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjIVBag_<_MyUpdate>d__4__MoveNext(GridPieceObjIVBag___MyUpdate_d__4_o *this, MethodInfo *method)
		GridPieceObjIVBag_o *__this_00;
		LevelMgr_o *__this_01;
		UpgradeMgr_o *__this_02;
		TimeMgr_o *pTVar1;
		GridPieceInst_o *pGVar2;
		FXMgr_o *__this_03;
		UnityEngine_Vector3_StaticFields *pUVar3;
		code *pcVar4;
		UnityEngine_Vector2_Fields UVar5;
		undefined uVar6;
		int iVar7;
		PassiveInst_o *pPVar8;
		UnityEngine_Transform_o *__this_04;
		UnityEngine_Vector3_o *pUVar9;
		float fVar10;
		UnityEngine_Vector3_o UStack_48;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_183442009 == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_183442009 = '\x01';
		}
		iVar7 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar7 == 0) {
			this->__1__state = -1;
			__this_01 = LevelMgr_TypeInfo->static_fields->I;
			if (__this_01 == (LevelMgr_o *)0x0) goto LAB_18042ef96;
			fVar10 = LevelMgr__GetTurnLen(__this_01);
			this->_healthPerTurn_5__3 = 0.0;
			this->_turnLen_5__2 = fVar10 * 0.5;
			__this_02 = UpgradeMgr_TypeInfo->static_fields->I;
			if ((__this_02 == (UpgradeMgr_o *)0x0) || (pPVar8 = UpgradeMgr__GetPassive(__this_02,0x12),__this_00 == (GridPieceObjIVBag_o *)0x0)) goto LAB_18042ef96;
			__this_00->_tgtPassive = pPVar8;
			thunk_FUN_180331db0(&__this_00->_tgtPassive);
			if (__this_00->_tgtPassive == (PassiveInst_o *)0x0) {
				fVar10 = 5.0;
			}
			else {
				iVar7 = (*((__this_00->_tgtPassive)->klass->vtable)._5_GetProperty.methodPtr)();
				fVar10 = ((float)iVar7 / 60.0) * this->_turnLen_5__2;
			}
			this->_healthPerTurn_5__3 = fVar10;
			pTVar1 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar1 == (TimeMgr_o *)0x0) goto LAB_18042ef96;
			this->_startTime_5__4 = pTVar1->_gameTime;
		}
		else {
			if (iVar7 != 1) {
				return false;
			}
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjIVBag_o *)0x0) goto LAB_18042ef96;
		}
		pGVar2 = __this_00->super.Inst;
		if (pGVar2 != (GridPieceInst_o *)0x0) {
			if (pGVar2->CurState == 1) {
				return false;
			}
			pTVar1 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar1 != (TimeMgr_o *)0x0) {
				if (pTVar1->_gameTime - this->_startTime_5__4 < this->_turnLen_5__2) {
	LAB_18042ef72:
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
				__this_03 = FXMgr_TypeInfo->static_fields->I;
				__this_04 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				if ((__this_04 != (UnityEngine_Transform_o *)0x0) && (pUVar9 = UnityEngine_Transform__get_position(aUStack_38,__this_04),__this_03 != (FXMgr_o *)0x0)) {
					UStack_48.x = pUVar9->x;
					UStack_48.y = pUVar9->y;
					UStack_48.z = pUVar9->z;
					FXMgr__RunLifestealTrail(__this_03,&UStack_48,this->_healthPerTurn_5__3);
					if (DAT_183441d85 == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
						DAT_183441d85 = '\x01';
					}
					UVar5 = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields;
					if (DAT_183441fc1 == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441fc1 = '\x01';
					}
					pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
					UStack_48.x = (pUVar3->upVector).x;
					UStack_48.y = (pUVar3->upVector).y;
					UStack_48.z = (pUVar3->upVector).z;
					__this_00->RunHitTilt(UVar5,&UStack_48,0x3f800000,0x3e4ccccd) /*virtual slot 38*/;
					pTVar1 = TimeMgr_TypeInfo->static_fields->I;
					if (pTVar1 != (TimeMgr_o *)0x0) {
						this->_startTime_5__4 = pTVar1->_gameTime;
						goto LAB_18042ef72;
					}
				}
			}
		}
	LAB_18042ef96:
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
	// RVA: 0x42EFA0 Offset: 0x42E3A0 VA: 0x18042EFA0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjIVBag_<_MyUpdate>d__4__System_Collections_IEnumerator_Reset(GridPieceObjIVBag___MyUpdate_d__4_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjIVBag_<_MyUpdate>d__4_System_Collections_IEnumerator_Reset__);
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
