// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjAssassin（另含 3 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjAssassin : GridPieceObj // TypeDefIndex: 566
{
	// Fields
	[Header("Shooter")]
	public ArrowType TgtArrow; // 0x1A0
	public float MinShootCycle; // 0x1A4
	public float MaxShootCycle; // 0x1A8
	public int NumArrowsPerShot; // 0x1AC
	public float ArrowArc; // 0x1B0
	public EventReference SFXOnShoot; // 0x1B4
	private CoroutineHandle _invizAnim; // 0x1C4
	private CoroutineHandle _update; // 0x1C8

	// Methods

	// RVA: 0x4117C0 Offset: 0x410BC0 VA: 0x1804117C0 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjAssassin__Init(GridPieceObjAssassin_o *this, GridPieceInst_o *inst, MethodInfo *method)
		UnityEngine_MaterialPropertyBlock_o *__this_00;
		GridSpriteObj_o *pGVar1;
		UnityEngine_SpriteRenderer_o *pUVar2;
		EnemyMeshController_o *pEVar3;
		code *pcVar4;
		bool bVar5;
		MEC_CoroutineHandle_o MVar6;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		UnityEngine_Color_o UStack_18;

		if (DAT_183441f73 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14340/*"_Cut"*/);
			DAT_183441f73 = '\x01';
		}
		__this_00 = this->super._matBlock;
		if (__this_00 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
			UnityEngine_MaterialPropertyBlock__SetFloat(__this_00,"_Cut",0.0);
		}
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		MVar6._id = (MEC_CoroutineHandle_Fields)this->_invizAnim._id;
		MEC_Timing__KillCoroutines(MVar6);
		pGVar1 = this->super.SpriteObj;
		if (pGVar1 == (GridSpriteObj_o *)0x0) goto LAB_1804119e4;
		pUVar2 = pGVar1->Rend;
		bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			pEVar3 = this->super.MeshController;
			bVar5 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pEVar3,(UnityEngine_Object_o *)0x0);
			if (bVar5) {
				pGVar1 = this->super.SpriteObj;
				if ((pGVar1 == (GridSpriteObj_o *)0x0) || (pUVar2 = pGVar1->Rend, pUVar2 == (UnityEngine_SpriteRenderer_o *)0x0)) {
	LAB_1804119e4:
					FUN_1802b5710();
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar2,true);
				pGVar1 = this->super.SpriteObj;
				if (pGVar1 == (GridSpriteObj_o *)0x0) goto LAB_1804119e4;
				pUVar2 = pGVar1->Rend;
				if (pUVar2 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_1804119e4;
				UStack_18.r = 1.0;
				UStack_18.g = 1.0;
				UStack_18.b = 1.0;
				UStack_18.a = 1.0;
				UnityEngine_SpriteRenderer__set_color(pUVar2,&UStack_18);
				goto LAB_180411940;
			}
		}
		pEVar3 = this->super.MeshController;
		UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pEVar3,(UnityEngine_Object_o *)0x0);
	LAB_180411940:
		if (-1 < this->TgtArrow) {
			if (DAT_183441f7b == '\0') {
				FUN_1802b54c0(&GridPieceObjAssassin_<_MyUpdate>d__18_TypeInfo);
				DAT_183441f7b = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjAssassin_<_MyUpdate>d__18_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[1].monitor = this;
			thunk_FUN_180331db0(&msg[1].monitor);
			gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
			MVar6 = MEC_Timing__RunCoroutine(coroutine);
			this->_update._id = (int32_t)MVar6._id;
		}
		return;
	}

	// RVA: 0x411D30 Offset: 0x411130 VA: 0x180411D30 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjAssassin__Reset(GridPieceObjAssassin_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_183441f74 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f74 = '\x01';
		}
		GridPieceObj__Reset((GridPieceObj_o *)this);
		handle._id = (MEC_CoroutineHandle_Fields)this->_update._id;
		MEC_Timing__KillCoroutines(handle);
		return;
	}

	// RVA: 0x411A90 Offset: 0x410E90 VA: 0x180411A90 Slot: 25
	protected override void OnEntryComplete()
	{
		// Ghidra: void GridPieceObjAssassin__OnEntryComplete(GridPieceObjAssassin_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;
		UnityEngine_GameObject_o *gameObject;

		if (DAT_183441f75 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f75 = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		pSVar2 = GridPieceObjAssassin___RunInvisibility(this,2.0);
		gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		pSVar2 = MECExtensionMethods__CancelWith(pSVar2,gameObject);
		MVar1 = MEC_Timing__RunCoroutine(pSVar2);
		this->_invizAnim._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjAssassin.<_RunInvisibility>d__11))]
	// RVA: 0x411F80 Offset: 0x411380 VA: 0x180411F80
	private IEnumerator<float> _RunInvisibility(float waitLen)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjAssassin___RunInvisibility(GridPieceObjAssassin_o *this, float waitLen, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441f76 == '\0') {
			FUN_1802b54c0(&GridPieceObjAssassin_<_RunInvisibility>d__11_TypeInfo);
			DAT_183441f76 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjAssassin_<_RunInvisibility>d__11_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)&msg[2].klass = waitLen;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjAssassin.<_Reappear>d__12))]
	// RVA: 0x411F10 Offset: 0x411310 VA: 0x180411F10
	private IEnumerator<float> _Reappear()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjAssassin___Reappear(GridPieceObjAssassin_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441f77 == '\0') {
			FUN_1802b54c0(&GridPieceObjAssassin_<_Reappear>d__12_TypeInfo);
			DAT_183441f77 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjAssassin_<_Reappear>d__12_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x411D10 Offset: 0x411110 VA: 0x180411D10
	private float PickRandomCycle()
	{
		// Ghidra: float GridPieceObjLaser__PickRandomCycle__ICF6(GridPieceObjLaser_o *this, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		float fVar1;

		fVar1 = UnityEngine_Random__Range(this->MinShootCycle,this->MaxShootCycle);
		return fVar1;
	}

	// RVA: 0x411D90 Offset: 0x411190 VA: 0x180411D90
	private void SetInvizPct(float pct)
	{
		// Ghidra: void GridPieceObjAssassin__SetInvizPct(GridPieceObjAssassin_o *this, float pct, MethodInfo *method)
		UnityEngine_MaterialPropertyBlock_o *__this_00;
		EnemyMeshController_o *__this_01;
		GridPieceShadow_o *pGVar1;
		UnityEngine_SpriteRenderer_o *__this_02;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Color_o aUStack_28 [2];

		if (DAT_183441f78 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14340/*"_Cut"*/);
			DAT_183441f78 = '\x01';
		}
		__this_00 = this->super._matBlock;
		if (__this_00 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
			UnityEngine_MaterialPropertyBlock__SetFloat(__this_00,"_Cut",pct);
			__this_01 = this->super.MeshController;
			if (__this_01 != (EnemyMeshController_o *)0x0) {
				EnemyMeshController__ApplyMatBlock(__this_01,this->super._matBlock);
			}
			pGVar1 = this->super.Shadow;
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar1,(UnityEngine_Object_o *)0x0);
			if (!bVar3) {
				return;
			}
			pGVar1 = this->super.Shadow;
			if (pGVar1 != (GridPieceShadow_o *)0x0) {
				__this_02 = pGVar1->Rend;
				aUStack_28[0].a = (1.0 - pct) * 0.175;
				if (__this_02 != (UnityEngine_SpriteRenderer_o *)0x0) {
					aUStack_28[0].r = 0.0;
					aUStack_28[0].g = 0.0;
					aUStack_28[0].b = 0.0;
					UnityEngine_SpriteRenderer__set_color(__this_02,aUStack_28);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x411B30 Offset: 0x410F30 VA: 0x180411B30 Slot: 55
	protected override void OnPlayerDetected()
	{
		// Ghidra: void GridPieceObjAssassin__OnPlayerDetected(GridPieceObjAssassin_o *this, MethodInfo *method)
		GridPieceObj__OnPlayerDetected((GridPieceObj_o *)this);
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->OnTouchPlayer() /*virtual slot 89*/;
		return;
	}

	// RVA: 0x411B60 Offset: 0x410F60 VA: 0x180411B60 Slot: 89
	public override void OnTouchPlayer()
	{
		// Ghidra: void GridPieceObjAssassin__OnTouchPlayer(GridPieceObjAssassin_o *this, MethodInfo *method)
		EnemyMeshController_o *x;
		GridSpriteObj_o *pGVar1;
		UnityEngine_SpriteRenderer_o *pUVar2;
		code *pcVar3;
		bool bVar4;
		MEC_CoroutineHandle_o MVar5;
		Il2CppObject *msg;
		UnityEngine_Color_o UStack_18;

		if (DAT_183441f79 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f79 = '\x01';
		}
		MVar5._id = (MEC_CoroutineHandle_Fields)this->_invizAnim._id;
		MEC_Timing__KillCoroutines(MVar5);
		x = this->super.MeshController;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			if (DAT_183441f77 == '\0') {
				FUN_1802b54c0(&GridPieceObjAssassin_<_Reappear>d__12_TypeInfo);
				DAT_183441f77 = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjAssassin_<_Reappear>d__12_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[1].monitor = this;
			thunk_FUN_180331db0(&msg[1].monitor);
			MVar5 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			this->_invizAnim._id = (int32_t)MVar5._id;
			return;
		}
		pGVar1 = this->super.SpriteObj;
		if (pGVar1 != (GridSpriteObj_o *)0x0) {
			pUVar2 = pGVar1->Rend;
			bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
			if (!bVar4) {
				return;
			}
			pGVar1 = this->super.SpriteObj;
			if ((pGVar1 != (GridSpriteObj_o *)0x0) && (pUVar2 = pGVar1->Rend, pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0)) {
				UStack_18.r = 1.0;
				UStack_18.g = 1.0;
				UStack_18.b = 1.0;
				UStack_18.a = 1.0;
				UnityEngine_SpriteRenderer__set_color(pUVar2,&UStack_18);
				pGVar1 = this->super.SpriteObj;
				if ((pGVar1 != (GridSpriteObj_o *)0x0) && (pUVar2 = pGVar1->Rend, pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0)) {
					UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar2,true);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x4119F0 Offset: 0x410DF0 VA: 0x1804119F0 Slot: 54
	protected override void OnAttackChargeCancelled()
	{
		// Ghidra: void GridPieceObjAssassin__OnAttackChargeCancelled(GridPieceObjAssassin_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;
		UnityEngine_GameObject_o *gameObject;

		if (DAT_183441f7a == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f7a = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_invizAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		pSVar2 = GridPieceObjAssassin___RunInvisibility(this,0.5);
		gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		pSVar2 = MECExtensionMethods__CancelWith(pSVar2,gameObject);
		MVar1 = MEC_Timing__RunCoroutine(pSVar2);
		this->_invizAnim._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjAssassin.<_MyUpdate>d__18))]
	// RVA: 0x411EA0 Offset: 0x4112A0 VA: 0x180411EA0
	private IEnumerator<float> _MyUpdate()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjAssassin___MyUpdate(GridPieceObjAssassin_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441f7b == '\0') {
			FUN_1802b54c0(&GridPieceObjAssassin_<_MyUpdate>d__18_TypeInfo);
			DAT_183441f7b = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjAssassin_<_MyUpdate>d__18_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x411790 Offset: 0x410B90 VA: 0x180411790 Slot: 57
	public override void Die(bool runDeathAnim)
	{
		// Ghidra: void GridPieceObjAssassin__Die(GridPieceObjAssassin_o *this, bool runDeathAnim, MethodInfo *method)
		GridPieceObj__Die((GridPieceObj_o *)this,runDeathAnim);
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->OnTouchPlayer() /*virtual slot 89*/;
		return;
	}

	// RVA: 0x412000 Offset: 0x411400 VA: 0x180412000
	public void .ctor()
	{
		// Ghidra: void GridPieceObjAssassin___ctor(GridPieceObjAssassin_o *this, MethodInfo *method)
		this->TgtArrow = -1;
		this->MinShootCycle = 0.5;
		this->MaxShootCycle = 1.0;
		this->NumArrowsPerShot = 1;
		this->ArrowArc = 90.0;
		GridPieceObj___ctor((GridPieceObj_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceObjAssassin.<_MyUpdate>d__18 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 563
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjAssassin <>4__this; // 0x18
	private float <nextShootTime>5__2; // 0x20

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

	// RVA: 0x4187D0 Offset: 0x417BD0 VA: 0x1804187D0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjAssassin_<_MyUpdate>d__18__MoveNext(GridPieceObjAssassin___MyUpdate_d__18_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float fVar1;
		undefined8 uVar2;
		UnityEngine_Vector2_Fields v;
		FMOD_GUID_Fields FVar3;
		GridPieceObjAssassin_o *__this_00;
		BattleSaveData_o *pBVar4;
		UnityEngine_Vector3_StaticFields *pUVar5;
		Player_o *__this_01;
		AudioMgr_o *__this_02;
		LevelMgr_o *pLVar6;
		code *pcVar7;
		char cVar8;
		bool bVar9;
		undefined uVar10;
		UnityEngine_Transform_o *pUVar11;
		UnityEngine_Vector3_o *pUVar12;
		UnityEngine_Vector2_Fields *pUVar13;
		UnityEngine_Vector2_o dir;
		PoolMgr_o *pPVar14;
		int iVar15;
		GridPieceInst_o *pGVar16;
		int32_t t;
		float fVar17;
		float fVar18;
		undefined8 in_stack_ffffffffffffff38;
		undefined4 uVar19;
		undefined8 uStack_b8;
		float fStack_b0;
		FMOD_GUID_Fields aFStack_a8 [8];

		uVar19 = (undefined4)((ulonglong)in_stack_ffffffffffffff38 >> 0x20);
		if (DAT_183441f7c == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			DAT_183441f7c = '\x01';
		}
		iVar15 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar15 == 0) {
			this->__1__state = -1;
			pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_180418e8f;
			fVar1 = pBVar4->ElapsedTime;
			pLVar6 = LevelMgr_TypeInfo->static_fields->I;
			if ((pLVar6 == (LevelMgr_o *)0x0) || (fVar17 = LevelMgr__GetTurnLen(pLVar6),__this_00 == (GridPieceObjAssassin_o *)0x0)) goto LAB_180418e8f;
			fVar18 = UnityEngine_Random__Range(__this_00->MinShootCycle,__this_00->MaxShootCycle);
			this->_nextShootTime_5__2 = fVar18 * fVar17 + fVar1;
		}
		else {
			if ((iVar15 != 1) && (iVar15 != 2)) {
				return (bool)0;
			}
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjAssassin_o *)0x0) goto LAB_180418e8f;
		}
		pGVar16 = __this_00->super.Inst;
		if (pGVar16 != (GridPieceInst_o *)0x0) {
			if (pGVar16->CurState == 1) {
				return false;
			}
			if ((pGVar16->CurState != 0) || (cVar8 = (*(__this_00->klass->vtable)._22_IsTopOfStack.methodPtr)(__this_00), cVar8 == '\0')) {
				this->__1__state = 1;
				this->__2__current = 0.0;
				return (bool)1;
			}
			pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar4 != (BattleSaveData_o *)0x0) {
				bVar9 = BattleSaveData__IsGameplayOver(pBVar4);
				if (bVar9) {
					return (bool)0;
				}
				pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar4 != (BattleSaveData_o *)0x0) {
					fVar1 = pBVar4->ElapsedTime;
					iVar15 = 0;
					if (fVar1 < this->_nextShootTime_5__2) {
	LAB_180418e10:
						this->__1__state = 2;
						this->__2__current = 0.0;
						return true;
					}
					pGVar16 = __this_00->super.Inst;
					if (pGVar16 != (GridPieceInst_o *)0x0) {
						bVar9 = GridPieceInst__IsFrozen(pGVar16);
						if (bVar9) goto LAB_180418e10;
						if (DAT_183441fc1 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441fc1 = '\x01';
						}
						pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
						uStack_b8._0_4_ = (pUVar5->upVector).x;
						uStack_b8._4_4_ = (pUVar5->upVector).y;
						fStack_b0 = (pUVar5->upVector).z;
						__this_00->RunHitTilt(0xbf80000000000000,&uStack_b8,0x3f800000,CONCAT44(uVar19,0x3e4ccccd)) /*virtual slot 38*/;
						__this_01 = Player_TypeInfo->static_fields->I;
						if ((__this_01 != (Player_o *)0x0) && (pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01),pUVar11 != (UnityEngine_Transform_o *)0x0)) {
							pUVar12 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aFStack_a8,pUVar11);
							uStack_b8._0_4_ = pUVar12->x;
							uStack_b8._4_4_ = pUVar12->y;
							fVar17 = pUVar12->z;
							pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
							if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
								pUVar12 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aFStack_a8,pUVar11);
								uVar2._0_4_ = pUVar12->x;
								uVar2._4_4_ = pUVar12->y;
								fStack_b0 = fVar17 - pUVar12->z;
								uStack_b8 = CONCAT44(uStack_b8._4_4_ - (float)((ulonglong)uVar2 >> 0x20),(float)uStack_b8 - (float)uVar2);
								pUVar13 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aFStack_a8);
								v = *pUVar13;
								bVar9 = FMODUnity_EventReference__get_IsNull(&__this_00->SFXOnShoot);
								if (!bVar9) {
									FVar3 = __this_00->SFXOnShoot.Guid.fields;
									__this_02 = AudioMgr_TypeInfo->static_fields->I;
									pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
									if (__this_02 == (AudioMgr_o *)0x0) goto LAB_180418e8f;
									aFStack_a8[0] = FVar3;
									AudioMgr__PlayEvent(__this_02,(FMODUnity_EventReference_o *)aFStack_a8,pUVar11,1.0);
								}
								while (iVar15 < __this_00->NumArrowsPerShot) {
									pGVar16 = __this_00->super.Inst;
									if (__this_00->NumArrowsPerShot < 2) {
										if (pGVar16 == (GridPieceInst_o *)0x0) goto LAB_180418e8f;
										bVar9 = GridPieceInst__HasStatusEffect(pGVar16,10);
										if (bVar9) {
											pPVar14 = PoolMgr_TypeInfo->static_fields->I;
											t = __this_00->TgtArrow;
											pGVar16 = __this_00->super.Inst;
											fVar17 = UnityEngine_Random__get_value();
											fVar17 = fVar17 * 45.0;
											goto LAB_180418d79;
										}
										pPVar14 = PoolMgr_TypeInfo->static_fields->I;
										if (pPVar14 == (PoolMgr_o *)0x0) goto LAB_180418e8f;
										PoolMgr__CreateArrow(pPVar14,__this_00->TgtArrow,__this_00->super.Inst,(UnityEngine_Vector2_o)v);
										iVar15 = iVar15 + 1;
									}
									else {
										fVar17 = ((float)iVar15 / (float)(__this_00->NumArrowsPerShot + -1)) * __this_00->ArrowArc + (float)((uint)__this_00->ArrowArc ^ 0x80000000) * 0.5;
										if (pGVar16 == (GridPieceInst_o *)0x0) goto LAB_180418e8f;
										bVar9 = GridPieceInst__HasStatusEffect(pGVar16,10);
										t = __this_00->TgtArrow;
										pGVar16 = __this_00->super.Inst;
										pPVar14 = PoolMgr_TypeInfo->static_fields->I;
										if (bVar9) {
											fVar18 = UnityEngine_Random__get_value();
											fVar17 = fVar18 * 45.0 + fVar17;
										}
										else if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
											il2cpp_runtime_class_init();
										}
	LAB_180418d79:
										dir = Mathk__Rotate(v,fVar17);
										if (pPVar14 == (PoolMgr_o *)0x0) goto LAB_180418e8f;
										PoolMgr__CreateArrow(pPVar14,t,pGVar16,dir);
										iVar15 = iVar15 + 1;
									}
								}
								pLVar6 = LevelMgr_TypeInfo->static_fields->I;
								if (pLVar6 != (LevelMgr_o *)0x0) {
									fVar17 = LevelMgr__GetTurnLen(pLVar6);
									fVar18 = UnityEngine_Random__Range(__this_00->MinShootCycle,__this_00->MaxShootCycle);
									this->_nextShootTime_5__2 = fVar18 * fVar17 + fVar1;
									goto LAB_180418e10;
								}
							}
						}
					}
				}
			}
		}
	LAB_180418e8f:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar10 = (*pcVar7)();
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
	// RVA: 0x418EA0 Offset: 0x4182A0 VA: 0x180418EA0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjAssassin_<_MyUpdate>d__18__System_Collections_IEnumerator_Reset(GridPieceObjAssassin___MyUpdate_d__18_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjAssassin_<_MyUpdate>d__18_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjAssassin.<_Reappear>d__12 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 564
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjAssassin <>4__this; // 0x18
	private float <startTime>5__2; // 0x20
	private float <entryLen>5__3; // 0x24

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

	// RVA: 0x419840 Offset: 0x418C40 VA: 0x180419840 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjAssassin_<_Reappear>d__12__MoveNext(GridPieceObjAssassin___Reappear_d__12_o *this, MethodInfo *method)
		int iVar1;
		GridPieceObjAssassin_o *__this_00;
		EnemyMeshController_o *__this_01;
		BattleSaveData_o *pBVar2;
		AnimCurveMgr_o *pAVar3;
		UnityEngine_AnimationCurve_o *__this_02;
		code *pcVar4;
		undefined uVar5;
		UnityEngine_GameObject_o *__this_03;
		float fVar6;

		if (DAT_183441f7d == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			DAT_183441f7d = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (((__this_00 == (GridPieceObjAssassin_o *)0x0) || (__this_01 = __this_00->super.MeshController,__this_01 == (EnemyMeshController_o *)0x0)) || (__this_03 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01),__this_03 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804199bd;
			UnityEngine_GameObject__SetActive(__this_03,true);
			pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_1804199bd;
			this->_startTime_5__2 = pBVar2->ElapsedTime;
			this->_entryLen_5__3 = 0.5;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar2 != (BattleSaveData_o *)0x0) {
			fVar6 = this->_entryLen_5__3;
			if (fVar6 <= pBVar2->ElapsedTime - this->_startTime_5__2) {
				if (__this_00 != (GridPieceObjAssassin_o *)0x0) {
					GridPieceObjAssassin__SetInvizPct(__this_00,0.0);
					return false;
				}
			}
			else {
				pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar3 != (AnimCurveMgr_o *)0x0) {
					__this_02 = pAVar3->CrvEaseOut;
					if ((__this_02 != (UnityEngine_AnimationCurve_o *)0x0) && (fVar6 = UnityEngine_AnimationCurve__Evaluate(__this_02,((BattleSaveData_TypeInfo->static_fields->I->fields).ElapsedTime - this->_startTime_5__2) / fVar6),__this_00 != (GridPieceObjAssassin_o *)0x0)) {
						GridPieceObjAssassin__SetInvizPct(__this_00,1.0 - fVar6);
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
		}
	LAB_1804199bd:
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
	// RVA: 0x4199D0 Offset: 0x418DD0 VA: 0x1804199D0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjAssassin_<_Reappear>d__12__System_Collections_IEnumerator_Reset(GridPieceObjAssassin___Reappear_d__12_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjAssassin_<_Reappear>d__12_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjAssassin.<_RunInvisibility>d__11 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 565
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjAssassin <>4__this; // 0x18
	public float waitLen; // 0x20
	private float <startTime>5__2; // 0x24
	private float <entryLen>5__3; // 0x28
	private Color <c>5__4; // 0x2C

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

	// RVA: 0x41FE60 Offset: 0x41F260 VA: 0x18041FE60 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjAssassin_<_RunInvisibility>d__11__MoveNext(GridPieceObjAssassin___RunInvisibility_d__11_o *this, MethodInfo *method)
		int iVar1;
		GridPieceObjAssassin_o *__this_00;
		BattleSaveData_o *pBVar2;
		AnimCurveMgr_o *pAVar3;
		UnityEngine_AnimationCurve_o *__this_01;
		EnemyMeshController_o *pEVar4;
		TimeMgr_o *pTVar5;
		GridSpriteObj_o *pGVar6;
		UnityEngine_SpriteRenderer_o *pUVar7;
		code *pcVar8;
		bool bVar9;
		undefined uVar10;
		UnityEngine_GameObject_o *__this_02;
		float fVar11;
		UnityEngine_Color_o UStack_18;

		if (DAT_183441f7e == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441f7e = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
			if ((pBVar2 == (BattleSaveData_o *)0x0) || (this->_startTime_5__2 = pBVar2->ElapsedTime,__this_00 == (GridPieceObjAssassin_o *)0x0)) goto LAB_1804201f6;
			GridPieceObjAssassin__SetInvizPct(__this_00,0.0);
	LAB_18041ff32:
			pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_1804201f6;
			if (pBVar2->ElapsedTime - this->_startTime_5__2 < this->waitLen) {
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
			if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_1804201f6;
			this->_startTime_5__2 = pBVar2->ElapsedTime;
			this->_entryLen_5__3 = 1.0;
	LAB_18041ff96:
			pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_1804201f6;
			fVar11 = this->_entryLen_5__3;
			if (pBVar2->ElapsedTime - this->_startTime_5__2 < fVar11) {
				pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar3 != (AnimCurveMgr_o *)0x0) {
					__this_01 = pAVar3->CrvEaseOut;
					if ((__this_01 != (UnityEngine_AnimationCurve_o *)0x0) && (fVar11 = UnityEngine_AnimationCurve__Evaluate(__this_01,((BattleSaveData_TypeInfo->static_fields->I->fields).ElapsedTime - this->_startTime_5__2) / fVar11),__this_00 != (GridPieceObjAssassin_o *)0x0)) {
						GridPieceObjAssassin__SetInvizPct(__this_00,fVar11);
						this->__1__state = 2;
						this->__2__current = 0.0;
						return true;
					}
				}
				goto LAB_1804201f6;
			}
			if (__this_00 == (GridPieceObjAssassin_o *)0x0) goto LAB_1804201f6;
			pEVar4 = __this_00->super.MeshController;
			bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pEVar4,(UnityEngine_Object_o *)0x0);
			if (bVar9) {
				pEVar4 = __this_00->super.MeshController;
				if ((pEVar4 != (EnemyMeshController_o *)0x0) && (__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pEVar4),__this_02 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(__this_02,false);
					return false;
				}
				goto LAB_1804201f6;
			}
			pGVar6 = __this_00->super.SpriteObj;
			if (pGVar6 == (GridSpriteObj_o *)0x0) goto LAB_1804201f6;
			pUVar7 = pGVar6->Rend;
			bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0);
			if (!bVar9) {
				return false;
			}
			pTVar5 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_1804201f6;
			this->_startTime_5__2 = pTVar5->_gameTime;
			this->_c_5__4.r = 1.0;
			this->_c_5__4.g = 1.0;
			this->_c_5__4.b = 1.0;
			this->_c_5__4.a = 1.0;
		}
		else {
			if (iVar1 == 1) {
				this->__1__state = -1;
				goto LAB_18041ff32;
			}
			if (iVar1 == 2) {
				this->__1__state = -1;
				goto LAB_18041ff96;
			}
			if (iVar1 != 3) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar5 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar5 != (TimeMgr_o *)0x0) {
			if (0.5 <= pTVar5->_gameTime - this->_startTime_5__2) {
				if (((__this_00 != (GridPieceObjAssassin_o *)0x0) && (pGVar6 = __this_00->super.SpriteObj, pGVar6 != (GridSpriteObj_o *)0x0)) && (pUVar7 = pGVar6->Rend, pUVar7 != (UnityEngine_SpriteRenderer_o *)0x0)) {
					UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar7,false);
					this->_c_5__4.fields = (UnityEngine_Color_Fields)ZEXT816(0);
					return false;
				}
			}
			else {
				fVar11 = TimeMgr__GetPct(pTVar5,this->_startTime_5__2,0.5);
				this->_c_5__4.a = 1.0 - fVar11;
				if (((__this_00 != (GridPieceObjAssassin_o *)0x0) && (pGVar6 = __this_00->super.SpriteObj, pGVar6 != (GridSpriteObj_o *)0x0)) && (pUVar7 = pGVar6->Rend, pUVar7 != (UnityEngine_SpriteRenderer_o *)0x0)) {
					UStack_18.r = this->_c_5__4.r;
					UStack_18.g = this->_c_5__4.g;
					UStack_18.b = this->_c_5__4.b;
					UStack_18.a = this->_c_5__4.a;
					UnityEngine_SpriteRenderer__set_color(pUVar7,&UStack_18);
					this->__1__state = 3;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
	LAB_1804201f6:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		uVar10 = (*pcVar8)();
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
	// RVA: 0x420200 Offset: 0x41F600 VA: 0x180420200 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjAssassin_<_RunInvisibility>d__11__System_Collections_IEnumerator_Reset(GridPieceObjAssassin___RunInvisibility_d__11_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjAssassin_<_RunInvisibility>d__11_System_Collections_IEnumerator_Reset__);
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
