// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjPyraTankStack（另含 6 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjPyraTankStack : SubGridPieceObj // TypeDefIndex: 663
{
	// Fields
	public int StackIdx; // 0x1B8
	public float DefaultZPos; // 0x1BC
	public Transform XfmToRotate; // 0x1C0
	public float RotSpeed; // 0x1C8
	private float _curRot; // 0x1CC
	private float _rotDir; // 0x1D0
	public bool StopAt90; // 0x1D4
	private bool _isSpinningPaused; // 0x1D5
	public Transform[] ProjectilePoints; // 0x1D8
	private CoroutineHandle _update; // 0x1E0
	private CoroutineHandle _pauseAnim; // 0x1E4

	// Methods

	// RVA: 0x4385D0 Offset: 0x4379D0 VA: 0x1804385D0 Slot: 68
	public override void InitEditor()
	{
		// Ghidra: void GridPieceObjPyraTankStack__InitEditor__ICF2(GridPieceObjPyraTankStack_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar2;
		UnityEngine_Vector3_o UStack_18;

		GridPieceObj__InitEditor__ICF2((GridPieceObj_o *)this);
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			pUVar2 = UnityEngine_Transform__get_localPosition(&UStack_18,__this_00);
			this->DefaultZPos = pUVar2->z;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x438620 Offset: 0x437A20 VA: 0x180438620 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjPyraTankStack__Init(GridPieceObjPyraTankStack_o *this, GridPieceInst_o *inst, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float fVar1;
		float fVar2;
		EnemyMeshController_o *pEVar3;
		code *pcVar4;
		MEC_CoroutineHandle_o MVar5;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		bool bVar6;
		float fVar7;

		if (DAT_183442079 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442079 = '\x01';
		}
		if (this->StackIdx == 3) {
			pEVar3 = this->super.super.MeshController;
			if (pEVar3 == (EnemyMeshController_o *)0x0) {
				FUN_1802b5710();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			pEVar3->_disableMatBlock = true;
		}
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		if (DAT_1834420c3 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_1834420c3 = '\x01';
		}
		fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).y;
		fVar7 = 7.0 - (float)this->StackIdx * 1.5;
		bVar6 = DAT_18344207a == '\0';
		fVar2 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).x;
		this->_isSpinningPaused = false;
		this->super.super._size.x = fVar7 * fVar2;
		this->super.super._size.y = fVar7 * fVar1;
		if (bVar6) {
			FUN_1802b54c0(&GridPieceObjPyraTankStack_<_MyUpdate>d__15_TypeInfo);
			DAT_18344207a = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTankStack_<_MyUpdate>d__15_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
		MVar5 = MEC_Timing__RunCoroutine(coroutine);
		this->_update._id = (int32_t)MVar5._id;
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 12
	public override void InitShadow()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x438C00 Offset: 0x438000 VA: 0x180438C00
	public void SetRot(float rot)
	{
		// Ghidra: void GridPieceObjPyraTankStack__SetRot(GridPieceObjPyraTankStack_o *this, float rot, MethodInfo *method)
		UnityEngine_Transform_o *__this_00;
		code *pcVar1;
		UnityEngine_Vector3_o aUStack_18 [2];

		this->_curRot = rot;
		__this_00 = this->XfmToRotate;
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			aUStack_18[0].x = 0.0;
			aUStack_18[0].y = 0.0;
			aUStack_18[0].z = rot;
			UnityEngine_Transform__set_localEulerAngles(__this_00,aUStack_18);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjPyraTankStack.<_MyUpdate>d__15))]
	// RVA: 0x438D60 Offset: 0x438160 VA: 0x180438D60
	private IEnumerator<float> _MyUpdate()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjPyraTankStack___MyUpdate(GridPieceObjPyraTankStack_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344207a == '\0') {
			FUN_1802b54c0(&GridPieceObjPyraTankStack_<_MyUpdate>d__15_TypeInfo);
			DAT_18344207a = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTankStack_<_MyUpdate>d__15_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjPyraTankStack.<_RunHitTilt>d__16))]
	// RVA: 0x438F10 Offset: 0x438310 VA: 0x180438F10 Slot: 39
	protected override IEnumerator<float> _RunHitTilt(Vector2 hitNormal, Vector3 hitOffset, float intensity, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjPyraTankStack___RunHitTilt(GridPieceObjPyraTankStack_o *this, UnityEngine_Vector2_o hitNormal, UnityEngine_Vector3_o *hitOffset, float intensity, float len, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344207b == '\0') {
			FUN_1802b54c0(&GridPieceObjPyraTankStack_<_RunHitTilt>d__16_TypeInfo);
			DAT_18344207b = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTankStack_<_RunHitTilt>d__16_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x438400 Offset: 0x437800 VA: 0x180438400 Slot: 63
	public override bool CanApplyStatusEffect(StatusEffect ef)
	{
		// Ghidra: bool GridPieceObjPyraTankStack__CanApplyStatusEffect(GridPieceObjPyraTankStack_o *this, StatusEffect_o *ef, MethodInfo *method)
		int32_t ef_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_18344207c == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_18344207c = '\x01';
		}
		if (ef == (StatusEffect_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			bVar2 = (bool)(*pcVar1)();
			return bVar2;
		}
		if (ef->Type != 7) {
			ef_00 = ef->Type;
			bVar2 = StatUtl__IsFreezeEffect(ef_00);
			if (!bVar2) {
				bVar2 = SubGridPieceObj__CanApplyStatusEffect((SubGridPieceObj_o *)this,ef);
				return bVar2;
			}
		}
		return false;
	}

	// RVA: 0x4384A0 Offset: 0x4378A0 VA: 0x1804384A0 Slot: 30
	public override bool CanBeDamaged()
	{
		// Ghidra: bool GridPieceObjPyraTankStack__CanBeDamaged__ICF2(GridPieceObjPyraTankStack_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour_o *__this_00;
		code *pcVar1;
		bool bVar2;

		__this_00 = (UnityEngine_Behaviour_o *)this->super.super.Col;
		if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
			bVar2 = UnityEngine_Behaviour__get_enabled(__this_00);
			return bVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		bVar2 = (bool)(*pcVar1)();
		return bVar2;
	}

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 51
	public override bool ShouldDestroyPieceOnTouch()
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	// RVA: 0x438A40 Offset: 0x437E40 VA: 0x180438A40 Slot: 14
	public override void RefreshMat()
	{
		// Ghidra: void GridPieceObjPyraTankStack__RefreshMat(GridPieceObjPyraTankStack_o *this, MethodInfo *method)
		int32_t p;
		EnemyMeshController_o *pEVar1;
		UnityEngine_Renderer_o *pUVar2;
		MatMgr_o *__this_00;
		GridPieceInst_o *pGVar3;
		UnityEngine_Material_o *__this_01;
		code *pcVar4;
		bool bVar5;
		UnityEngine_Material_array *value;
		float value_00;

		if (DAT_18344207d == '\0') {
			FUN_1802b54c0(&MatMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14263/*"_CrackAmount"*/);
			DAT_18344207d = '\x01';
		}
		if (this->StackIdx != 3) {
			GridPieceObj__RefreshMat((GridPieceObj_o *)this);
			return;
		}
		pEVar1 = this->super.super.MeshController;
		if ((pEVar1 != (EnemyMeshController_o *)0x0) && (pUVar2 = (UnityEngine_Renderer_o *)pEVar1->RendChar,pUVar2 != (UnityEngine_Renderer_o *)0x0)) {
			value = UnityEngine_Renderer__get_materials__ICF2(pUVar2);
			__this_00 = MatMgr_TypeInfo->static_fields->I;
			if (value != (UnityEngine_Material_array *)0x0) {
				if (*(int *)&value->max_length == 0) {
	LAB_180438bde:
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				pGVar3 = this->super.super.Inst;
				if ((pGVar3 != (GridPieceInst_o *)0x0) && (__this_00 != (MatMgr_o *)0x0)) {
					MatMgr__ApplyStatusEffectProps(__this_00,value->m_Items[0],pGVar3->StatusEffectHash);
					p = this->super.super.Type;
					bVar5 = StatUtl__IsBoss(p);
					if ((bVar5) && (this->super.super.Type != 0x2d)) {
						pEVar1 = this->super.super.MeshController;
						bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pEVar1,(UnityEngine_Object_o *)0x0);
						if ((bVar5) && (this->super.super.Inst != (GridPieceInst_o *)0x0)) {
							if (*(int *)&value->max_length == 0) goto LAB_180438bde;
							__this_01 = value->m_Items[0];
							value_00 = GridPieceObj__GetMeshCrackPct((GridPieceObj_o *)this);
							if (__this_01 == (UnityEngine_Material_o *)0x0) goto LAB_180438bd8;
							UnityEngine_Material__SetFloat(__this_01,"_CrackAmount",value_00);
						}
					}
					pEVar1 = this->super.super.MeshController;
					if ((pEVar1 != (EnemyMeshController_o *)0x0) && (pUVar2 = (UnityEngine_Renderer_o *)pEVar1->RendChar,pUVar2 != (UnityEngine_Renderer_o *)0x0)) {
						UnityEngine_Renderer__set_materials__ICF2(pUVar2,value);
						return;
					}
				}
			}
		}
	LAB_180438bd8:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjPyraTankStack.<_HitFlash>d__21))]
	// RVA: 0x438CE0 Offset: 0x4380E0 VA: 0x180438CE0 Slot: 36
	protected override IEnumerator<float> _HitFlash(DamageType dmgType)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjPyraTankStack___HitFlash(GridPieceObjPyraTankStack_o *this, int32_t dmgType, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344207e == '\0') {
			FUN_1802b54c0(&GridPieceObjPyraTankStack_<_HitFlash>d__21_TypeInfo);
			DAT_18344207e = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTankStack_<_HitFlash>d__21_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(int32_t *)&msg[2].klass = dmgType;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjPyraTankStack.<_RunDeath>d__22))]
	// RVA: 0x438EA0 Offset: 0x4382A0 VA: 0x180438EA0 Slot: 60
	protected override IEnumerator<float> _RunDeath()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjPyraTankStack___RunDeath(GridPieceObjPyraTankStack_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344207f == '\0') {
			FUN_1802b54c0(&GridPieceObjPyraTankStack_<_RunDeath>d__22_TypeInfo);
			DAT_18344207f = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTankStack_<_RunDeath>d__22_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjPyraTankStack.<_QueueRemove>d__23))]
	// RVA: 0x438E50 Offset: 0x438250 VA: 0x180438E50 Slot: 59
	protected override IEnumerator<float> _QueueRemove()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjPyraTankStack___QueueRemove(GridPieceObjPyraTankStack_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442080 == '\0') {
			FUN_1802b54c0(&GridPieceObjPyraTankStack_<_QueueRemove>d__23_TypeInfo);
			DAT_183442080 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTankStack_<_QueueRemove>d__23_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x438790 Offset: 0x437B90 VA: 0x180438790
	public bool IsActive()
	{
		// Ghidra: bool GridPieceObjPyraTankStack__IsActive(GridPieceObjPyraTankStack_o *this, MethodInfo *method)
		EnemyMeshController_o *__this_00;
		code *pcVar1;
		bool bVar2;
		undefined uVar3;
		UnityEngine_GameObject_o *__this_01;

		__this_00 = this->super.super.MeshController;
		if (__this_00 != (EnemyMeshController_o *)0x0) {
			__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
				bVar2 = UnityEngine_GameObject__get_activeSelf(__this_01);
				return bVar2;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar3 = (*pcVar1)();
		return (bool)uVar3;
	}

	// RVA: 0x4387C0 Offset: 0x437BC0 VA: 0x1804387C0 Slot: 21
	public override bool IsBottomOfStack()
	{
		// Ghidra: bool GridPieceObjPyraTankStack__IsBottomOfStack(GridPieceObjPyraTankStack_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int iVar1;
		GridPieceObjPyraTank_o *pGVar2;
		GridPieceObjPyraTankStack_array *pGVar3;
		EnemyMeshController_o *__this_00;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;
		UnityEngine_GameObject_o *__this_01;

		if (DAT_183442081 == '\0') {
			FUN_1802b54c0(&GridPieceObjPyraTank_TypeInfo);
			DAT_183442081 = '\x01';
		}
		if (this->StackIdx == 0) {
			return true;
		}
		pGVar2 = GridPieceObjPyraTank_TypeInfo->static_fields->I;
		if ((pGVar2 != (GridPieceObjPyraTank_o *)0x0) && (pGVar3 = pGVar2->Stack, pGVar3 != (GridPieceObjPyraTankStack_array *)0x0)) {
			iVar1 = this->StackIdx;
			if (*(uint *)&pGVar3->max_length <= iVar1 - 1U) {
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				uVar6 = (*pcVar4)();
				return (bool)uVar6;
			}
			if ((pGVar3->m_Items[(longlong)iVar1 + -1] != (GridPieceObjPyraTankStack_o *)0x0) && (__this_00 = (pGVar3->m_Items[(longlong)iVar1 + -1]->fields).super.super.MeshController,__this_00 != (EnemyMeshController_o *)0x0)) {
				__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
				if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
					bVar5 = UnityEngine_GameObject__get_activeSelf(__this_01);
					return !bVar5;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar6 = (*pcVar4)();
		return (bool)uVar6;
	}

	// RVA: 0x438870 Offset: 0x437C70 VA: 0x180438870 Slot: 22
	public override bool IsTopOfStack()
	{
		// Ghidra: bool GridPieceObjPyraTankStack__IsTopOfStack(GridPieceObjPyraTankStack_o *this, MethodInfo *method)
		GridPieceObjPyraTank_o *pGVar1;
		GridPieceObjPyraTankStack_array *pGVar2;
		code *pcVar3;
		undefined uVar4;

		if (DAT_183442082 == '\0') {
			FUN_1802b54c0(&GridPieceObjPyraTank_TypeInfo);
			DAT_183442082 = '\x01';
		}
		pGVar1 = GridPieceObjPyraTank_TypeInfo->static_fields->I;
		if ((pGVar1 != (GridPieceObjPyraTank_o *)0x0) && (pGVar2 = pGVar1->Stack, pGVar2 != (GridPieceObjPyraTankStack_array *)0x0)) {
			return this->StackIdx == *(int *)&pGVar2->max_length + -1;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
		return (bool)uVar4;
	}

	// RVA: 0x438BF0 Offset: 0x437FF0 VA: 0x180438BF0
	public void SetDir(float dir)
	{
		// Ghidra: void GridPieceObjPyraTankStack__SetDir(GridPieceObjPyraTankStack_o *this, float dir, MethodInfo *method)
		this->_rotDir = dir;
		return;
	}

	// RVA: 0x4384D0 Offset: 0x4378D0 VA: 0x1804384D0
	public Vector3 GetProjectileAimDir(int idx)
	{
		// Ghidra: UnityEngine_Vector3_o * GridPieceObjPyraTankStack__GetProjectileAimDir(UnityEngine_Vector3_o *__return_storage_ptr__, GridPieceObjPyraTankStack_o *this, int32_t idx, MethodInfo *method)
		undefined8 uVar1;
		float fVar2;
		UnityEngine_Transform_array *pUVar3;
		code *pcVar4;
		undefined4 uVar5;
		UnityEngine_Transform_o *pUVar6;
		UnityEngine_Vector3_o *pUVar7;
		undefined8 *puVar8;
		float fStack_38;
		float fStack_34;
		float fStack_28;
		float fStack_24;
		undefined4 uStack_20;
		UnityEngine_Vector3_o UStack_18;

		pUVar3 = this->ProjectilePoints;
		if (pUVar3 != (UnityEngine_Transform_array *)0x0) {
			if (*(uint *)&pUVar3->max_length <= (uint)idx) {
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				pUVar7 = (UnityEngine_Vector3_o *)(*pcVar4)();
				return pUVar7;
			}
			if (pUVar3->m_Items[idx] != (UnityEngine_Transform_o *)0x0) {
				pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar3->m_Items[idx]);
				if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
					pUVar7 = UnityEngine_Transform__get_position(&UStack_18,pUVar6);
					uVar1._0_4_ = pUVar7->x;
					uVar1._4_4_ = pUVar7->y;
					pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
						pUVar7 = UnityEngine_Transform__get_position(&UStack_18,pUVar6);
						UStack_18.x = pUVar7->x;
						UStack_18.y = pUVar7->y;
						UStack_18.z = pUVar7->z;
						fStack_38 = (float)uVar1;
						fStack_34 = (float)((ulonglong)uVar1 >> 0x20);
						fStack_28 = fStack_38 - (float)UStack_18._0_8_;
						fStack_24 = fStack_34 - SUB84(UStack_18._0_8_,4);
						uStack_20 = 0;
						puVar8 = (undefined8 *)FUN_18037c1b0(&UStack_18,&fStack_28,0);
						uVar5 = *(undefined4 *)((longlong)puVar8 + 4);
						fVar2 = *(float *)(puVar8 + 1);
						__return_storage_ptr__->x = (float)*(undefined4 *)puVar8;
						__return_storage_ptr__->y = (float)uVar5;
						__return_storage_ptr__->z = fVar2;
						return __return_storage_ptr__;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pUVar7 = (UnityEngine_Vector3_o *)(*pcVar4)();
		return pUVar7;
	}

	// RVA: 0x438C50 Offset: 0x438050 VA: 0x180438C50
	public void SetSpinningPaused(bool isPaused)
	{
		// Ghidra: void GridPieceObjPyraTankStack__SetSpinningPaused(GridPieceObjPyraTankStack_o *this, bool isPaused, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_183442083 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442083 = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_pauseAnim._id;
		MEC_Timing__KillCoroutines(handle);
		this->_isSpinningPaused = isPaused;
		return;
	}

	// RVA: 0x4388E0 Offset: 0x437CE0 VA: 0x1804388E0
	public void PauseSpinning(float secs)
	{
		// Ghidra: void GridPieceObjPyraTankStack__PauseSpinning(GridPieceObjPyraTankStack_o *this, float secs, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;

		if (DAT_183442084 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442084 = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_pauseAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		if (DAT_183442085 == '\0') {
			FUN_1802b54c0(&GridPieceObjPyraTankStack_<_PauseSpinning>d__31_TypeInfo);
			DAT_183442085 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTankStack_<_PauseSpinning>d__31_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		*(float *)&msg[2].klass = secs;
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_pauseAnim._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjPyraTankStack.<_PauseSpinning>d__31))]
	// RVA: 0x438DD0 Offset: 0x4381D0 VA: 0x180438DD0
	private IEnumerator<float> _PauseSpinning(float secs)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjPyraTankStack___PauseSpinning(GridPieceObjPyraTankStack_o *this, float secs, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442085 == '\0') {
			FUN_1802b54c0(&GridPieceObjPyraTankStack_<_PauseSpinning>d__31_TypeInfo);
			DAT_183442085 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTankStack_<_PauseSpinning>d__31_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)&msg[2].klass = secs;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x4389B0 Offset: 0x437DB0 VA: 0x1804389B0 Slot: 83
	public override void PlayHitSFX(Vector3 hitPos)
	{
		// Ghidra: void GridPieceObjPyraTankStack__PlayHitSFX(GridPieceObjPyraTankStack_o *this, UnityEngine_Vector3_o *hitPos, MethodInfo *method )
		AudioMgr_o *__this_00;
		code *pcVar1;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183442086 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9465/*"event:/boss/serpent_hit"*/);
			DAT_183442086 = '\x01';
		}
		__this_00 = AudioMgr_TypeInfo->static_fields->I;
		if (__this_00 != (AudioMgr_o *)0x0) {
			UStack_18.x = hitPos->x;
			UStack_18.y = hitPos->y;
			UStack_18.z = hitPos->z;
			AudioMgr__PlayEvent(__this_00,"event:/boss/serpent_hit",&UStack_18);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x438F60 Offset: 0x438360 VA: 0x180438F60
	public void .ctor()
	{
		// Ghidra: void GridPieceObjPyraTankStack___ctor(GridPieceObjPyraTankStack_o *this, MethodInfo *method)
		this->RotSpeed = 45.0;
		this->_rotDir = 1.0;
		SubGridPieceObj___ctor__ICF5((SubGridPieceObj_o *)this);
		return;
	}

	[CompilerGenerated]
	[DebuggerHidden]
	// RVA: 0x438CC0 Offset: 0x4380C0 VA: 0x180438CC0
	private IEnumerator<float> <>n__0(DamageType dmgType)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjPyraTankStack__<>n__0(GridPieceObjPyraTankStack_o *this, int32_t dmgType, MethodInfo *method)
		System_Collections_Generic_IEnumerator_float__o *pSVar1;

		pSVar1 = GridPieceObj___HitFlash((GridPieceObj_o *)this,dmgType);
		return pSVar1;
	}

	[CompilerGenerated]
	[DebuggerHidden]
	// RVA: 0x438CD0 Offset: 0x4380D0 VA: 0x180438CD0
	private IEnumerator<float> <>n__1()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjPyraTankStack__<>n__1__ICF2(GridPieceObjPyraTankStack_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_Collections_Generic_IEnumerator_float__o *pSVar1;

		pSVar1 = GridPieceObj___RunDeath((GridPieceObj_o *)this);
		return pSVar1;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceObjPyraTankStack.<_HitFlash>d__21 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 657
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjPyraTankStack <>4__this; // 0x18
	public DamageType dmgType; // 0x20
	private Material[] <mArr>5__2; // 0x28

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

	// RVA: 0x43E810 Offset: 0x43DC10 VA: 0x18043E810 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjPyraTankStack_<_HitFlash>d__21__MoveNext(GridPieceObjPyraTankStack___HitFlash_d__21_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int iVar1;
		GridPieceObjPyraTankStack_o *__this_00;
		UnityEngine_Material_o *pUVar2;
		EnemyMeshController_o *pEVar3;
		UnityEngine_Renderer_o *pUVar4;
		ColorMgr_o *__this_01;
		TimeMgr_o *__this_02;
		code *pcVar5;
		undefined uVar6;
		System_Collections_Generic_IEnumerator_float__o *pSVar7;
		UnityEngine_Material_array *pUVar8;
		UnityEngine_Color_o *pUVar9;
		uint uVar10;
		longlong lVar11;
		float fVar12;
		UnityEngine_Color_o UStack_58;
		UnityEngine_Color_o aUStack_48 [3];

		if (DAT_183442087 == '\0') {
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14809/*"_HitEffectColor"*/);
			FUN_1802b54c0(&StringLiteral_14263/*"_CrackAmount"*/);
			FUN_1802b54c0(&StringLiteral_14802/*"_HitEffectBlend"*/);
			DAT_183442087 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (__this_00 != (GridPieceObjPyraTankStack_o *)0x0) {
				if (__this_00->StackIdx != 3) {
					pSVar7 = GridPieceObj___HitFlash((GridPieceObj_o *)__this_00,this->dmgType);
					fVar12 = MECUtl__WaitUntilDone(pSVar7,0);
					this->__2__current = fVar12;
					this->__1__state = 2;
					return true;
				}
				pEVar3 = __this_00->super.super.MeshController;
				__this_00->super.super._isHitFlashing = true;
				if ((pEVar3 != (EnemyMeshController_o *)0x0) && (pUVar4 = (UnityEngine_Renderer_o *)pEVar3->RendChar,pUVar4 != (UnityEngine_Renderer_o *)0x0)) {
					pUVar8 = UnityEngine_Renderer__get_materials__ICF2(pUVar4);
					this->_mArr_5__2 = pUVar8;
					thunk_FUN_180331db0(&this->_mArr_5__2,pUVar8);
					pUVar8 = this->_mArr_5__2;
					uVar10 = 0;
					if (pUVar8 != (UnityEngine_Material_array *)0x0) {
						lVar11 = 0x20;
						do {
							if (*(int *)&pUVar8->max_length <= (int)uVar10) {
								pEVar3 = __this_00->super.super.MeshController;
								if ((pEVar3 != (EnemyMeshController_o *)0x0) && (pUVar4 = (UnityEngine_Renderer_o *)pEVar3->RendChar,pUVar4 != (UnityEngine_Renderer_o *)0x0)) {
									UnityEngine_Renderer__set_materials__ICF2(pUVar4,this->_mArr_5__2);
									__this_02 = TimeMgr_TypeInfo->static_fields->I;
									if (__this_02 != (TimeMgr_o *)0x0) {
										pSVar7 = TimeMgr___WaitForGameSeconds(__this_02,0.075);
										fVar12 = MECUtl__WaitUntilDone(pSVar7,0);
										this->__2__current = fVar12;
										this->__1__state = 1;
										return true;
									}
								}
								break;
							}
							pUVar8 = this->_mArr_5__2;
							if (pUVar8 == (UnityEngine_Material_array *)0x0) break;
							if (*(uint *)&pUVar8->max_length <= uVar10) goto LAB_18043ec13;
							pUVar2 = *(UnityEngine_Material_o **)((longlong)pUVar8->m_Items + lVar11 + -0x20);
							if (pUVar2 == (UnityEngine_Material_o *)0x0) break;
							UnityEngine_Material__SetFloat(pUVar2,"_HitEffectBlend",1.0);
							pUVar8 = this->_mArr_5__2;
							if (pUVar8 == (UnityEngine_Material_array *)0x0) break;
							if (*(uint *)&pUVar8->max_length <= uVar10) goto LAB_18043ec13;
							pUVar2 = *(UnityEngine_Material_o **)((longlong)pUVar8->m_Items + lVar11 + -0x20);
							__this_01 = ColorMgr_TypeInfo->static_fields->I;
							if (__this_01 == (ColorMgr_o *)0x0) break;
							pUVar9 = ColorMgr__GetColor(aUStack_48,__this_01,this->dmgType);
							if (pUVar2 == (UnityEngine_Material_o *)0x0) break;
							UStack_58.r = pUVar9->r * 1.5;
							UStack_58.g = pUVar9->g * 1.5;
							UStack_58.b = pUVar9->b * 1.5;
							UStack_58.a = pUVar9->a * 1.5;
							UnityEngine_Material__SetColor(pUVar2,"_HitEffectColor",&UStack_58);
							pUVar8 = this->_mArr_5__2;
							uVar10 = uVar10 + 1;
							lVar11 = lVar11 + 8;
						} while (pUVar8 != (UnityEngine_Material_array *)0x0);
					}
				}
			}
		}
		else {
			if (iVar1 != 1) {
				if (iVar1 == 2) {
					this->__1__state = -1;
				}
				return false;
			}
			pUVar8 = this->_mArr_5__2;
			uVar10 = 0;
			this->__1__state = -1;
			if (pUVar8 != (UnityEngine_Material_array *)0x0) {
				lVar11 = 0x20;
				while ((int)uVar10 < *(int *)&pUVar8->max_length) {
					pUVar8 = this->_mArr_5__2;
					if (pUVar8 == (UnityEngine_Material_array *)0x0) goto LAB_18043ec0d;
					if (*(uint *)&pUVar8->max_length <= uVar10) {
	LAB_18043ec13:
						FUN_1802b5700();
						pcVar5 = (code *)swi(3);
						uVar6 = (*pcVar5)();
						return (bool)uVar6;
					}
					pUVar2 = *(UnityEngine_Material_o **)((longlong)pUVar8->m_Items + lVar11 + -0x20);
					if (pUVar2 == (UnityEngine_Material_o *)0x0) goto LAB_18043ec0d;
					UnityEngine_Material__SetFloat(pUVar2,"_HitEffectBlend",0.0);
					pUVar8 = this->_mArr_5__2;
					if (pUVar8 == (UnityEngine_Material_array *)0x0) goto LAB_18043ec0d;
					if (*(uint *)&pUVar8->max_length <= uVar10) goto LAB_18043ec13;
					pUVar2 = *(UnityEngine_Material_o **)((longlong)pUVar8->m_Items + lVar11 + -0x20);
					if ((__this_00 == (GridPieceObjPyraTankStack_o *)0x0) || (fVar12 = GridPieceObj__GetMeshCrackPct((GridPieceObj_o *)__this_00),pUVar2 == (UnityEngine_Material_o *)0x0)) goto LAB_18043ec0d;
					UnityEngine_Material__SetFloat(pUVar2,"_CrackAmount",fVar12);
					pUVar8 = this->_mArr_5__2;
					uVar10 = uVar10 + 1;
					lVar11 = lVar11 + 8;
					if (pUVar8 == (UnityEngine_Material_array *)0x0) goto LAB_18043ec0d;
				}
				if (((__this_00 != (GridPieceObjPyraTankStack_o *)0x0) && (pEVar3 = __this_00->super.super.MeshController,pEVar3 != (EnemyMeshController_o *)0x0)) && (pUVar4 = (UnityEngine_Renderer_o *)pEVar3->RendChar,pUVar4 != (UnityEngine_Renderer_o *)0x0)) {
					UnityEngine_Renderer__set_materials__ICF2(pUVar4,this->_mArr_5__2);
					__this_00->super.super._isHitFlashing = false;
					this->_mArr_5__2 = (UnityEngine_Material_array *)0x0;
					thunk_FUN_180331db0(&this->_mArr_5__2,0);
					return false;
				}
			}
		}
	LAB_18043ec0d:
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
	// RVA: 0x43EC20 Offset: 0x43E020 VA: 0x18043EC20 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjPyraTankStack_<_HitFlash>d__21__System_Collections_IEnumerator_Reset(GridPieceObjPyraTankStack___HitFlash_d__21_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjPyraTankStack_<_HitFlash>d__21_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjPyraTankStack.<_MyUpdate>d__15 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 658
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjPyraTankStack <>4__this; // 0x18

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

	// RVA: 0x43EEF0 Offset: 0x43E2F0 VA: 0x18043EEF0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjPyraTankStack_<_MyUpdate>d__15__MoveNext(GridPieceObjPyraTankStack___MyUpdate_d__15_o *this, MethodInfo *method)
		int iVar1;
		GridPieceObjPyraTankStack_o *__this_00;
		GridPieceInst_o *pGVar2;
		GameMgr_o *pGVar3;
		code *pcVar4;
		undefined uVar5;
		int32_t iVar6;
		float fVar7;
		float fVar8;
		double dVar9;
		double dStackX_8;

		if (DAT_183442088 == '\0') {
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183442088 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if ((iVar1 == 0) || (iVar1 == 1)) {
			this->__1__state = -1;
			if ((__this_00 == (GridPieceObjPyraTankStack_o *)0x0) || (pGVar2 = __this_00->super.super.Inst, pGVar2 == (GridPieceInst_o *)0x0)) {
	LAB_18043f1d4:
				FUN_1802b5710();
				pcVar4 = (code *)swi(3);
				uVar5 = (*pcVar4)();
				return (bool)uVar5;
			}
			if (pGVar2->CurState != 1) {
				if (__this_00->_isSpinningPaused == false) {
					if (__this_00->RotSpeed == 0.0) {
						__this_00->StopAt90 = false;
					}
					else {
						fVar7 = __this_00->_curRot;
						fVar7 = Mathk__ModX(fVar7 - 45.0,360.0);
						pGVar3 = GameMgr_TypeInfo->static_fields->I;
						if (pGVar3 == (GameMgr_o *)0x0) goto LAB_18043f1d4;
						fVar8 = Mathk__ModX(__this_00->RotSpeed * pGVar3->_battleDeltaTime * __this_00->_rotDir + __this_00->_curRot,360.0);
						__this_00->_curRot = fVar8;
						if (__this_00->StopAt90 != false) {
							fVar8 = Mathk__ModX(fVar8 - 45.0,360.0);
							if ((int)(fVar8 / 90.0) != (int)(fVar7 / 90.0)) {
								fVar7 = __this_00->_curRot;
								if (DAT_183441c9f == '\0') {
									FUN_1802b54c0(&System_Math_TypeInfo);
									DAT_183441c9f = '\x01';
								}
								if ((fVar7 - 45.0) / 90.0 < 0.0) {
									dVar9 = (double)FUN_18034a220();
									if (dVar9 == -0.5) {
										if (((longlong)dStackX_8 & 1U) != 0) {
											dStackX_8 = dStackX_8 - 1.0;
										}
									}
									else {
										dStackX_8 = (double)FUN_18034a5b0();
									}
								}
								else {
									dVar9 = (double)FUN_18034a220();
									if (dVar9 == 0.5) {
										if (((longlong)dStackX_8 & 1U) != 0) {
											dStackX_8 = dStackX_8 + 1.0;
										}
									}
									else {
										dStackX_8 = (double)FUN_18034a680();
									}
								}
								iVar6 = Mathk__ModX((int)dStackX_8 * 0x5a + 0x2d,0x168);
								__this_00->RotSpeed = 0.0;
								__this_00->StopAt90 = false;
								__this_00->_curRot = (float)iVar6;
							}
						}
						GridPieceObjPyraTankStack__SetRot(__this_00,__this_00->_curRot);
					}
				}
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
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
	// RVA: 0x43F1E0 Offset: 0x43E5E0 VA: 0x18043F1E0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjPyraTankStack_<_MyUpdate>d__15__System_Collections_IEnumerator_Reset(GridPieceObjPyraTankStack___MyUpdate_d__15_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjPyraTankStack_<_MyUpdate>d__15_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjPyraTankStack.<_PauseSpinning>d__31 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 659
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjPyraTankStack <>4__this; // 0x18
	public float secs; // 0x20
	private float <startGameTime>5__2; // 0x24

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

	// RVA: 0x43F420 Offset: 0x43E820 VA: 0x18043F420 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjPyraTankStack_<_PauseSpinning>d__31__MoveNext(GridPieceObjPyraTankStack___PauseSpinning_d__31_o *this, MethodInfo *method)
		int iVar1;
		GridPieceObjPyraTankStack_o *pGVar2;
		BattleSaveData_o *pBVar3;
		code *pcVar4;
		undefined uVar5;

		if (DAT_183442089 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			DAT_183442089 = '\x01';
		}
		iVar1 = this->__1__state;
		pGVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (pGVar2 == (GridPieceObjPyraTankStack_o *)0x0) goto LAB_18043f4e5;
			pGVar2->_isSpinningPaused = true;
			pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar3 == (BattleSaveData_o *)0x0) goto LAB_18043f4e5;
			this->_startGameTime_5__2 = pBVar3->ElapsedTime;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar3 != (BattleSaveData_o *)0x0) {
			if (pBVar3->ElapsedTime - this->_startGameTime_5__2 < this->secs) {
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
			if (pGVar2 != (GridPieceObjPyraTankStack_o *)0x0) {
				pGVar2->_isSpinningPaused = false;
				return false;
			}
		}
	LAB_18043f4e5:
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
	// RVA: 0x43F4F0 Offset: 0x43E8F0 VA: 0x18043F4F0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjPyraTankStack_<_PauseSpinning>d__31__System_Collections_IEnumerator_Reset(GridPieceObjPyraTankStack___PauseSpinning_d__31_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjPyraTankStack_<_PauseSpinning>d__31_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjPyraTankStack.<_QueueRemove>d__23 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 660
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

	// RVA: 0x43F530 Offset: 0x43E930 VA: 0x18043F530 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjPyraTankStack_<_QueueRemove>d__23__MoveNext__ICF2(GridPieceObjPyraTankStack___QueueRemove_d__23_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int iVar1;

		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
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
	// RVA: 0x43F560 Offset: 0x43E960 VA: 0x18043F560 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjPyraTankStack_<_QueueRemove>d__23__System_Collections_IEnumerator_Reset(GridPieceObjPyraTankStack___QueueRemove_d__23_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjPyraTankStack_<_QueueRemove>d__23_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjPyraTankStack.<_RunDeath>d__22 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 661
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjPyraTankStack <>4__this; // 0x18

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

	// RVA: 0x444910 Offset: 0x443D10 VA: 0x180444910 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjPyraTankStack_<_RunDeath>d__22__MoveNext(GridPieceObjPyraTankStack___RunDeath_d__22_o *this, MethodInfo *method)
		int iVar1;
		GridPieceObjPyraTankStack_o *__this_00;
		GridPieceObjPyraTank_o *pGVar2;
		GridPieceObjPyraTankStack_array *pGVar3;
		AudioMgr_o *pAVar4;
		GridPieceObj_o *pGVar5;
		UnityEngine_Animator_o *__this_01;
		code *pcVar6;
		undefined uVar7;
		System_Collections_Generic_IEnumerator_float__o *routine;
		float fVar8;

		if (DAT_18344208a == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GridPieceObjPyraTank_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14871/*"Die"*/);
			FUN_1802b54c0(&StringLiteral_9458/*"event:/boss/serpent_die"*/);
			FUN_1802b54c0(&StringLiteral_9479/*"event:/boss/serpent_pain"*/);
			DAT_18344208a = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 != 0) {
			if (iVar1 != 1) {
				if (iVar1 != 2) {
					return false;
				}
				this->__1__state = -1;
				return false;
			}
	LAB_180444a5d:
			this->__1__state = 2;
			this->__2__current = 0.0;
			return true;
		}
		this->__1__state = -1;
		if (((__this_00 != (GridPieceObjPyraTankStack_o *)0x0) && (pGVar2 = GridPieceObjPyraTank_TypeInfo->static_fields->I,pGVar2 != (GridPieceObjPyraTank_o *)0x0)) && (pGVar3 = pGVar2->Stack, pGVar3 != (GridPieceObjPyraTankStack_array *)0x0)) {
			if (__this_00->StackIdx == *(int *)&pGVar3->max_length + -1) {
				pAVar4 = AudioMgr_TypeInfo->static_fields->I;
				if (pAVar4 != (AudioMgr_o *)0x0) {
					AudioMgr__PlayEvent(pAVar4,"event:/boss/serpent_die",(UnityEngine_Transform_o *)0x0,1.0);
					pGVar2 = GridPieceObjPyraTank_TypeInfo->static_fields->I;
					if ((pGVar2 != (GridPieceObjPyraTank_o *)0x0) && (__this_01 = pGVar2->AnimController, __this_01 != (UnityEngine_Animator_o *)0x0)) {
						UnityEngine_Animator__SetTrigger(__this_01,"Die");
						routine = GridPieceObj___RunDeath((GridPieceObj_o *)__this_00);
						fVar8 = MECUtl__WaitUntilDone(routine,0);
						this->__2__current = fVar8;
						this->__1__state = 1;
						return true;
					}
				}
			}
			else {
				pAVar4 = AudioMgr_TypeInfo->static_fields->I;
				if (pAVar4 != (AudioMgr_o *)0x0) {
					AudioMgr__PlayEvent(pAVar4,"event:/boss/serpent_pain",(UnityEngine_Transform_o *)0x0,1.0);
					pGVar5 = __this_00->super.Owner;
					if (pGVar5 != (GridPieceObj_o *)0x0) {
						pGVar5->OnChildDied(__this_00) /*virtual slot 17*/;
						goto LAB_180444a5d;
					}
				}
			}
		}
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
	// RVA: 0x444B30 Offset: 0x443F30 VA: 0x180444B30 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjPyraTankStack_<_RunDeath>d__22__System_Collections_IEnumerator_Reset(GridPieceObjPyraTankStack___RunDeath_d__22_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjPyraTankStack_<_RunDeath>d__22_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjPyraTankStack.<_RunHitTilt>d__16 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 662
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
	// RVA: 0x4454B0 Offset: 0x4448B0 VA: 0x1804454B0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjPyraTankStack_<_RunHitTilt>d__16__System_Collections_IEnumerator_Reset(GridPieceObjPyraTankStack___RunHitTilt_d__16_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjPyraTankStack_<_RunHitTilt>d__16_System_Collections_IEnumerator_Reset__);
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
