// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjQuartetMember（另含 7 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjQuartetMember : SubGridPieceObj // TypeDefIndex: 674
{
	// Fields
	public int Idx; // 0x1B8
	private bool _isInviz; // 0x1BC
	public QuartetPhase CurPhase; // 0x1C0
	private QuartetPhase _prevPhase; // 0x1C4
	public CapsuleCollider2D CapsuleCol; // 0x1C8
	public PartSys JumpLandParts; // 0x1D0
	private CoroutineHandle _phaseAnim; // 0x1D8
	private BoxRangeViz _punchMarker; // 0x1E0
	private CoroutineHandle _invizAnim; // 0x1E8
	private const int kArrowsPerWave = 5;
	private const int kArrowsPerArc = 5;
	private const float kRiseTime = 0.75;
	private const float kFallTime = 0.5;

	// Methods

	// RVA: 0x43AF30 Offset: 0x43A330 VA: 0x18043AF30 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjQuartetMember__Init(GridPieceObjQuartetMember_o *this, GridPieceInst_o *inst, MethodInfo *method)
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		GridPieceObjQuartetMember__SetInvisible(this,false);
		if (DAT_183441d85 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d85 = '\x01';
		}
		GridPieceObjQuartetMember__LookInDir(this,(UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields);
		return;
	}

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 51
	public override bool ShouldDestroyPieceOnTouch()
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	// RVA: 0x43ACF0 Offset: 0x43A0F0 VA: 0x18043ACF0 Slot: 63
	public override bool CanApplyStatusEffect(StatusEffect ef)
	{
		// Ghidra: bool GridPieceObjQuartetMember__CanApplyStatusEffect(GridPieceObjQuartetMember_o *this, StatusEffect_o *ef, MethodInfo *method)
		int32_t ef_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_18344208e == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_18344208e = '\x01';
		}
		if (ef == (StatusEffect_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			bVar2 = (bool)(*pcVar1)();
			return bVar2;
		}
		ef_00 = ef->Type;
		bVar2 = StatUtl__IsFreezeEffect(ef_00);
		if (!bVar2) {
			bVar2 = SubGridPieceObj__CanApplyStatusEffect((SubGridPieceObj_o *)this,ef);
			return bVar2;
		}
		return false;
	}

	// RVA: 0x43AFA0 Offset: 0x43A3A0 VA: 0x18043AFA0
	public bool IsStealthy()
	{
		// Ghidra: bool GridPieceObjQuartetMember__IsStealthy(GridPieceObjQuartetMember_o *this, MethodInfo *method)
		if (this->Idx == 0) {
			return true;
		}
		return this->Idx == 1;
	}

	// RVA: 0x43B3A0 Offset: 0x43A7A0 VA: 0x18043B3A0
	public void SetInvisible(bool inviz)
	{
		// Ghidra: void GridPieceObjQuartetMember__SetInvisible(GridPieceObjQuartetMember_o *this, bool inviz, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;

		if (DAT_18344208f == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344208f = '\x01';
		}
		if ((this->Idx == 0) || (this->Idx == 1)) {
			MVar1._id = (MEC_CoroutineHandle_Fields)this->_invizAnim._id;
			MEC_Timing__KillCoroutines(MVar1);
			if (DAT_183442092 == '\0') {
				FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunInvisibility>d__16_TypeInfo);
				DAT_183442092 = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjQuartetMember_<_RunInvisibility>d__16_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[2].klass = (Il2CppClass *)this;
			thunk_FUN_180331db0(msg + 2);
			*(bool *)&msg[1].monitor = inviz;
			MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			this->_invizAnim._id = (int32_t)MVar1._id;
		}
		return;
	}

	// RVA: 0x43B770 Offset: 0x43AB70 VA: 0x18043B770
	public void SetWalking(bool isWalking)
	{
		// Ghidra: void GridPieceObjQuartetMember__SetWalking(GridPieceObjQuartetMember_o *this, bool isWalking, MethodInfo *method)
		EnemyMeshController_o *pEVar1;
		UnityEngine_Animator_o *__this_00;
		code *pcVar2;

		if (DAT_183442090 == '\0') {
			FUN_1802b54c0(&StringLiteral_10941/*"IsWalking"*/);
			DAT_183442090 = '\x01';
		}
		pEVar1 = this->super.super.MeshController;
		if ((pEVar1 != (EnemyMeshController_o *)0x0) && (__this_00 = pEVar1->AnimController, __this_00 != (UnityEngine_Animator_o *)0x0)) {
			UnityEngine_Animator__SetBool(__this_00,"IsWalking",isWalking);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x43B480 Offset: 0x43A880 VA: 0x18043B480
	private void SetInvizPct(float pct)
	{
		// Ghidra: void GridPieceObjQuartetMember__SetInvizPct(GridPieceObjQuartetMember_o *this, float pct, MethodInfo *method)
		UnityEngine_MaterialPropertyBlock_o *__this_00;
		EnemyMeshController_o *__this_01;
		GridPieceShadow_o *pGVar1;
		UnityEngine_SpriteRenderer_o *__this_02;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Color_o aUStack_28 [2];

		if (DAT_183442091 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14340/*"_Cut"*/);
			DAT_183442091 = '\x01';
		}
		__this_00 = this->super.super._matBlock;
		if (__this_00 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
			UnityEngine_MaterialPropertyBlock__SetFloat(__this_00,"_Cut",pct);
			__this_01 = this->super.super.MeshController;
			if (__this_01 != (EnemyMeshController_o *)0x0) {
				EnemyMeshController__ApplyMatBlock(__this_01,this->super.super._matBlock);
			}
			pGVar1 = this->super.super.Shadow;
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar1,(UnityEngine_Object_o *)0x0);
			if (!bVar3) {
				return;
			}
			pGVar1 = this->super.super.Shadow;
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

	[IteratorStateMachine(typeof(GridPieceObjQuartetMember.<_RunInvisibility>d__16))]
	// RVA: 0x43BA10 Offset: 0x43AE10 VA: 0x18043BA10
	private IEnumerator<float> _RunInvisibility(bool isInviz)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjQuartetMember___RunInvisibility(GridPieceObjQuartetMember_o *this, bool isInviz, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442092 == '\0') {
			FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunInvisibility>d__16_TypeInfo);
			DAT_183442092 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjQuartetMember_<_RunInvisibility>d__16_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		*(bool *)&msg[1].monitor = isInviz;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x43B2B0 Offset: 0x43A6B0 VA: 0x18043B2B0 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjQuartetMember__Reset(GridPieceObjQuartetMember_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_183442093 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442093 = '\x01';
		}
		GridPieceObj__Reset((GridPieceObj_o *)this);
		handle._id = (MEC_CoroutineHandle_Fields)this->_phaseAnim._id;
		MEC_Timing__KillCoroutines(handle);
		return;
	}

	// RVA: 0x43AD80 Offset: 0x43A180 VA: 0x18043AD80 Slot: 57
	public override void Die(bool runDeathAnim)
	{
		// Ghidra: void GridPieceObjQuartetMember__Die(GridPieceObjQuartetMember_o *this, bool runDeathAnim, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		AudioMgr_o *__this_00;
		BoxRangeViz_o *pBVar1;
		code *pcVar2;
		System_String_o *evName;
		bool bVar3;
		UnityEngine_Transform_o *tgtXfm;

		if (DAT_183442094 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10025/*"event:/enemy/vox/death_vox_quartet_f"*/);
			FUN_1802b54c0(&StringLiteral_10032/*"event:/enemy/vox/death_vox_quartet_m"*/);
			DAT_183442094 = '\x01';
		}
		SubGridPieceObj__Die__ICF3((SubGridPieceObj_o *)this,runDeathAnim);
		handle._id = (MEC_CoroutineHandle_Fields)this->_phaseAnim._id;
		MEC_Timing__KillCoroutines(handle);
		if (this->Idx == 1) {
			__this_00 = AudioMgr_TypeInfo->static_fields->I;
			tgtXfm = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			evName = "event:/enemy/vox/death_vox_quartet_f";
		}
		else {
			__this_00 = AudioMgr_TypeInfo->static_fields->I;
			tgtXfm = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			evName = "event:/enemy/vox/death_vox_quartet_m";
		}
		if (__this_00 != (AudioMgr_o *)0x0) {
			AudioMgr__PlayEvent(__this_00,evName,tgtXfm,1.0);
			pBVar1 = this->_punchMarker;
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				pBVar1 = this->_punchMarker;
				if (pBVar1 == (BoxRangeViz_o *)0x0) goto LAB_18043af1b;
				BoxRangeViz__FadeOutAndRemove(pBVar1);
				this->_punchMarker = (BoxRangeViz_o *)0x0;
				thunk_FUN_180331db0(&this->_punchMarker,0);
			}
			return;
		}
	LAB_18043af1b:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x43B000 Offset: 0x43A400 VA: 0x18043B000
	private void LookAtPlayer()
	{
		// Ghidra: void GridPieceObjQuartetMember__LookAtPlayer(GridPieceObjQuartetMember_o *this, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		Player_o *__this_00;
		code *pcVar3;
		UnityEngine_Transform_o *pUVar4;
		UnityEngine_Vector3_o *pUVar5;
		UnityEngine_Vector2_o dir;
		undefined8 uStackX_18;
		float fStack_28;
		float fStack_24;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183442095 == '\0') {
			FUN_1802b54c0(&Player_TypeInfo);
			DAT_183442095 = '\x01';
		}
		__this_00 = Player_TypeInfo->static_fields->I;
		if (__this_00 != (Player_o *)0x0) {
			pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
				pUVar5 = UnityEngine_Transform__get_position(&UStack_18,pUVar4);
				uVar1._0_4_ = pUVar5->x;
				uVar1._4_4_ = pUVar5->y;
				pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
					pUVar5 = UnityEngine_Transform__get_position(&UStack_18,pUVar4);
					uVar2._0_4_ = pUVar5->x;
					uVar2._4_4_ = pUVar5->y;
					fStack_28 = (float)uVar1;
					fStack_24 = (float)((ulonglong)uVar1 >> 0x20);
					uStackX_18 = CONCAT44(fStack_24 - (float)((ulonglong)uVar2 >> 0x20),fStack_28 - (float)uVar2);
					dir = UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&uStackX_18);
					GridPieceObjQuartetMember__LookInDir(this,dir);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x43B0F0 Offset: 0x43A4F0 VA: 0x18043B0F0
	private void LookAtPos(Vector3 pos)
	{
		// Ghidra: void GridPieceObjQuartetMember__LookAtPos(GridPieceObjQuartetMember_o *this, UnityEngine_Vector3_o *pos, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		code *pcVar3;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar4;
		UnityEngine_Vector2_o dir;
		undefined8 uStackX_10;
		UnityEngine_Vector3_o UStack_18;

		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			pUVar4 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
			uVar1._0_4_ = pUVar4->x;
			uVar1._4_4_ = pUVar4->y;
			uVar2._0_4_ = pos->x;
			uVar2._4_4_ = pos->y;
			uStackX_10 = CONCAT44(pos->y - (float)((ulonglong)uVar1 >> 0x20),(float)uVar2 - (float)uVar1);
			dir = UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&uStackX_10);
			GridPieceObjQuartetMember__LookInDir(this,dir);
			return;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x43B170 Offset: 0x43A570 VA: 0x18043B170
	private void LookInDir(Vector2 dir)
	{
		// Ghidra: void GridPieceObjQuartetMember__LookInDir(GridPieceObjQuartetMember_o *this, UnityEngine_Vector2_o dir, MethodInfo *method)
		EnemyMeshController_o *__this_00;
		code *pcVar1;
		UnityEngine_Transform_o *__this_01;
		float fVar2;
		UnityEngine_Vector3_o aUStack_28 [2];

		__this_00 = this->super.super.MeshController;
		if (__this_00 != (EnemyMeshController_o *)0x0) {
			__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (DAT_183441d86 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441d86 = '\x01';
			}
			fVar2 = UnityEngine_Vector2__SignedAngle((UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields,dir);
			if (__this_01 != (UnityEngine_Transform_o *)0x0) {
				aUStack_28[0].y = -90.0;
				aUStack_28[0].x = fVar2;
				aUStack_28[0].z = 90.0;
				UnityEngine_Transform__set_localEulerAngles(__this_01,aUStack_28);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x43B590 Offset: 0x43A990 VA: 0x18043B590
	public void SetPhase(QuartetPhase ph)
	{
		// Ghidra: void GridPieceObjQuartetMember__SetPhase(GridPieceObjQuartetMember_o *this, int32_t ph, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;
		GridPieceObjQuartetMember___RunCharge_d__30_c *pGVar2;

		if (DAT_183442096 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442096 = '\x01';
		}
		if (ph != 0) {
			this->_prevPhase = ph;
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_phaseAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		this->CurPhase = ph;
		switch(ph) {
		case 0:
			pGVar2 = (GridPieceObjQuartetMember___RunCharge_d__30_c *)GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo;
			if (DAT_183442097 == '\0') {
				FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo);
				DAT_183442097 = '\x01';
				pGVar2 = (GridPieceObjQuartetMember___RunCharge_d__30_c *)GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo;
			}
			break;
		case 1:
			pGVar2 = (GridPieceObjQuartetMember___RunCharge_d__30_c *)GridPieceObjQuartetMember_<_RunArrowWave>d__26_TypeInfo;
			if (DAT_183442098 == '\0') {
				FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunArrowWave>d__26_TypeInfo);
				DAT_183442098 = '\x01';
				pGVar2 = (GridPieceObjQuartetMember___RunCharge_d__30_c *)GridPieceObjQuartetMember_<_RunArrowWave>d__26_TypeInfo;
			}
			break;
		case 2:
			pGVar2 = (GridPieceObjQuartetMember___RunCharge_d__30_c *)GridPieceObjQuartetMember_<_RunArrowArc>d__28_TypeInfo;
			if (DAT_183442099 == '\0') {
				FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunArrowArc>d__28_TypeInfo);
				DAT_183442099 = '\x01';
				pGVar2 = (GridPieceObjQuartetMember___RunCharge_d__30_c *)GridPieceObjQuartetMember_<_RunArrowArc>d__28_TypeInfo;
			}
			break;
		case 3:
			pGVar2 = (GridPieceObjQuartetMember___RunCharge_d__30_c *)GridPieceObjQuartetMember_<_RunCannon>d__29_TypeInfo;
			if (DAT_18344209a == '\0') {
				FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunCannon>d__29_TypeInfo);
				DAT_18344209a = '\x01';
				pGVar2 = (GridPieceObjQuartetMember___RunCharge_d__30_c *)GridPieceObjQuartetMember_<_RunCannon>d__29_TypeInfo;
			}
			break;
		case 4:
			pGVar2 = GridPieceObjQuartetMember_<_RunCharge>d__30_TypeInfo;
			if (DAT_18344209b == '\0') {
				FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunCharge>d__30_TypeInfo);
				DAT_18344209b = '\x01';
				pGVar2 = GridPieceObjQuartetMember_<_RunCharge>d__30_TypeInfo;
			}
			break;
		case 5:
			pGVar2 = (GridPieceObjQuartetMember___RunCharge_d__30_c *)GridPieceObjQuartetMember_<_RunJump>d__33_TypeInfo;
			if (DAT_18344209c == '\0') {
				FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunJump>d__33_TypeInfo);
				DAT_18344209c = '\x01';
				pGVar2 = (GridPieceObjQuartetMember___RunCharge_d__30_c *)GridPieceObjQuartetMember_<_RunJump>d__33_TypeInfo;
			}
			break;
		default:
			goto LAB_18043b741;
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(pGVar2);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_phaseAnim._id = (int32_t)MVar1._id;
	LAB_18043b741:
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjQuartetMember.<_RunIdle>d__23))]
	// RVA: 0x43B9A0 Offset: 0x43ADA0 VA: 0x18043B9A0
	private IEnumerator<float> _RunIdle()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjQuartetMember___RunIdle(GridPieceObjQuartetMember_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442097 == '\0') {
			FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo);
			DAT_183442097 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x43AFC0 Offset: 0x43A3C0 VA: 0x18043AFC0
	public bool IsValidPhase(QuartetPhase ph)
	{
		// Ghidra: bool GridPieceObjQuartetMember__IsValidPhase(GridPieceObjQuartetMember_o *this, int32_t ph, MethodInfo *method)
		if (ph == 3) {
			if (this->Idx != 0) {
				return this->Idx == 1;
			}
		}
		else if (ph - 4U < 2) {
			if (this->Idx == 0) {
				return false;
			}
			return this->Idx != 1;
		}
		return true;
	}

	[IteratorStateMachine(typeof(GridPieceObjQuartetMember.<_RunArrowWave>d__26))]
	// RVA: 0x43B850 Offset: 0x43AC50 VA: 0x18043B850
	private IEnumerator<float> _RunArrowWave()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjQuartetMember___RunArrowWave(GridPieceObjQuartetMember_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442098 == '\0') {
			FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunArrowWave>d__26_TypeInfo);
			DAT_183442098 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjQuartetMember_<_RunArrowWave>d__26_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjQuartetMember.<_RunArrowArc>d__28))]
	// RVA: 0x43B7E0 Offset: 0x43ABE0 VA: 0x18043B7E0
	private IEnumerator<float> _RunArrowArc()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjQuartetMember___RunArrowArc(GridPieceObjQuartetMember_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442099 == '\0') {
			FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunArrowArc>d__28_TypeInfo);
			DAT_183442099 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjQuartetMember_<_RunArrowArc>d__28_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjQuartetMember.<_RunCannon>d__29))]
	// RVA: 0x43B8C0 Offset: 0x43ACC0 VA: 0x18043B8C0
	private IEnumerator<float> _RunCannon()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjQuartetMember___RunCannon(GridPieceObjQuartetMember_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344209a == '\0') {
			FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunCannon>d__29_TypeInfo);
			DAT_18344209a = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjQuartetMember_<_RunCannon>d__29_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjQuartetMember.<_RunCharge>d__30))]
	// RVA: 0x43B930 Offset: 0x43AD30 VA: 0x18043B930
	private IEnumerator<float> _RunCharge()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjQuartetMember___RunCharge(GridPieceObjQuartetMember_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344209b == '\0') {
			FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunCharge>d__30_TypeInfo);
			DAT_18344209b = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjQuartetMember_<_RunCharge>d__30_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjQuartetMember.<_RunJump>d__33))]
	// RVA: 0x43BA90 Offset: 0x43AE90 VA: 0x18043BA90
	private IEnumerator<float> _RunJump()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjQuartetMember___RunJump(GridPieceObjQuartetMember_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344209c == '\0') {
			FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunJump>d__33_TypeInfo);
			DAT_18344209c = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjQuartetMember_<_RunJump>d__33_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x43B240 Offset: 0x43A640 VA: 0x18043B240
	public void ResetColSize()
	{
		// Ghidra: void GridPieceObjQuartetMember__ResetColSize(GridPieceObjQuartetMember_o *this, MethodInfo *method)
		UnityEngine_CapsuleCollider2D_o *__this_00;
		UnityEngine_Collider2D_o *__this_01;
		code *pcVar1;

		__this_00 = this->CapsuleCol;
		if (__this_00 != (UnityEngine_CapsuleCollider2D_o *)0x0) {
			UnityEngine_CapsuleCollider2D__set_size(__this_00,(UnityEngine_Vector2_o)0x3fb333333fb33333);
			__this_01 = (UnityEngine_Collider2D_o *)this->CapsuleCol;
			if (__this_01 != (UnityEngine_Collider2D_o *)0x0) {
				UnityEngine_Collider2D__set_offset(__this_01,(UnityEngine_Vector2_o)0x3e4ccccc00000000);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x43B310 Offset: 0x43A710 VA: 0x18043B310
	public void SetColSize(float size, float mult = 1)
	{
		// Ghidra: void GridPieceObjQuartetMember__SetColSize(GridPieceObjQuartetMember_o *this, float size, float mult, MethodInfo *method)
		UnityEngine_CapsuleCollider2D_o *__this_00;
		UnityEngine_Collider2D_o *__this_01;
		code *pcVar1;
		UnityEngine_Vector2_o value;

		__this_00 = this->CapsuleCol;
		if (__this_00 != (UnityEngine_CapsuleCollider2D_o *)0x0) {
			value.y = size;
			value.x = 1.4;
			UnityEngine_CapsuleCollider2D__set_size(__this_00,value);
			__this_01 = (UnityEngine_Collider2D_o *)this->CapsuleCol;
			if (__this_01 != (UnityEngine_Collider2D_o *)0x0) {
				UnityEngine_Collider2D__set_offset(__this_01,(UnityEngine_Vector2_o)((ulonglong)(uint)((size - 1.0) * mult * 0.5) << 0x20));
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x43B230 Offset: 0x43A630 VA: 0x18043B230 Slot: 89
	public override void OnTouchPlayer()
	{
		// Ghidra: void GridPieceObjQuartetMember__OnTouchPlayer(GridPieceObjQuartetMember_o *this, MethodInfo *method)
		GridPieceObjQuartetMember__SetInvisible(this,false);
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
private sealed class GridPieceObjQuartetMember.<_RunArrowArc>d__28 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 667
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjQuartetMember <>4__this; // 0x18
	private int <nBursts>5__2; // 0x20
	private float <waitLen>5__3; // 0x24
	private int <arrowsPerArc>5__4; // 0x28
	private int <i>5__5; // 0x2C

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

	// RVA: 0x43F5A0 Offset: 0x43E9A0 VA: 0x18043F5A0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjQuartetMember_<_RunArrowArc>d__28__MoveNext(GridPieceObjQuartetMember___RunArrowArc_d__28_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		UnityEngine_Vector2_Fields v;
		float fVar4;
		int iVar5;
		GridPieceObjQuartetMember_o *__this_00;
		GridPieceObjQuartet_o *pGVar6;
		Player_o *__this_01;
		GridPieceInst_o *shooter;
		PoolMgr_o *__this_02;
		AudioMgr_o *__this_03;
		EnemyMeshController_o *pEVar7;
		UnityEngine_Animator_o *__this_04;
		GameMgr_o *__this_05;
		code *pcVar8;
		undefined uVar9;
		int32_t iVar10;
		MEC_CoroutineHandle_o MVar11;
		UnityEngine_Transform_o *pUVar12;
		UnityEngine_Vector3_o *pUVar13;
		UnityEngine_Vector2_Fields *pUVar14;
		UnityEngine_Vector2_o dir;
		Il2CppObject *msg;
		int iVar15;
		int iVar16;
		float fVar17;
		float fStack_d8;
		float fStack_d4;
		undefined8 uStack_c8;
		float fStack_c0;
		UnityEngine_Vector3_o UStack_a8;
		UnityEngine_Vector3_o UStack_98;
		undefined auStack_88 [112];

		if (DAT_18344209d == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridPieceObjQuartet_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2186/*"Attack"*/);
			FUN_1802b54c0(&StringLiteral_9752/*"event:/enemy/attack_dagger"*/);
			DAT_18344209d = '\x01';
		}
		iVar16 = this->__1__state;
		iVar15 = 0;
		__this_00 = this->__4__this;
		if (iVar16 == 0) {
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto LAB_18043fad7;
			GridPieceObjQuartetMember__SetInvisible(__this_00,false);
			this->_nBursts_5__2 = 6;
			this->_waitLen_5__3 = 2.5;
			this->_arrowsPerArc_5__4 = 5;
			pGVar6 = GridPieceObjQuartet_TypeInfo->static_fields->I;
			if (pGVar6 == (GridPieceObjQuartet_o *)0x0) goto LAB_18043fad7;
			if (pGVar6->NumAlive < 3) {
				this->_nBursts_5__2 = 9;
				this->_waitLen_5__3 = 1.0;
				this->_arrowsPerArc_5__4 = 10;
			}
			this->_i_5__5 = 0;
		}
		else {
			if (iVar16 != 1) {
				return false;
			}
			piVar1 = &this->_i_5__5;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
		}
		if (this->_i_5__5 < this->_nBursts_5__2) {
			fVar17 = UnityEngine_Random__Range(-1.0,1.0);
			iVar16 = this->_arrowsPerArc_5__4;
			iVar10 = UnityEngine_Random__Range__ICF2(-2,2);
			iVar16 = iVar16 + iVar10;
			if (0 < iVar16) {
				do {
					__this_01 = Player_TypeInfo->static_fields->I;
					if ((__this_01 == (Player_o *)0x0) || (pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01),pUVar12 == (UnityEngine_Transform_o *)0x0)) goto LAB_18043fad7;
					pUVar13 = UnityEngine_Transform__get_position(&UStack_a8,pUVar12);
					uVar2._0_4_ = pUVar13->x;
					uVar2._4_4_ = pUVar13->y;
					fVar4 = pUVar13->z;
					if ((__this_00 == (GridPieceObjQuartetMember_o *)0x0) || (pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar12 == (UnityEngine_Transform_o *)0x0)) goto LAB_18043fad7;
					pUVar13 = UnityEngine_Transform__get_position(&UStack_98,pUVar12);
					fStack_d8 = (float)uVar2;
					fStack_d4 = (float)((ulonglong)uVar2 >> 0x20);
					uVar3._0_4_ = pUVar13->x;
					uVar3._4_4_ = pUVar13->y;
					fStack_c0 = fVar4 - pUVar13->z;
					uStack_c8 = CONCAT44(fStack_d4 - (float)((ulonglong)uVar3 >> 0x20),fStack_d8 - (float)uVar3);
					pUVar14 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(auStack_88,&uStack_c8);
					v = *pUVar14;
					iVar5 = this->_arrowsPerArc_5__4;
					shooter = __this_00->super.super.Inst;
					__this_02 = PoolMgr_TypeInfo->static_fields->I;
					dir = Mathk__Rotate(v,((float)iVar15 - (float)iVar5 * 0.5) * 7.0 + fVar17 * 10.0);
					if (__this_02 == (PoolMgr_o *)0x0) goto LAB_18043fad7;
					PoolMgr__CreateArrow(__this_02,0x11,shooter,dir);
					iVar15 = iVar15 + 1;
				} while (iVar15 < iVar16);
			}
			__this_03 = AudioMgr_TypeInfo->static_fields->I;
			if ((__this_00 != (GridPieceObjQuartetMember_o *)0x0) && (pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),__this_03 != (AudioMgr_o *)0x0)) {
				AudioMgr__PlayEvent(__this_03,"event:/enemy/attack_dagger",pUVar12,1.0);
				pEVar7 = __this_00->super.super.MeshController;
				if ((pEVar7 != (EnemyMeshController_o *)0x0) && (__this_04 = pEVar7->AnimController, __this_04 != (UnityEngine_Animator_o *)0x0)) {
					UnityEngine_Animator__SetTrigger(__this_04,"Attack");
					GridPieceObjQuartetMember__LookAtPlayer(__this_00);
					__this_05 = GameMgr_TypeInfo->static_fields->I;
					if (__this_05 != (GameMgr_o *)0x0) {
						fVar17 = GameMgr__WaitForBattleSeconds(__this_05,this->_waitLen_5__3);
						this->__2__current = fVar17;
						this->__1__state = 1;
						return true;
					}
				}
			}
		}
		else if (__this_00 != (GridPieceObjQuartetMember_o *)0x0) {
			if (DAT_183442096 == '\0') {
				FUN_1802b54c0(&MEC_Timing_TypeInfo);
				DAT_183442096 = '\x01';
			}
			MVar11._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
			MEC_Timing__KillCoroutines(MVar11);
			__this_00->CurPhase = 0;
			if (DAT_183442097 == '\0') {
				FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo);
				DAT_183442097 = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[1].monitor = __this_00;
			thunk_FUN_180331db0(&msg[1].monitor);
			MVar11 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			__this_00->_phaseAnim._id = (int32_t)MVar11._id;
			return false;
		}
	LAB_18043fad7:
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
	// RVA: 0x43FAE0 Offset: 0x43EEE0 VA: 0x18043FAE0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjQuartetMember_<_RunArrowArc>d__28__System_Collections_IEnumerator_Reset(GridPieceObjQuartetMember___RunArrowArc_d__28_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjQuartetMember_<_RunArrowArc>d__28_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjQuartetMember.<_RunArrowWave>d__26 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 668
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjQuartetMember <>4__this; // 0x18
	private int <nArrows>5__2; // 0x20
	private float <waitLen>5__3; // 0x24
	private int <i>5__4; // 0x28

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

	// RVA: 0x440180 Offset: 0x43F580 VA: 0x180440180 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjQuartetMember_<_RunArrowWave>d__26__MoveNext(GridPieceObjQuartetMember___RunArrowWave_d__26_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		undefined8 uVar2;
		UnityEngine_Vector2_Fields v;
		int iVar3;
		GridPieceObjQuartetMember_o *__this_00;
		GridPieceObjQuartet_o *pGVar4;
		Player_o *__this_01;
		GridPieceInst_o *shooter;
		PoolMgr_o *__this_02;
		AudioMgr_o *__this_03;
		EnemyMeshController_o *pEVar5;
		UnityEngine_Animator_o *__this_04;
		GameMgr_o *__this_05;
		code *pcVar6;
		undefined uVar7;
		int iVar8;
		MEC_CoroutineHandle_o MVar9;
		UnityEngine_Transform_o *pUVar10;
		UnityEngine_Vector3_o *pUVar11;
		UnityEngine_Vector2_Fields *pUVar12;
		UnityEngine_Vector2_o dir;
		Il2CppObject *msg;
		int iVar13;
		float fVar14;
		undefined8 uStack_58;
		float fStack_50;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_18344209e == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridPieceObjQuartet_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2186/*"Attack"*/);
			FUN_1802b54c0(&StringLiteral_9752/*"event:/enemy/attack_dagger"*/);
			DAT_18344209e = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto LAB_1804405fd;
			GridPieceObjQuartetMember__SetInvisible(__this_00,false);
			this->_nArrows_5__2 = 5;
			this->_waitLen_5__3 = 0.8;
			pGVar4 = GridPieceObjQuartet_TypeInfo->static_fields->I;
			if (pGVar4 == (GridPieceObjQuartet_o *)0x0) goto LAB_1804405fd;
			if (pGVar4->NumAlive < 3) {
				this->_nArrows_5__2 = 0xf;
				this->_waitLen_5__3 = 0.3;
			}
			this->_i_5__4 = 0;
		}
		else {
			if (iVar3 != 1) {
				return false;
			}
			piVar1 = &this->_i_5__4;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
		}
		if (this->_i_5__4 < this->_nArrows_5__2) {
			__this_01 = Player_TypeInfo->static_fields->I;
			if ((__this_01 != (Player_o *)0x0) && (pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01),pUVar10 != (UnityEngine_Transform_o *)0x0)) {
				pUVar11 = UnityEngine_Transform__get_position(aUStack_48,pUVar10);
				uStack_58._0_4_ = pUVar11->x;
				uStack_58._4_4_ = pUVar11->y;
				fVar14 = pUVar11->z;
				if ((__this_00 != (GridPieceObjQuartetMember_o *)0x0) && (pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar10 != (UnityEngine_Transform_o *)0x0)) {
					pUVar11 = UnityEngine_Transform__get_position(aUStack_48,pUVar10);
					uVar2._0_4_ = pUVar11->x;
					uVar2._4_4_ = pUVar11->y;
					fStack_50 = fVar14 - pUVar11->z;
					uStack_58 = CONCAT44(uStack_58._4_4_ - (float)((ulonglong)uVar2 >> 0x20),(float)uStack_58 - (float)uVar2);
					pUVar12 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_48,&uStack_58);
					v = *pUVar12;
					iVar3 = this->_nArrows_5__2;
					iVar13 = this->_i_5__4 % this->_nArrows_5__2;
					iVar8 = iVar13 * 2;
					if (this->_nArrows_5__2 <= iVar8) {
						iVar8 = this->_nArrows_5__2 * 2 + iVar13 * -2;
					}
					shooter = __this_00->super.super.Inst;
					__this_02 = PoolMgr_TypeInfo->static_fields->I;
					dir = Mathk__Rotate(v,((float)iVar8 - (float)iVar3 * 0.5) * 4.0);
					if (__this_02 != (PoolMgr_o *)0x0) {
						PoolMgr__CreateArrow(__this_02,0x11,shooter,dir);
						__this_03 = AudioMgr_TypeInfo->static_fields->I;
						pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						if (__this_03 != (AudioMgr_o *)0x0) {
							AudioMgr__PlayEvent(__this_03,"event:/enemy/attack_dagger",pUVar10,1.0);
							pEVar5 = __this_00->super.super.MeshController;
							if ((pEVar5 != (EnemyMeshController_o *)0x0) && (__this_04 = pEVar5->AnimController,__this_04 != (UnityEngine_Animator_o *)0x0)) {
								UnityEngine_Animator__SetTrigger(__this_04,"Attack");
								GridPieceObjQuartetMember__LookAtPlayer(__this_00);
								__this_05 = GameMgr_TypeInfo->static_fields->I;
								if (__this_05 != (GameMgr_o *)0x0) {
									fVar14 = GameMgr__WaitForBattleSeconds(__this_05,this->_waitLen_5__3);
									this->__2__current = fVar14;
									this->__1__state = 1;
									return true;
								}
							}
						}
					}
				}
			}
		}
		else if (__this_00 != (GridPieceObjQuartetMember_o *)0x0) {
			if (DAT_183442096 == '\0') {
				FUN_1802b54c0(&MEC_Timing_TypeInfo);
				DAT_183442096 = '\x01';
			}
			MVar9._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
			MEC_Timing__KillCoroutines(MVar9);
			__this_00->CurPhase = 0;
			if (DAT_183442097 == '\0') {
				FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo);
				DAT_183442097 = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[1].monitor = __this_00;
			thunk_FUN_180331db0(&msg[1].monitor);
			MVar9 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			__this_00->_phaseAnim._id = (int32_t)MVar9._id;
			return false;
		}
	LAB_1804405fd:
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
	// RVA: 0x440610 Offset: 0x43FA10 VA: 0x180440610 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjQuartetMember_<_RunArrowWave>d__26__System_Collections_IEnumerator_Reset(GridPieceObjQuartetMember___RunArrowWave_d__26_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjQuartetMember_<_RunArrowWave>d__26_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjQuartetMember.<_RunCannon>d__29 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 669
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjQuartetMember <>4__this; // 0x18
	private int <numCannon>5__2; // 0x20
	private float <waitLen>5__3; // 0x24
	private bool <targetedPlayer>5__4; // 0x28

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

	// RVA: 0x441B90 Offset: 0x440F90 VA: 0x180441B90 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjQuartetMember_<_RunCannon>d__29__MoveNext(GridPieceObjQuartetMember___RunCannon_d__29_o *this, MethodInfo *method)
		int32_t *piVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		undefined8 uVar4;
		int iVar5;
		GridPieceObjQuartetMember_o *__this_00;
		GameMgr_o *pGVar6;
		GridPieceObjQuartet_o *pGVar7;
		GridMgr_o *pGVar8;
		GridPieceInst_o *pGVar9;
		Player_o *__this_01;
		AudioMgr_o *__this_02;
		EnemyMeshController_o *pEVar10;
		UnityEngine_Animator_o *__this_03;
		code *pcVar11;
		undefined uVar12;
		MEC_CoroutineHandle_o MVar13;
		int32_t dmg;
		Il2CppObject *msg;
		UnityEngine_Transform_o *pUVar14;
		UnityEngine_Vector3_o *pUVar15;
		FXMgr_o *__this_04;
		float fVar16;
		UnityEngine_Vector3_o *srcPos;
		float fVar17;
		float fVar18;
		UnityEngine_Vector3_o UStack_78;
		UnityEngine_Vector3_o aUStack_68 [8];

		if (DAT_18344209f == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&GridPieceObjQuartet_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2186/*"Attack"*/);
			FUN_1802b54c0(&StringLiteral_9367/*"event:/boss/quartet_attack_smokescreen_throw"*/);
			DAT_18344209f = '\x01';
		}
		iVar5 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar5 == 0) {
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto LAB_180442156;
			GridPieceObjQuartetMember__SetInvisible(__this_00,false);
			this->_numCannon_5__2 = 3;
			this->_waitLen_5__3 = 0.5;
			pGVar7 = GridPieceObjQuartet_TypeInfo->static_fields->I;
			if (pGVar7 == (GridPieceObjQuartet_o *)0x0) goto LAB_180442156;
			if (pGVar7->NumAlive < 3) {
				this->_numCannon_5__2 = 5;
				this->_waitLen_5__3 = 0.4;
			}
			this->_targetedPlayer_5__4 = false;
	LAB_180441e2d:
			if (0 < this->_numCannon_5__2) {
				if (this->_targetedPlayer_5__4 == false) {
					this->_targetedPlayer_5__4 = true;
					__this_04 = FXMgr_TypeInfo->static_fields->I;
					if ((__this_00 == (GridPieceObjQuartetMember_o *)0x0) || (pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar14 == (UnityEngine_Transform_o *)0x0)) goto LAB_180442156;
					pUVar15 = UnityEngine_Transform__get_position(aUStack_68,pUVar14);
					uVar3._0_4_ = pUVar15->x;
					uVar3._4_4_ = pUVar15->y;
					fVar17 = pUVar15->z;
					__this_01 = Player_TypeInfo->static_fields->I;
					if ((__this_01 == (Player_o *)0x0) || (pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01),pUVar14 == (UnityEngine_Transform_o *)0x0)) goto LAB_180442156;
					pUVar15 = UnityEngine_Transform__get_position(aUStack_68,pUVar14);
					pGVar9 = __this_00->super.super.Inst;
					uVar4._0_4_ = pUVar15->x;
					uVar4._4_4_ = pUVar15->y;
					fVar16 = pUVar15->z;
					if ((pGVar9 == (GridPieceInst_o *)0x0) || (dmg = GridPieceInst__GetArrowDamage(pGVar9),__this_04 == (FXMgr_o *)0x0)) goto LAB_180442156;
					pUVar15 = aUStack_68;
					srcPos = &UStack_78;
					UStack_78._0_8_ = uVar3;
					UStack_78.z = fVar17;
					aUStack_68[0]._0_8_ = uVar4;
				}
				else {
					__this_04 = FXMgr_TypeInfo->static_fields->I;
					if ((__this_00 == (GridPieceObjQuartetMember_o *)0x0) || (pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar14 == (UnityEngine_Transform_o *)0x0)) goto LAB_180442156;
					pUVar15 = UnityEngine_Transform__get_position(aUStack_68,pUVar14);
					uVar2._0_4_ = pUVar15->x;
					uVar2._4_4_ = pUVar15->y;
					fVar16 = pUVar15->z;
					pGVar8 = GridMgr_TypeInfo->static_fields->I;
					if (pGVar8 == (GridMgr_o *)0x0) goto LAB_180442156;
					fVar17 = UnityEngine_Random__Range(pGVar8->LeftBorderX + 1.0,pGVar8->RightBorderX - 1.0);
					pGVar8 = GridMgr_TypeInfo->static_fields->I;
					if (pGVar8 == (GridMgr_o *)0x0) goto LAB_180442156;
					fVar18 = pGVar8->BottomBorderY;
					pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto LAB_180442156;
					pUVar15 = UnityEngine_Transform__get_position(aUStack_68,pUVar14);
					fVar18 = UnityEngine_Random__Range(fVar18 + 1.0,pUVar15->y - 3.0);
					pGVar9 = __this_00->super.super.Inst;
					if ((pGVar9 == (GridPieceInst_o *)0x0) || (dmg = GridPieceInst__GetArrowDamage(pGVar9),__this_04 == (FXMgr_o *)0x0)) goto LAB_180442156;
					pUVar15 = &UStack_78;
					UStack_78.y = fVar18;
					UStack_78.x = fVar17;
					srcPos = aUStack_68;
					UStack_78.z = 0.0;
					aUStack_68[0]._0_8_ = uVar2;
				}
				aUStack_68[0].z = fVar16;
				FXMgr__CreateCannonball(__this_04,2,srcPos,pUVar15,2.0,1.0,dmg);
				__this_02 = AudioMgr_TypeInfo->static_fields->I;
				pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				if (__this_02 != (AudioMgr_o *)0x0) {
					AudioMgr__PlayEvent(__this_02,"event:/boss/quartet_attack_smokescreen_throw",pUVar14,1.0);
					piVar1 = &this->_numCannon_5__2;
					*piVar1 = *piVar1 + -1;
					pEVar10 = __this_00->super.super.MeshController;
					if ((pEVar10 != (EnemyMeshController_o *)0x0) && (__this_03 = pEVar10->AnimController, __this_03 != (UnityEngine_Animator_o *)0x0)) {
						UnityEngine_Animator__SetTrigger(__this_03,"Attack");
						GridPieceObjQuartetMember__LookAtPlayer(__this_00);
						pGVar6 = GameMgr_TypeInfo->static_fields->I;
						if (pGVar6 != (GameMgr_o *)0x0) {
							fVar17 = GameMgr__WaitForBattleSeconds(pGVar6,this->_waitLen_5__3);
							this->__2__current = fVar17;
							this->__1__state = 1;
							return true;
						}
					}
				}
				goto LAB_180442156;
			}
		}
		else {
			if (iVar5 != 1) {
				if (iVar5 == 2) {
					this->__1__state = -1;
					if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto LAB_180442156;
					if (DAT_183442096 == '\0') {
						FUN_1802b54c0(&MEC_Timing_TypeInfo);
						DAT_183442096 = '\x01';
					}
					MVar13._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
					MEC_Timing__KillCoroutines(MVar13);
					__this_00->CurPhase = 0;
					if (DAT_183442097 == '\0') {
						FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo);
						DAT_183442097 = '\x01';
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo);
					Mathk__Log__ICF1633(msg);
					*(undefined4 *)&msg[1].klass = 0;
					msg[1].monitor = __this_00;
					thunk_FUN_180331db0(&msg[1].monitor);
					MVar13 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
					__this_00->_phaseAnim._id = (int32_t)MVar13._id;
				}
				return false;
			}
			this->__1__state = -1;
			if (0 < this->_numCannon_5__2) goto LAB_180441e2d;
		}
		pGVar6 = GameMgr_TypeInfo->static_fields->I;
		if (pGVar6 != (GameMgr_o *)0x0) {
			fVar17 = GameMgr__WaitForBattleSeconds(pGVar6,1.0);
			this->__2__current = fVar17;
			this->__1__state = 2;
			return true;
		}
	LAB_180442156:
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
	// RVA: 0x442160 Offset: 0x441560 VA: 0x180442160 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjQuartetMember_<_RunCannon>d__29__System_Collections_IEnumerator_Reset(GridPieceObjQuartetMember___RunCannon_d__29_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjQuartetMember_<_RunCannon>d__29_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjQuartetMember.<_RunCharge>d__30 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 670
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjQuartetMember <>4__this; // 0x18
	private Vector3 <startEulerAngles>5__2; // 0x20
	private Vector3 <tgtEulerAngles>5__3; // 0x2C
	private Vector3 <startPunchPos>5__4; // 0x38
	private float <punchDist>5__5; // 0x44
	private Vector3 <tgtPunchPos>5__6; // 0x48
	private float <startTime>5__7; // 0x54
	private float <warnLen>5__8; // 0x58
	private float <lastPct>5__9; // 0x5C
	private bool <didHitLaunch>5__10; // 0x60
	private bool <didHitRetract>5__11; // 0x61
	private bool <didStartRetract>5__12; // 0x62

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

	// RVA: 0x4421A0 Offset: 0x4415A0 VA: 0x1804421A0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjQuartetMember_<_RunCharge>d__30__MoveNext(GridPieceObjQuartetMember___RunCharge_d__30_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		GridPieceObjQuartetMember_o *__this_00;
		FXMgr_o *__this_01;
		GridPieceObjQuartet_o *pGVar3;
		CamMgr_o *pCVar4;
		AudioMgr_o *pAVar5;
		UnityEngine_Collider2D_o *pUVar6;
		Player_o *pPVar7;
		GridPieceInst_o *pGVar8;
		EnemyMeshController_o *pEVar9;
		UnityEngine_Animator_o *pUVar10;
		UnityEngine_CapsuleCollider2D_o *__this_02;
		BattleSaveData_o *pBVar11;
		code *pcVar12;
		undefined8 uVar13;
		UnityEngine_Vector2_Fields from;
		bool bVar14;
		undefined uVar15;
		int32_t iVar16;
		MEC_CoroutineHandle_o MVar17;
		UnityEngine_Vector3_o *pUVar18;
		UnityEngine_Vector2_o to;
		BoxRangeViz_o *pBVar19;
		UnityEngine_Vector2_Fields *pUVar20;
		UnityEngine_Transform_o *pUVar21;
		Il2CppObject *msg;
		float fVar22;
		float fVar23;
		undefined8 uStackX_8;
		UnityEngine_Vector3_o UStack_98;
		UnityEngine_Vector3_o UStack_88;
		UnityEngine_Vector3_o aUStack_78 [8];

		if (DAT_1834420a0 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GridPieceObjQuartet_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9381/*"event:/boss/quartet_dash_charge"*/);
			FUN_1802b54c0(&StringLiteral_10255/*"IsDashing"*/);
			FUN_1802b54c0(&StringLiteral_9374/*"event:/boss/quartet_dash_attack"*/);
			FUN_1802b54c0(&StringLiteral_9388/*"event:/boss/quartet_dash_retract"*/);
			DAT_1834420a0 = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			pPVar7 = Player_TypeInfo->static_fields->I;
			uVar13 = UStack_88._0_8_;
			if (pPVar7 == (Player_o *)0x0) goto LAB_18044303e;
			pUVar21 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar7);
			uVar13 = UStack_88._0_8_;
			if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
			pUVar18 = UnityEngine_Transform__get_position(&UStack_88,pUVar21);
			UStack_98.x = pUVar18->x;
			UStack_98.y = pUVar18->y;
			UStack_98.z = pUVar18->z;
			uVar13 = UStack_88._0_8_;
			if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto LAB_18044303e;
			pUVar21 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			uVar13 = UStack_88._0_8_;
			if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
			pUVar18 = UnityEngine_Transform__get_position(&UStack_88,pUVar21);
			UStack_88.x = pUVar18->x;
			UStack_88.y = pUVar18->y;
			UStack_88.z = pUVar18->z;
			uStackX_8 = CONCAT44(UStack_98.y - SUB84(UStack_88._0_8_,4),UStack_98.x - (float)UStack_88._0_8_);
			if (DAT_183441d85 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441d85 = '\x01';
			}
			from = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields;
			to = UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&uStackX_8);
			fVar22 = UnityEngine_Vector2__SignedAngle((UnityEngine_Vector2_o)from,to);
			pUVar21 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			uVar13 = UStack_88._0_8_;
			if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
			pUVar18 = UnityEngine_Transform__get_localEulerAngles(&UStack_88,pUVar21);
			fVar1 = pUVar18->y;
			fVar23 = pUVar18->z;
			this->_startEulerAngles_5__2.x = pUVar18->x;
			this->_startEulerAngles_5__2.y = fVar1;
			this->_startEulerAngles_5__2.z = fVar23;
			this->_tgtEulerAngles_5__3.x = 0.0;
			this->_tgtEulerAngles_5__3.y = 0.0;
			this->_tgtEulerAngles_5__3.z = fVar22;
			pUVar21 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			uVar13 = UStack_88._0_8_;
			if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
			UStack_98.z = this->_tgtEulerAngles_5__3.z;
			UStack_98.x = this->_tgtEulerAngles_5__3.x;
			UStack_98.y = this->_tgtEulerAngles_5__3.y;
			UnityEngine_Transform__set_localEulerAngles(pUVar21,&UStack_98);
			pUVar21 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			uVar13 = UStack_88._0_8_;
			if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
			pUVar18 = UnityEngine_Transform__get_position(&UStack_88,pUVar21);
			fVar22 = pUVar18->z;
			fVar23 = pUVar18->y;
			this->_startPunchPos_5__4.x = pUVar18->x;
			this->_startPunchPos_5__4.y = fVar23;
			this->_startPunchPos_5__4.z = fVar22;
			this->_punchDist_5__5 = 30.0;
			pUVar21 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			uVar13 = UStack_88._0_8_;
			if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
			pUVar18 = UnityEngine_Transform__get_position(&UStack_88,pUVar21);
			UStack_98.x = pUVar18->x;
			UStack_98.y = pUVar18->y;
			fVar22 = pUVar18->z;
			pUVar21 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			uVar13 = UStack_88._0_8_;
			if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
			pUVar18 = UnityEngine_Transform__get_up(&UStack_88,pUVar21);
			fVar23 = this->_punchDist_5__5;
			aUStack_78[0].x = pUVar18->x;
			aUStack_78[0].y = pUVar18->y;
			fVar1 = pUVar18->z;
			uVar13 = CONCAT44(UStack_98.y - fVar23 * SUB84(aUStack_78[0]._0_8_,4),UStack_98.x - fVar23 * (float)aUStack_78[0]._0_8_);
			this->_tgtPunchPos_5__6.x = (float)(int)uVar13;
			this->_tgtPunchPos_5__6.y = (float)(int)((ulonglong)uVar13 >> 0x20);
			this->_tgtPunchPos_5__6.z = fVar22 - fVar23 * fVar1;
			__this_01 = FXMgr_TypeInfo->static_fields->I;
			pUVar21 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			uVar13 = UStack_88._0_8_;
			if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
			pUVar18 = UnityEngine_Transform__get_position(aUStack_78,pUVar21);
			uVar13 = UStack_88._0_8_;
			if (__this_01 == (FXMgr_o *)0x0) goto LAB_18044303e;
			UStack_98.x = this->_tgtPunchPos_5__6.x;
			UStack_98.y = this->_tgtPunchPos_5__6.y;
			UStack_98.z = this->_tgtPunchPos_5__6.z;
			UStack_88.x = pUVar18->x;
			UStack_88.y = pUVar18->y;
			UStack_88.z = pUVar18->z;
			pBVar19 = FXMgr__CreateBoxRangeViz(__this_01,&UStack_88,&UStack_98,1.0);
			__this_00->_punchMarker = pBVar19;
			thunk_FUN_180331db0(&__this_00->_punchMarker);
			pUVar21 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			uVar13 = UStack_88._0_8_;
			if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
			UStack_88.z = this->_startEulerAngles_5__2.z;
			UStack_88.x = this->_startEulerAngles_5__2.x;
			UStack_88.y = this->_startEulerAngles_5__2.y;
			UnityEngine_Transform__set_localEulerAngles(pUVar21,&UStack_88);
			pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
			uVar13 = UStack_88._0_8_;
			if (pBVar11 == (BattleSaveData_o *)0x0) goto LAB_18044303e;
			this->_startTime_5__7 = pBVar11->ElapsedTime;
			pAVar5 = AudioMgr_TypeInfo->static_fields->I;
			pUVar21 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			uVar13 = UStack_88._0_8_;
			if (pAVar5 == (AudioMgr_o *)0x0) goto LAB_18044303e;
			AudioMgr__PlayEvent(pAVar5,"event:/boss/quartet_dash_charge",pUVar21,1.0);
			this->_warnLen_5__8 = 1.0;
			pGVar3 = GridPieceObjQuartet_TypeInfo->static_fields->I;
			uVar13 = UStack_88._0_8_;
			if (pGVar3 == (GridPieceObjQuartet_o *)0x0) goto LAB_18044303e;
			if (pGVar3->NumAlive < 3) {
				this->_warnLen_5__8 = 0.7;
			}
	LAB_18044269c:
			pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
			uVar13 = UStack_88._0_8_;
			if (pBVar11 == (BattleSaveData_o *)0x0) goto LAB_18044303e;
			if (this->_warnLen_5__8 <= pBVar11->ElapsedTime - this->_startTime_5__7) {
				pCVar4 = CamMgr_TypeInfo->static_fields->I;
				if (pCVar4 == (CamMgr_o *)0x0) goto LAB_18044303e;
				(*(pCVar4->klass->vtable)._10_ShakeScreen.methodPtr)();
				pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
				uVar13 = UStack_88._0_8_;
				if (pBVar11 == (BattleSaveData_o *)0x0) goto LAB_18044303e;
				this->_startTime_5__7 = pBVar11->ElapsedTime;
				this->_lastPct_5__9 = 0.0;
				this->_didHitLaunch_5__10 = false;
				this->_didHitRetract_5__11 = false;
				this->_didStartRetract_5__12 = false;
				pAVar5 = AudioMgr_TypeInfo->static_fields->I;
				uVar13 = UStack_88._0_8_;
				if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto LAB_18044303e;
				pUVar21 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				uVar13 = UStack_88._0_8_;
				if (pAVar5 == (AudioMgr_o *)0x0) goto LAB_18044303e;
				AudioMgr__PlayEvent(pAVar5,"event:/boss/quartet_dash_attack",pUVar21,1.0);
				pEVar9 = __this_00->super.super.MeshController;
				uVar13 = UStack_88._0_8_;
				if ((pEVar9 == (EnemyMeshController_o *)0x0) || (pUVar10 = pEVar9->AnimController, pUVar10 == (UnityEngine_Animator_o *)0x0)) goto LAB_18044303e;
				UnityEngine_Animator__SetBool(pUVar10,"IsDashing",true);
				goto LAB_180442878;
			}
			fVar22 = pBVar11->ElapsedTime;
			fVar23 = this->_startTime_5__7;
			if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto LAB_18044303e;
			pUVar21 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			fVar22 = UnityEngine_Mathf__LerpAngle(this->_startEulerAngles_5__2.z,this->_tgtEulerAngles_5__3.z,(fVar22 - fVar23) * 4.0);
			uVar13 = UStack_88._0_8_;
			if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
			UStack_88.x = 0.0;
			UStack_88.y = 0.0;
			UStack_88.z = fVar22;
			UnityEngine_Transform__set_localEulerAngles(pUVar21,&UStack_88);
			this->__1__state = 1;
			this->__2__current = 0.0;
	LAB_18044273f:
			bVar14 = true;
		}
		else {
			if (iVar2 == 1) {
				this->__1__state = -1;
				goto LAB_18044269c;
			}
			if (iVar2 == 2) {
				this->__1__state = -1;
	LAB_180442878:
				pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
				uVar13 = UStack_88._0_8_;
				if (pBVar11 == (BattleSaveData_o *)0x0) goto LAB_18044303e;
				if (pBVar11->ElapsedTime - this->_startTime_5__7 < 4.0) {
					fVar22 = (pBVar11->ElapsedTime - this->_startTime_5__7) * 0.25;
					if (fVar22 < 0.25) {
						if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto LAB_18044303e;
						pUVar21 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						uVar13._0_4_ = this->_tgtPunchPos_5__6.x;
						uVar13._4_4_ = this->_tgtPunchPos_5__6.y;
						fVar23 = fVar22 * 4.0;
						UStack_98.x = this->_startPunchPos_5__4.x;
						UStack_98.y = this->_startPunchPos_5__4.y;
						if (fVar23 < 0.0) {
							fVar23 = 0.0;
						}
						else if (1.0 < fVar23) {
							fVar23 = 1.0;
						}
						UStack_88.x = (float)uVar13;
						UStack_88.y = SUB84(uVar13,4);
						UStack_88.x = (UStack_88.x - UStack_98.x) * fVar23 + UStack_98.x;
						if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
						UStack_88.y = (UStack_88.y - UStack_98.y) * fVar23 + UStack_98.y;
						UStack_88.z = (this->_tgtPunchPos_5__6.z - this->_startPunchPos_5__4.z) * fVar23 + this->_startPunchPos_5__4.z;
						UnityEngine_Transform__set_position(pUVar21,&UStack_88);
						GridPieceObjQuartetMember__SetColSize(__this_00,(fVar22 - this->_lastPct_5__9) * 4.0 * this->_punchDist_5__5 + 1.0,1.0);
						pUVar6 = __this_00->super.super.Col;
						pPVar7 = Player_TypeInfo->static_fields->I;
						uVar13 = UStack_88._0_8_;
						if (pPVar7 == (Player_o *)0x0) goto LAB_18044303e;
						pUVar21 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar7);
						uVar13 = UStack_88._0_8_;
						if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
						pUVar20 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_78,pUVar21);
						uVar13 = UStack_88._0_8_;
						if (pUVar6 == (UnityEngine_Collider2D_o *)0x0) goto LAB_18044303e;
						bVar14 = UnityEngine_Collider2D__OverlapPoint(pUVar6,(UnityEngine_Vector2_o)*pUVar20);
						if ((bVar14) && (this->_didHitLaunch_5__10 == false)) {
							pGVar8 = __this_00->super.super.Inst;
							pPVar7 = Player_TypeInfo->static_fields->I;
							uVar13 = UStack_88._0_8_;
							if (pGVar8 == (GridPieceInst_o *)0x0) goto LAB_18044303e;
							iVar16 = GridPieceInst__GetMeleeDamage(pGVar8);
							uVar13 = UStack_88._0_8_;
							if (pPVar7 == (Player_o *)0x0) goto LAB_18044303e;
							Player__Damage(pPVar7,(float)iVar16,1);
							this->_didHitLaunch_5__10 = true;
						}
	LAB_180442d48:
						this->_lastPct_5__9 = fVar22;
						this->__1__state = 2;
						this->__2__current = 0.0;
					}
					else if (fVar22 < 0.75) {
						if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto LAB_18044303e;
						pUVar21 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						uVar13 = UStack_88._0_8_;
						if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
						UStack_88.z = this->_tgtPunchPos_5__6.z;
						UStack_88.x = this->_tgtPunchPos_5__6.x;
						UStack_88.y = this->_tgtPunchPos_5__6.y;
						UnityEngine_Transform__set_position(pUVar21,&UStack_88);
						this->_lastPct_5__9 = fVar22;
						this->__1__state = 2;
						this->__2__current = 0.0;
					}
					else {
						if (this->_didStartRetract_5__12 == false) {
							pAVar5 = AudioMgr_TypeInfo->static_fields->I;
							uVar13 = UStack_88._0_8_;
							if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto LAB_18044303e;
							pUVar21 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
							uVar13 = UStack_88._0_8_;
							if (pAVar5 == (AudioMgr_o *)0x0) goto LAB_18044303e;
							AudioMgr__PlayEvent(pAVar5,"event:/boss/quartet_dash_retract",pUVar21,1.0);
							UStack_88.x = this->_startPunchPos_5__4.x;
							UStack_88.y = this->_startPunchPos_5__4.y;
							UStack_88.z = this->_startPunchPos_5__4.z;
							GridPieceObjQuartetMember__LookAtPos(__this_00,&UStack_88);
							this->_didStartRetract_5__12 = true;
						}
						else if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto LAB_18044303e;
						pUVar21 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						uVar13._0_4_ = this->_tgtPunchPos_5__6.x;
						uVar13._4_4_ = this->_tgtPunchPos_5__6.y;
						UStack_98.x = this->_startPunchPos_5__4.x;
						UStack_98.y = this->_startPunchPos_5__4.y;
						fVar23 = 1.0 - (fVar22 - 0.75) * 4.0;
						if (fVar23 < 0.0) {
							fVar23 = 0.0;
						}
						else if (1.0 < fVar23) {
							fVar23 = 1.0;
						}
						UStack_88.x = (float)uVar13;
						UStack_88.y = SUB84(uVar13,4);
						UStack_88.x = (UStack_88.x - UStack_98.x) * fVar23 + UStack_98.x;
						if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
						UStack_88.y = (UStack_88.y - UStack_98.y) * fVar23 + UStack_98.y;
						UStack_88.z = (this->_tgtPunchPos_5__6.z - this->_startPunchPos_5__4.z) * fVar23 + this->_startPunchPos_5__4.z;
						UnityEngine_Transform__set_position(pUVar21,&UStack_88);
						GridPieceObjQuartetMember__SetColSize(__this_00,(fVar22 - this->_lastPct_5__9) * 4.0 * this->_punchDist_5__5 + 1.0,-1.0);
						pUVar6 = __this_00->super.super.Col;
						pPVar7 = Player_TypeInfo->static_fields->I;
						uVar13 = UStack_88._0_8_;
						if (pPVar7 == (Player_o *)0x0) goto LAB_18044303e;
						pUVar21 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar7);
						uVar13 = UStack_88._0_8_;
						if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
						pUVar20 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_78,pUVar21);
						uVar13 = UStack_88._0_8_;
						if (pUVar6 == (UnityEngine_Collider2D_o *)0x0) goto LAB_18044303e;
						bVar14 = UnityEngine_Collider2D__OverlapPoint(pUVar6,(UnityEngine_Vector2_o)*pUVar20);
						if ((!bVar14) || (this->_didHitRetract_5__11 != false)) goto LAB_180442d48;
						pGVar8 = __this_00->super.super.Inst;
						pPVar7 = Player_TypeInfo->static_fields->I;
						uVar13 = UStack_88._0_8_;
						if (pGVar8 == (GridPieceInst_o *)0x0) goto LAB_18044303e;
						iVar16 = GridPieceInst__GetMeleeDamage(pGVar8);
						uVar13 = UStack_88._0_8_;
						if (pPVar7 == (Player_o *)0x0) goto LAB_18044303e;
						Player__Damage(pPVar7,(float)iVar16,1);
						this->_lastPct_5__9 = fVar22;
						this->_didHitRetract_5__11 = true;
						this->__1__state = 2;
						this->__2__current = 0.0;
					}
					goto LAB_18044273f;
				}
				if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto LAB_18044303e;
				pBVar19 = __this_00->_punchMarker;
				bVar14 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar19,(UnityEngine_Object_o *)0x0);
				if (bVar14) {
					pBVar19 = __this_00->_punchMarker;
					uVar13 = UStack_88._0_8_;
					if (pBVar19 == (BoxRangeViz_o *)0x0) goto LAB_18044303e;
					BoxRangeViz__FadeOutAndRemove(pBVar19);
					__this_00->_punchMarker = (BoxRangeViz_o *)0x0;
					thunk_FUN_180331db0(&__this_00->_punchMarker,0);
				}
				pEVar9 = __this_00->super.super.MeshController;
				uVar13 = UStack_88._0_8_;
				if ((pEVar9 == (EnemyMeshController_o *)0x0) || (pUVar10 = pEVar9->AnimController, pUVar10 == (UnityEngine_Animator_o *)0x0)) goto LAB_18044303e;
				UnityEngine_Animator__SetBool(pUVar10,"IsDashing",false);
				pUVar21 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				uVar13 = UStack_88._0_8_;
				if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
				UStack_88.z = this->_startPunchPos_5__4.z;
				UStack_88.x = this->_startPunchPos_5__4.x;
				UStack_88.y = this->_startPunchPos_5__4.y;
				UnityEngine_Transform__set_position(pUVar21,&UStack_88);
				GridPieceObjQuartetMember__LookAtPlayer(__this_00);
				__this_02 = __this_00->CapsuleCol;
				uVar13 = UStack_88._0_8_;
				if (__this_02 == (UnityEngine_CapsuleCollider2D_o *)0x0) goto LAB_18044303e;
				UnityEngine_CapsuleCollider2D__set_size(__this_02,(UnityEngine_Vector2_o)0x3fb333333fb33333);
				pUVar6 = (UnityEngine_Collider2D_o *)__this_00->CapsuleCol;
				uVar13 = UStack_88._0_8_;
				if (pUVar6 == (UnityEngine_Collider2D_o *)0x0) goto LAB_18044303e;
				UnityEngine_Collider2D__set_offset(pUVar6,(UnityEngine_Vector2_o)0x3e4ccccc00000000);
				pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
				uVar13 = UStack_88._0_8_;
				if (pBVar11 == (BattleSaveData_o *)0x0) goto LAB_18044303e;
				this->_startTime_5__7 = pBVar11->ElapsedTime;
	LAB_180442ea0:
				pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
				uVar13 = UStack_88._0_8_;
				if (pBVar11 == (BattleSaveData_o *)0x0) goto LAB_18044303e;
				if (pBVar11->ElapsedTime - this->_startTime_5__7 < 0.25) {
					fVar22 = pBVar11->ElapsedTime;
					fVar23 = this->_startTime_5__7;
					if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) {
	LAB_18044303e:
						UStack_88._0_8_ = uVar13;
						FUN_1802b5710();
						pcVar12 = (code *)swi(3);
						uVar15 = (*pcVar12)();
						return (bool)uVar15;
					}
					pUVar21 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					fVar22 = UnityEngine_Mathf__LerpAngle(this->_tgtEulerAngles_5__3.z,this->_startEulerAngles_5__2.z,(fVar22 - fVar23) * 4.0);
					uVar13 = UStack_88._0_8_;
					if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
					UStack_88.x = 0.0;
					UStack_88.y = 0.0;
					UStack_88.z = fVar22;
					UnityEngine_Transform__set_localEulerAngles(pUVar21,&UStack_88);
					this->__1__state = 3;
					this->__2__current = 0.0;
					goto LAB_18044273f;
				}
				if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto LAB_18044303e;
				pUVar21 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				uVar13 = UStack_88._0_8_;
				if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
				UStack_88.z = this->_startEulerAngles_5__2.z;
				UStack_88.x = this->_startEulerAngles_5__2.x;
				UStack_88.y = this->_startEulerAngles_5__2.y;
				UnityEngine_Transform__set_localEulerAngles(pUVar21,&UStack_88);
				if (DAT_183442096 == '\0') {
					FUN_1802b54c0(&MEC_Timing_TypeInfo);
					DAT_183442096 = '\x01';
				}
				MVar17._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
				MEC_Timing__KillCoroutines(MVar17);
				__this_00->CurPhase = 0;
				if (DAT_183442097 == '\0') {
					FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo);
					DAT_183442097 = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[1].monitor = __this_00;
				thunk_FUN_180331db0(&msg[1].monitor);
				MVar17 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
				__this_00->_phaseAnim._id = (int32_t)MVar17._id;
			}
			else if (iVar2 == 3) {
				this->__1__state = -1;
				goto LAB_180442ea0;
			}
			bVar14 = false;
		}
		return bVar14;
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
	// RVA: 0x443050 Offset: 0x442450 VA: 0x180443050 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjQuartetMember_<_RunCharge>d__30__System_Collections_IEnumerator_Reset(GridPieceObjQuartetMember___RunCharge_d__30_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjQuartetMember_<_RunCharge>d__30_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjQuartetMember.<_RunIdle>d__23 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 671
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjQuartetMember <>4__this; // 0x18
	private Vector2 <randomSpot>5__2; // 0x20
	private float <sqrDist>5__3; // 0x28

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

	// RVA: 0x4454F0 Offset: 0x4448F0 VA: 0x1804454F0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjQuartetMember_<_RunIdle>d__23__MoveNext(GridPieceObjQuartetMember___RunIdle_d__23_o *this, MethodInfo *method)
		float *pfVar1;
		undefined8 uVar2;
		int32_t iVar3;
		GridPieceObjQuartetMember_o *__this_00;
		GridMgr_o *pGVar4;
		ThreadSafeRandom_o *pTVar5;
		TimeMgr_o *pTVar6;
		EnemyMeshController_o *pEVar7;
		UnityEngine_Animator_o *__this_01;
		PoolMgr_o *pPVar8;
		GameMgr_o *pGVar9;
		GridPieceObjQuartet_o *pGVar10;
		code *pcVar11;
		UnityEngine_Vector2_o point;
		undefined uVar12;
		int iVar13;
		UnityEngine_Object_o *pUVar14;
		GridPieceObj_o *pGVar15;
		GridPieceMarker_o *pGVar16;
		UnityEngine_Vector2_o UVar17;
		UnityEngine_Transform_o *pUVar18;
		UnityEngine_Vector3_o *pUVar19;
		bool bVar20;
		float fVar21;
		float fVar22;
		UnityEngine_Vector2_Fields UStackX_8;
		UnityEngine_Vector3_o UStack_88;
		UnityEngine_Vector3_o aUStack_78 [8];

		if (DAT_1834420a1 == '\0') {
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&GridPieceObjQuartet_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_1834420a1 = '\x01';
		}
		iVar13 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar13 == 0) {
			this->__1__state = -1;
			pGVar10 = GridPieceObjQuartet_TypeInfo->static_fields->I;
			if (pGVar10 != (GridPieceObjQuartet_o *)0x0) {
				iVar13 = pGVar10->GetNumActiveChildren() /*virtual slot 16*/;
				fVar22 = UnityEngine_Random__Range(0.0,(float)iVar13 * 0.5);
				fVar22 = fVar22 + 1.0;
				if (__this_00 != (GridPieceObjQuartetMember_o *)0x0) {
					if ((__this_00->Idx != 0) && (__this_00->Idx != 1)) {
						fVar22 = 0.05;
					}
					GridPieceObjQuartetMember__SetInvisible(__this_00,true);
					pGVar4 = GridMgr_TypeInfo->static_fields->I;
					if (pGVar4 != (GridMgr_o *)0x0) {
						fVar22 = GridMgr__WaitForTurns(pGVar4,fVar22);
						this->__2__current = fVar22;
						this->__1__state = 1;
						return true;
					}
				}
			}
		}
		else if (iVar13 == 1) {
			this->__1__state = -1;
			if (__this_00 != (GridPieceObjQuartetMember_o *)0x0) {
				GridPieceObjQuartetMember__SetWalking(__this_00,true);
				pGVar9 = GameMgr_TypeInfo->static_fields->I;
				if (pGVar9 != (GameMgr_o *)0x0) {
					fVar22 = GameMgr__WaitForBattleSeconds(pGVar9,0.1);
					this->__2__current = fVar22;
					this->__1__state = 2;
					return true;
				}
			}
		}
		else {
			if (iVar13 == 2) {
				this->__1__state = -1;
				pGVar4 = GridMgr_TypeInfo->static_fields->I;
				if (pGVar4 == (GridMgr_o *)0x0) goto LAB_180445ec0;
				fVar22 = UnityEngine_Random__Range(pGVar4->LeftBorderX,pGVar4->RightBorderX);
				pGVar4 = GridMgr_TypeInfo->static_fields->I;
				if (pGVar4 == (GridMgr_o *)0x0) goto LAB_180445ec0;
				fVar21 = UnityEngine_Random__Range(pGVar4->AttackY + 5.0,pGVar4->TopBorderY);
				this->_randomSpot_5__2.x = fVar22;
				this->_randomSpot_5__2.y = fVar21;
				iVar3 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemyPlacement;
				UVar17.y = fVar21;
				UVar17.x = fVar22;
				pUVar14 = (UnityEngine_Object_o *)UnityEngine_Physics2D__OverlapCircle(UVar17,1.0,iVar3);
				bVar20 = UnityEngine_Object__op_Inequality(pUVar14,(UnityEngine_Object_o *)0x0);
				if (bVar20) {
					pGVar4 = GridMgr_TypeInfo->static_fields->I;
					if (pGVar4 == (GridMgr_o *)0x0) goto LAB_180445ec0;
					pGVar15 = GridMgr__GetPieceFromCol(pGVar4,(UnityEngine_Collider2D_o *)pUVar14);
					if ((pGVar15 != (GridPieceObj_o *)0x0) && (iVar13 = 0, pGVar15->Type == 0x62)) {
						while (iVar13 < 10) {
							pGVar4 = GridMgr_TypeInfo->static_fields->I;
							if (pGVar4 == (GridMgr_o *)0x0) goto LAB_180445ec0;
							fVar22 = UnityEngine_Random__Range(pGVar4->LeftBorderX,pGVar4->RightBorderX);
							pGVar4 = GridMgr_TypeInfo->static_fields->I;
							if (pGVar4 == (GridMgr_o *)0x0) goto LAB_180445ec0;
							fVar21 = UnityEngine_Random__Range(pGVar4->AttackY + 5.0,pGVar4->TopBorderY);
							this->_randomSpot_5__2.x = fVar22;
							this->_randomSpot_5__2.y = fVar21;
							iVar3 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemyPlacement;
							point.y = fVar21;
							point.x = fVar22;
							pUVar14 = (UnityEngine_Object_o *)UnityEngine_Physics2D__OverlapCircle(point,1.0,iVar3);
							bVar20 = UnityEngine_Object__op_Inequality(pUVar14,(UnityEngine_Object_o *)0x0);
							if (!bVar20) break;
							pGVar4 = GridMgr_TypeInfo->static_fields->I;
							if (pGVar4 == (GridMgr_o *)0x0) goto LAB_180445ec0;
							pGVar15 = GridMgr__GetPieceFromCol(pGVar4,(UnityEngine_Collider2D_o *)pUVar14);
							if ((pGVar15 == (GridPieceObj_o *)0x0) || (iVar13 = iVar13 + 1, pGVar15->Type != 0x62)) break;
						}
					}
				}
				pPVar8 = PoolMgr_TypeInfo->static_fields->I;
				if (pPVar8 == (PoolMgr_o *)0x0) goto LAB_180445ec0;
				UStack_88.y = this->_randomSpot_5__2.y;
				UStack_88.x = this->_randomSpot_5__2.x;
				UStack_88.z = 0.0;
				pGVar16 = PoolMgr__CreateMarker(pPVar8,(GridPieceObj_o *)__this_00,&UStack_88,false);
				if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto LAB_180445ec0;
				__this_00->super.super._curMarker = pGVar16;
				thunk_FUN_180331db0(&__this_00->super.super._curMarker);
				fVar22 = this->_randomSpot_5__2.x;
				fVar21 = this->_randomSpot_5__2.y;
				pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_180445ec0;
				pUVar19 = UnityEngine_Transform__get_position(&UStack_88,pUVar18);
				UStack_88.x = pUVar19->x;
				UStack_88.y = pUVar19->y;
				UStack_88.z = pUVar19->z;
				UStackX_8.y = fVar21 - SUB84(UStack_88._0_8_,4);
				UStackX_8.x = fVar22 - (float)UStack_88._0_8_;
				UVar17 = UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&UStackX_8);
				GridPieceObjQuartetMember__LookInDir(__this_00,UVar17);
				this->_sqrDist_5__3 = 1.0;
			}
			else {
				if (iVar13 != 3) {
					if (iVar13 != 4) {
						return false;
					}
					this->__1__state = -1;
					pGVar4 = GridMgr_TypeInfo->static_fields->I;
					if (((pGVar4 != (GridMgr_o *)0x0) && (pTVar5 = pGVar4->MiscRndThreadSafe, pTVar5 != (ThreadSafeRandom_o *)0x0)) && (iVar13 = ThreadSafeRandom__RandomRange(pTVar5,1,6),__this_00 != (GridPieceObjQuartetMember_o *)0x0)) {
						do {
							if (iVar13 == 3) {
								if (__this_00->Idx == 0) {
									bVar20 = true;
								}
								else {
									bVar20 = __this_00->Idx == 1;
								}
							}
							else {
								if (1 < iVar13 - 4U) goto LAB_1804456e0;
								if (__this_00->Idx == 0) {
									bVar20 = false;
								}
								else {
									bVar20 = __this_00->Idx != 1;
								}
							}
							if (bVar20) {
	LAB_1804456e0:
								GridPieceObjQuartetMember__SetPhase(__this_00,iVar13);
								return false;
							}
							pGVar4 = GridMgr_TypeInfo->static_fields->I;
							if ((pGVar4 == (GridMgr_o *)0x0) || (pTVar5 = pGVar4->MiscRndThreadSafe, pTVar5 == (ThreadSafeRandom_o *)0x0)) break;
							iVar13 = ThreadSafeRandom__RandomRange(pTVar5,1,6);
						} while( true );
					}
					goto LAB_180445ec0;
				}
				this->__1__state = -1;
			}
			if (this->_sqrDist_5__3 < 0.1) {
				if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto LAB_180445ec0;
			}
			else {
				fVar22 = this->_randomSpot_5__2.x;
				fVar21 = this->_randomSpot_5__2.y;
				if ((__this_00 == (GridPieceObjQuartetMember_o *)0x0) || (pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar18 == (UnityEngine_Transform_o *)0x0)) goto LAB_180445ec0;
				pUVar19 = UnityEngine_Transform__get_position(&UStack_88,pUVar18);
				UStack_88.x = pUVar19->x;
				UStack_88.y = pUVar19->y;
				UStack_88.z = pUVar19->z;
				UStackX_8 = (UnityEngine_Vector2_Fields) CONCAT44(fVar21 - SUB84(UStack_88._0_8_,4),fVar22 - (float)UStack_88._0_8_);
				UStackX_8 = (UnityEngine_Vector2_Fields) UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&UStackX_8);
				pTVar6 = TimeMgr_TypeInfo->static_fields->I;
				if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_180445ec0;
				fVar22 = pTVar6->_gameDeltaTime * 6.0;
				pfVar1 = &this->_sqrDist_5__3;
				if (fVar22 * fVar22 < *pfVar1 || fVar22 * fVar22 == *pfVar1) {
					pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					if (pUVar18 != (UnityEngine_Transform_o *)0x0) {
						pUVar19 = UnityEngine_Transform__get_position(&UStack_88,pUVar18);
						aUStack_78[0].x = pUVar19->x;
						aUStack_78[0].y = pUVar19->y;
						UStack_88.z = fVar22 * 0.0 + pUVar19->z;
						UStack_88.y = UStackX_8.y * fVar22 + SUB84(aUStack_78[0]._0_8_,4);
						UStack_88.x = UStackX_8.x * fVar22 + (float)aUStack_78[0]._0_8_;
						UnityEngine_Transform__set_position(pUVar18,&UStack_88);
						pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						if (pUVar18 != (UnityEngine_Transform_o *)0x0) {
							pUVar19 = UnityEngine_Transform__get_position(aUStack_78,pUVar18);
							uVar2._0_4_ = pUVar19->x;
							uVar2._4_4_ = pUVar19->y;
							fVar21 = (float)uVar2 - this->_randomSpot_5__2.x;
							fVar22 = pUVar19->y - this->_randomSpot_5__2.y;
							this->__1__state = 3;
							this->__2__current = 0.0;
							this->_sqrDist_5__3 = fVar22 * fVar22 + fVar21 * fVar21;
							return true;
						}
					}
					goto LAB_180445ec0;
				}
			}
			pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pUVar18 != (UnityEngine_Transform_o *)0x0) {
				UStack_88.y = this->_randomSpot_5__2.y;
				UStack_88.x = this->_randomSpot_5__2.x;
				UStack_88.z = 0.0;
				UnityEngine_Transform__set_position(pUVar18,&UStack_88);
				if (DAT_183442090 == '\0') {
					FUN_1802b54c0(&StringLiteral_10941/*"IsWalking"*/);
					DAT_183442090 = '\x01';
				}
				pEVar7 = __this_00->super.super.MeshController;
				if ((pEVar7 != (EnemyMeshController_o *)0x0) && (__this_01 = pEVar7->AnimController, __this_01 != (UnityEngine_Animator_o *)0x0)) {
					UnityEngine_Animator__SetBool(__this_01,"IsWalking",false);
					pGVar16 = __this_00->super.super._curMarker;
					bVar20 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar16,(UnityEngine_Object_o *)0x0);
					if (bVar20) {
						pPVar8 = PoolMgr_TypeInfo->static_fields->I;
						if (pPVar8 == (PoolMgr_o *)0x0) goto LAB_180445ec0;
						PoolMgr__RemoveMarker(pPVar8,__this_00->super.super._curMarker);
					}
					GridPieceObjQuartetMember__LookAtPlayer(__this_00);
					pGVar9 = GameMgr_TypeInfo->static_fields->I;
					if (pGVar9 != (GameMgr_o *)0x0) {
						fVar22 = GameMgr__WaitForBattleSeconds(pGVar9,0.1);
						this->__2__current = fVar22;
						this->__1__state = 4;
						return true;
					}
				}
			}
		}
	LAB_180445ec0:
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
	// RVA: 0x445ED0 Offset: 0x4452D0 VA: 0x180445ED0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjQuartetMember_<_RunIdle>d__23__System_Collections_IEnumerator_Reset(GridPieceObjQuartetMember___RunIdle_d__23_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjQuartetMember_<_RunIdle>d__23_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjQuartetMember.<_RunInvisibility>d__16 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 672
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public bool isInviz; // 0x18
	public GridPieceObjQuartetMember <>4__this; // 0x20
	private float <startTime>5__2; // 0x28
	private float <entryLen>5__3; // 0x2C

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

	// RVA: 0x4465B0 Offset: 0x4459B0 VA: 0x1804465B0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjQuartetMember_<_RunInvisibility>d__16__MoveNext(GridPieceObjQuartetMember___RunInvisibility_d__16_o *this, MethodInfo *method)
		int iVar1;
		GridPieceObjQuartetMember_o *__this_00;
		BattleSaveData_o *pBVar2;
		AnimCurveMgr_o *pAVar3;
		UnityEngine_AnimationCurve_o *pUVar4;
		EnemyMeshController_o *pEVar5;
		code *pcVar6;
		undefined uVar7;
		UnityEngine_GameObject_o *pUVar8;
		float fVar9;

		if (DAT_1834420a2 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			DAT_1834420a2 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (this->isInviz != false) {
				pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
				if ((pBVar2 == (BattleSaveData_o *)0x0) || (this->_startTime_5__2 = pBVar2->ElapsedTime,__this_00 == (GridPieceObjQuartetMember_o *)0x0)) goto LAB_18044686f;
				GridPieceObjQuartetMember__SetInvizPct(__this_00,0.0);
				this->_entryLen_5__3 = 1.0;
				goto LAB_180446799;
			}
			if (((__this_00 == (GridPieceObjQuartetMember_o *)0x0) || (pEVar5 = __this_00->super.super.MeshController,pEVar5 == (EnemyMeshController_o *)0x0)) || (pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pEVar5),pUVar8 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18044686f;
			UnityEngine_GameObject__SetActive(pUVar8,true);
			pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18044686f;
			this->_entryLen_5__3 = pBVar2->ElapsedTime;
			this->_startTime_5__2 = 0.5;
		}
		else {
			if (iVar1 == 1) {
				this->__1__state = -1;
	LAB_180446799:
				pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar2 != (BattleSaveData_o *)0x0) {
					fVar9 = this->_entryLen_5__3;
					if (fVar9 <= pBVar2->ElapsedTime - this->_startTime_5__2) {
						if (((__this_00 != (GridPieceObjQuartetMember_o *)0x0) && (pEVar5 = __this_00->super.super.MeshController,pEVar5 != (EnemyMeshController_o *)0x0)) && (pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pEVar5),pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
							UnityEngine_GameObject__SetActive(pUVar8,false);
							return false;
						}
					}
					else {
						pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
						if (pAVar3 != (AnimCurveMgr_o *)0x0) {
							pUVar4 = pAVar3->CrvEaseOut;
							if ((pUVar4 != (UnityEngine_AnimationCurve_o *)0x0) && (fVar9 = UnityEngine_AnimationCurve__Evaluate(pUVar4,((BattleSaveData_TypeInfo->static_fields->I->fields).ElapsedTime - this->_startTime_5__2) / fVar9),__this_00 != (GridPieceObjQuartetMember_o *)0x0)) {
								GridPieceObjQuartetMember__SetInvizPct(__this_00,fVar9);
								this->__1__state = 1;
								this->__2__current = 0.0;
								return true;
							}
						}
					}
				}
				goto LAB_18044686f;
			}
			if (iVar1 != 2) {
				return false;
			}
			this->__1__state = -1;
		}
		pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar2 != (BattleSaveData_o *)0x0) {
			fVar9 = this->_startTime_5__2;
			if (fVar9 <= pBVar2->ElapsedTime - this->_entryLen_5__3) {
				if (__this_00 != (GridPieceObjQuartetMember_o *)0x0) {
					GridPieceObjQuartetMember__SetInvizPct(__this_00,0.0);
					return false;
				}
			}
			else {
				pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar3 != (AnimCurveMgr_o *)0x0) {
					pUVar4 = pAVar3->CrvEaseOut;
					if ((pUVar4 != (UnityEngine_AnimationCurve_o *)0x0) && (fVar9 = UnityEngine_AnimationCurve__Evaluate(pUVar4,((BattleSaveData_TypeInfo->static_fields->I->fields).ElapsedTime - this->_entryLen_5__3) / fVar9), __this_00 != (GridPieceObjQuartetMember_o *)0x0)) {
						GridPieceObjQuartetMember__SetInvizPct(__this_00,1.0 - fVar9);
						this->__1__state = 2;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
		}
	LAB_18044686f:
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
	// RVA: 0x446880 Offset: 0x445C80 VA: 0x180446880 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjQuartetMember_<_RunInvisibility>d__16__System_Collections_IEnumerator_Reset(GridPieceObjQuartetMember___RunInvisibility_d__16_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjQuartetMember_<_RunInvisibility>d__16_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjQuartetMember.<_RunJump>d__33 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 673
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjQuartetMember <>4__this; // 0x18
	private Vector3 <tgtPos>5__2; // 0x20
	private Vector3 <startPos>5__3; // 0x2C
	private float <previewLen>5__4; // 0x38
	private float <radius>5__5; // 0x3C
	private RangeViz <rViz>5__6; // 0x40
	private float <startTime>5__7; // 0x48
	private bool <playedWhoosh>5__8; // 0x4C
	private Vector3 <risePos>5__9; // 0x50
	private float <hitTime>5__10; // 0x5C
	private bool <playedLand>5__11; // 0x60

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

	// RVA: 0x4468C0 Offset: 0x445CC0 VA: 0x1804468C0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjQuartetMember_<_RunJump>d__33__MoveNext(GridPieceObjQuartetMember___RunJump_d__33_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float *pfVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		GridPieceObjQuartetMember_o *__this_00;
		GridPieceObjQuartet_o *pGVar4;
		FXMgr_o *__this_01;
		CamMgr_o *__this_02;
		TimeMgr_o *pTVar5;
		CharBattleInst_o *__this_03;
		LevelMgr_o *__this_04;
		BattleSaveData_o *pBVar6;
		AudioMgr_o *pAVar7;
		EnemyMeshController_o *pEVar8;
		UnityEngine_Animator_o *pUVar9;
		PartSys_o *pPVar10;
		Player_o *pPVar11;
		GridPieceInst_o *__this_05;
		UnityEngine_Behaviour_o *pUVar12;
		GameMgr_o *__this_06;
		code *pcVar13;
		undefined8 uVar14;
		bool bVar15;
		undefined uVar16;
		int32_t iVar17;
		MEC_CoroutineHandle_o MVar18;
		RangeViz_o *pRVar19;
		UnityEngine_Transform_o *pUVar20;
		UnityEngine_Vector3_o *pUVar21;
		Il2CppObject *msg;
		float fVar22;
		float fVar23;
		float fVar24;
		UnityEngine_Vector3_o UStack_58;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_1834420a3 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridPieceObjQuartet_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10479/*"IsJumping"*/);
			FUN_1802b54c0(&StringLiteral_12514/*"Land"*/);
			FUN_1802b54c0(&StringLiteral_9360/*"event:/boss/quartet_attack_land_whoosh"*/);
			FUN_1802b54c0(&StringLiteral_9353/*"event:/boss/quartet_attack_land"*/);
			FUN_1802b54c0(&StringLiteral_9346/*"event:/boss/quartet_attack_jump"*/);
			DAT_1834420a3 = '\x01';
		}
		__this_00 = this->__4__this;
		switch(this->__1__state) {
		case 0:
			this->__1__state = -1;
			pPVar11 = Player_TypeInfo->static_fields->I;
			uVar14 = aUStack_48[0]._0_8_;
			if ((pPVar11 == (Player_o *)0x0) || (pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar11),uVar14 = aUStack_48[0]._0_8_, pUVar20 == (UnityEngine_Transform_o *)0x0)) goto code_r0x000180447470;
			pUVar21 = UnityEngine_Transform__get_position(aUStack_48,pUVar20);
			fVar22 = pUVar21->y;
			fVar24 = pUVar21->z;
			this->_tgtPos_5__2.x = pUVar21->x;
			this->_tgtPos_5__2.y = fVar22;
			this->_tgtPos_5__2.z = fVar24;
			uVar14 = aUStack_48[0]._0_8_;
			if ((__this_00 == (GridPieceObjQuartetMember_o *)0x0) || (pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),uVar14 = aUStack_48[0]._0_8_, pUVar20 == (UnityEngine_Transform_o *)0x0)) goto code_r0x000180447470;
			pUVar21 = UnityEngine_Transform__get_position(aUStack_48,pUVar20);
			fVar24 = pUVar21->z;
			fVar22 = pUVar21->y;
			this->_startPos_5__3.x = pUVar21->x;
			this->_startPos_5__3.y = fVar22;
			this->_startPos_5__3.z = fVar24;
			this->_previewLen_5__4 = 2.0;
			this->_radius_5__5 = 3.0;
			pGVar4 = GridPieceObjQuartet_TypeInfo->static_fields->I;
			uVar14 = aUStack_48[0]._0_8_;
			if (pGVar4 == (GridPieceObjQuartet_o *)0x0) goto code_r0x000180447470;
			if (pGVar4->NumAlive < 3) {
				this->_previewLen_5__4 = 1.6;
				this->_radius_5__5 = 3.5;
			}
			__this_01 = FXMgr_TypeInfo->static_fields->I;
			if (__this_01 == (FXMgr_o *)0x0) goto code_r0x000180447470;
			UStack_58.x = this->_tgtPos_5__2.x;
			UStack_58.y = this->_tgtPos_5__2.y;
			UStack_58.z = this->_tgtPos_5__2.z;
			pRVar19 = FXMgr__CreateDangerRangeViz(__this_01,&UStack_58,this->_radius_5__5);
			this->_rViz_5__6 = pRVar19;
			thunk_FUN_180331db0(&this->_rViz_5__6,pRVar19);
			pEVar8 = __this_00->super.super.MeshController;
			uVar14 = aUStack_48[0]._0_8_;
			if ((pEVar8 == (EnemyMeshController_o *)0x0) || (pUVar9 = pEVar8->AnimController, pUVar9 == (UnityEngine_Animator_o *)0x0)) goto code_r0x000180447470;
			UnityEngine_Animator__SetBool(pUVar9,"IsJumping",true);
			pTVar5 = TimeMgr_TypeInfo->static_fields->I;
			uVar14 = aUStack_48[0]._0_8_;
			if (pTVar5 == (TimeMgr_o *)0x0) goto code_r0x000180447470;
			this->_startTime_5__7 = pTVar5->_gameTime;
			this->_playedWhoosh_5__8 = false;
			break;
		case 1:
			this->__1__state = -1;
			break;
		case 2:
			this->__1__state = -1;
			goto code_r0x000180446ceb;
		case 3:
			this->__1__state = -1;
			goto code_r0x000180446eb5;
		case 4:
			this->__1__state = -1;
			goto code_r0x000180446fa7;
		case 5:
			this->__1__state = -1;
			uVar14 = aUStack_48[0]._0_8_;
			if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto code_r0x000180447470;
			if (DAT_183442096 == '\0') {
				FUN_1802b54c0(&MEC_Timing_TypeInfo);
				DAT_183442096 = '\x01';
			}
			MVar18._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
			MEC_Timing__KillCoroutines(MVar18);
			__this_00->CurPhase = 0;
			if (DAT_183442097 == '\0') {
				FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo);
				DAT_183442097 = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[1].monitor = __this_00;
			thunk_FUN_180331db0(&msg[1].monitor);
			MVar18 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			__this_00->_phaseAnim._id = (int32_t)MVar18._id;
		default:
			return false;
		}
		pTVar5 = TimeMgr_TypeInfo->static_fields->I;
		uVar14 = aUStack_48[0]._0_8_;
		if (pTVar5 != (TimeMgr_o *)0x0) {
			if (pTVar5->_gameTime - this->_startTime_5__7 < 2.0) {
				if ((this->_playedWhoosh_5__8 == false) && (0.32 <= pTVar5->_gameTime - this->_startTime_5__7)) {
					pAVar7 = AudioMgr_TypeInfo->static_fields->I;
					uVar14 = aUStack_48[0]._0_8_;
					if ((__this_00 == (GridPieceObjQuartetMember_o *)0x0) || (pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),uVar14 = aUStack_48[0]._0_8_, pAVar7 == (AudioMgr_o *)0x0)) goto code_r0x000180447470;
					AudioMgr__PlayEvent(pAVar7,"event:/boss/quartet_attack_jump",pUVar20,1.0);
					this->_playedWhoosh_5__8 = true;
				}
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
			if ((__this_00 != (GridPieceObjQuartetMember_o *)0x0) && (pUVar12 = (UnityEngine_Behaviour_o *)__this_00->super.super.Col,pUVar12 != (UnityEngine_Behaviour_o *)0x0)) {
				UnityEngine_Behaviour__set_enabled(pUVar12,false);
				fVar24 = this->_startPos_5__3.z;
				fVar22 = this->_startPos_5__3.y;
				this->_risePos_5__9.x = this->_startPos_5__3.x;
				this->_risePos_5__9.y = fVar22;
				this->_risePos_5__9.z = fVar24;
				__this_02 = CamMgr_TypeInfo->static_fields->I;
				uVar14 = aUStack_48[0]._0_8_;
				if ((__this_02 != (CamMgr_o *)0x0) && (pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_02),uVar14 = aUStack_48[0]._0_8_, pUVar20 != (UnityEngine_Transform_o *)0x0)) {
					pUVar21 = UnityEngine_Transform__get_position(aUStack_48,pUVar20);
					this->_risePos_5__9.z = pUVar21->z - 2.0;
					pTVar5 = TimeMgr_TypeInfo->static_fields->I;
					uVar14 = aUStack_48[0]._0_8_;
					if (pTVar5 != (TimeMgr_o *)0x0) {
						this->_startTime_5__7 = pTVar5->_gameTime;
	code_r0x000180446ceb:
						pTVar5 = TimeMgr_TypeInfo->static_fields->I;
						uVar14 = aUStack_48[0]._0_8_;
						if (pTVar5 != (TimeMgr_o *)0x0) {
							if (0.75 <= pTVar5->_gameTime - this->_startTime_5__7) {
								if (((__this_00 != (GridPieceObjQuartetMember_o *)0x0) && (pEVar8 = __this_00->super.super.MeshController,pEVar8 != (EnemyMeshController_o *)0x0)) && (pUVar9 = pEVar8->AnimController, pUVar9 != (UnityEngine_Animator_o *)0x0)) {
									UnityEngine_Animator__SetBool(pUVar9,"IsJumping",false);
									__this_03 = CharBattleInst_TypeInfo->static_fields->I;
									uVar14 = aUStack_48[0]._0_8_;
									if (__this_03 != (CharBattleInst_o *)0x0) {
										iVar17 = CharBattleInst__GetTimeMode(__this_03);
										if (iVar17 == 1) {
											fVar24 = this->_previewLen_5__4;
											__this_04 = LevelMgr_TypeInfo->static_fields->I;
											uVar14 = aUStack_48[0]._0_8_;
											if (__this_04 == (LevelMgr_o *)0x0) goto code_r0x000180447470;
											fVar22 = LevelMgr__GetTurnLen(__this_04);
											this->_previewLen_5__4 = fVar22 + fVar24;
										}
										pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
										uVar14 = aUStack_48[0]._0_8_;
										if (pBVar6 != (BattleSaveData_o *)0x0) {
											this->_hitTime_5__10 = (pBVar6->ElapsedTime + this->_previewLen_5__4) - 0.5;
	code_r0x000180446eb5:
											pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
											uVar14 = aUStack_48[0]._0_8_;
											if (pBVar6 != (BattleSaveData_o *)0x0) {
												fVar24 = this->_hitTime_5__10;
												pfVar1 = &pBVar6->ElapsedTime;
												if (*pfVar1 <= fVar24 && fVar24 != *pfVar1) {
													this->__1__state = 3;
													this->__2__current = 0.0;
													return true;
												}
												if (pBVar6 != (BattleSaveData_o *)0x0) {
													this->_startTime_5__7 = pBVar6->ElapsedTime;
													this->_risePos_5__9.x = this->_tgtPos_5__2.x;
													this->_risePos_5__9.y = this->_tgtPos_5__2.y;
													if ((__this_00 != (GridPieceObjQuartetMember_o *)0x0) && (pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),uVar14 = aUStack_48[0]._0_8_,pUVar20 != (UnityEngine_Transform_o *)0x0)) {
														aUStack_48[0].z = this->_risePos_5__9.z;
														aUStack_48[0].x = this->_risePos_5__9.x;
														aUStack_48[0].y = this->_risePos_5__9.y;
														UnityEngine_Transform__set_position(pUVar20,aUStack_48);
														pAVar7 = AudioMgr_TypeInfo->static_fields->I;
														pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
														uVar14 = aUStack_48[0]._0_8_;
														if (pAVar7 != (AudioMgr_o *)0x0) {
															AudioMgr__PlayEvent(pAVar7,"event:/boss/quartet_attack_land_whoosh",pUVar20,1.0);
															this->_playedLand_5__11 = false;
	code_r0x000180446fa7:
															pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
															uVar14 = aUStack_48[0]._0_8_;
															if (pBVar6 != (BattleSaveData_o *)0x0) {
																if (0.5 <= pBVar6->ElapsedTime - this->_startTime_5__7) {
																	if (this->_playedLand_5__11 == false) {
																		pAVar7 = AudioMgr_TypeInfo->static_fields->I;
																		uVar14 = aUStack_48[0]._0_8_;
																		if ((__this_00 == (GridPieceObjQuartetMember_o *)0x0) || (pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),uVar14 = aUStack_48[0]._0_8_,pAVar7 == (AudioMgr_o *)0x0)) goto code_r0x000180447470;
																		AudioMgr__PlayEvent(pAVar7,"event:/boss/quartet_attack_land",pUVar20,1.0);
																	}
																	else if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto code_r0x000180447470;
																	pEVar8 = __this_00->super.super.MeshController;
																	uVar14 = aUStack_48[0]._0_8_;
																	if ((pEVar8 != (EnemyMeshController_o *)0x0) && (pUVar9 = pEVar8->AnimController,pUVar9 != (UnityEngine_Animator_o *)0x0)) {
																		UnityEngine_Animator__SetTrigger(pUVar9,"Land");
																		pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
																		uVar14 = aUStack_48[0]._0_8_;
																		if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
																			aUStack_48[0].z = this->_tgtPos_5__2.z;
																			aUStack_48[0].x = this->_tgtPos_5__2.x;
																			aUStack_48[0].y = this->_tgtPos_5__2.y;
																			UnityEngine_Transform__set_position(pUVar20,aUStack_48);
																			pPVar10 = __this_00->JumpLandParts;
																			bVar15 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pPVar10,(UnityEngine_Object_o *)0x0);
																			if (bVar15) {
																				pPVar10 = __this_00->JumpLandParts;
																				uVar14 = aUStack_48[0]._0_8_;
																				if (pPVar10 == (PartSys_o *)0x0) goto code_r0x000180447470;
																				(*(pPVar10->klass->vtable)._7_Run.methodPtr)();
																			}
																			pRVar19 = this->_rViz_5__6;
																			uVar14 = aUStack_48[0]._0_8_;
																			if (pRVar19 != (RangeViz_o *)0x0) {
																				RangeViz__FadeOutAndRemove(pRVar19);
																				this->_tgtPos_5__2.z = -0.05;
																				pPVar11 = Player_TypeInfo->static_fields->I;
																				uVar14 = aUStack_48[0]._0_8_;
																				if ((pPVar11 != (Player_o *)0x0) && (pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar11),uVar14 = aUStack_48[0]._0_8_,pUVar20 != (UnityEngine_Transform_o *)0x0)) {
																					pUVar21 = UnityEngine_Transform__get_position(aUStack_48,pUVar20);
																					uVar2._0_4_ = this->_tgtPos_5__2.x;
																					uVar2._4_4_ = this->_tgtPos_5__2.y;
																					uVar3._0_4_ = pUVar21->x;
																					uVar3._4_4_ = pUVar21->y;
																					fVar22 = (float)uVar3 - (float)uVar2;
																					fVar23 = pUVar21->y - (float)((ulonglong)uVar2 >> 0x20);
																					fVar24 = pUVar21->z - this->_tgtPos_5__2.z;
																					if (fVar23 * fVar23 + fVar22 * fVar22 + fVar24 * fVar24 <= this->_radius_5__5) {
																						__this_05 = __this_00->super.super.Inst;
																						pPVar11 = Player_TypeInfo->static_fields->I;
																						uVar14 = aUStack_48[0]._0_8_;
																						if ((__this_05 == (GridPieceInst_o *)0x0) || (iVar17 = GridPieceInst__GetMeleeDamage(__this_05),uVar14 = aUStack_48[0]._0_8_,pPVar11 == (Player_o *)0x0)) goto code_r0x000180447470;
																						Player__Damage(pPVar11,(float)iVar17,2);
																					}
																					pUVar12 = (UnityEngine_Behaviour_o *)__this_00->super.super.Col;
																					uVar14 = aUStack_48[0]._0_8_;
																					if (pUVar12 != (UnityEngine_Behaviour_o *)0x0) {
																						UnityEngine_Behaviour__set_enabled(pUVar12,true);
																						__this_06 = GameMgr_TypeInfo->static_fields->I;
																						uVar14 = aUStack_48[0]._0_8_;
																						if (__this_06 != (GameMgr_o *)0x0) {
																							fVar24 = GameMgr__WaitForBattleSeconds(__this_06,1.0);
																							this->__2__current = fVar24;
																							this->__1__state = 5;
																							return true;
																						}
																					}
																				}
																			}
																		}
																	}
																}
																else {
																	fVar24 = pBVar6->ElapsedTime - this->_startTime_5__7;
																	fVar24 = fVar24 + fVar24;
																	if (__this_00 != (GridPieceObjQuartetMember_o *)0x0) {
																		pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
																		uVar14._0_4_ = this->_tgtPos_5__2.x;
																		uVar14._4_4_ = this->_tgtPos_5__2.y;
																		UStack_58.x = this->_risePos_5__9.x;
																		UStack_58.y = this->_risePos_5__9.y;
																		fVar22 = 0.0;
																		if ((0.0 <= fVar24) && (fVar22 = fVar24, 1.0 < fVar24)) {
																			fVar22 = 1.0;
																		}
																		aUStack_48[0].x = (float)uVar14;
																		aUStack_48[0].y = SUB84(uVar14,4);
																		aUStack_48[0].x = (aUStack_48[0].x - UStack_58.x) * fVar22 + UStack_58.x;
																		if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
																			aUStack_48[0].y = (aUStack_48[0].y - UStack_58.y) * fVar22 + UStack_58.y;
																			aUStack_48[0].z = (this->_tgtPos_5__2.z - this->_risePos_5__9.z) * fVar22 + this->_risePos_5__9.z;
																			UnityEngine_Transform__set_position(pUVar20,aUStack_48);
																			if ((0.55 <= fVar24) && (this->_playedLand_5__11 == false)) {
																				pAVar7 = AudioMgr_TypeInfo->static_fields->I;
																				pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
																				uVar14 = aUStack_48[0]._0_8_;
																				if (pAVar7 == (AudioMgr_o *)0x0) goto code_r0x000180447470;
																				AudioMgr__PlayEvent(pAVar7,"event:/boss/quartet_attack_land",pUVar20,1.0);
																				this->_playedLand_5__11 = true;
																			}
																			this->__1__state = 4;
																			this->__2__current = 0.0;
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
								}
							}
							else {
								fVar24 = (pTVar5->_gameTime - this->_startTime_5__7) / 0.75;
								if (__this_00 != (GridPieceObjQuartetMember_o *)0x0) {
									pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
									UStack_58.x = this->_risePos_5__9.x;
									UStack_58.y = this->_risePos_5__9.y;
									uVar14._0_4_ = this->_startPos_5__3.x;
									uVar14._4_4_ = this->_startPos_5__3.y;
									if (fVar24 < 0.0) {
										fVar24 = 0.0;
									}
									else if (1.0 < fVar24) {
										fVar24 = 1.0;
									}
									aUStack_48[0].x = (float)uVar14;
									aUStack_48[0].y = SUB84(uVar14,4);
									aUStack_48[0].x = (UStack_58.x - aUStack_48[0].x) * fVar24 + aUStack_48[0].x;
									if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
										aUStack_48[0].y = (UStack_58.y - aUStack_48[0].y) * fVar24 + aUStack_48[0].y;
										aUStack_48[0].z = (this->_risePos_5__9.z - this->_startPos_5__3.z) * fVar24 + this->_startPos_5__3.z;
										UnityEngine_Transform__set_position(pUVar20,aUStack_48);
										this->__1__state = 2;
										this->__2__current = 0.0;
										return true;
									}
								}
							}
						}
					}
				}
			}
		}
	code_r0x000180447470:
		aUStack_48[0]._0_8_ = uVar14;
		FUN_1802b5710();
		pcVar13 = (code *)swi(3);
		uVar16 = (*pcVar13)();
		return (bool)uVar16;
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
	// RVA: 0x447490 Offset: 0x446890 VA: 0x180447490 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjQuartetMember_<_RunJump>d__33__System_Collections_IEnumerator_Reset(GridPieceObjQuartetMember___RunJump_d__33_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjQuartetMember_<_RunJump>d__33_System_Collections_IEnumerator_Reset__);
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
