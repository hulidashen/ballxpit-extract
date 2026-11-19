// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjFlyer（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjFlyer : GridPieceObj // TypeDefIndex: 610
{
	// Fields
	private CoroutineHandle _update; // 0x1A0
	private CoroutineHandle _flyAnim; // 0x1A4
	private bool _isTransitioning; // 0x1A8
	public bool IsFlying; // 0x1A9
	public float MinGroundCycle; // 0x1AC
	public float MaxGroundCycle; // 0x1B0
	public float MinFlyCycle; // 0x1B4
	public float MaxFlyCycle; // 0x1B8
	public GridPieceMarker CurMarker; // 0x1C0
	[Header("Shooting")]
	public ArrowType TgtArrow; // 0x1C8
	public int NumArrowsPerShot; // 0x1CC
	public float ArrowArc; // 0x1D0
	private const float kFlyTime = 0.25;

	// Methods

	// RVA: 0x427E90 Offset: 0x427290 VA: 0x180427E90 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjFlyer__Init(GridPieceObjFlyer_o *this, GridPieceInst_o *inst, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183441fea == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441fea = '\x01';
		}
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		if (DAT_183441fef == '\0') {
			FUN_1802b54c0(&GridPieceObjFlyer_<_MyUpdate>d__19_TypeInfo);
			DAT_183441fef = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjFlyer_<_MyUpdate>d__19_TypeInfo);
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

	// RVA: 0x427FB0 Offset: 0x4273B0 VA: 0x180427FB0 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjFlyer__Reset(GridPieceObjFlyer_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		MEC_CoroutineHandle_o handle;
		ulonglong uVar3;
		GridSpriteObj_o *__this_00;
		GridPieceMarker_o *x;
		PoolMgr_o *__this_01;
		code *pcVar4;
		bool bVar5;
		uint uVar6;

		if (DAT_183441feb == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441feb = '\x01';
		}
		GridPieceObj__Reset((GridPieceObj_o *)this);
		GridPieceObjFlyer__SetFlying(this,false,true);
		__this_00 = this->super.SpriteObj;
		this->_isTransitioning = false;
		if (__this_00 != (GridSpriteObj_o *)0x0) {
			GridSpriteObj__SetSortLayer(__this_00,3);
			handle._id = (MEC_CoroutineHandle_Fields)this->_flyAnim._id;
			MEC_Timing__KillCoroutines(handle);
			MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_update._id);
			x = this->CurMarker;
			bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			if (!bVar5) {
				return;
			}
			__this_01 = PoolMgr_TypeInfo->static_fields->I;
			if (__this_01 != (PoolMgr_o *)0x0) {
				PoolMgr__RemoveMarker(__this_01,this->CurMarker);
				this->CurMarker = (GridPieceMarker_o *)0x0;
				if (_DAT_183459b48 != 0) {
					uVar6 = (uint)((ulonglong)&this->CurMarker >> 0xc);
					puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
					do {
						uVar3 = *puVar1;
						LOCK();
						uVar2 = *puVar1;
						if (uVar3 == uVar2) {
							*puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
						}
						UNLOCK();
					} while (uVar3 != uVar2);
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x427D80 Offset: 0x427180 VA: 0x180427D80 Slot: 57
	public override void Die(bool runDeathAnim)
	{
		// Ghidra: void GridPieceObjFlyer__Die(GridPieceObjFlyer_o *this, bool runDeathAnim, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		GridPieceMarker_o *x;
		PoolMgr_o *__this_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_183441fec == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441fec = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_flyAnim._id;
		this->_isTransitioning = false;
		MEC_Timing__KillCoroutines(handle);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_update._id);
		x = this->CurMarker;
		bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			__this_00 = PoolMgr_TypeInfo->static_fields->I;
			if (__this_00 == (PoolMgr_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			PoolMgr__RemoveMarker(__this_00,this->CurMarker);
			this->CurMarker = (GridPieceMarker_o *)0x0;
			thunk_FUN_180331db0(&this->CurMarker,0);
		}
		GridPieceObj__Die((GridPieceObj_o *)this,runDeathAnim);
		return;
	}

	// RVA: 0x427F70 Offset: 0x427370 VA: 0x180427F70
	private float PickRandomCycle()
	{
		// Ghidra: float GridPieceObjFlyer__PickRandomCycle(GridPieceObjFlyer_o *this, MethodInfo *method)
		float fVar1;

		if (this->IsFlying == false) {
			fVar1 = UnityEngine_Random__Range(this->MinGroundCycle,this->MaxGroundCycle);
			return fVar1;
		}
		fVar1 = UnityEngine_Random__Range(this->MinFlyCycle,this->MaxFlyCycle);
		return fVar1;
	}

	// RVA: 0x4280E0 Offset: 0x4274E0 VA: 0x1804280E0
	public void SetFlying(bool isFlying, bool force = False)
	{
		// Ghidra: void GridPieceObjFlyer__SetFlying(GridPieceObjFlyer_o *this, bool isFlying, bool force, MethodInfo *method)
		UnityEngine_Behaviour_o *__this_00;
		PoolMgr_o *__this_01;
		GridPieceInst_o *pGVar1;
		code *pcVar2;
		char cVar3;
		bool bVar4;
		MEC_CoroutineHandle_o MVar5;
		Il2CppObject *msg;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Vector3_o *pUVar6;
		GridPieceMarker_o *pGVar7;
		undefined7 in_register_00000011;
		undefined7 in_register_00000081;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183441fed == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo,CONCAT71(in_register_00000011,isFlying),CONCAT71(in_register_00000081,force),(char)method);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441fed = '\x01';
		}
		cVar3 = force;
		if (this->IsFlying != isFlying) {
			cVar3 = '\x01';
		}
		if (cVar3 != '\0') {
			pGVar1 = this->super.Inst;
			this->IsFlying = isFlying;
			if (pGVar1 != (GridPieceInst_o *)0x0) {
				GridPieceInst__SetState(this->super.Inst,-(uint)isFlying & 6);
			}
			__this_00 = (UnityEngine_Behaviour_o *)this->super.Col;
			if (__this_00 == (UnityEngine_Behaviour_o *)0x0) {
	LAB_1804282d8:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			UnityEngine_Behaviour__set_enabled(__this_00,!isFlying);
			if (!force) {
				MVar5._id = (MEC_CoroutineHandle_Fields)this->_flyAnim._id;
				MEC_Timing__KillCoroutines(MVar5);
				if (DAT_183441fee == '\0') {
					FUN_1802b54c0(&GridPieceObjFlyer_<_ChangeFlyingPos>d__18_TypeInfo);
					DAT_183441fee = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjFlyer_<_ChangeFlyingPos>d__18_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[1].monitor = this;
				thunk_FUN_180331db0(&msg[1].monitor);
				*(bool *)&msg[2].klass = isFlying;
				MVar5 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
				this->_flyAnim._id = (int32_t)MVar5._id;
			}
			if (this->IsFlying != false) {
				pGVar7 = this->CurMarker;
				bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pGVar7,(UnityEngine_Object_o *)0x0);
				if (bVar4) {
					__this_01 = PoolMgr_TypeInfo->static_fields->I;
					__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if ((__this_02 != (UnityEngine_Transform_o *)0x0) && (pUVar6 = UnityEngine_Transform__get_position(&UStack_18,__this_02),__this_01 != (PoolMgr_o *)0x0)) {
						UStack_28.x = pUVar6->x;
						UStack_28.y = pUVar6->y;
						UStack_28.z = pUVar6->z;
						pGVar7 = PoolMgr__CreateMarker(__this_01,(GridPieceObj_o *)this,&UStack_28,true);
						this->CurMarker = pGVar7;
						thunk_FUN_180331db0(&this->CurMarker,pGVar7);
						return;
					}
					goto LAB_1804282d8;
				}
			}
		}
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjFlyer.<_ChangeFlyingPos>d__18))]
	// RVA: 0x428400 Offset: 0x427800 VA: 0x180428400
	private IEnumerator<float> _ChangeFlyingPos(bool newFlying)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjFlyer___ChangeFlyingPos(GridPieceObjFlyer_o *this, bool newFlying, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441fee == '\0') {
			FUN_1802b54c0(&GridPieceObjFlyer_<_ChangeFlyingPos>d__18_TypeInfo);
			DAT_183441fee = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjFlyer_<_ChangeFlyingPos>d__18_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(bool *)&msg[2].klass = newFlying;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjFlyer.<_MyUpdate>d__19))]
	// RVA: 0x428480 Offset: 0x427880 VA: 0x180428480
	private IEnumerator<float> _MyUpdate()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjFlyer___MyUpdate(GridPieceObjFlyer_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441fef == '\0') {
			FUN_1802b54c0(&GridPieceObjFlyer_<_MyUpdate>d__19_TypeInfo);
			DAT_183441fef = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjFlyer_<_MyUpdate>d__19_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x4282E0 Offset: 0x4276E0 VA: 0x1804282E0 Slot: 23
	public override void UpdateWalk()
	{
		// Ghidra: void GridPieceObjFlyer__UpdateWalk(GridPieceObjFlyer_o *this, MethodInfo *method)
		GridPieceMarker_o *pGVar1;
		GridSpriteObj_o *__this_00;
		code *pcVar2;
		GridPieceObj_Fields *pGVar3;
		bool bVar4;
		UnityEngine_Transform_o *pUVar5;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector3_o *pUVar6;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183441ff0 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441ff0 = '\x01';
		}
		if (this->IsFlying == false) {
			GridPieceObj__UpdateWalk((GridPieceObj_o *)this);
			return;
		}
		pGVar1 = this->CurMarker;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar1,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			pGVar1 = this->CurMarker;
			if (pGVar1 == (GridPieceMarker_o *)0x0) goto LAB_1804283f6;
			pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar1);
			__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_01 == (UnityEngine_Transform_o *)0x0) goto LAB_1804283f6;
			pUVar6 = UnityEngine_Transform__get_position(&UStack_18,__this_01);
			if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_1804283f6;
			UStack_28.x = pUVar6->x;
			UStack_28.y = pUVar6->y;
			UStack_28.z = pUVar6->z;
			UnityEngine_Transform__set_position(pUVar5,&UStack_28);
		}
		__this_00 = this->super.SpriteObj;
		if (__this_00 != (GridSpriteObj_o *)0x0) {
			pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
				UStack_28.z = this->super._defaultSpritePos.z;
				pGVar3 = &this->super;
				UStack_28.x = (pGVar3->_defaultSpritePos).x;
				UStack_28.y = (pGVar3->_defaultSpritePos).y;
				UnityEngine_Transform__set_localPosition(pUVar5,&UStack_28);
				return;
			}
		}
	LAB_1804283f6:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x427D00 Offset: 0x427100 VA: 0x180427D00 Slot: 48
	public override void AttackPlayer()
	{
		// Ghidra: void GridPieceObjFlyer__AttackPlayer(GridPieceObjFlyer_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_183441ff1 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441ff1 = '\x01';
		}
		if (this->IsFlying != false) {
			GridPieceObjFlyer__SetFlying(this,false,false);
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_update._id;
		MEC_Timing__KillCoroutines(handle);
		GridPieceObj__AttackPlayer((GridPieceObj_o *)this);
		return;
	}

	// RVA: 0x4284F0 Offset: 0x4278F0 VA: 0x1804284F0
	public void .ctor()
	{
		// Ghidra: void GridPieceObjFlyer___ctor(GridPieceObjFlyer_o *this, MethodInfo *method)
		this->MinGroundCycle = 1.0;
		this->MaxGroundCycle = 2.0;
		this->MinFlyCycle = 0.5;
		this->MaxFlyCycle = 1.0;
		this->ArrowArc = 90.0;
		GridPieceObj___ctor((GridPieceObj_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceObjFlyer.<_ChangeFlyingPos>d__18 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 608
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjFlyer <>4__this; // 0x18
	public bool newFlying; // 0x20
	private float <startTime>5__2; // 0x24
	private Vector3 <startPos>5__3; // 0x28
	private Vector3 <tgtPos>5__4; // 0x34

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

	// RVA: 0x42CCC0 Offset: 0x42C0C0 VA: 0x18042CCC0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjFlyer_<_ChangeFlyingPos>d__18__MoveNext(GridPieceObjFlyer___ChangeFlyingPos_d__18_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float fVar1;
		float fVar2;
		float fVar3;
		undefined8 uVar4;
		UnityEngine_Vector2_Fields v;
		int iVar5;
		int32_t iVar6;
		GridPieceObjFlyer_o *__this_00;
		UnityEngine_Behaviour_o *pUVar7;
		TimeMgr_o *pTVar8;
		UnityEngine_Vector3_StaticFields *pUVar9;
		GridSpriteObj_o *__this_01;
		Player_o *__this_02;
		PoolMgr_o *pPVar10;
		GridPieceInst_o *shooter;
		GridPieceMarker_o *x;
		code *pcVar11;
		GridPieceObj_Fields *pGVar12;
		bool bVar13;
		undefined uVar14;
		UnityEngine_Transform_o *pUVar15;
		UnityEngine_Vector3_o *pUVar16;
		UnityEngine_Vector2_Fields *pUVar17;
		UnityEngine_Vector2_o dir;
		int iVar18;
		float fVar19;
		undefined8 uVar20;
		float fVar21;
		float fVar22;
		undefined8 in_stack_ffffffffffffff78;
		undefined4 uVar23;
		UnityEngine_Vector3_o UStack_78;
		undefined8 uStack_68;
		float fStack_60;

		uVar23 = (undefined4)((ulonglong)in_stack_ffffffffffffff78 >> 0x20);
		if (DAT_183441ff2 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441ff2 = '\x01';
		}
		iVar18 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar18 == 0) {
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjFlyer_o *)0x0) goto LAB_18042d335;
			__this_00->_isTransitioning = true;
			if (this->newFlying != false) {
				pUVar7 = (UnityEngine_Behaviour_o *)__this_00->super.Col;
				if (pUVar7 == (UnityEngine_Behaviour_o *)0x0) goto LAB_18042d335;
				UnityEngine_Behaviour__set_enabled(pUVar7,false);
			}
			pTVar8 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar8 == (TimeMgr_o *)0x0) goto LAB_18042d335;
			bVar13 = this->newFlying;
			this->_startTime_5__2 = pTVar8->_gameTime;
			pGVar12 = &__this_00->super;
			fVar1 = (pGVar12->_defaultSpritePos).y;
			fVar19 = __this_00->super._defaultSpritePos.z;
			this->_startPos_5__3.x = (pGVar12->_defaultSpritePos).x;
			this->_startPos_5__3.y = fVar1;
			this->_startPos_5__3.z = fVar19;
			if (bVar13 == false) {
				if (DAT_183441b81 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441b81 = '\x01';
				}
				pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
				fVar1 = (pUVar9->zeroVector).y;
				fVar19 = (pUVar9->zeroVector).z;
				this->_tgtPos_5__4.x = (pUVar9->zeroVector).x;
				this->_tgtPos_5__4.y = fVar1;
				this->_tgtPos_5__4.z = fVar19;
			}
			else {
				this->_tgtPos_5__4.x = 0.0;
				this->_tgtPos_5__4.y = 0.0;
				this->_tgtPos_5__4.z = -0.75;
				iVar6 = __this_00->super.Type;
				bVar13 = StatUtl__IsBoss(iVar6);
				if (bVar13) {
					uStack_68._0_4_ = this->_tgtPos_5__4.x;
					uStack_68._4_4_ = this->_tgtPos_5__4.y;
					fVar19 = this->_tgtPos_5__4.z;
					uVar20 = CONCAT44((float)((ulonglong)uStack_68 >> 0x20) * 1.5,(float)uStack_68 * 1.5);
					this->_tgtPos_5__4.x = (float)(int)uVar20;
					this->_tgtPos_5__4.y = (float)(int)((ulonglong)uVar20 >> 0x20);
					this->_tgtPos_5__4.z = fVar19 * 1.5;
				}
			}
		}
		else {
			if (iVar18 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar8 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar8 != (TimeMgr_o *)0x0) {
			if (pTVar8->_gameTime - this->_startTime_5__2 < 0.25) {
				fVar19 = TimeMgr__GetPct(pTVar8,this->_startTime_5__2,0.25);
				UStack_78.x = this->_tgtPos_5__4.x;
				UStack_78.y = this->_tgtPos_5__4.y;
				uVar20._0_4_ = this->_startPos_5__3.x;
				uVar20._4_4_ = this->_startPos_5__3.y;
				if (fVar19 < 0.0) {
					fVar19 = 0.0;
				}
				else if (1.0 < fVar19) {
					fVar19 = 1.0;
				}
				uStack_68._0_4_ = (float)uVar20;
				uStack_68._4_4_ = (float)((ulonglong)uVar20 >> 0x20);
				fVar1 = this->_tgtPos_5__4.z;
				fVar2 = this->_startPos_5__3.z;
				fVar21 = (UStack_78.x - (float)uStack_68) * fVar19 + (float)uStack_68;
				fVar22 = (UStack_78.y - uStack_68._4_4_) * fVar19 + uStack_68._4_4_;
				fVar3 = this->_startPos_5__3.z;
				uStack_68 = uVar20;
				if (__this_00 != (GridPieceObjFlyer_o *)0x0) {
					uVar20 = CONCAT44(fVar22,fVar21);
					pGVar12 = &__this_00->super;
					(pGVar12->_defaultSpritePos).x = (float)(int)uVar20;
					(pGVar12->_defaultSpritePos).y = (float)(int)((ulonglong)uVar20 >> 0x20);
					__this_00->super._defaultSpritePos.z = (fVar1 - fVar2) * fVar19 + fVar3;
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
			else {
				fVar19 = this->_tgtPos_5__4.z;
				if (__this_00 != (GridPieceObjFlyer_o *)0x0) {
					fVar1 = this->_tgtPos_5__4.y;
					__this_01 = __this_00->super.SpriteObj;
					pGVar12 = &__this_00->super;
					(pGVar12->_defaultSpritePos).x = this->_tgtPos_5__4.x;
					(pGVar12->_defaultSpritePos).y = fVar1;
					__this_00->super._defaultSpritePos.z = fVar19;
					if (this->newFlying == false) {
						if (__this_01 != (GridSpriteObj_o *)0x0) {
							GridSpriteObj__SetSortLayer(__this_01,3);
							pUVar7 = (UnityEngine_Behaviour_o *)__this_00->super.Col;
							if (pUVar7 != (UnityEngine_Behaviour_o *)0x0) {
								UnityEngine_Behaviour__set_enabled(pUVar7,true);
								x = __this_00->CurMarker;
								bVar13 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
								if (bVar13) {
									pPVar10 = PoolMgr_TypeInfo->static_fields->I;
									if (pPVar10 == (PoolMgr_o *)0x0) goto LAB_18042d335;
									PoolMgr__RemoveMarker(pPVar10,__this_00->CurMarker);
									__this_00->CurMarker = (GridPieceMarker_o *)0x0;
									thunk_FUN_180331db0(&__this_00->CurMarker,0);
								}
	LAB_18042d2e9:
								__this_00->_isTransitioning = false;
								return false;
							}
						}
					}
					else if (__this_01 != (GridSpriteObj_o *)0x0) {
						GridSpriteObj__SetSortLayer(__this_01,6);
						if (__this_00->NumArrowsPerShot < 1) goto LAB_18042d2e9;
						if (DAT_183441fc1 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441fc1 = '\x01';
						}
						pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
						uStack_68._0_4_ = (pUVar9->upVector).x;
						uStack_68._4_4_ = (pUVar9->upVector).y;
						fStack_60 = (pUVar9->upVector).z;
						__this_00->RunHitTilt(0xbf80000000000000,&uStack_68,0x3f800000,CONCAT44(uVar23,0x3e4ccccd)) /*virtual slot 38*/;
						__this_02 = Player_TypeInfo->static_fields->I;
						if ((__this_02 != (Player_o *)0x0) && (pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_02),pUVar15 != (UnityEngine_Transform_o *)0x0)) {
							pUVar16 = UnityEngine_Transform__get_position(&UStack_78,pUVar15);
							uStack_68._0_4_ = pUVar16->x;
							uStack_68._4_4_ = pUVar16->y;
							fVar19 = pUVar16->z;
							pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
							if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
								pUVar16 = UnityEngine_Transform__get_position(&UStack_78,pUVar15);
								uVar4._0_4_ = pUVar16->x;
								uVar4._4_4_ = pUVar16->y;
								fStack_60 = fVar19 - pUVar16->z;
								uStack_68 = CONCAT44(uStack_68._4_4_ - (float)((ulonglong)uVar4 >> 0x20),(float)uStack_68 - (float)uVar4);
								pUVar17 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(&UStack_78,&uStack_68);
								v = *pUVar17;
								iVar18 = 0;
								while (iVar18 < __this_00->NumArrowsPerShot) {
									if (__this_00->NumArrowsPerShot < 2) {
										pPVar10 = PoolMgr_TypeInfo->static_fields->I;
										if (pPVar10 == (PoolMgr_o *)0x0) goto LAB_18042d335;
										PoolMgr__CreateArrow(pPVar10,__this_00->TgtArrow,__this_00->super.Inst,(UnityEngine_Vector2_o)v);
										iVar18 = iVar18 + 1;
									}
									else {
										iVar5 = __this_00->NumArrowsPerShot;
										pPVar10 = PoolMgr_TypeInfo->static_fields->I;
										iVar6 = __this_00->TgtArrow;
										shooter = __this_00->super.Inst;
										fVar19 = __this_00->ArrowArc;
										fVar1 = __this_00->ArrowArc;
										dir = Mathk__Rotate(v,((float)iVar18 / (float)(iVar5 + -1)) * fVar1 + (float)((uint)fVar19 ^ 0x80000000) * 0.5);
										if (pPVar10 == (PoolMgr_o *)0x0) goto LAB_18042d335;
										PoolMgr__CreateArrow(pPVar10,iVar6,shooter,dir);
										iVar18 = iVar18 + 1;
									}
								}
								goto LAB_18042d2e9;
							}
						}
					}
				}
			}
		}
	LAB_18042d335:
		FUN_1802b5710();
		pcVar11 = (code *)swi(3);
		uVar14 = (*pcVar11)();
		return (bool)uVar14;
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
	// RVA: 0x42D340 Offset: 0x42C740 VA: 0x18042D340 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjFlyer_<_ChangeFlyingPos>d__18__System_Collections_IEnumerator_Reset(GridPieceObjFlyer___ChangeFlyingPos_d__18_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjFlyer_<_ChangeFlyingPos>d__18_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjFlyer.<_MyUpdate>d__19 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 609
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjFlyer <>4__this; // 0x18
	private float <nextFlyTime>5__2; // 0x20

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

	// RVA: 0x42E300 Offset: 0x42D700 VA: 0x18042E300 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjFlyer_<_MyUpdate>d__19__MoveNext(GridPieceObjFlyer___MyUpdate_d__19_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		GridPieceObjFlyer_o *__this_00;
		GridPieceInst_o *pGVar3;
		BattleSaveData_o *pBVar4;
		LevelMgr_o *pLVar5;
		code *pcVar6;
		bool bVar7;
		undefined uVar8;
		longlong lVar9;
		longlong lVar10;
		float fVar11;
		float fVar12;

		if (DAT_183441ff3 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			DAT_183441ff3 = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_18042e50a;
			fVar1 = pBVar4->ElapsedTime;
			pLVar5 = LevelMgr_TypeInfo->static_fields->I;
			if ((pLVar5 == (LevelMgr_o *)0x0) || (fVar11 = LevelMgr__GetTurnLen(pLVar5),__this_00 == (GridPieceObjFlyer_o *)0x0)) goto LAB_18042e50a;
			bVar7 = __this_00->IsFlying != false;
			lVar10 = 0x1b0;
			if (bVar7) {
				lVar10 = 0x1b8;
			}
			lVar9 = 0x1ac;
			if (bVar7) {
				lVar9 = 0x1b4;
			}
			fVar12 = UnityEngine_Random__Range(*(float *)((longlong)&__this_00->klass + lVar9),*(float *)((longlong)&__this_00->klass + lVar10));
			this->_nextFlyTime_5__2 = fVar12 * fVar11 + fVar1;
		}
		else {
			if ((iVar2 != 1) && (iVar2 != 2)) {
				return false;
			}
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjFlyer_o *)0x0) goto LAB_18042e50a;
		}
		pGVar3 = __this_00->super.Inst;
		if (pGVar3 == (GridPieceInst_o *)0x0) {
	LAB_18042e50a:
			FUN_1802b5710();
			pcVar6 = (code *)swi(3);
			uVar8 = (*pcVar6)();
			return (bool)uVar8;
		}
		if (pGVar3->CurState == 1) {
			return false;
		}
		if (pGVar3->CurState == 4) {
			this->__1__state = 1;
			this->__2__current = 0.0;
		}
		else {
			pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_18042e50a;
			fVar1 = pBVar4->ElapsedTime;
			if ((this->_nextFlyTime_5__2 <= fVar1) && (bVar7 = GridPieceInst__IsFrozen(__this_00->super.Inst), !bVar7)) {
				GridPieceObjFlyer__SetFlying(__this_00,__this_00->IsFlying == bVar7,false);
				pLVar5 = LevelMgr_TypeInfo->static_fields->I;
				if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_18042e50a;
				fVar11 = LevelMgr__GetTurnLen(pLVar5);
				fVar12 = GridPieceObjFlyer__PickRandomCycle(__this_00);
				this->_nextFlyTime_5__2 = fVar12 * fVar11 + fVar1;
			}
			this->__1__state = 2;
			this->__2__current = 0.0;
		}
		return true;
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
	// RVA: 0x42E510 Offset: 0x42D910 VA: 0x18042E510 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjFlyer_<_MyUpdate>d__19__System_Collections_IEnumerator_Reset(GridPieceObjFlyer___MyUpdate_d__19_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjFlyer_<_MyUpdate>d__19_System_Collections_IEnumerator_Reset__);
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
