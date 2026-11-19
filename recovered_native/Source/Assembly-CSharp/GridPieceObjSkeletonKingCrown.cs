// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjSkeletonKingCrown（另含 4 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjSkeletonKingCrown : SubGridPieceObj // TypeDefIndex: 733
{
	// Fields
	private const float kMaxCrownX = 1.18;
	public Sprite[] DamagedSprites; // 0x1B8
	private int _numHitsSinceCrownMove; // 0x1C0
	private bool _isAlwaysMoving; // 0x1C4
	private CoroutineHandle _moveAnim; // 0x1C8

	// Methods

	// RVA: 0x44D510 Offset: 0x44C910 VA: 0x18044D510 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjSkeletonKingCrown__Init(GridPieceObjSkeletonKingCrown_o *this, GridPieceInst_o *inst, MethodInfo *method)
		UnityEngine_Behaviour_o *__this_00;
		code *pcVar1;

		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		__this_00 = (UnityEngine_Behaviour_o *)this->super.super.Col;
		this->_numHitsSinceCrownMove = 0;
		this->_isAlwaysMoving = false;
		if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
			UnityEngine_Behaviour__set_enabled(__this_00,true);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x44D700 Offset: 0x44CB00 VA: 0x18044D700 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjSkeletonKingCrown__Reset(GridPieceObjSkeletonKingCrown_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_183442130 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442130 = '\x01';
		}
		GridPieceObj__Reset((GridPieceObj_o *)this);
		handle._id = (MEC_CoroutineHandle_Fields)this->_moveAnim._id;
		MEC_Timing__KillCoroutines(handle);
		return;
	}

	// RVA: 0x44D5F0 Offset: 0x44C9F0 VA: 0x18044D5F0 Slot: 67
	public override void ResetScale()
	{
		// Ghidra: void GridPieceObjSkeletonKingCrown__ResetScale(GridPieceObjSkeletonKingCrown_o *this, MethodInfo *method)
		UnityEngine_Vector3_StaticFields *pUVar1;
		code *pcVar2;
		UnityEngine_Transform_o *__this_00;
		float fVar3;
		UnityEngine_Vector3_o UStack_18;

		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (DAT_183441c9d == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441c9d = '\x01';
		}
		pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
		UStack_18.x = (pUVar1->oneVector).x;
		UStack_18.y = (pUVar1->oneVector).y;
		fVar3 = (float)UStack_18._0_8_;
		UStack_18.z = (pUVar1->oneVector).z * 0.01;
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			UStack_18.y = SUB84(UStack_18._0_8_,4) * 0.01;
			UStack_18.x = fVar3 * 0.01;
			UnityEngine_Transform__set_localScale(__this_00,&UStack_18);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 66
	public override void ResetRot()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x44D270 Offset: 0x44C670 VA: 0x18044D270 Slot: 63
	public override bool CanApplyStatusEffect(StatusEffect ef)
	{
		// Ghidra: bool GridPieceObjSkeletonKingCrown__CanApplyStatusEffect(GridPieceObjSkeletonKingCrown_o *this, StatusEffect_o *ef, MethodInfo *method)
		int32_t ef_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_183442131 == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_183442131 = '\x01';
		}
		if (ef == (StatusEffect_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			bVar2 = (bool)(*pcVar1)();
			return bVar2;
		}
		ef_00 = ef->Type;
		bVar2 = StatUtl__IsFreezeEffect(ef_00);
		if ((((!bVar2) && (ef->Type != 7)) && (ef->Type != 2)) && (((ef->Type != 3 && (ef->Type != 5)) && ((ef->Type != 10 && (ef->Type != 0x11)))))) {
			return ef->Type != 6;
		}
		return false;
	}

	// RVA: 0x44D690 Offset: 0x44CA90 VA: 0x18044D690 Slot: 65
	public override void ResetSprite()
	{
		// Ghidra: void GridPieceObjSkeletonKingCrown__ResetSprite(GridPieceObjSkeletonKingCrown_o *this, MethodInfo *method)
		code *pcVar1;

		if (this->super.super.Inst == (GridPieceInst_o *)0x0) {
			return;
		}
		if (this->DamagedSprites != (UnityEngine_Sprite_array *)0x0) {
			if (DAT_183441c97 == '\0') {
				FUN_1802b54c0(&System_Math_TypeInfo);
				DAT_183441c97 = '\x01';
			}
			if (this->DamagedSprites != (UnityEngine_Sprite_array *)0x0) {
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x44D310 Offset: 0x44C710 VA: 0x18044D310 Slot: 33
	public override bool Damage(int amt, DamageType dt, HitType hitType)
	{
		// Ghidra: bool GridPieceObjSkeletonKingCrown__Damage(GridPieceObjSkeletonKingCrown_o *this, int32_t amt, int32_t dt, int32_t hitType, MethodInfo *method)
		float fVar1;
		UpgradeMgr_o *pUVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		double dVar6;
		double dVar7;
		double adStack_28 [4];

		if (DAT_183442132 == '\0') {
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_183442132 = '\x01';
		}
		if (hitType == 0) {
			hitType = 1;
			pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar2 == (UpgradeMgr_o *)0x0) {
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				uVar5 = (*pcVar3)();
				return (bool)uVar5;
			}
			fVar1 = pUVar2->CritMultiplier;
			if (DAT_183441c9f == '\0') {
				FUN_1802b54c0(&System_Math_TypeInfo);
				DAT_183441c9f = '\x01';
			}
			dVar7 = (double)((float)amt * fVar1);
			if (dVar7 < 0.0) {
				dVar6 = (double)FUN_18034a220(dVar7,adStack_28);
				if (dVar6 == -0.5) {
					if (((longlong)adStack_28[0] & 1U) != 0) {
						adStack_28[0] = adStack_28[0] - 1.0;
					}
				}
				else {
					adStack_28[0] = (double)FUN_18034a5b0(dVar7 - 0.5);
				}
			}
			else {
				dVar6 = (double)FUN_18034a220(dVar7,adStack_28);
				if (dVar6 == 0.5) {
					if (((longlong)adStack_28[0] & 1U) != 0) {
						adStack_28[0] = adStack_28[0] + 1.0;
					}
				}
				else {
					adStack_28[0] = (double)FUN_18034a680(dVar7 + 0.5);
				}
			}
			amt = (int32_t)adStack_28[0];
		}
		bVar4 = GridPieceObj__Damage((GridPieceObj_o *)this,amt,dt,hitType);
		return bVar4;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 38
	public override void RunHitTilt(Vector2 hitNormal, Vector3 hitOffset, float intensity = 1, float len = 0.2)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 37
	public override void RunBounce(float zIntensity, float len = 0.2)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjSkeletonKingCrown.<_RunDeath>d__14))]
	// RVA: 0x44D8C0 Offset: 0x44CCC0 VA: 0x18044D8C0 Slot: 60
	protected override IEnumerator<float> _RunDeath()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjSkeletonKingCrown___RunDeath(GridPieceObjSkeletonKingCrown_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183442133 == '\0') {
			FUN_1802b54c0(&GridPieceObjSkeletonKingCrown_<_RunDeath>d__14_TypeInfo);
			DAT_183442133 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjSkeletonKingCrown_<_RunDeath>d__14_TypeInfo);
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

	[IteratorStateMachine(typeof(GridPieceObjSkeletonKingCrown.<_HitFlash>d__15))]
	// RVA: 0x44D7D0 Offset: 0x44CBD0 VA: 0x18044D7D0 Slot: 36
	protected override IEnumerator<float> _HitFlash(DamageType dmgType)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjSkeletonKingCrown___HitFlash(GridPieceObjSkeletonKingCrown_o *this, int32_t dmgType, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183442134 == '\0') {
			FUN_1802b54c0(&GridPieceObjSkeletonKingCrown_<_HitFlash>d__15_TypeInfo);
			DAT_183442134 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjSkeletonKingCrown_<_HitFlash>d__15_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			*(int32_t *)&__this_00->distanceJoint2D = dmgType;
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 51
	public override bool ShouldDestroyPieceOnTouch()
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	[IteratorStateMachine(typeof(GridPieceObjSkeletonKingCrown.<_MoveCrown>d__17))]
	// RVA: 0x44D850 Offset: 0x44CC50 VA: 0x18044D850
	private IEnumerator<float> _MoveCrown()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjSkeletonKingCrown___MoveCrown(GridPieceObjSkeletonKingCrown_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183442135 == '\0') {
			FUN_1802b54c0(&GridPieceObjSkeletonKingCrown_<_MoveCrown>d__17_TypeInfo);
			DAT_183442135 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjSkeletonKingCrown_<_MoveCrown>d__17_TypeInfo);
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

	[IteratorStateMachine(typeof(GridPieceObjSkeletonKingCrown.<_AlwaysMoveCrown>d__18))]
	// RVA: 0x44D760 Offset: 0x44CB60 VA: 0x18044D760
	private IEnumerator<float> _AlwaysMoveCrown()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjSkeletonKingCrown___AlwaysMoveCrown(GridPieceObjSkeletonKingCrown_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442136 == '\0') {
			FUN_1802b54c0(&GridPieceObjSkeletonKingCrown_<_AlwaysMoveCrown>d__18_TypeInfo);
			DAT_183442136 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSkeletonKingCrown_<_AlwaysMoveCrown>d__18_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 82
	public override bool AlwaysPlayHitSFX()
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	// RVA: 0x44D560 Offset: 0x44C960 VA: 0x18044D560 Slot: 83
	public override void PlayHitSFX(Vector3 hitPos)
	{
		// Ghidra: void GridPieceObjSkeletonKingCrown__PlayHitSFX(GridPieceObjSkeletonKingCrown_o *this, UnityEngine_Vector3_o *hitPos, MethodInfo *method)
		AudioMgr_o *__this_00;
		code *pcVar1;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183442137 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9514/*"event:/boss/skele_king_crown_hit"*/);
			DAT_183442137 = '\x01';
		}
		__this_00 = AudioMgr_TypeInfo->static_fields->I;
		if (__this_00 != (AudioMgr_o *)0x0) {
			UStack_18.x = hitPos->x;
			UStack_18.y = hitPos->y;
			UStack_18.z = hitPos->z;
			AudioMgr__PlayEvent(__this_00,"event:/boss/skele_king_crown_hit",&UStack_18);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x44D490 Offset: 0x44C890 VA: 0x18044D490 Slot: 90
	public override Vector3 GetDmgNumPos(HitType ht)
	{
		// Ghidra: UnityEngine_Vector3_o * GridPieceObjSkeletonKingCrown__GetDmgNumPos(UnityEngine_Vector3_o *__return_storage_ptr__, GridPieceObjSkeletonKingCrown_o *this, int32_t ht, MethodInfo *method)
		float fVar1;
		undefined8 uVar2;
		UnityEngine_Vector3_o *pUVar3;
		UnityEngine_Vector3_o aUStack_28 [2];

		__return_storage_ptr__->x = 0.0;
		__return_storage_ptr__->y = 0.0;
		__return_storage_ptr__->z = 0.0;
		pUVar3 = GridPieceObj__GetDmgNumPos(aUStack_28,(GridPieceObj_o *)this,ht);
		uVar2._0_4_ = pUVar3->x;
		uVar2._4_4_ = pUVar3->y;
		fVar1 = pUVar3->z;
		__return_storage_ptr__->x = (float)(int)uVar2;
		__return_storage_ptr__->y = (float)(int)((ulonglong)uVar2 >> 0x20);
		__return_storage_ptr__->z = fVar1;
		if (ht != 3) {
			fVar1 = pUVar3->z;
			uVar2 = CONCAT44((float)((ulonglong)uVar2 >> 0x20) + 0.0,(float)uVar2 + 0.0);
			__return_storage_ptr__->x = (float)(int)uVar2;
			__return_storage_ptr__->y = (float)(int)((ulonglong)uVar2 >> 0x20);
			__return_storage_ptr__->z = fVar1 + 0.5;
		}
		return __return_storage_ptr__;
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
private sealed class GridPieceObjSkeletonKingCrown.<_AlwaysMoveCrown>d__18 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 729
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjSkeletonKingCrown <>4__this; // 0x18
	private int <dir>5__2; // 0x20
	private float <moveSpeed>5__3; // 0x24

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

	// RVA: 0x44F870 Offset: 0x44EC70 VA: 0x18044F870 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjSkeletonKingCrown_<_AlwaysMoveCrown>d__18__MoveNext(GridPieceObjSkeletonKingCrown___AlwaysMoveCrown_d__18_o *this, MethodInfo *method)
		int iVar1;
		GridPieceObjSkeletonKingCrown_o *__this_00;
		GameMgr_o *pGVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		UnityEngine_GameObject_o *__this_01;
		UnityEngine_Transform_o *pUVar6;
		UnityEngine_Vector3_o *pUVar7;
		float fVar8;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183442138 == '\0') {
			FUN_1802b54c0(&GameMgr_TypeInfo);
			DAT_183442138 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->_dir_5__2 = 1;
			this->_moveSpeed_5__3 = 3.0;
		}
		else if (iVar1 != 1) {
			return false;
		}
		this->__1__state = -1;
		if ((__this_00 == (GridPieceObjSkeletonKingCrown_o *)0x0) || (__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00),__this_01 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18044f9ea;
		bVar4 = UnityEngine_GameObject__get_activeInHierarchy(__this_01);
		if (!bVar4) {
			return false;
		}
		pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
		if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_18044f9ea;
		pUVar7 = UnityEngine_Transform__get_localPosition(&UStack_18,pUVar6);
		UStack_28.x = pUVar7->x;
		UStack_28.y = pUVar7->y;
		UStack_28.z = pUVar7->z;
		pGVar2 = GameMgr_TypeInfo->static_fields->I;
		if (pGVar2 == (GameMgr_o *)0x0) goto LAB_18044f9ea;
		fVar8 = (float)this->_dir_5__2 * pGVar2->_battleDeltaTime * this->_moveSpeed_5__3 + UStack_28.x;
		UStack_28.x = fVar8;
		if (1.18 <= fVar8) {
			UStack_28.x = 1.18;
	LAB_18044f987:
			this->_dir_5__2 = -this->_dir_5__2;
		}
		else if (fVar8 <= -1.18) {
			UStack_28.x = -1.18;
			goto LAB_18044f987;
		}
		pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
		if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
			UnityEngine_Transform__set_localPosition(pUVar6,&UStack_28);
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
		}
	LAB_18044f9ea:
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
	// RVA: 0x44F9F0 Offset: 0x44EDF0 VA: 0x18044F9F0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjSkeletonKingCrown_<_AlwaysMoveCrown>d__18__System_Collections_IEnumerator_Reset(GridPieceObjSkeletonKingCrown___AlwaysMoveCrown_d__18_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjSkeletonKingCrown_<_AlwaysMoveCrown>d__18_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjSkeletonKingCrown.<_HitFlash>d__15 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 730
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjSkeletonKingCrown <>4__this; // 0x18
	public DamageType dmgType; // 0x20
	private Material[] <mArr>5__2; // 0x28
	private Material <crownMat>5__3; // 0x30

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

	// RVA: 0x466F20 Offset: 0x466320 VA: 0x180466F20 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjSkeletonKingCrown_<_HitFlash>d__15__MoveNext(GridPieceObjSkeletonKingCrown___HitFlash_d__15_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int iVar1;
		GridPieceObjSkeletonKingCrown_o *__this_00;
		GridPieceObjSkeletonKing_o *pGVar2;
		UnityEngine_Renderer_o *pUVar3;
		UnityEngine_Material_o *pUVar4;
		ColorMgr_o *__this_01;
		TimeMgr_o *__this_02;
		code *pcVar5;
		bool bVar6;
		undefined uVar7;
		UnityEngine_Material_array *pUVar8;
		UnityEngine_Color_o *pUVar9;
		longlong lVar10;
		System_Collections_Generic_IEnumerator_float__o *routine;
		undefined8 uVar11;
		float fVar12;
		UnityEngine_Color_o UStack_18;

		if (DAT_183442139 == '\0') {
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			FUN_1802b54c0(&GridPieceObjSkeletonKing_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14809/*"_HitEffectColor"*/);
			FUN_1802b54c0(&StringLiteral_14263/*"_CrackAmount"*/);
			FUN_1802b54c0(&StringLiteral_14802/*"_HitEffectBlend"*/);
			DAT_183442139 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (__this_00 != (GridPieceObjSkeletonKingCrown_o *)0x0) {
				__this_00->super.super._isHitFlashing = true;
				pGVar2 = GridPieceObjSkeletonKing_TypeInfo->static_fields->I;
				bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar2,(UnityEngine_Object_o *)0x0);
				if (!bVar6) {
	LAB_1804672ed:
					__this_00->super.super._isHitFlashing = false;
					return false;
				}
				pGVar2 = GridPieceObjSkeletonKing_TypeInfo->static_fields->I;
				if ((pGVar2 != (GridPieceObjSkeletonKing_o *)0x0) && (pUVar3 = (UnityEngine_Renderer_o *)pGVar2->MainMesh,pUVar3 != (UnityEngine_Renderer_o *)0x0)) {
					pUVar8 = UnityEngine_Renderer__get_materials__ICF2(pUVar3);
					this->_mArr_5__2 = pUVar8;
					thunk_FUN_180331db0(&this->_mArr_5__2,pUVar8);
					pUVar8 = this->_mArr_5__2;
					if (pUVar8 != (UnityEngine_Material_array *)0x0) {
						if (*(uint *)&pUVar8->max_length < 2) {
	LAB_180467331:
							FUN_1802b5700();
							pcVar5 = (code *)swi(3);
							uVar7 = (*pcVar5)();
							return (bool)uVar7;
						}
						this->_crownMat_5__3 = pUVar8->m_Items[1];
						thunk_FUN_180331db0(&this->_crownMat_5__3);
						pUVar4 = this->_crownMat_5__3;
						if (pUVar4 != (UnityEngine_Material_o *)0x0) {
							UnityEngine_Material__SetFloat(pUVar4,"_HitEffectBlend",1.0);
							pUVar4 = this->_crownMat_5__3;
							__this_01 = ColorMgr_TypeInfo->static_fields->I;
							if (__this_01 != (ColorMgr_o *)0x0) {
								pUVar9 = ColorMgr__GetColor(&UStack_18,__this_01,this->dmgType);
								UStack_18.r = pUVar9->r * 1.5;
								UStack_18.g = pUVar9->g * 1.5;
								UStack_18.a = pUVar9->a * 1.5;
								UStack_18.b = pUVar9->b * 1.5;
								if (pUVar4 != (UnityEngine_Material_o *)0x0) {
									UnityEngine_Material__SetColor(pUVar4,"_HitEffectColor",&UStack_18);
									pUVar8 = this->_mArr_5__2;
									pUVar4 = this->_crownMat_5__3;
									if (pUVar8 != (UnityEngine_Material_array *)0x0) {
										if ((pUVar4 != (UnityEngine_Material_o *)0x0) && (lVar10 = thunk_FUN_1802ef2d0(pUVar4,(((pUVar8->obj).klass)->_1).element_class), lVar10 == 0)) {
											uVar11 = thunk_FUN_1802c9ca0();
											FUN_1802b56d0(uVar11,0);
											pcVar5 = (code *)swi(3);
											uVar7 = (*pcVar5)();
											return (bool)uVar7;
										}
										if (*(uint *)&pUVar8->max_length < 2) goto LAB_180467331;
										pUVar8->m_Items[1] = pUVar4;
										thunk_FUN_180331db0(pUVar8->m_Items + 1,pUVar4);
										pGVar2 = GridPieceObjSkeletonKing_TypeInfo->static_fields->I;
										if ((pGVar2 != (GridPieceObjSkeletonKing_o *)0x0) && (pUVar3 = (UnityEngine_Renderer_o *)pGVar2->MainMesh,pUVar3 != (UnityEngine_Renderer_o *)0x0)) {
											UnityEngine_Renderer__set_materials__ICF2(pUVar3,this->_mArr_5__2);
											__this_02 = TimeMgr_TypeInfo->static_fields->I;
											if (__this_02 != (TimeMgr_o *)0x0) {
												routine = TimeMgr___WaitForGameSeconds(__this_02,0.075);
												fVar12 = MECUtl__WaitUntilDone(routine,0);
												this->__2__current = fVar12;
												this->__1__state = 1;
												return true;
											}
										}
									}
								}
							}
						}
					}
				}
			}
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			pUVar4 = this->_crownMat_5__3;
			this->__1__state = -1;
			if (pUVar4 != (UnityEngine_Material_o *)0x0) {
				UnityEngine_Material__SetFloat(pUVar4,"_HitEffectBlend",0.0);
				pUVar4 = this->_crownMat_5__3;
				if ((__this_00 != (GridPieceObjSkeletonKingCrown_o *)0x0) && (fVar12 = GridPieceObj__GetMeshCrackPct((GridPieceObj_o *)__this_00),pUVar4 != (UnityEngine_Material_o *)0x0)) {
					UnityEngine_Material__SetFloat(pUVar4,"_CrackAmount",fVar12);
					pUVar8 = this->_mArr_5__2;
					pUVar4 = this->_crownMat_5__3;
					if (pUVar8 != (UnityEngine_Material_array *)0x0) {
						if ((pUVar4 != (UnityEngine_Material_o *)0x0) && (lVar10 = thunk_FUN_1802ef2d0(pUVar4,(((pUVar8->obj).klass)->_1).element_class),lVar10 == 0)) {
							uVar11 = thunk_FUN_1802c9ca0();
							FUN_1802b56d0(uVar11,0);
							pcVar5 = (code *)swi(3);
							uVar7 = (*pcVar5)();
							return (bool)uVar7;
						}
						if (*(uint *)&pUVar8->max_length < 2) goto LAB_180467331;
						pUVar8->m_Items[1] = pUVar4;
						thunk_FUN_180331db0(pUVar8->m_Items + 1,pUVar4);
						pGVar2 = GridPieceObjSkeletonKing_TypeInfo->static_fields->I;
						if ((pGVar2 != (GridPieceObjSkeletonKing_o *)0x0) && (pUVar3 = (UnityEngine_Renderer_o *)pGVar2->MainMesh,pUVar3 != (UnityEngine_Renderer_o *)0x0)) {
							UnityEngine_Renderer__set_materials__ICF2(pUVar3,this->_mArr_5__2);
							this->_mArr_5__2 = (UnityEngine_Material_array *)0x0;
							thunk_FUN_180331db0(&this->_mArr_5__2,0);
							this->_crownMat_5__3 = (UnityEngine_Material_o *)0x0;
							thunk_FUN_180331db0(&this->_crownMat_5__3,0);
							goto LAB_1804672ed;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar7 = (*pcVar5)();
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
	// RVA: 0x467340 Offset: 0x466740 VA: 0x180467340 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjSkeletonKingCrown_<_HitFlash>d__15__System_Collections_IEnumerator_Reset(GridPieceObjSkeletonKingCrown___HitFlash_d__15_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjSkeletonKingCrown_<_HitFlash>d__15_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjSkeletonKingCrown.<_MoveCrown>d__17 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 731
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjSkeletonKingCrown <>4__this; // 0x18
	private float <startTime>5__2; // 0x20
	private Vector3 <startPos>5__3; // 0x24
	private Vector3 <tgtPos>5__4; // 0x30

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

	// RVA: 0x467380 Offset: 0x466780 VA: 0x180467380 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjSkeletonKingCrown_<_MoveCrown>d__17__MoveNext(GridPieceObjSkeletonKingCrown___MoveCrown_d__17_o *this, MethodInfo *method)
		float fVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		int iVar4;
		float fVar5;
		float fVar6;
		GridPieceObjSkeletonKingCrown_o *__this_00;
		BattleSaveData_o *pBVar7;
		AnimCurveMgr_o *pAVar8;
		UnityEngine_AnimationCurve_o *__this_01;
		code *pcVar9;
		undefined uVar10;
		int32_t iVar11;
		UnityEngine_Transform_o *pUVar12;
		UnityEngine_Vector3_o *pUVar13;
		float fVar14;
		float fStack_48;
		float fStack_44;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_18344213a == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_18344213a = '\x01';
		}
		iVar4 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar4 == 0) {
			this->__1__state = -1;
			pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
			if (((pBVar7 == (BattleSaveData_o *)0x0) || (this->_startTime_5__2 = pBVar7->ElapsedTime,__this_00 == (GridPieceObjSkeletonKingCrown_o *)0x0)) || (pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar12 == (UnityEngine_Transform_o *)0x0)) goto LAB_180467665;
			pUVar13 = UnityEngine_Transform__get_localPosition(aUStack_38,pUVar12);
			fVar14 = pUVar13->z;
			uVar2._0_4_ = pUVar13->x;
			uVar2._4_4_ = pUVar13->y;
			this->_startPos_5__3.x = (float)(int)uVar2;
			this->_startPos_5__3.y = (float)(int)((ulonglong)uVar2 >> 0x20);
			this->_tgtPos_5__4.x = (float)(int)uVar2;
			this->_tgtPos_5__4.y = (float)(int)((ulonglong)uVar2 >> 0x20);
			this->_startPos_5__3.z = fVar14;
			this->_tgtPos_5__4.z = fVar14;
			pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto LAB_180467665;
			pUVar13 = UnityEngine_Transform__get_localPosition(aUStack_38,pUVar12);
			if (pUVar13->x == 0.0) {
				iVar11 = Mathk__RandomSign();
				this->_tgtPos_5__4.x = (float)iVar11 * 1.18;
			}
			else {
				this->_tgtPos_5__4.x = 0.0;
			}
		}
		else {
			if (iVar4 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar7 != (BattleSaveData_o *)0x0) {
			if (pBVar7->ElapsedTime - this->_startTime_5__2 < 0.25) {
				fVar14 = pBVar7->ElapsedTime;
				fVar1 = this->_startTime_5__2;
				if (__this_00 != (GridPieceObjSkeletonKingCrown_o *)0x0) {
					pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					pAVar8 = AnimCurveMgr_TypeInfo->static_fields->I;
					if ((pAVar8 != (AnimCurveMgr_o *)0x0) && (__this_01 = pAVar8->CrvEaseInOut,__this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
						uVar3._0_4_ = this->_tgtPos_5__4.x;
						uVar3._4_4_ = this->_tgtPos_5__4.y;
						aUStack_38[0].x = this->_startPos_5__3.x;
						aUStack_38[0].y = this->_startPos_5__3.y;
						fVar5 = this->_startPos_5__3.z;
						fVar6 = this->_tgtPos_5__4.z;
						fVar14 = UnityEngine_AnimationCurve__Evaluate(__this_01,(fVar14 - fVar1) * 4.0);
						if (fVar14 < 0.0) {
							fVar14 = 0.0;
						}
						else if (1.0 < fVar14) {
							fVar14 = 1.0;
						}
						fStack_48 = (float)uVar3;
						fStack_44 = (float)((ulonglong)uVar3 >> 0x20);
						aUStack_38[0].z = (fVar6 - fVar5) * fVar14 + fVar5;
						if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
							aUStack_38[0].y = (fStack_44 - aUStack_38[0].y) * fVar14 + aUStack_38[0].y;
							aUStack_38[0].x = (fStack_48 - aUStack_38[0].x) * fVar14 + aUStack_38[0].x;
							UnityEngine_Transform__set_localPosition(pUVar12,aUStack_38);
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
			else if ((__this_00 != (GridPieceObjSkeletonKingCrown_o *)0x0) && (pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar12 != (UnityEngine_Transform_o *)0x0)) {
				aUStack_38[0].z = this->_tgtPos_5__4.z;
				aUStack_38[0].x = this->_tgtPos_5__4.x;
				aUStack_38[0].y = this->_tgtPos_5__4.y;
				UnityEngine_Transform__set_localPosition(pUVar12,aUStack_38);
				return false;
			}
		}
	LAB_180467665:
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
	// RVA: 0x467670 Offset: 0x466A70 VA: 0x180467670 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjSkeletonKingCrown_<_MoveCrown>d__17__System_Collections_IEnumerator_Reset(GridPieceObjSkeletonKingCrown___MoveCrown_d__17_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjSkeletonKingCrown_<_MoveCrown>d__17_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjSkeletonKingCrown.<_RunDeath>d__14 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 732
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjSkeletonKingCrown <>4__this; // 0x18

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

	// RVA: 0x46AD30 Offset: 0x46A130 VA: 0x18046AD30 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjSkeletonKingCrown_<_RunDeath>d__14__MoveNext(GridPieceObjSkeletonKingCrown___RunDeath_d__14_o *this, MethodInfo *method)
		GridPieceObjSkeletonKingCrown_o *pGVar1;
		GridPieceObjSkeletonKing_o *pGVar2;
		UnityEngine_Renderer_o *pUVar3;
		UnityEngine_Material_o *__this_00;
		code *pcVar4;
		undefined uVar5;
		UnityEngine_Material_array *value;
		longlong lVar6;
		undefined8 uVar7;

		if (DAT_18344213b == '\0') {
			FUN_1802b54c0(&GridPieceObjSkeletonKing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14802/*"_HitEffectBlend"*/);
			DAT_18344213b = '\x01';
		}
		pGVar1 = this->__4__this;
		if (this->__1__state != 0) {
			return false;
		}
		this->__1__state = -1;
		pGVar2 = GridPieceObjSkeletonKing_TypeInfo->static_fields->I;
		if ((pGVar2 != (GridPieceObjSkeletonKing_o *)0x0) && (pUVar3 = (UnityEngine_Renderer_o *)pGVar2->MainMesh,pUVar3 != (UnityEngine_Renderer_o *)0x0)) {
			value = UnityEngine_Renderer__get_materials__ICF2(pUVar3);
			if (value != (UnityEngine_Material_array *)0x0) {
				if (*(uint *)&value->max_length < 2) {
	LAB_18046ae91:
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					uVar5 = (*pcVar4)();
					return (bool)uVar5;
				}
				__this_00 = value->m_Items[1];
				if (__this_00 != (UnityEngine_Material_o *)0x0) {
					UnityEngine_Material__SetFloat(__this_00,"_HitEffectBlend",0.0);
					lVar6 = thunk_FUN_1802ef2d0(__this_00,(((value->obj).klass)->_1).element_class);
					if (lVar6 == 0) {
						uVar7 = thunk_FUN_1802c9ca0();
						FUN_1802b56d0(uVar7,0);
						pcVar4 = (code *)swi(3);
						uVar5 = (*pcVar4)();
						return (bool)uVar5;
					}
					if (*(uint *)&value->max_length < 2) goto LAB_18046ae91;
					value->m_Items[1] = __this_00;
					thunk_FUN_180331db0(value->m_Items + 1,__this_00);
					pGVar2 = GridPieceObjSkeletonKing_TypeInfo->static_fields->I;
					if ((pGVar2 != (GridPieceObjSkeletonKing_o *)0x0) && (pUVar3 = (UnityEngine_Renderer_o *)pGVar2->MainMesh,pUVar3 != (UnityEngine_Renderer_o *)0x0)) {
						UnityEngine_Renderer__set_materials__ICF2(pUVar3,value);
						if (pGVar1 != (GridPieceObjSkeletonKingCrown_o *)0x0) {
							pGVar1->OnDeathComplete() /*virtual slot 61*/;
							return false;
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

	[DebuggerHidden]
	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: 0x46AEA0 Offset: 0x46A2A0 VA: 0x18046AEA0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjSkeletonKingCrown_<_RunDeath>d__14__System_Collections_IEnumerator_Reset(GridPieceObjSkeletonKingCrown___RunDeath_d__14_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjSkeletonKingCrown_<_RunDeath>d__14_System_Collections_IEnumerator_Reset__);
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
