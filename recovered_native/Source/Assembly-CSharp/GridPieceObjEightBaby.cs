// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjEightBaby（另含 3 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjEightBaby : SubGridPieceObj // TypeDefIndex: 590
{
	// Fields
	private CoroutineHandle _updateAnim; // 0x1B8
	private CoroutineHandle _pulseAnim; // 0x1BC
	public SpriteRenderer BabyShadow; // 0x1C0
	public Vector3 MoveDir; // 0x1C8
	public PlayerCharController PController; // 0x1D8
	private CoroutineHandle _curMove; // 0x1E0
	public int Idx; // 0x1E4

	// Methods

	// RVA: 0x415200 Offset: 0x414600 VA: 0x180415200 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjEightBaby__Init(GridPieceObjEightBaby_o *this, GridPieceInst_o *inst, MethodInfo *method)
		UnityEngine_SpriteRenderer_o *__this_00;
		code *pcVar1;
		UnityEngine_GameObject_o *__this_01;
		System_Action_o *__this_02;

		if (DAT_183441fb2 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Method_GridPieceObjEightBaby_MyUpdate__);
			DAT_183441fb2 = '\x01';
		}
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		__this_00 = this->BabyShadow;
		if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
			__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(__this_01,true);
				__this_02 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
				System_Action___ctor__ICF34(__this_02,(Il2CppObject *)this,(intptr_t)Method_GridPieceObjEightBaby_MyUpdate__);
				MECUtl__RunEmulateUpdate(__this_02,(UnityEngine_MonoBehaviour_o *)this,&this->_updateAnim,0);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjEightBaby.<_AnimateEntry>d__8))]
	// RVA: 0x4159D0 Offset: 0x414DD0 VA: 0x1804159D0 Slot: 24
	public override IEnumerator<float> _AnimateEntry(float delay = 0)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjEightBaby___AnimateEntry(GridPieceObjEightBaby_o *this, float delay, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441fb3 == '\0') {
			FUN_1802b54c0(&GridPieceObjEightBaby_<_AnimateEntry>d__8_TypeInfo);
			DAT_183441fb3 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightBaby_<_AnimateEntry>d__8_TypeInfo);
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

	// RVA: 0x4150B0 Offset: 0x4144B0 VA: 0x1804150B0 Slot: 30
	public override bool CanBeDamaged()
	{
		// Ghidra: bool GridPieceObjEightBaby__CanBeDamaged(GridPieceObjEightBaby_o *this, MethodInfo *method)
		GridPieceObjEightGreats_o *pGVar1;
		code *pcVar2;
		undefined uVar3;

		if (DAT_183441fb4 == '\0') {
			FUN_1802b54c0(&GridPieceObjEightGreats_TypeInfo);
			DAT_183441fb4 = '\x01';
		}
		pGVar1 = GridPieceObjEightGreats_TypeInfo->static_fields->I;
		if (pGVar1 != (GridPieceObjEightGreats_o *)0x0) {
			return pGVar1->KilledBody;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar3 = (*pcVar2)();
		return (bool)uVar3;
	}

	// RVA: 0x415010 Offset: 0x414410 VA: 0x180415010 Slot: 63
	public override bool CanApplyStatusEffect(StatusEffect ef)
	{
		// Ghidra: bool GridPieceObjEightBaby__CanApplyStatusEffect(GridPieceObjEightBaby_o *this, StatusEffect_o *ef, MethodInfo *method)
		int32_t ef_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_183441fb5 == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_183441fb5 = '\x01';
		}
		if (ef == (StatusEffect_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			bVar2 = (bool)(*pcVar1)();
			return bVar2;
		}
		ef_00 = ef->Type;
		bVar2 = StatUtl__IsFreezeEffect(ef_00);
		if (((!bVar2) && (ef->Type != 10)) && (ef->Type != 8)) {
			bVar2 = SubGridPieceObj__CanApplyStatusEffect((SubGridPieceObj_o *)this,ef);
			return bVar2;
		}
		return false;
	}

	// RVA: 0x4156C0 Offset: 0x414AC0 VA: 0x1804156C0 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjEightBaby__Reset(GridPieceObjEightBaby_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_183441fb6 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441fb6 = '\x01';
		}
		GridPieceObj__Reset((GridPieceObj_o *)this);
		handle._id = (MEC_CoroutineHandle_Fields)this->_updateAnim._id;
		MEC_Timing__KillCoroutines(handle);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_curMove._id);
		return;
	}

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 51
	public override bool ShouldDestroyPieceOnTouch()
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	// RVA: 0x4152C0 Offset: 0x4146C0 VA: 0x1804152C0
	private void MyUpdate()
	{
		// Ghidra: void GridPieceObjEightBaby__MyUpdate(GridPieceObjEightBaby_o *this, MethodInfo *method)
		PlayerCharController_o *pPVar1;
		UnityEngine_Component_o *__this_00;
		AnimCurveMgr_o *pAVar2;
		TimeMgr_o *pTVar3;
		UnityEngine_AnimationCurve_o *__this_01;
		GridPieceObjEightGreats_o *pGVar4;
		code *pcVar5;
		UnityEngine_Transform_o *pUVar6;
		UnityEngine_Vector3_o *pUVar7;
		UnityEngine_Vector2_o to;
		float fVar8;
		longlong lStackX_8;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_183441fb7 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&GridPieceObjEightGreats_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441fb7 = '\x01';
		}
		pPVar1 = this->PController;
		if ((pPVar1 != (PlayerCharController_o *)0x0) && (__this_00 = (UnityEngine_Component_o *)pPVar1->AnimController,__this_00 != (UnityEngine_Component_o *)0x0)) {
			pUVar6 = UnityEngine_Component__get_transform(__this_00);
			pAVar2 = AnimCurveMgr_TypeInfo->static_fields->I;
			if ((pAVar2 != (AnimCurveMgr_o *)0x0) && ((pTVar3 = TimeMgr_TypeInfo->static_fields->I, pTVar3 != (TimeMgr_o *)0x0 && (__this_01 = pAVar2->CrvApproxSin, __this_01 != (UnityEngine_AnimationCurve_o *)0x0)))) {
				fVar8 = (float)FUN_18034c010((float)this->Idx * 0.125 + pTVar3->_gameTime * 0.3,0x3f800000);
				fVar8 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar8);
				if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
					aUStack_38[0].z = 0.0;
					aUStack_38[0]._0_8_ = (ulonglong)(uint)(fVar8 * 0.25 - 0.35) << 0x20;
					UnityEngine_Transform__set_localPosition(pUVar6,aUStack_38);
					pGVar4 = GridPieceObjEightGreats_TypeInfo->static_fields->I;
					if (pGVar4 != (GridPieceObjEightGreats_o *)0x0) {
						if (pGVar4->KilledBody != false) {
							return;
						}
						pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
							pUVar7 = UnityEngine_Transform__get_localPosition(aUStack_38,pUVar6);
							lStackX_8._0_4_ = pUVar7->x;
							lStackX_8._4_4_ = pUVar7->y;
							aUStack_38[0].z = pUVar7->z;
							aUStack_38[0]._0_8_ = lStackX_8;
							to = UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&lStackX_8);
							pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							if (DAT_183441d85 == '\0') {
								FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
								DAT_183441d85 = '\x01';
							}
							fVar8 = UnityEngine_Vector2__SignedAngle((UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields,to);
							if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
								aUStack_38[0].x = 0.0;
								aUStack_38[0].y = 0.0;
								aUStack_38[0].z = fVar8;
								UnityEngine_Transform__set_localEulerAngles(pUVar6,aUStack_38);
								return;
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x415150 Offset: 0x414550 VA: 0x180415150 Slot: 87
	public override void CreateDeathParts()
	{
		// Ghidra: void GridPieceObjEightBaby__CreateDeathParts(GridPieceObjEightBaby_o *this, MethodInfo *method)
		FXMgr_o *__this_00;
		code *pcVar1;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector3_o *pUVar2;
		PartSys_o *pPVar3;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183441fb8 == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			DAT_183441fb8 = '\x01';
		}
		__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_01 != (UnityEngine_Transform_o *)0x0) {
			pUVar2 = UnityEngine_Transform__get_position(&UStack_18,__this_01);
			__this_00 = FXMgr_TypeInfo->static_fields->I;
			if (__this_00 != (FXMgr_o *)0x0) {
				UStack_28.x = pUVar2->x;
				UStack_28.y = pUVar2->y;
				UStack_28.z = pUVar2->z;
				pPVar3 = FXMgr__CreatePartSys(__this_00,0x10,&UStack_28);
				if (pPVar3 != (PartSys_o *)0x0) {
					/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
					pPVar3->SetScale(0x3fc00000) /*virtual slot 13*/;
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x415520 Offset: 0x414920 VA: 0x180415520 Slot: 61
	protected override void OnDeathComplete()
	{
		// Ghidra: void GridPieceObjEightBaby__OnDeathComplete(GridPieceObjEightBaby_o *this, MethodInfo *method)
		undefined8 uVar1;
		float fVar2;
		GameCompleteObjDLC_o *pGVar3;
		Player_o *__this_00;
		PoolMgr_o *__this_01;
		code *pcVar4;
		UnityEngine_Transform_o *pUVar5;
		UnityEngine_Vector3_o *pUVar6;
		UnityEngine_Vector2_Fields *pUVar7;
		undefined8 uStack_28;
		float fStack_20;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183441fb9 == '\0') {
			FUN_1802b54c0(&GameCompleteObjDLC_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			DAT_183441fb9 = '\x01';
		}
		pGVar3 = GameCompleteObjDLC_TypeInfo->static_fields->I;
		if (pGVar3 != (GameCompleteObjDLC_o *)0x0) {
			if (pGVar3->_isRunning != false) {
	LAB_18041569a:
				SubGridPieceObj__OnDeathComplete((SubGridPieceObj_o *)this);
				return;
			}
			__this_00 = Player_TypeInfo->static_fields->I;
			if (__this_00 != (Player_o *)0x0) {
				pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
					pUVar6 = UnityEngine_Transform__get_position(&UStack_18,pUVar5);
					uStack_28._0_4_ = pUVar6->x;
					uStack_28._4_4_ = pUVar6->y;
					fVar2 = pUVar6->z;
					pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
						pUVar6 = UnityEngine_Transform__get_position(&UStack_18,pUVar5);
						uVar1._0_4_ = pUVar6->x;
						uVar1._4_4_ = pUVar6->y;
						fStack_20 = fVar2 - pUVar6->z;
						uStack_28 = CONCAT44(uStack_28._4_4_ - (float)((ulonglong)uVar1 >> 0x20),(float)uStack_28 - (float)uVar1);
						pUVar7 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(&UStack_18,&uStack_28,0);
						__this_01 = PoolMgr_TypeInfo->static_fields->I;
						if (__this_01 != (PoolMgr_o *)0x0) {
							PoolMgr__CreateArrow(__this_01,0x14,this->super.super.Inst,(UnityEngine_Vector2_o)*pUVar7);
							goto LAB_18041569a;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x415810 Offset: 0x414C10 VA: 0x180415810
	public void RunPulse()
	{
		// Ghidra: void GridPieceObjEightBaby__RunPulse(GridPieceObjEightBaby_o *this, MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_o MVar2;
		Joint2D_o *__this_00;

		if (DAT_183441fba == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441fba = '\x01';
		}
		MVar2._id = (MEC_CoroutineHandle_Fields)this->_pulseAnim._id;
		MEC_Timing__KillCoroutines(MVar2);
		if (DAT_183441fbb == '\0') {
			FUN_1802b54c0(&GridPieceObjEightBaby_<_RunPulse>d__18_TypeInfo);
			DAT_183441fbb = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjEightBaby_<_RunPulse>d__18_TypeInfo);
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

	[IteratorStateMachine(typeof(GridPieceObjEightBaby.<_RunPulse>d__18))]
	// RVA: 0x415AA0 Offset: 0x414EA0 VA: 0x180415AA0
	private IEnumerator<float> _RunPulse()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjEightBaby___RunPulse(GridPieceObjEightBaby_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183441fbb == '\0') {
			FUN_1802b54c0(&GridPieceObjEightBaby_<_RunPulse>d__18_TypeInfo);
			DAT_183441fbb = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjEightBaby_<_RunPulse>d__18_TypeInfo);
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

	// RVA: 0x415100 Offset: 0x414500 VA: 0x180415100
	public void CancelCurMove()
	{
		// Ghidra: void GridPieceObjEightBaby__CancelCurMove(GridPieceObjEightBaby_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_183441fbc == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441fbc = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_curMove._id;
		MEC_Timing__KillCoroutines(handle);
		return;
	}

	// RVA: 0x415730 Offset: 0x414B30 VA: 0x180415730
	public void RunBouncing(bool isInitial)
	{
		// Ghidra: void GridPieceObjEightBaby__RunBouncing(GridPieceObjEightBaby_o *this, bool isInitial, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183441fbd == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441fbd = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_curMove._id;
		MEC_Timing__KillCoroutines(MVar1);
		if (DAT_183441fbe == '\0') {
			FUN_1802b54c0(&GridPieceObjEightBaby_<_RunBouncing>d__21_TypeInfo);
			DAT_183441fbe = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightBaby_<_RunBouncing>d__21_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2);
		*(bool *)&msg[1].monitor = isInitial;
		gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
		MVar1 = MEC_Timing__RunCoroutine(coroutine);
		this->_curMove._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjEightBaby.<_RunBouncing>d__21))]
	// RVA: 0x415A20 Offset: 0x414E20 VA: 0x180415A20
	private IEnumerator<float> _RunBouncing(bool isInitial)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjEightBaby___RunBouncing(GridPieceObjEightBaby_o *this, bool isInitial, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441fbe == '\0') {
			FUN_1802b54c0(&GridPieceObjEightBaby_<_RunBouncing>d__21_TypeInfo);
			DAT_183441fbe = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightBaby_<_RunBouncing>d__21_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		*(bool *)&msg[1].monitor = isInitial;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x4158D0 Offset: 0x414CD0 VA: 0x1804158D0
	public void SetMoveDir(Vector2 dir)
	{
		// Ghidra: void GridPieceObjEightBaby__SetMoveDir(GridPieceObjEightBaby_o *this, UnityEngine_Vector2_o dir, MethodInfo *method)
		PlayerCharController_o *__this_00;
		code *pcVar1;
		UnityEngine_Transform_o *__this_01;
		float fVar2;
		UnityEngine_Vector3_o aUStack_38 [4];

		this->MoveDir.x = dir.x;
		this->MoveDir.y = dir.y;
		this->MoveDir.z = 0.0;
		if (DAT_183441d86 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d86 = '\x01';
		}
		fVar2 = UnityEngine_Vector2__SignedAngle(dir,(UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields);
		__this_00 = this->PController;
		if (__this_00 != (PlayerCharController_o *)0x0) {
			__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (__this_01 != (UnityEngine_Transform_o *)0x0) {
				aUStack_38[0].y = -90.0;
				aUStack_38[0].x = (float)((uint)fVar2 ^ 0x80000000);
				aUStack_38[0].z = 90.0;
				UnityEngine_Transform__set_localEulerAngles(__this_01,aUStack_38);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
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
private sealed class GridPieceObjEightBaby.<_AnimateEntry>d__8 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 587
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
	// RVA: 0x416D10 Offset: 0x416110 VA: 0x180416D10 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjEightBaby_<_AnimateEntry>d__8__System_Collections_IEnumerator_Reset(GridPieceObjEightBaby___AnimateEntry_d__8_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjEightBaby_<_AnimateEntry>d__8_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjEightBaby.<_RunBouncing>d__21 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 588
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public bool isInitial; // 0x18
	public GridPieceObjEightBaby <>4__this; // 0x20
	private float <r>5__2; // 0x28
	private float <speed>5__3; // 0x2C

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

	// RVA: 0x41BFE0 Offset: 0x41B3E0 VA: 0x18041BFE0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjEightBaby_<_RunBouncing>d__21__MoveNext(GridPieceObjEightBaby___RunBouncing_d__21_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		undefined8 uVar3;
		UnityEngine_Vector2_o dir;
		int iVar4;
		GridPieceObjEightBaby_o *__this_00;
		UnityEngine_Vector3_StaticFields *pUVar5;
		GridSpriteObj_o *__this_01;
		GridPieceObjEightGreats_o *__this_02;
		GridPieceInst_o *pGVar6;
		GridMgr_o *pGVar7;
		TimeMgr_o *pTVar8;
		CamMgr_o *pCVar9;
		code *pcVar10;
		bool bVar11;
		undefined uVar12;
		UnityEngine_Vector3_o *pUVar13;
		UnityEngine_Vector2_Fields dir_00;
		UnityEngine_Transform_o *pUVar14;
		UnityEngine_Vector2_Fields *pUVar15;
		float fVar16;
		float fVar17;
		float fVar18;
		float fVar19;
		undefined8 uStackX_8;
		UnityEngine_Vector2_Fields UStack_68;
		float fStack_60;
		UnityEngine_Vector3_o aUStack_58 [6];

		if (DAT_183441fbf == '\0') {
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&GridPieceObjEightGreats_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441fbf = '\x01';
		}
		iVar4 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar4 == 0) {
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjEightBaby_o *)0x0) goto LAB_18041c667;
			if (this->isInitial == false) {
				dir_00.x = __this_00->MoveDir.x;
				dir_00.y = __this_00->MoveDir.y;
				fStack_60 = __this_00->MoveDir.z;
				UStack_68 = dir_00;
			}
			else {
				pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				if (DAT_183441b81 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441b81 = '\x01';
				}
				pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
				if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto LAB_18041c667;
				UStack_68.x = (pUVar5->zeroVector).x;
				UStack_68.y = (pUVar5->zeroVector).y;
				fStack_60 = (pUVar5->zeroVector).z;
				UnityEngine_Transform__set_localEulerAngles(pUVar14,(UnityEngine_Vector3_o *)&UStack_68);
				__this_01 = __this_00->super.super.SpriteObj;
				if (__this_01 == (GridSpriteObj_o *)0x0) goto LAB_18041c667;
				pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01);
				if (DAT_183441b81 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441b81 = '\x01';
				}
				pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
				if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto LAB_18041c667;
				UStack_68.x = (pUVar5->zeroVector).x;
				UStack_68.y = (pUVar5->zeroVector).y;
				fStack_60 = (pUVar5->zeroVector).z;
				UnityEngine_Transform__set_localEulerAngles(pUVar14,(UnityEngine_Vector3_o *)&UStack_68);
				pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto LAB_18041c667;
				pUVar15 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_58,pUVar14);
				UStack_68 = *pUVar15;
				fStack_60 = pUVar15[1].x;
				__this_02 = GridPieceObjEightGreats_TypeInfo->static_fields->I;
				if ((__this_02 == (GridPieceObjEightGreats_o *)0x0) || (pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_02),pUVar14 == (UnityEngine_Transform_o *)0x0)) goto LAB_18041c667;
				pUVar13 = UnityEngine_Transform__get_position(aUStack_58,pUVar14);
				aUStack_58[0].x = pUVar13->x;
				aUStack_58[0].y = pUVar13->y;
				aUStack_58[0].z = pUVar13->z;
				uStackX_8 = CONCAT44(UStack_68.y - SUB84(aUStack_58[0]._0_8_,4),UStack_68.x - (float)aUStack_58[0]._0_8_);
				dir_00 = (UnityEngine_Vector2_Fields) UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&uStackX_8);
			}
			GridPieceObjEightBaby__SetMoveDir(__this_00,(UnityEngine_Vector2_o)dir_00);
			this->_r_5__2 = 0.5;
			pGVar7 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar7 == (GridMgr_o *)0x0) goto LAB_18041c667;
			fVar19 = GridMgr__GetDefaultMoveSpeed(pGVar7);
			this->_speed_5__3 = fVar19 * 4.0;
	LAB_18041c290:
			if ((__this_00 == (GridPieceObjEightBaby_o *)0x0) || (pGVar6 = __this_00->super.super.Inst, pGVar6 == (GridPieceInst_o *)0x0)) goto LAB_18041c667;
			if (pGVar6->CurState == 1) {
				return false;
			}
		}
		else {
			if (iVar4 != 1) {
				if (iVar4 != 2) {
					return false;
				}
				this->__1__state = -1;
				goto LAB_18041c290;
			}
			this->__1__state = -1;
		}
		pGVar7 = GridMgr_TypeInfo->static_fields->I;
		if (pGVar7 == (GridMgr_o *)0x0) goto LAB_18041c667;
		bVar11 = GridMgr__ShouldTimeMoveForward(pGVar7);
		if (!bVar11) {
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
		}
		pTVar8 = TimeMgr_TypeInfo->static_fields->I;
		if (((pTVar8 == (TimeMgr_o *)0x0) || (fVar19 = pTVar8->_gameDeltaTime * this->_speed_5__3,__this_00 == (GridPieceObjEightBaby_o *)0x0)) || (pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar14 == (UnityEngine_Transform_o *)0x0)) goto LAB_18041c667;
		pUVar15 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_58,pUVar14);
		uVar3._0_4_ = __this_00->MoveDir.x;
		uVar3._4_4_ = __this_00->MoveDir.y;
		UStack_68 = *pUVar15;
		fVar1 = __this_00->MoveDir.z;
		fVar17 = (float)uVar3 * fVar19 + UStack_68.x;
		fVar18 = (float)((ulonglong)uVar3 >> 0x20) * fVar19 + UStack_68.y;
		fVar2 = pUVar15[1].x;
		bVar11 = false;
		pGVar7 = GridMgr_TypeInfo->static_fields->I;
		if (pGVar7 == (GridMgr_o *)0x0) goto LAB_18041c667;
		if (pGVar7->RightBorderX - this->_r_5__2 <= fVar17) {
			__this_00->MoveDir.x = (float)((uint)__this_00->MoveDir.x & 0x7fffffff ^ 0x80000000);
			pGVar7 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar7 == (GridMgr_o *)0x0) goto LAB_18041c667;
			bVar11 = true;
			fVar17 = pGVar7->RightBorderX - this->_r_5__2;
		}
		pCVar9 = CamMgr_TypeInfo->static_fields->I;
		if (pCVar9 == (CamMgr_o *)0x0) goto LAB_18041c667;
		fVar16 = CamMgr__GetMaxY(pCVar9);
		if (fVar16 - this->_r_5__2 <= fVar18) {
			__this_00->MoveDir.y = (float)((uint)__this_00->MoveDir.y & 0x7fffffff ^ 0x80000000);
			pCVar9 = CamMgr_TypeInfo->static_fields->I;
			if (pCVar9 == (CamMgr_o *)0x0) goto LAB_18041c667;
			fVar18 = CamMgr__GetMaxY(pCVar9);
			fVar18 = fVar18 - this->_r_5__2;
			bVar11 = true;
		}
		pGVar7 = GridMgr_TypeInfo->static_fields->I;
		if (pGVar7 == (GridMgr_o *)0x0) goto LAB_18041c667;
		if (fVar17 <= pGVar7->LeftBorderX + this->_r_5__2) {
			__this_00->MoveDir.x = (float)((uint)__this_00->MoveDir.x & 0x7fffffff);
			pGVar7 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar7 == (GridMgr_o *)0x0) goto LAB_18041c667;
			bVar11 = true;
			fVar17 = pGVar7->LeftBorderX + this->_r_5__2;
		}
		pCVar9 = CamMgr_TypeInfo->static_fields->I;
		if (pCVar9 == (CamMgr_o *)0x0) goto LAB_18041c667;
		fVar16 = CamMgr__GetMinY(pCVar9);
		if (fVar16 + this->_r_5__2 < fVar18) {
			if (bVar11) goto LAB_18041c5f6;
		}
		else {
			__this_00->MoveDir.y = (float)((uint)__this_00->MoveDir.y & 0x7fffffff);
			pCVar9 = CamMgr_TypeInfo->static_fields->I;
			if (pCVar9 == (CamMgr_o *)0x0) goto LAB_18041c667;
			fVar18 = CamMgr__GetMinY(pCVar9);
			fVar18 = fVar18 + this->_r_5__2;
	LAB_18041c5f6:
			dir.x = __this_00->MoveDir.x;
			dir.y = __this_00->MoveDir.y;
			GridPieceObjEightBaby__SetMoveDir(__this_00,dir);
		}
		pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
		if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
			UStack_68.y = fVar18;
			UStack_68.x = fVar17;
			fStack_60 = fVar1 * fVar19 + fVar2;
			UnityEngine_Transform__set_position(pUVar14,(UnityEngine_Vector3_o *)&UStack_68);
			__this_00->DestroyTouchingPieces() /*virtual slot 26*/;
			this->__1__state = 2;
			this->__2__current = 0.0;
			return true;
		}
	LAB_18041c667:
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		uVar12 = (*pcVar10)();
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
	// RVA: 0x41C670 Offset: 0x41BA70 VA: 0x18041C670 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjEightBaby_<_RunBouncing>d__21__System_Collections_IEnumerator_Reset(GridPieceObjEightBaby___RunBouncing_d__21_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjEightBaby_<_RunBouncing>d__21_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjEightBaby.<_RunPulse>d__18 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 589
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjEightBaby <>4__this; // 0x18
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

	// RVA: 0x433920 Offset: 0x432D20 VA: 0x180433920 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjEightBaby_<_RunPulse>d__18__MoveNext(GridPieceObjEightBaby___RunPulse_d__18_o *this, MethodInfo *method)
		float fVar1;
		undefined8 uVar2;
		int iVar3;
		float fVar4;
		GridPieceObjEightBaby_o *__this_00;
		TimeMgr_o *pTVar5;
		UnityEngine_Vector3_StaticFields *pUVar6;
		AnimCurveMgr_o *pAVar7;
		UnityEngine_AnimationCurve_o *__this_01;
		code *pcVar8;
		undefined uVar9;
		UnityEngine_Transform_o *pUVar10;
		float fVar11;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_183441fc2 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441fc2 = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			pTVar5 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_180433b8d;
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
				if (__this_00 != (GridPieceObjEightBaby_o *)0x0) {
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
			else if (__this_00 != (GridPieceObjEightBaby_o *)0x0) {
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
	LAB_180433b8d:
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
	// RVA: 0x433BA0 Offset: 0x432FA0 VA: 0x180433BA0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjEightBaby_<_RunPulse>d__18__System_Collections_IEnumerator_Reset(GridPieceObjEightBaby___RunPulse_d__18_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjEightBaby_<_RunPulse>d__18_System_Collections_IEnumerator_Reset__);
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
