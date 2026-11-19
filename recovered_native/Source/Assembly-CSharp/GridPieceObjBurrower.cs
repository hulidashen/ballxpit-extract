// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjBurrower（另含 3 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjBurrower : GridPieceObj // TypeDefIndex: 570
{
	// Fields
	private CoroutineHandle _update; // 0x1A0
	private CoroutineHandle _burrowAnim; // 0x1A4
	public bool IsBurrowing; // 0x1A8
	public GridPieceMarker CurMarker; // 0x1B0
	public PartSys BurrowParts; // 0x1B8
	public float MinGroundCycle; // 0x1C0
	public float MaxGroundCycle; // 0x1C4
	public float MinBurrowCycle; // 0x1C8
	public float MaxBurrowCycle; // 0x1CC
	[Header("Shooting")]
	public ArrowType TgtArrow; // 0x1D0
	public int NumArrowsPerShot; // 0x1D4
	public float ArrowArc; // 0x1D8
	private const float kBurrowTime = 0.25;

	// Methods

	// RVA: 0x4121C0 Offset: 0x4115C0 VA: 0x1804121C0 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjBurrower__Init(GridPieceObjBurrower_o *this, GridPieceInst_o *inst, MethodInfo *method)
		PartSys_o *pPVar1;
		UnityEngine_ParticleSystem_o *__this_00;
		code *pcVar2;
		MEC_CoroutineHandle_o MVar3;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183441f7f == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f7f = '\x01';
		}
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		if (DAT_183441f84 == '\0') {
			FUN_1802b54c0(&GridPieceObjBurrower_<_MyUpdate>d__20_TypeInfo);
			DAT_183441f84 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjBurrower_<_MyUpdate>d__20_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
		MVar3 = MEC_Timing__RunCoroutine(coroutine);
		pPVar1 = this->BurrowParts;
		this->_update._id = (int32_t)MVar3._id;
		if ((pPVar1 != (PartSys_o *)0x0) && (__this_00 = pPVar1->Sys, __this_00 != (UnityEngine_ParticleSystem_o *)0x0)) {
			UnityEngine_ParticleSystem__Stop(__this_00);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x412300 Offset: 0x411700 VA: 0x180412300 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjBurrower__Reset(GridPieceObjBurrower_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		GridSpriteObj_o *__this_00;
		PartSys_o *pPVar1;
		UnityEngine_ParticleSystem_o *__this_01;
		GridPieceMarker_o *x;
		PoolMgr_o *__this_02;
		code *pcVar2;
		bool bVar3;

		if (DAT_183441f80 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f80 = '\x01';
		}
		GridPieceObj__Reset((GridPieceObj_o *)this);
		GridPieceObjBurrower__SetBurrowing(this,false,true);
		__this_00 = this->super.SpriteObj;
		if (__this_00 != (GridSpriteObj_o *)0x0) {
			GridSpriteObj__SetSortLayer(__this_00,3);
			handle._id = (MEC_CoroutineHandle_Fields)this->_burrowAnim._id;
			MEC_Timing__KillCoroutines(handle);
			MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_update._id);
			pPVar1 = this->BurrowParts;
			if ((pPVar1 != (PartSys_o *)0x0) && (__this_01 = pPVar1->Sys, __this_01 != (UnityEngine_ParticleSystem_o *)0x0)) {
				UnityEngine_ParticleSystem__Stop(__this_01);
				x = this->CurMarker;
				bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
				if (bVar3) {
					__this_02 = PoolMgr_TypeInfo->static_fields->I;
					if (__this_02 == (PoolMgr_o *)0x0) goto LAB_18041243d;
					PoolMgr__RemoveMarker(__this_02,this->CurMarker);
					this->CurMarker = (GridPieceMarker_o *)0x0;
					thunk_FUN_180331db0(&this->CurMarker,0);
				}
				return;
			}
		}
	LAB_18041243d:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x412040 Offset: 0x411440 VA: 0x180412040 Slot: 57
	public override void Die(bool runDeathAnim)
	{
		// Ghidra: void GridPieceObjBurrower__Die(GridPieceObjBurrower_o *this, bool runDeathAnim, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		GridPieceMarker_o *x;
		PoolMgr_o *__this_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_183441f81 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f81 = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_burrowAnim._id;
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

	// RVA: 0x4122C0 Offset: 0x4116C0 VA: 0x1804122C0
	private float PickRandomCycle()
	{
		// Ghidra: float GridPieceObjBurrower__PickRandomCycle(GridPieceObjBurrower_o *this, MethodInfo *method)
		float fVar1;

		if (this->IsBurrowing == false) {
			fVar1 = UnityEngine_Random__Range(this->MinGroundCycle,this->MaxGroundCycle);
			return fVar1;
		}
		fVar1 = UnityEngine_Random__Range(this->MinBurrowCycle,this->MaxBurrowCycle);
		return fVar1;
	}

	// RVA: 0x412450 Offset: 0x411850 VA: 0x180412450
	public void SetBurrowing(bool isBurrowing, bool force = False)
	{
		// Ghidra: void GridPieceObjBurrower__SetBurrowing(GridPieceObjBurrower_o *this, bool isBurrowing, bool force, MethodInfo *method)
		UnityEngine_Behaviour_o *__this_00;
		EnemyMeshController_o *pEVar1;
		PoolMgr_o *__this_01;
		GridPieceInst_o *pGVar2;
		code *pcVar3;
		char cVar4;
		bool bVar5;
		MEC_CoroutineHandle_o MVar6;
		UnityEngine_GameObject_o *__this_02;
		Il2CppObject *msg;
		UnityEngine_Transform_o *__this_03;
		UnityEngine_Vector3_o *pUVar7;
		GridPieceMarker_o *pGVar8;
		undefined7 in_register_00000011;
		undefined7 in_register_00000081;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183441f82 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo,CONCAT71(in_register_00000011,isBurrowing),CONCAT71(in_register_00000081,force),(char)method);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f82 = '\x01';
		}
		cVar4 = force;
		if (this->IsBurrowing != isBurrowing) {
			cVar4 = '\x01';
		}
		if (cVar4 != '\0') {
			pGVar2 = this->super.Inst;
			this->IsBurrowing = isBurrowing;
			if (pGVar2 != (GridPieceInst_o *)0x0) {
				GridPieceInst__SetState(this->super.Inst,-(uint)isBurrowing & 6);
			}
			if (force) {
				__this_00 = (UnityEngine_Behaviour_o *)this->super.Col;
				if (__this_00 == (UnityEngine_Behaviour_o *)0x0) goto LAB_1804126b1;
				UnityEngine_Behaviour__set_enabled(__this_00,!isBurrowing);
				pEVar1 = this->super.MeshController;
				bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pEVar1,(UnityEngine_Object_o *)0x0);
				if (bVar5) {
					pEVar1 = this->super.MeshController;
					if ((pEVar1 == (EnemyMeshController_o *)0x0) || (__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pEVar1),__this_02 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804126b1;
					UnityEngine_GameObject__SetActive(__this_02,!isBurrowing);
				}
			}
			else {
				MVar6._id = (MEC_CoroutineHandle_Fields)this->_burrowAnim._id;
				MEC_Timing__KillCoroutines(MVar6);
				if (DAT_183441f83 == '\0') {
					FUN_1802b54c0(&GridPieceObjBurrower_<_ChangeBurrowPos>d__19_TypeInfo);
					DAT_183441f83 = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjBurrower_<_ChangeBurrowPos>d__19_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[1].monitor = this;
				thunk_FUN_180331db0(&msg[1].monitor);
				*(bool *)&msg[2].klass = isBurrowing;
				MVar6 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
				this->_burrowAnim._id = (int32_t)MVar6._id;
			}
			if (this->IsBurrowing != false) {
				pGVar8 = this->CurMarker;
				bVar5 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pGVar8,(UnityEngine_Object_o *)0x0);
				if (bVar5) {
					__this_01 = PoolMgr_TypeInfo->static_fields->I;
					__this_03 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if ((__this_03 != (UnityEngine_Transform_o *)0x0) && (pUVar7 = UnityEngine_Transform__get_position(&UStack_18,__this_03),__this_01 != (PoolMgr_o *)0x0)) {
						UStack_28.x = pUVar7->x;
						UStack_28.y = pUVar7->y;
						UStack_28.z = pUVar7->z;
						pGVar8 = PoolMgr__CreateMarker(__this_01,(GridPieceObj_o *)this,&UStack_28,true);
						this->CurMarker = pGVar8;
						thunk_FUN_180331db0(&this->CurMarker,pGVar8);
						return;
					}
	LAB_1804126b1:
					FUN_1802b5710();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
			}
		}
		return;
	}

	// RVA: 0x412150 Offset: 0x411550 VA: 0x180412150
	private Vector3 GetBurrowPos(bool isBurrowing)
	{
		// Ghidra: UnityEngine_Vector3_o * GridPieceObjBurrower__GetBurrowPos(UnityEngine_Vector3_o *__return_storage_ptr__, GridPieceObjBurrower_o *this, bool isBurrowing, MethodInfo *method)
		float fVar1;
		UnityEngine_Vector3_StaticFields *pUVar2;
		float fVar3;

		if (!isBurrowing) {
			if ((bool)DAT_183441b81 == isBurrowing) {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441b81 = '\x01';
			}
			pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
			fVar3 = (pUVar2->zeroVector).y;
			fVar1 = (pUVar2->zeroVector).z;
			__return_storage_ptr__->x = (pUVar2->zeroVector).x;
			__return_storage_ptr__->y = fVar3;
			__return_storage_ptr__->z = fVar1;
			return __return_storage_ptr__;
		}
		__return_storage_ptr__->z = 2.0;
		__return_storage_ptr__->x = 0.0;
		__return_storage_ptr__->y = 0.0;
		return __return_storage_ptr__;
	}

	[IteratorStateMachine(typeof(GridPieceObjBurrower.<_ChangeBurrowPos>d__19))]
	// RVA: 0x4127F0 Offset: 0x411BF0 VA: 0x1804127F0
	private IEnumerator<float> _ChangeBurrowPos(bool newBurrowing)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjBurrower___ChangeBurrowPos(GridPieceObjBurrower_o *this, bool newBurrowing, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441f83 == '\0') {
			FUN_1802b54c0(&GridPieceObjBurrower_<_ChangeBurrowPos>d__19_TypeInfo);
			DAT_183441f83 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjBurrower_<_ChangeBurrowPos>d__19_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(bool *)&msg[2].klass = newBurrowing;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjBurrower.<_MyUpdate>d__20))]
	// RVA: 0x412870 Offset: 0x411C70 VA: 0x180412870
	private IEnumerator<float> _MyUpdate()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjBurrower___MyUpdate(GridPieceObjBurrower_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441f84 == '\0') {
			FUN_1802b54c0(&GridPieceObjBurrower_<_MyUpdate>d__20_TypeInfo);
			DAT_183441f84 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjBurrower_<_MyUpdate>d__20_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x4126D0 Offset: 0x411AD0 VA: 0x1804126D0 Slot: 23
	public override void UpdateWalk()
	{
		// Ghidra: void GridPieceObjBurrower__UpdateWalk(GridPieceObjBurrower_o *this, MethodInfo *method)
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

		if (DAT_183441f85 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441f85 = '\x01';
		}
		if (this->IsBurrowing == false) {
			GridPieceObj__UpdateWalk((GridPieceObj_o *)this);
			return;
		}
		pGVar1 = this->CurMarker;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar1,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			pGVar1 = this->CurMarker;
			if (pGVar1 == (GridPieceMarker_o *)0x0) goto LAB_1804127e6;
			pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar1);
			__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_01 == (UnityEngine_Transform_o *)0x0) goto LAB_1804127e6;
			pUVar6 = UnityEngine_Transform__get_position(&UStack_18,__this_01);
			if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_1804127e6;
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
	LAB_1804127e6:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjBurrower.<_RunAttack>d__22))]
	// RVA: 0x4128E0 Offset: 0x411CE0 VA: 0x1804128E0 Slot: 56
	protected override IEnumerator<float> _RunAttack(Transform xfm, Func<EnemyAttackResult> onAttackComplete)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjBurrower___RunAttack(GridPieceObjBurrower_o *this, UnityEngine_Transform_o *xfm, System_Func_EnemyAttackResult__o *onAttackComplete, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441f86 == '\0') {
			FUN_1802b54c0(&GridPieceObjBurrower_<_RunAttack>d__22_TypeInfo);
			DAT_183441f86 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjBurrower_<_RunAttack>d__22_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		msg[2].klass = (Il2CppClass *)xfm;
		thunk_FUN_180331db0(msg + 2,xfm);
		msg[2].monitor = onAttackComplete;
		thunk_FUN_180331db0(&msg[2].monitor,onAttackComplete);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x412990 Offset: 0x411D90 VA: 0x180412990
	public void .ctor()
	{
		// Ghidra: void GridPieceObjBurrower___ctor(GridPieceObjBurrower_o *this, MethodInfo *method)
		this->MinGroundCycle = 1.0;
		this->MaxGroundCycle = 2.0;
		this->MinBurrowCycle = 0.5;
		this->MaxBurrowCycle = 1.0;
		this->ArrowArc = 90.0;
		GridPieceObj___ctor((GridPieceObj_o *)this);
		return;
	}

	[CompilerGenerated]
	[DebuggerHidden]
	// RVA: 0x4126C0 Offset: 0x411AC0 VA: 0x1804126C0
	private IEnumerator<float> <>n__0(Transform tgt, Func<EnemyAttackResult> onAttackComplete)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjBurrower__<>n__0(GridPieceObjBurrower_o *this, UnityEngine_Transform_o *tgt, System_Func_EnemyAttackResult__o *onAttackComplete, MethodInfo *method)
		System_Collections_Generic_IEnumerator_float__o *pSVar1;

		pSVar1 = GridPieceObj___RunAttack((GridPieceObj_o *)this,tgt,onAttackComplete);
		return pSVar1;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceObjBurrower.<_ChangeBurrowPos>d__19 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 567
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjBurrower <>4__this; // 0x18
	public bool newBurrowing; // 0x20
	private Vector3 <startPos>5__2; // 0x24
	private Vector3 <tgtPos>5__3; // 0x30
	private float <startTime>5__4; // 0x3C
	private float <len>5__5; // 0x40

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

	// RVA: 0x417780 Offset: 0x416B80 VA: 0x180417780 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjBurrower_<_ChangeBurrowPos>d__19__MoveNext(GridPieceObjBurrower___ChangeBurrowPos_d__19_o *this, MethodInfo *method)
		undefined8 uVar1;
		UnityEngine_Vector2_Fields v;
		undefined8 uVar2;
		int iVar3;
		int32_t t;
		GridPieceObjBurrower_o *__this_00;
		UnityEngine_Vector3_StaticFields *pUVar4;
		AudioMgr_o *__this_01;
		Player_o *__this_02;
		PoolMgr_o *pPVar5;
		GridPieceInst_o *shooter;
		TimeMgr_o *pTVar6;
		EnemyMeshController_o *pEVar7;
		UnityEngine_Behaviour_o *pUVar8;
		PartSys_o *pPVar9;
		UnityEngine_ParticleSystem_o *pUVar10;
		GameMgr_o *__this_03;
		code *pcVar11;
		undefined uVar12;
		UnityEngine_Transform_o *pUVar13;
		UnityEngine_Vector3_o *pUVar14;
		UnityEngine_Vector2_Fields *pUVar15;
		UnityEngine_Vector2_o dir;
		UnityEngine_GameObject_o *pUVar16;
		int iVar17;
		undefined8 uVar18;
		undefined8 uVar19;
		float fVar20;
		float fVar21;
		undefined8 in_stack_ffffffffffffff68;
		undefined4 uVar22;
		undefined8 uStack_88;
		float fStack_80;
		UnityEngine_Vector3_o aUStack_78 [6];

		uVar22 = (undefined4)((ulonglong)in_stack_ffffffffffffff68 >> 0x20);
		if (DAT_183441f87 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10018/*"event:/enemy/venom_shoot"*/);
			DAT_183441f87 = '\x01';
		}
		iVar3 = this->__1__state;
		iVar17 = 0;
		__this_00 = this->__4__this;
		uVar19 = aUStack_78[0]._0_8_;
		if (iVar3 == 0) {
			this->__1__state = -1;
			if ((__this_00 == (GridPieceObjBurrower_o *)0x0) || (pUVar8 = (UnityEngine_Behaviour_o *)__this_00->super.Col,pUVar8 == (UnityEngine_Behaviour_o *)0x0)) goto LAB_180417eb5;
			UnityEngine_Behaviour__set_enabled(pUVar8,false);
			pEVar7 = __this_00->super.MeshController;
			uVar19 = aUStack_78[0]._0_8_;
			if ((pEVar7 == (EnemyMeshController_o *)0x0) || (pUVar16 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pEVar7),uVar19 = aUStack_78[0]._0_8_, pUVar16 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180417eb5;
			UnityEngine_GameObject__SetActive(pUVar16,true);
			pEVar7 = __this_00->super.MeshController;
			uVar19 = aUStack_78[0]._0_8_;
			if ((pEVar7 == (EnemyMeshController_o *)0x0) || (pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pEVar7),uVar19 = aUStack_78[0]._0_8_, pUVar13 == (UnityEngine_Transform_o *)0x0)) goto LAB_180417eb5;
			pUVar14 = UnityEngine_Transform__get_localPosition(aUStack_78,pUVar13);
			fVar20 = pUVar14->y;
			fVar21 = pUVar14->z;
			this->_startPos_5__2.x = pUVar14->x;
			this->_startPos_5__2.y = fVar20;
			this->_startPos_5__2.z = fVar21;
			if (this->newBurrowing == false) {
				if (DAT_183441b81 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441b81 = '\x01';
				}
				pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
				uVar18._0_4_ = (pUVar4->zeroVector).x;
				uVar18._4_4_ = (pUVar4->zeroVector).y;
				fVar21 = (pUVar4->zeroVector).z;
				fVar20 = SUB84(uVar18,4);
				aUStack_78[0]._0_8_ = uVar18;
			}
			else {
				fVar21 = 2.0;
				uVar18._0_4_ = 0.0;
				uVar18._4_4_ = 0.0;
				fVar20 = 0.0;
			}
			uVar19 = CONCAT44(fVar20,(float)uVar18);
			this->_tgtPos_5__3.x = (float)(int)uVar19;
			this->_tgtPos_5__3.y = (float)(int)((ulonglong)uVar19 >> 0x20);
			this->_tgtPos_5__3.z = fVar21;
			pTVar6 = TimeMgr_TypeInfo->static_fields->I;
			uVar19 = aUStack_78[0]._0_8_;
			if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_180417eb5;
			this->_startTime_5__4 = pTVar6->_gameTime;
			this->_len_5__5 = 0.2;
		}
		else {
			if (iVar3 != 1) {
				if (iVar3 != 2) {
					if (iVar3 == 3) {
						this->__1__state = -1;
						return false;
					}
					return false;
				}
				this->__1__state = -1;
				if (__this_00 == (GridPieceObjBurrower_o *)0x0) goto LAB_180417eb5;
				if (0 < __this_00->NumArrowsPerShot) {
					if (DAT_183441fc1 == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441fc1 = '\x01';
					}
					pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
					uStack_88._0_4_ = (pUVar4->upVector).x;
					uStack_88._4_4_ = (pUVar4->upVector).y;
					fStack_80 = (pUVar4->upVector).z;
					__this_00->RunHitTilt(0xbf80000000000000,&uStack_88,0x3f800000,CONCAT44(uVar22,0x3e4ccccd)) /*virtual slot 38*/;
					__this_01 = AudioMgr_TypeInfo->static_fields->I;
					pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					uVar19 = aUStack_78[0]._0_8_;
					if (__this_01 != (AudioMgr_o *)0x0) {
						AudioMgr__PlayEvent(__this_01,"event:/enemy/venom_shoot",pUVar13,1.0);
						__this_02 = Player_TypeInfo->static_fields->I;
						uVar19 = aUStack_78[0]._0_8_;
						if ((__this_02 != (Player_o *)0x0) && (pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_02),uVar19 = aUStack_78[0]._0_8_, pUVar13 != (UnityEngine_Transform_o *)0x0)) {
							pUVar14 = UnityEngine_Transform__get_position(aUStack_78,pUVar13);
							uStack_88._0_4_ = pUVar14->x;
							uStack_88._4_4_ = pUVar14->y;
							fVar21 = pUVar14->z;
							pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
							uVar19 = aUStack_78[0]._0_8_;
							if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
								pUVar14 = UnityEngine_Transform__get_position(aUStack_78,pUVar13);
								uVar1._0_4_ = pUVar14->x;
								uVar1._4_4_ = pUVar14->y;
								fStack_80 = fVar21 - pUVar14->z;
								uStack_88 = CONCAT44(uStack_88._4_4_ - (float)((ulonglong)uVar1 >> 0x20),(float)uStack_88 - (float)uVar1);
								pUVar15 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_78,&uStack_88);
								v = *pUVar15;
								while (iVar17 < __this_00->NumArrowsPerShot) {
									if (__this_00->NumArrowsPerShot < 2) {
										pPVar5 = PoolMgr_TypeInfo->static_fields->I;
										uVar19 = aUStack_78[0]._0_8_;
										if (pPVar5 == (PoolMgr_o *)0x0) goto LAB_180417eb5;
										PoolMgr__CreateArrow(pPVar5,__this_00->TgtArrow,__this_00->super.Inst,(UnityEngine_Vector2_o)v);
										iVar17 = iVar17 + 1;
									}
									else {
										iVar3 = __this_00->NumArrowsPerShot;
										pPVar5 = PoolMgr_TypeInfo->static_fields->I;
										t = __this_00->TgtArrow;
										shooter = __this_00->super.Inst;
										fVar21 = __this_00->ArrowArc;
										fVar20 = __this_00->ArrowArc;
										dir = Mathk__Rotate(v,((float)iVar17 / (float)(iVar3 + -1)) * fVar20 + (float)((uint)fVar21 ^ 0x80000000) * 0.5);
										uVar19 = aUStack_78[0]._0_8_;
										if (pPVar5 == (PoolMgr_o *)0x0) goto LAB_180417eb5;
										PoolMgr__CreateArrow(pPVar5,t,shooter,dir);
										iVar17 = iVar17 + 1;
									}
								}
								goto LAB_180417ea8;
							}
						}
					}
					goto LAB_180417eb5;
				}
				goto LAB_180417ea8;
			}
			this->__1__state = -1;
		}
		pTVar6 = TimeMgr_TypeInfo->static_fields->I;
		uVar19 = aUStack_78[0]._0_8_;
		if (pTVar6 != (TimeMgr_o *)0x0) {
			fVar21 = this->_len_5__5;
			if (pTVar6->_gameTime - this->_startTime_5__4 < fVar21) {
				fVar21 = (pTVar6->_gameTime - this->_startTime_5__4) / fVar21;
				if ((__this_00 != (GridPieceObjBurrower_o *)0x0) && (pEVar7 = __this_00->super.MeshController, pEVar7 != (EnemyMeshController_o *)0x0)) {
					pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pEVar7);
					uVar2._0_4_ = this->_tgtPos_5__3.x;
					uVar2._4_4_ = this->_tgtPos_5__3.y;
					uVar19._0_4_ = this->_startPos_5__2.x;
					uVar19._4_4_ = this->_startPos_5__2.y;
					if (fVar21 < 0.0) {
						fVar21 = 0.0;
					}
					else if (1.0 < fVar21) {
						fVar21 = 1.0;
					}
					uStack_88._0_4_ = (float)uVar2;
					uStack_88._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
					aUStack_78[0].x = (float)uVar19;
					aUStack_78[0].y = SUB84(uVar19,4);
					fVar20 = uStack_88._4_4_ - aUStack_78[0].y;
					aUStack_78[0].x = ((float)uStack_88 - aUStack_78[0].x) * fVar21 + aUStack_78[0].x;
					uStack_88 = uVar2;
					if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
						aUStack_78[0].y = fVar20 * fVar21 + aUStack_78[0].y;
						aUStack_78[0].z = (this->_tgtPos_5__3.z - this->_startPos_5__2.z) * fVar21 + this->_startPos_5__2.z;
						UnityEngine_Transform__set_localPosition(pUVar13,aUStack_78);
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
			else if (((__this_00 != (GridPieceObjBurrower_o *)0x0) && (pEVar7 = __this_00->super.MeshController,pEVar7 != (EnemyMeshController_o *)0x0)) && (pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pEVar7),uVar19 = aUStack_78[0]._0_8_, pUVar13 != (UnityEngine_Transform_o *)0x0)) {
				aUStack_78[0].z = this->_tgtPos_5__3.z;
				aUStack_78[0].x = this->_tgtPos_5__3.x;
				aUStack_78[0].y = this->_tgtPos_5__3.y;
				UnityEngine_Transform__set_localPosition(pUVar13,aUStack_78);
				pUVar8 = (UnityEngine_Behaviour_o *)__this_00->super.Col;
				uVar19 = aUStack_78[0]._0_8_;
				if (pUVar8 != (UnityEngine_Behaviour_o *)0x0) {
					UnityEngine_Behaviour__set_enabled(pUVar8,this->newBurrowing == false);
					pPVar9 = __this_00->BurrowParts;
					uVar19 = aUStack_78[0]._0_8_;
					if (this->newBurrowing == false) {
						if ((pPVar9 != (PartSys_o *)0x0) && (pUVar10 = pPVar9->Sys, pUVar10 != (UnityEngine_ParticleSystem_o *)0x0)) {
							UnityEngine_ParticleSystem__Stop(pUVar10);
							__this_03 = GameMgr_TypeInfo->static_fields->I;
							uVar19 = aUStack_78[0]._0_8_;
							if (__this_03 != (GameMgr_o *)0x0) {
								fVar21 = GameMgr__WaitForBattleSeconds(__this_03,1.0);
								this->__2__current = fVar21;
								this->__1__state = 2;
								return true;
							}
						}
					}
					else if ((pPVar9 != (PartSys_o *)0x0) && (pUVar10 = pPVar9->Sys, pUVar10 != (UnityEngine_ParticleSystem_o *)0x0)) {
						UnityEngine_ParticleSystem__Play(pUVar10);
						pEVar7 = __this_00->super.MeshController;
						uVar19 = aUStack_78[0]._0_8_;
						if ((pEVar7 != (EnemyMeshController_o *)0x0) && (pUVar16 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pEVar7),uVar19 = aUStack_78[0]._0_8_, pUVar16 != (UnityEngine_GameObject_o *)0x0)) {
							UnityEngine_GameObject__SetActive(pUVar16,false);
	LAB_180417ea8:
							this->__1__state = 3;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
		}
	LAB_180417eb5:
		aUStack_78[0]._0_8_ = uVar19;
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
	// RVA: 0x417EC0 Offset: 0x4172C0 VA: 0x180417EC0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjBurrower_<_ChangeBurrowPos>d__19__System_Collections_IEnumerator_Reset(GridPieceObjBurrower___ChangeBurrowPos_d__19_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjBurrower_<_ChangeBurrowPos>d__19_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjBurrower.<_MyUpdate>d__20 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 568
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjBurrower <>4__this; // 0x18
	private float <nextBurrowTime>5__2; // 0x20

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

	// RVA: 0x418EE0 Offset: 0x4182E0 VA: 0x180418EE0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjBurrower_<_MyUpdate>d__20__MoveNext(GridPieceObjBurrower___MyUpdate_d__20_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		GridPieceObjBurrower_o *__this_00;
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

		if (DAT_183441f88 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			DAT_183441f88 = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_1804190ea;
			fVar1 = pBVar4->ElapsedTime;
			pLVar5 = LevelMgr_TypeInfo->static_fields->I;
			if ((pLVar5 == (LevelMgr_o *)0x0) || (fVar11 = LevelMgr__GetTurnLen(pLVar5),__this_00 == (GridPieceObjBurrower_o *)0x0)) goto LAB_1804190ea;
			bVar7 = __this_00->IsBurrowing != false;
			lVar10 = 0x1c4;
			if (bVar7) {
				lVar10 = 0x1cc;
			}
			lVar9 = 0x1c0;
			if (bVar7) {
				lVar9 = 0x1c8;
			}
			fVar12 = UnityEngine_Random__Range(*(float *)((longlong)&__this_00->klass + lVar9),*(float *)((longlong)&__this_00->klass + lVar10));
			this->_nextBurrowTime_5__2 = fVar12 * fVar11 + fVar1;
		}
		else {
			if ((iVar2 != 1) && (iVar2 != 2)) {
				return false;
			}
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjBurrower_o *)0x0) goto LAB_1804190ea;
		}
		pGVar3 = __this_00->super.Inst;
		if (pGVar3 == (GridPieceInst_o *)0x0) {
	LAB_1804190ea:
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
			if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_1804190ea;
			fVar1 = pBVar4->ElapsedTime;
			if ((this->_nextBurrowTime_5__2 <= fVar1) && (bVar7 = GridPieceInst__IsFrozen(__this_00->super.Inst), !bVar7)) {
				GridPieceObjBurrower__SetBurrowing(__this_00,__this_00->IsBurrowing == bVar7,false);
				pLVar5 = LevelMgr_TypeInfo->static_fields->I;
				if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_1804190ea;
				fVar11 = LevelMgr__GetTurnLen(pLVar5);
				fVar12 = GridPieceObjBurrower__PickRandomCycle(__this_00);
				this->_nextBurrowTime_5__2 = fVar12 * fVar11 + fVar1;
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
	// RVA: 0x4190F0 Offset: 0x4184F0 VA: 0x1804190F0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjBurrower_<_MyUpdate>d__20__System_Collections_IEnumerator_Reset(GridPieceObjBurrower___MyUpdate_d__20_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjBurrower_<_MyUpdate>d__20_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjBurrower.<_RunAttack>d__22 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 569
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjBurrower <>4__this; // 0x18
	public Transform xfm; // 0x20
	public Func<EnemyAttackResult> onAttackComplete; // 0x28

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

	// RVA: 0x41B890 Offset: 0x41AC90 VA: 0x18041B890 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjBurrower_<_RunAttack>d__22__MoveNext(GridPieceObjBurrower___RunAttack_d__22_o *this, MethodInfo *method)
		int iVar1;
		MEC_CoroutineHandle_o handle;
		GridPieceObjBurrower_o *__this_00;
		code *pcVar2;
		undefined uVar3;
		System_Collections_Generic_IEnumerator_float__o *routine;
		float fVar4;

		if (DAT_183441f89 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f89 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (__this_00 != (GridPieceObjBurrower_o *)0x0) {
				if (__this_00->IsBurrowing != false) {
					GridPieceObjBurrower__SetBurrowing(__this_00,false,false);
				}
				handle._id = (MEC_CoroutineHandle_Fields)__this_00->_update._id;
				MEC_Timing__KillCoroutines(handle);
				routine = GridPieceObj___RunAttack((GridPieceObj_o *)__this_00,this->xfm,this->onAttackComplete);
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
	// RVA: 0x41B980 Offset: 0x41AD80 VA: 0x18041B980 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjBurrower_<_RunAttack>d__22__System_Collections_IEnumerator_Reset(GridPieceObjBurrower___RunAttack_d__22_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjBurrower_<_RunAttack>d__22_System_Collections_IEnumerator_Reset__);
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
