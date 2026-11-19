// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PickupObj（另含 7 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PickupObj : SerializedMonoBehaviour // TypeDefIndex: 418
{
	// Fields
	[OdinSerialize]
	public PickupInst Inst; // 0x60
	public PickupObjState CurState; // 0x68
	public PickupVFX VFX; // 0x70
	public GridSpriteObj SpriteObj; // 0x78
	public Collider2D Col; // 0x80
	private CoroutineHandle _curAnim; // 0x88
	private CoroutineHandle _timerAnim; // 0x8C
	public float RotSpeed; // 0x90
	public bool AttachTrailOnPickup; // 0x94
	public PartSys PartTrail; // 0x98
	public Color TrailColor; // 0xA0
	protected MaterialPropertyBlock _matBlock; // 0xB0
	public EventReference SFXOnPickupComplete; // 0xB8
	public const bool kScrollWithGrid = True;
	public static readonly int[] kXPVals; // 0x0
	public const int kXP2Val = 10;
	public const int kXP3Val = 100;
	public const int kXP4Val = 1000;
	public const int kGoldVal = 10;
	public const int kGoldBagValSmall = 100;

	// Methods

	// RVA: 0x756740 Offset: 0x755B40 VA: 0x180756740
	private void Awake()
	{
		// Ghidra: void PickupObj__Awake(PickupObj_o *this, MethodInfo *method)
		GridSpriteObj_o *pGVar1;
		UnityEngine_SpriteRenderer_o *__this_00;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Material_o *source;
		UnityEngine_Material_o *__this_01;

		if (DAT_183443662 == '\0') {
			FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183443662 = '\x01';
		}
		pGVar1 = this->SpriteObj;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pGVar1 = this->SpriteObj;
			if ((pGVar1 == (GridSpriteObj_o *)0x0) || (__this_00 = pGVar1->Rend, __this_00 == (UnityEngine_SpriteRenderer_o *)0x0)) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			source = UnityEngine_Renderer__GetMaterial__ICF2((UnityEngine_Renderer_o *)__this_00);
			__this_01 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
			UnityEngine_Material___ctor(__this_01,source);
			UnityEngine_Renderer__SetMaterial__ICF3((UnityEngine_Renderer_o *)__this_00,__this_01);
		}
		return;
	}

	// RVA: 0x757F40 Offset: 0x757340 VA: 0x180757F40
	private void InitInternal(PickupInst inst)
	{
		// Ghidra: void PickupObj__InitInternal(PickupObj_o *this, PickupInst_o *inst, MethodInfo *method)
		int32_t iVar1;
		PickupInst_o *pPVar2;
		GridSpriteObj_o *pGVar3;
		CamMgr_o *__this_00;
		UnityEngine_SpriteRenderer_o *__this_01;
		PickupVFX_o *pPVar4;
		UnityEngine_Renderer_o *__this_02;
		UnityEngine_Vector3_StaticFields *pUVar5;
		code *pcVar6;
		bool bVar7;
		UnityEngine_Transform_o *pUVar8;
		UnityEngine_Transform_o *__this_03;
		UnityEngine_Quaternion_o *pUVar9;
		UnityEngine_MaterialPropertyBlock_o *pUVar10;
		float fVar11;
		UnityEngine_Color_o aUStack_28 [2];

		if (DAT_183443663 == '\0') {
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_MaterialPropertyBlock_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15628/*"_Seed"*/);
			DAT_183443663 = '\x01';
		}
		this->Inst = inst;
		thunk_FUN_180331db0(&this->Inst,inst);
		pPVar2 = this->Inst;
		if (pPVar2 == (PickupInst_o *)0x0) goto LAB_180758300;
		pPVar2->Obj = this;
		thunk_FUN_180331db0(&pPVar2->Obj);
		pGVar3 = this->SpriteObj;
		bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar3,(UnityEngine_Object_o *)0x0);
		if (bVar7) {
			pGVar3 = this->SpriteObj;
			if (pGVar3 == (GridSpriteObj_o *)0x0) goto LAB_180758300;
			pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar3);
			__this_00 = CamMgr_TypeInfo->static_fields->I;
			if (((__this_00 == (CamMgr_o *)0x0) || (__this_03 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),__this_03 == (UnityEngine_Transform_o *)0x0)) || (pUVar9 = UnityEngine_Transform__get_localRotation((UnityEngine_Quaternion_o *)aUStack_28,__this_03),pUVar8 == (UnityEngine_Transform_o *)0x0)) goto LAB_180758300;
			aUStack_28[0].r = pUVar9->x;
			aUStack_28[0].g = pUVar9->y;
			aUStack_28[0].b = pUVar9->z;
			aUStack_28[0].a = pUVar9->w;
			UnityEngine_Transform__set_localRotation(pUVar8,(UnityEngine_Quaternion_o *)aUStack_28);
			pGVar3 = this->SpriteObj;
			if ((pGVar3 == (GridSpriteObj_o *)0x0) || (__this_01 = pGVar3->Rend, __this_01 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_180758300;
			aUStack_28[0].r = 1.0;
			aUStack_28[0].g = 1.0;
			aUStack_28[0].b = 1.0;
			aUStack_28[0].a = 1.0;
			UnityEngine_SpriteRenderer__set_color(__this_01,aUStack_28);
			if (inst == (PickupInst_o *)0x0) goto LAB_180758300;
			switch(inst->Type) {
			case 1:
			case 2:
			case 3:
			case 4:
			case 5:
			case 7:
			case 0xb:
			case 0xc:
			case 0xd:
			case 0xf:
			case 0x12:
				pGVar3 = this->SpriteObj;
				if (pGVar3 == (GridSpriteObj_o *)0x0) goto LAB_180758300;
				GridSpriteObj__SetSortLayer(pGVar3,4);
				break;
			default:
				pGVar3 = this->SpriteObj;
				if (pGVar3 == (GridSpriteObj_o *)0x0) goto LAB_180758300;
				GridSpriteObj__SetSortLayer(pGVar3,2);
			}
		}
		else if (inst == (PickupInst_o *)0x0) goto LAB_180758300;
		if ((inst->Type == 0x14) || (inst->Type == 0x15)) {
			if (this->_matBlock == (UnityEngine_MaterialPropertyBlock_o *)0x0) {
				pUVar10 = (UnityEngine_MaterialPropertyBlock_o *)thunk_FUN_1802f0450(UnityEngine_MaterialPropertyBlock_TypeInfo);
				UnityEngine_MaterialPropertyBlock___ctor(pUVar10);
				this->_matBlock = pUVar10;
				thunk_FUN_180331db0(&this->_matBlock,pUVar10);
			}
			pUVar10 = this->_matBlock;
			fVar11 = UnityEngine_Random__get_value();
			if (pUVar10 == (UnityEngine_MaterialPropertyBlock_o *)0x0) goto LAB_180758300;
			UnityEngine_MaterialPropertyBlock__SetFloat(pUVar10,"_Seed",fVar11 * 10000.0);
			pPVar4 = this->VFX;
			if ((pPVar4 == (PickupVFX_o *)0x0) || (__this_02 = (UnityEngine_Renderer_o *)pPVar4->Rend,__this_02 == (UnityEngine_Renderer_o *)0x0)) goto LAB_180758300;
			UnityEngine_Renderer__SetPropertyBlock__ICF2(__this_02,this->_matBlock);
		}
		iVar1 = inst->Type;
		bVar7 = StatUtl__IsGold(iVar1);
		if ((bVar7) || (inst->Type == 0xf)) {
	LAB_180758239:
			pPVar4 = this->VFX;
			if (pPVar4 == (PickupVFX_o *)0x0) goto LAB_180758300;
			pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar4);
			fVar11 = UnityEngine_Random__get_value();
			if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_180758300;
			aUStack_28[0].r = 0.0;
			aUStack_28[0].g = 0.0;
			aUStack_28[0].b = fVar11 * 360.0;
			UnityEngine_Transform__set_localEulerAngles(pUVar8,(UnityEngine_Vector3_o *)aUStack_28);
		}
		else {
			iVar1 = inst->Type;
			bVar7 = StatUtl__IsResource(iVar1);
			if (bVar7) {
				pPVar4 = this->VFX;
				bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pPVar4,(UnityEngine_Object_o *)0x0);
				if (bVar7) goto LAB_180758239;
			}
		}
		pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (DAT_183441c9d == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441c9d = '\x01';
		}
		pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
		if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
			aUStack_28[0].r = (pUVar5->oneVector).x;
			aUStack_28[0].g = (pUVar5->oneVector).y;
			aUStack_28[0].b = (pUVar5->oneVector).z;
			UnityEngine_Transform__set_localScale(pUVar8,(UnityEngine_Vector3_o *)aUStack_28);
			return;
		}
	LAB_180758300:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x758330 Offset: 0x757730 VA: 0x180758330 Slot: 10
	public virtual void Init(PickupInst inst)
	{
		// Ghidra: void PickupObj__Init(PickupObj_o *this, PickupInst_o *inst, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183443664 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183443664 = '\x01';
		}
		PickupObj__InitInternal(this,inst);
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		if (DAT_183443665 == '\0') {
			FUN_1802b54c0(&PickupObj_<_AnimateDrop>d__19_TypeInfo);
			DAT_183443665 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PickupObj_<_AnimateDrop>d__19_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
		MVar1 = MEC_Timing__RunCoroutine(coroutine);
		this->_curAnim._id = (int32_t)MVar1._id;
		this->CurState = 1;
		return;
	}

	// RVA: 0x757F20 Offset: 0x757320 VA: 0x180757F20
	public void InitBase(PickupInst inst)
	{
		// Ghidra: void PickupObj__InitBase(PickupObj_o *this, PickupInst_o *inst, MethodInfo *method)
		PickupObj__InitInternal(this,inst);
		this->CurState = 1;
		return;
	}

	// RVA: 0x758640 Offset: 0x757A40 VA: 0x180758640
	public void SetState(PickupObjState st)
	{
		// Ghidra: void PickupObj__SetState__ICF12(PickupObj_o *this, int32_t st, MethodInfo *method)
		// 注意: 这段机器码被 13 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->CurState = st;
		return;
	}

	[IteratorStateMachine(typeof(PickupObj.<_AnimateDrop>d__19))]
	// RVA: 0x7587A0 Offset: 0x757BA0 VA: 0x1807587A0
	private IEnumerator<float> _AnimateDrop()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * PickupObj___AnimateDrop(PickupObj_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183443665 == '\0') {
			FUN_1802b54c0(&PickupObj_<_AnimateDrop>d__19_TypeInfo);
			DAT_183443665 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PickupObj_<_AnimateDrop>d__19_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x758540 Offset: 0x757940 VA: 0x180758540
	public void RunFloaty()
	{
		// Ghidra: void PickupObj__RunFloaty(PickupObj_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183443666 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183443666 = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		coroutine = (System_Collections_Generic_IEnumerator_float__o *)(*(this->klass->vtable)._11__RunFloaty.methodPtr)(this);
		MVar1 = MEC_Timing__RunCoroutine(coroutine);
		this->_curAnim._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(PickupObj.<_RunFloaty>d__21))]
	// RVA: 0x7589F0 Offset: 0x757DF0 VA: 0x1807589F0 Slot: 11
	protected virtual IEnumerator<float> _RunFloaty()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * PickupObj___RunFloaty(PickupObj_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183443667 == '\0') {
			FUN_1802b54c0(&PickupObj_<_RunFloaty>d__21_TypeInfo);
			DAT_183443667 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PickupObj_<_RunFloaty>d__21_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x7585C0 Offset: 0x7579C0 VA: 0x1807585C0
	public void RunNonFloaty()
	{
		// Ghidra: void PickupObj__RunNonFloaty(PickupObj_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183443668 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183443668 = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		coroutine = (System_Collections_Generic_IEnumerator_float__o *)(*(this->klass->vtable)._12__RunNonFloaty.methodPtr)(this);
		MVar1 = MEC_Timing__RunCoroutine(coroutine);
		this->_curAnim._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(PickupObj.<_RunNonFloaty>d__23))]
	// RVA: 0x758A60 Offset: 0x757E60 VA: 0x180758A60 Slot: 12
	protected virtual IEnumerator<float> _RunNonFloaty()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * PickupObj___RunNonFloaty(PickupObj_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183443669 == '\0') {
			FUN_1802b54c0(&PickupObj_<_RunNonFloaty>d__23_TypeInfo);
			DAT_183443669 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PickupObj_<_RunNonFloaty>d__23_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x758420 Offset: 0x757820 VA: 0x180758420
	public void Reset()
	{
		// Ghidra: void PickupObj__Reset(PickupObj_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		UnityEngine_Object_o *x;
		UnityEngine_Behaviour_o *__this_00;
		PartSys_o *pPVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_18344366a == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344366a = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_timerAnim._id;
		MEC_Timing__KillCoroutines(handle);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_curAnim._id);
		x = (UnityEngine_Object_o *)this->Col;
		bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			__this_00 = (UnityEngine_Behaviour_o *)this->Col;
			if (__this_00 == (UnityEngine_Behaviour_o *)0x0) goto LAB_180758530;
			UnityEngine_Behaviour__set_enabled(__this_00,true);
		}
		pPVar1 = this->PartTrail;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pPVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pPVar1 = this->PartTrail;
			if (pPVar1 == (PartSys_o *)0x0) {
	LAB_180758530:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			PartSys__DetachAndRemove(pPVar1,true);
			this->PartTrail = (PartSys_o *)0x0;
			thunk_FUN_180331db0(&this->PartTrail,0);
		}
		return;
	}

	// RVA: 0x756810 Offset: 0x755C10 VA: 0x180756810
	public void CancelAnims()
	{
		// Ghidra: void PickupObj__CancelAnims(PickupObj_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_18344366b == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344366b = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_timerAnim._id;
		MEC_Timing__KillCoroutines(handle);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_curAnim._id);
		return;
	}

	// RVA: 0x7563D0 Offset: 0x7557D0 VA: 0x1807563D0 Slot: 13
	public virtual void AttachPickupTrail()
	{
		// Ghidra: void PickupObj__AttachPickupTrail(PickupObj_o *this, MethodInfo *method)
		FXMgr_o *__this_00;
		PickupVFX_o *pPVar1;
		UnityEngine_Vector3_StaticFields *pUVar2;
		PickupInst_o *pPVar3;
		code *pcVar4;
		bool bVar5;
		UnityEngine_Transform_o *pUVar6;
		PartSys_o *pPVar7;
		UnityEngine_Transform_o *p;
		UnityEngine_Color_o *pUVar8;
		UnityEngine_ParticleSystem_MinMaxGradient_o *pUVar9;
		ColorMgr_o *pCVar10;
		int32_t dt;
		UnityEngine_Vector3_o UStack_a8;
		float fStack_9c;
		UnityEngine_Color_o UStack_98;
		int32_t iStack_88;
		undefined4 uStack_84;
		undefined4 uStack_80;
		undefined4 uStack_7c;
		undefined4 uStack_78;
		undefined4 uStack_74;
		float fStack_70;
		float fStack_6c;
		float fStack_68;
		float fStack_64;
		float fStack_60;
		float fStack_5c;
		undefined8 uStack_58;
		UnityEngine_ParticleSystem_MinMaxGradient_o UStack_48;

		if (DAT_18344366c == '\0') {
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_18344366c = '\x01';
		}
		if (this->AttachTrailOnPickup == false) {
			return;
		}
		bVar5 = PlayerPrefsMgr__IsSuperSpeed();
		if (bVar5) {
			return;
		}
		__this_00 = FXMgr_TypeInfo->static_fields->I;
		pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 == (FXMgr_o *)0x0) goto LAB_180756730;
		pPVar7 = FXMgr__AttachPartSys(__this_00,0xb,pUVar6);
		this->PartTrail = pPVar7;
		thunk_FUN_180331db0(&this->PartTrail);
		pPVar1 = this->VFX;
		bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pPVar1,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			pPVar7 = this->PartTrail;
			if (pPVar7 == (PartSys_o *)0x0) goto LAB_180756730;
			pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar7);
			pPVar1 = this->VFX;
			if ((pPVar1 == (PickupVFX_o *)0x0) || (p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar1),pUVar6 == (UnityEngine_Transform_o *)0x0)) goto LAB_180756730;
			UnityEngine_Transform__SetParent__ICF2(pUVar6,p);
			pPVar7 = this->PartTrail;
			if (pPVar7 == (PartSys_o *)0x0) goto LAB_180756730;
			pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar7);
			if (DAT_183441b81 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441b81 = '\x01';
			}
			pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
			if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_180756730;
			UStack_a8.x = (pUVar2->zeroVector).x;
			UStack_a8.y = (pUVar2->zeroVector).y;
			UStack_a8.z = (pUVar2->zeroVector).z;
			UnityEngine_Transform__set_localPosition(pUVar6,&UStack_a8);
		}
		pPVar3 = this->Inst;
		UStack_a8.x = 1.0;
		UStack_a8.y = 1.0;
		UStack_a8.z = 1.0;
		fStack_9c = 0.5;
		if (pPVar3 == (PickupInst_o *)0x0) goto LAB_180756730;
		if ((pPVar3->Type == 8) || (pPVar3->Type == 9)) {
			pCVar10 = ColorMgr_TypeInfo->static_fields->I;
			if (pCVar10 == (ColorMgr_o *)0x0) goto LAB_180756730;
			dt = 0;
	LAB_180756682:
			pUVar8 = ColorMgr__GetColor(&UStack_98,pCVar10,dt);
			UStack_a8.x = pUVar8->r;
			UStack_a8.y = pUVar8->g;
			UStack_a8.z = pUVar8->b;
			fStack_9c = pUVar8->a;
	LAB_180756691:
			UStack_98.a = 0.6;
		}
		else {
			if (pPVar3->Type == 0xb) {
				pCVar10 = ColorMgr_TypeInfo->static_fields->I;
				if (pCVar10 == (ColorMgr_o *)0x0) goto LAB_180756730;
				dt = 1;
				goto LAB_180756682;
			}
			if (pPVar3->Type == 0xc) {
				pCVar10 = ColorMgr_TypeInfo->static_fields->I;
				if (pCVar10 == (ColorMgr_o *)0x0) goto LAB_180756730;
				dt = 2;
				goto LAB_180756682;
			}
			if (pPVar3->Type == 0xd) {
				pCVar10 = ColorMgr_TypeInfo->static_fields->I;
				if (pCVar10 == (ColorMgr_o *)0x0) goto LAB_180756730;
				dt = 3;
				goto LAB_180756682;
			}
			if (pPVar3->Type == 1) {
				pCVar10 = ColorMgr_TypeInfo->static_fields->I;
				if (pCVar10 == (ColorMgr_o *)0x0) goto LAB_180756730;
				UStack_a8.x = pCVar10->HealthColor.r;
				UStack_a8.y = pCVar10->HealthColor.g;
				UStack_a8.z = pCVar10->HealthColor.b;
				fStack_9c = pCVar10->HealthColor.a;
				goto LAB_180756691;
			}
			UStack_98.a = 0.5;
		}
		pPVar7 = this->PartTrail;
		UStack_98.r = UStack_a8.x;
		UStack_98.b = UStack_a8.z;
		UStack_98.g = UStack_a8.y;
		pUVar9 = UnityEngine_ParticleSystem_MinMaxGradient__op_Implicit(&UStack_48,&UStack_98);
		if (pPVar7 != (PartSys_o *)0x0) {
			iStack_88 = pUVar9->m_Mode;
			uStack_84 = *(undefined4 *)&pUVar9->field_0x4;
			uStack_80 = *(undefined4 *)&pUVar9->m_GradientMin;
			uStack_7c = *(undefined4 *)((longlong)&pUVar9->m_GradientMin + 4);
			uStack_78 = *(undefined4 *)&pUVar9->m_GradientMax;
			uStack_74 = *(undefined4 *)((longlong)&pUVar9->m_GradientMax + 4);
			fStack_70 = pUVar9->m_ColorMin.r;
			fStack_6c = pUVar9->m_ColorMin.g;
			fStack_68 = pUVar9->m_ColorMin.b;
			fStack_64 = pUVar9->m_ColorMin.a;
			fStack_60 = pUVar9->m_ColorMax.r;
			fStack_5c = pUVar9->m_ColorMax.g;
			uStack_58._0_4_ = pUVar9->m_ColorMax.b;
			uStack_58._4_4_ = pUVar9->m_ColorMax.a;
			pPVar7->SetStartColor(&iStack_88) /*virtual slot 10*/;
			return;
		}
	LAB_180756730:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x756880 Offset: 0x755C80 VA: 0x180756880
	public void ClearPickupTrail()
	{
		// Ghidra: void PickupObj__ClearPickupTrail(PickupObj_o *this, MethodInfo *method)
		PartSys_o *pPVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_18344366d == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344366d = '\x01';
		}
		pPVar1 = this->PartTrail;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pPVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pPVar1 = this->PartTrail;
			if (pPVar1 == (PartSys_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			PartSys__DetachAndRemove(pPVar1,true);
			this->PartTrail = (PartSys_o *)0x0;
			thunk_FUN_180331db0(&this->PartTrail,0);
		}
		return;
	}

	// RVA: 0x758650 Offset: 0x757A50 VA: 0x180758650
	public void StartPlayerPickUp(int controllerIdx)
	{
		// Ghidra: void PickupObj__StartPlayerPickUp(PickupObj_o *this, int32_t controllerIdx, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;

		if (DAT_18344366e == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344366e = '\x01';
		}
		if (this->CurState == 1) {
			MVar1._id = (MEC_CoroutineHandle_Fields)this->_timerAnim._id;
			MEC_Timing__KillCoroutines(MVar1);
			MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_curAnim._id);
			if (DAT_18344366f == '\0') {
				FUN_1802b54c0(&PickupObj_<_AnimatePlayerPickUp>d__29_TypeInfo);
				DAT_18344366f = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(PickupObj_<_AnimatePlayerPickUp>d__29_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[1].monitor = this;
			thunk_FUN_180331db0(&msg[1].monitor);
			*(int32_t *)&msg[2].klass = controllerIdx;
			MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			this->_curAnim._id = (int32_t)MVar1._id;
		}
		return;
	}

	[IteratorStateMachine(typeof(PickupObj.<_AnimatePlayerPickUp>d__29))]
	// RVA: 0x758970 Offset: 0x757D70 VA: 0x180758970
	private IEnumerator<float> _AnimatePlayerPickUp(int controllerIdx)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * PickupObj___AnimatePlayerPickUp(PickupObj_o *this, int32_t controllerIdx, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344366f == '\0') {
			FUN_1802b54c0(&PickupObj_<_AnimatePlayerPickUp>d__29_TypeInfo);
			DAT_18344366f = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PickupObj_<_AnimatePlayerPickUp>d__29_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(int32_t *)&msg[2].klass = controllerIdx;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x756920 Offset: 0x755D20 VA: 0x180756920
	private void CompletePickup()
	{
		// Ghidra: void PickupObj__CompletePickup(PickupObj_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		undefined8 uVar4;
		PickupInst_o *pPVar5;
		UpgradeMgr_o *pUVar6;
		BallMgr_o *pBVar7;
		Player_o *pPVar8;
		GridMgr_o *pGVar9;
		ThreadSafeRandom_o *pTVar10;
		BallMgr_o *pBVar11;
		System_Collections_Generic_List_BallObj__o *pSVar12;
		SaveMgr_o *pSVar13;
		MetaSaveData_o *pMVar14;
		System_Int32_array *pSVar15;
		InputMgr_o *__this_00;
		SerializedObjectPool_PickupObj__array *pSVar16;
		FastPool_T__o *pFVar17;
		PlayerCharController_array *pPVar18;
		InfoDB_o *pIVar19;
		BuildingInfo_array *pBVar20;
		BuildingInfo_o *pBVar21;
		GameCheatMgr_o *pGVar22;
		BuildingMgr_o *pBVar23;
		InGameUI_o *__this_01;
		CharBattleInst_o *pCVar24;
		System_Collections_Generic_List_T__o *__this_02;
		System_Object_array *pSVar25;
		EggFoundUI_o *pEVar26;
		FXMgr_o *pFVar27;
		GameMgr_o *pGVar28;
		BlueprintFoundUI_o *pBVar29;
		BattleSaveData_o *pBVar30;
		System_Collections_Generic_List_BuildingType__o *pSVar31;
		PickupMgr_o *pPVar32;
		code *pcVar33;
		System_String_o *str0;
		MethodInfo *pMVar34;
		bool bVar35;
		int32_t iVar36;
		int32_t max;
		int iVar37;
		PassiveInst_o *pPVar38;
		UnityEngine_Transform_o *pUVar39;
		UnityEngine_Vector3_o *pUVar40;
		UnityEngine_Vector2_o UVar41;
		HeroInst_o *__this_03;
		Joint2D_o *__this_04;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		PickupObj_o *__this_05;
		System_String_o *pSVar42;
		PoolMgr_o *pPVar43;
		uint uVar44;
		longlong lVar45;
		float fVar46;
		float fVar47;
		UnityEngine_Vector3_o UStack_68;
		UnityEngine_Vector3_o aUStack_58 [5];

		if (DAT_183443670 == '\0') {
			FUN_1802b54c0(&BallMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&BlueprintFoundUI_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&EggFoundUI_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&HeroInst_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PetType>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingType>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
			FUN_1802b54c0(&PickupMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<PickupObj>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<PickupObj>_get_Item__);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_5361/*"queuein gear!!!!"*/);
			FUN_1802b54c0(&StringLiteral_5354/*"queuein blueprint!!!! "*/);
			DAT_183443670 = '\x01';
		}
		pPVar5 = this->Inst;
		if (pPVar5 == (PickupInst_o *)0x0) goto LAB_180757eb6;
		iVar36 = pPVar5->Type;
		bVar35 = StatUtl__IsXP(iVar36);
		pSVar42 = (System_String_o *)0x0;
		if (bVar35) {
			pUVar6 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar6 == (UpgradeMgr_o *)0x0) goto LAB_180757eb6;
			if (0.0 < pUVar6->GemBabyChance) {
				pGVar9 = GridMgr_TypeInfo->static_fields->I;
				if ((pGVar9 == (GridMgr_o *)0x0) || (pTVar10 = pGVar9->MiscRndThreadSafe, pTVar10 == (ThreadSafeRandom_o *)0x0)) goto LAB_180757eb6;
				fVar46 = ThreadSafeRandom__RandomValue(pTVar10);
				pUVar6 = UpgradeMgr_TypeInfo->static_fields->I;
				if (pUVar6 == (UpgradeMgr_o *)0x0) goto LAB_180757eb6;
				if (fVar46 < pUVar6->GemBabyChance) {
					pGVar9 = GridMgr_TypeInfo->static_fields->I;
					if (pGVar9 == (GridMgr_o *)0x0) goto LAB_180757eb6;
					pTVar10 = pGVar9->MiscRndThreadSafe;
					pBVar7 = BallMgr_TypeInfo->static_fields->I;
					if (pBVar7 == (BallMgr_o *)0x0) goto LAB_180757eb6;
					fVar46 = BallMgr__GetMinTheta(pBVar7);
					pBVar7 = BallMgr_TypeInfo->static_fields->I;
					if ((pBVar7 == (BallMgr_o *)0x0) || (fVar47 = BallMgr__GetMaxTheta(pBVar7),pTVar10 == (ThreadSafeRandom_o *)0x0)) goto LAB_180757eb6;
					fVar46 = ThreadSafeRandom__RandomRange(pTVar10,fVar46,fVar47);
					pBVar7 = BallMgr_TypeInfo->static_fields->I;
					pUVar6 = UpgradeMgr_TypeInfo->static_fields->I;
					if (pUVar6 == (UpgradeMgr_o *)0x0) goto LAB_180757eb6;
					pPVar38 = UpgradeMgr__GetPassive(pUVar6,0x16);
					pPVar8 = Player_TypeInfo->static_fields->I;
					if ((pPVar8 == (Player_o *)0x0) || (pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar8),pUVar39 == (UnityEngine_Transform_o *)0x0)) goto LAB_180757eb6;
					pUVar40 = UnityEngine_Transform__get_position(&UStack_68,pUVar39);
					uVar3._0_4_ = pUVar40->x;
					uVar3._4_4_ = pUVar40->y;
					fVar47 = pUVar40->z;
					pBVar11 = BallMgr_TypeInfo->static_fields->I;
					if ((pBVar11 == (BallMgr_o *)0x0) || (UVar41 = BallMgr__ThetaToAimDir(pBVar11,fVar46),pBVar7 == (BallMgr_o *)0x0)) goto LAB_180757eb6;
					UStack_68._0_8_ = uVar3;
					UStack_68.z = fVar47;
					BallMgr__CreatePassiveSideBall(pBVar7,pPVar38,&UStack_68,UVar41);
				}
			}
			pUVar6 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar6 == (UpgradeMgr_o *)0x0) goto LAB_180757eb6;
			if (0 < pUVar6->GemWindBallLvl) {
				pBVar7 = BallMgr_TypeInfo->static_fields->I;
				if ((pBVar7 == (BallMgr_o *)0x0) || (pSVar12 = pBVar7->AdultSideBalls,pSVar12 == (System_Collections_Generic_List_BallObj__o *)0x0)) goto LAB_180757eb6;
				if (pSVar12->_size < 0x1e) {
					__this_03 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
					HeroInst___ctor(__this_03,0x1e);
					pUVar6 = UpgradeMgr_TypeInfo->static_fields->I;
					if ((pUVar6 == (UpgradeMgr_o *)0x0) || (__this_03 == (HeroInst_o *)0x0)) goto LAB_180757eb6;
					__this_03->super.Lvl = pUVar6->GemWindBallLvl + -1;
					pGVar9 = GridMgr_TypeInfo->static_fields->I;
					if (pGVar9 == (GridMgr_o *)0x0) goto LAB_180757eb6;
					pTVar10 = pGVar9->MiscRndThreadSafe;
					pBVar7 = BallMgr_TypeInfo->static_fields->I;
					if (pBVar7 == (BallMgr_o *)0x0) goto LAB_180757eb6;
					fVar46 = BallMgr__GetMinTheta(pBVar7);
					pBVar7 = BallMgr_TypeInfo->static_fields->I;
					if ((pBVar7 == (BallMgr_o *)0x0) || (fVar47 = BallMgr__GetMaxTheta(pBVar7),pTVar10 == (ThreadSafeRandom_o *)0x0)) goto LAB_180757eb6;
					fVar46 = ThreadSafeRandom__RandomRange(pTVar10,fVar46,fVar47);
					pBVar7 = BallMgr_TypeInfo->static_fields->I;
					pPVar8 = Player_TypeInfo->static_fields->I;
					if ((pPVar8 == (Player_o *)0x0) || (pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar8),pUVar39 == (UnityEngine_Transform_o *)0x0)) goto LAB_180757eb6;
					pUVar40 = UnityEngine_Transform__get_position(&UStack_68,pUVar39);
					uVar4._0_4_ = pUVar40->x;
					uVar4._4_4_ = pUVar40->y;
					fVar47 = pUVar40->z;
					pBVar11 = BallMgr_TypeInfo->static_fields->I;
					if ((pBVar11 == (BallMgr_o *)0x0) || (UVar41 = BallMgr__ThetaToAimDir(pBVar11,fVar46),pBVar7 == (BallMgr_o *)0x0)) goto LAB_180757eb6;
					UStack_68._0_8_ = uVar4;
					UStack_68.z = fVar47;
					BallMgr__CreateAdultSideBall(pBVar7,(HeroInst_o *)0x0,__this_03,&UStack_68,UVar41,2);
				}
			}
		}
		else {
			pPVar5 = this->Inst;
			if (pPVar5 == (PickupInst_o *)0x0) goto LAB_180757eb6;
			iVar36 = pPVar5->Type;
			bVar35 = StatUtl__IsResource(iVar36);
			if (!bVar35) {
				pPVar5 = this->Inst;
				if (pPVar5 == (PickupInst_o *)0x0) goto LAB_180757eb6;
				iVar36 = pPVar5->Type;
				bVar35 = StatUtl__IsGold(iVar36);
				if (!bVar35) goto LAB_180757096;
			}
			pUVar6 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar6 == (UpgradeMgr_o *)0x0) goto LAB_180757eb6;
			iVar36 = UpgradeMgr__GetMiscBonus(pUVar6,7);
			if (0 < iVar36) {
				pBVar7 = BallMgr_TypeInfo->static_fields->I;
				pUVar6 = UpgradeMgr_TypeInfo->static_fields->I;
				if (pUVar6 == (UpgradeMgr_o *)0x0) goto LAB_180757eb6;
				pPVar38 = UpgradeMgr__GetPassive(pUVar6,0x4f);
				pPVar8 = Player_TypeInfo->static_fields->I;
				if ((pPVar8 == (Player_o *)0x0) || (pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar8),pUVar39 == (UnityEngine_Transform_o *)0x0)) goto LAB_180757eb6;
				pUVar40 = UnityEngine_Transform__get_position(&UStack_68,pUVar39);
				uVar2._0_4_ = pUVar40->x;
				uVar2._4_4_ = pUVar40->y;
				fVar46 = pUVar40->z;
				pUVar6 = UpgradeMgr_TypeInfo->static_fields->I;
				if ((pUVar6 == (UpgradeMgr_o *)0x0) || (max = UpgradeMgr__GetMiscBonus(pUVar6,8), pBVar7 == (BallMgr_o *)0x0)) goto LAB_180757eb6;
				UStack_68._0_8_ = uVar2;
				UStack_68.z = fVar46;
				BallMgr__LaunchRandomBabiesPassive(pBVar7,pPVar38,&UStack_68,iVar36,max,9999.0,9999.0);
			}
		}
	LAB_180757096:
		pSVar13 = SaveMgr_TypeInfo->static_fields->I;
		if ((((pSVar13 == (SaveMgr_o *)0x0) || (pMVar14 = pSVar13->MetaSave, pMVar14 == (MetaSaveData_o *)0x0)) || (pPVar5 = this->Inst, pPVar5 == (PickupInst_o *)0x0)) || (pSVar15 = pMVar14->NumPickupsGot, pSVar15 == (System_Int32_array *)0x0)) goto LAB_180757eb6;
		uVar44 = pPVar5->Type;
		if (*(uint *)&pSVar15->max_length <= uVar44) goto LAB_180757eb0;
		pSVar15->m_Items[(int)uVar44] = pSVar15->m_Items[(int)uVar44] + 1;
		pPVar8 = Player_TypeInfo->static_fields->I;
		if (pPVar8 == (Player_o *)0x0) goto LAB_180757eb6;
		Player__VibrateController(pPVar8,0.03,0.1);
		__this_00 = InputMgr_TypeInfo->static_fields->I;
		if (__this_00 == (InputMgr_o *)0x0) goto LAB_180757eb6;
		InputMgr__RunHaptics(__this_00,0.0);
		pPVar5 = this->Inst;
		if (pPVar5 == (PickupInst_o *)0x0) goto LAB_180757eb6;
		switch(pPVar5->Type) {
		case 0:
		case 6:
		case 10:
		case 0x10:
			pPVar5 = this->Inst;
			if ((pPVar5 == (PickupInst_o *)0x0) || (iVar37 = pPVar5->ExtraData,PickupMgr_TypeInfo->static_fields->I == (PickupMgr_o *)0x0)) goto LAB_180757eb6;
			if (DAT_18344365a == '\0') {
				FUN_1802b54c0(&BattleSaveData_TypeInfo);
				FUN_1802b54c0(&BuildingMgr_TypeInfo);
				FUN_1802b54c0(&GameCheatMgr_TypeInfo);
				FUN_1802b54c0(&InGameUI_TypeInfo);
				DAT_18344365a = '\x01';
			}
			pGVar22 = GameCheatMgr_TypeInfo->static_fields->I;
			if (pGVar22 == (GameCheatMgr_o *)0x0) goto LAB_180757eb6;
			if (pGVar22->DisableLevelUp == false) {
				pBVar30 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar30 == (BattleSaveData_o *)0x0) goto LAB_180757eb6;
				bVar35 = BattleSaveData__IsGameplayOver(pBVar30);
				if (!bVar35) {
					pBVar30 = BattleSaveData_TypeInfo->static_fields->I;
					if ((pBVar30 == (BattleSaveData_o *)0x0) || (pBVar23 = BuildingMgr_TypeInfo->static_fields->I, pBVar23 == (BuildingMgr_o *)0x0)) goto LAB_180757eb6;
					pBVar30->CurXP = (pBVar23->BonusXP + 1.0) * (float)iVar37 + pBVar30->CurXP;
					__this_01 = InGameUI_TypeInfo->static_fields->I;
					if (__this_01 == (InGameUI_o *)0x0) goto LAB_180757eb6;
					InGameUI__RefreshXP(__this_01,true);
				}
			}
			break;
		case 1:
			pPVar8 = Player_TypeInfo->static_fields->I;
			if (pPVar8 == (Player_o *)0x0) goto LAB_180757eb6;
			Player__Heal(pPVar8,10.0);
			break;
		case 7:
			pBVar30 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar30 == (BattleSaveData_o *)0x0) goto LAB_180757eb6;
			bVar35 = BattleSaveData__IsGameplayOver(pBVar30);
			if (!bVar35) {
				pPVar8 = Player_TypeInfo->static_fields->I;
				if (pPVar8 == (Player_o *)0x0) goto LAB_180757eb6;
				if (DAT_183443698 == '\0') {
					FUN_1802b54c0(&MEC_Timing_TypeInfo);
					DAT_183443698 = '\x01';
				}
				if (DAT_183443699 == '\0') {
					FUN_1802b54c0(&Player_<_RunFuserFX>d__80_TypeInfo);
					DAT_183443699 = '\x01';
				}
				__this_04 = (Joint2D_o *)thunk_FUN_1802f0450(Player_<_RunFuserFX>d__80_TypeInfo);
				Joint2D___ctor__ICF601(__this_04,0);
				if (__this_04 == (Joint2D_o *)0x0) goto LAB_180757eb6;
				__this_04->gameObject = (UnityEngine_GameObject_o *)pPVar8;
				thunk_FUN_180331db0(&__this_04->gameObject);
				gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pPVar8);
				coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)__this_04,gameObject);
				MEC_Timing__RunCoroutine(coroutine);
			}
			break;
		case 8:
			pFVar27 = FXMgr_TypeInfo->static_fields->I;
			pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if ((pUVar39 == (UnityEngine_Transform_o *)0x0) || (pUVar40 = UnityEngine_Transform__get_position(aUStack_58,pUVar39),pFVar27 == (FXMgr_o *)0x0)) goto LAB_180757eb6;
			UStack_68.x = pUVar40->x;
			UStack_68.y = pUVar40->y;
			UStack_68.z = pUVar40->z;
			FXMgr__CreateResourcePart(pFVar27,&UStack_68,0,10,false);
			pPVar32 = PickupMgr_TypeInfo->static_fields->I;
			if (pPVar32 == (PickupMgr_o *)0x0) goto LAB_180757eb6;
			PickupMgr__AddResource(pPVar32,0,10);
			break;
		case 9:
			pFVar27 = FXMgr_TypeInfo->static_fields->I;
			pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if ((pUVar39 == (UnityEngine_Transform_o *)0x0) || (pUVar40 = UnityEngine_Transform__get_position(aUStack_58,pUVar39),pFVar27 == (FXMgr_o *)0x0)) goto LAB_180757eb6;
			UStack_68.x = pUVar40->x;
			UStack_68.y = pUVar40->y;
			UStack_68.z = pUVar40->z;
			FXMgr__CreateResourcePart(pFVar27,&UStack_68,0,1,false);
			pPVar32 = PickupMgr_TypeInfo->static_fields->I;
			if (pPVar32 == (PickupMgr_o *)0x0) goto LAB_180757eb6;
			PickupMgr__AddResource(pPVar32,0,1);
			break;
		case 0xb:
			pFVar27 = FXMgr_TypeInfo->static_fields->I;
			pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if ((pUVar39 == (UnityEngine_Transform_o *)0x0) || (pUVar40 = UnityEngine_Transform__get_position(aUStack_58,pUVar39),pFVar27 == (FXMgr_o *)0x0)) goto LAB_180757eb6;
			UStack_68.x = pUVar40->x;
			UStack_68.y = pUVar40->y;
			UStack_68.z = pUVar40->z;
			FXMgr__CreateResourcePart(pFVar27,&UStack_68,1,1,false);
			pPVar32 = PickupMgr_TypeInfo->static_fields->I;
			if (pPVar32 == (PickupMgr_o *)0x0) goto LAB_180757eb6;
			PickupMgr__AddResource(pPVar32,1,1);
			break;
		case 0xc:
			pFVar27 = FXMgr_TypeInfo->static_fields->I;
			pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if ((pUVar39 == (UnityEngine_Transform_o *)0x0) || (pUVar40 = UnityEngine_Transform__get_position(aUStack_58,pUVar39),pFVar27 == (FXMgr_o *)0x0)) goto LAB_180757eb6;
			UStack_68.x = pUVar40->x;
			UStack_68.y = pUVar40->y;
			UStack_68.z = pUVar40->z;
			FXMgr__CreateResourcePart(pFVar27,&UStack_68,2,1,false);
			pPVar32 = PickupMgr_TypeInfo->static_fields->I;
			if (pPVar32 == (PickupMgr_o *)0x0) goto LAB_180757eb6;
			PickupMgr__AddResource(pPVar32,2,1);
			break;
		case 0xd:
			pFVar27 = FXMgr_TypeInfo->static_fields->I;
			pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if ((pUVar39 == (UnityEngine_Transform_o *)0x0) || (pUVar40 = UnityEngine_Transform__get_position(aUStack_58,pUVar39),pFVar27 == (FXMgr_o *)0x0)) goto LAB_180757eb6;
			UStack_68.x = pUVar40->x;
			UStack_68.y = pUVar40->y;
			UStack_68.z = pUVar40->z;
			FXMgr__CreateResourcePart(pFVar27,&UStack_68,3,1,false);
			pPVar32 = PickupMgr_TypeInfo->static_fields->I;
			if (pPVar32 == (PickupMgr_o *)0x0) goto LAB_180757eb6;
			PickupMgr__AddResource(pPVar32,3,1);
			break;
		case 0xe:
			pPVar43 = PoolMgr_TypeInfo->static_fields->I;
			if (pPVar43 != (PoolMgr_o *)0x0) {
				lVar45 = 0x20;
				while (pSVar16 = pPVar43->PickupPool,pSVar16 != (SerializedObjectPool_PickupObj__array *)0x0) {
					uVar44 = (uint)pSVar42;
					if (*(int *)&pSVar16->max_length <= (int)uVar44) goto LAB_180757e4a;
					pPVar43 = PoolMgr_TypeInfo->static_fields->I;
					if ((pPVar43 == (PoolMgr_o *)0x0) || (pSVar16 = pPVar43->PickupPool,pSVar16 == (SerializedObjectPool_PickupObj__array *)0x0)) break;
					if (*(uint *)&pSVar16->max_length <= uVar44) goto LAB_180757eb0;
					pFVar17 = *(FastPool_T__o **)((longlong)pSVar16->m_Items + lVar45 + -0x20);
					if (pFVar17 == (FastPool_T__o *)0x0) break;
					iVar37 = FastPool<object>__get_Count__ICF9(pFVar17,(MethodInfo_AEC120 *)Method_SerializedObjectPool<PickupObj>_get_Count__);
					while (iVar37 = iVar37 + -1, -1 < iVar37) {
						pPVar43 = PoolMgr_TypeInfo->static_fields->I;
						if ((pPVar43 == (PoolMgr_o *)0x0) || (pSVar16 = pPVar43->PickupPool,pSVar16 == (SerializedObjectPool_PickupObj__array *)0x0)) goto LAB_180757eb6;
						if (*(uint *)&pSVar16->max_length <= uVar44) goto LAB_180757eb0;
						pFVar17 = *(FastPool_T__o **)((longlong)pSVar16->m_Items + lVar45 + -0x20);
						if ((pFVar17 == (FastPool_T__o *)0x0) || (__this_05 = (PickupObj_o *)FastPool<object>__get_Item__ICF3(pFVar17,iVar37,(MethodInfo_AEC140 *)Method_SerializedObjectPool<PickupObj>_get_Item__),__this_05 == (PickupObj_o *)0x0)) goto LAB_180757eb6;
						if (__this_05->CurState == 1) {
							pPVar8 = Player_TypeInfo->static_fields->I;
							if ((pPVar8 == (Player_o *)0x0) || (pPVar18 = pPVar8->CharControllers,pPVar18 == (PlayerCharController_array *)0x0)) goto LAB_180757eb6;
							iVar36 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&pPVar18->max_length);
							PickupObj__StartPlayerPickUp(__this_05,iVar36);
						}
					}
					lVar45 = lVar45 + 8;
					pSVar42 = (System_String_o *)(ulonglong)(uVar44 + 1);
					pPVar43 = PoolMgr_TypeInfo->static_fields->I;
					if (pPVar43 == (PoolMgr_o *)0x0) break;
				}
			}
			goto LAB_180757eb6;
		case 0xf:
			pCVar24 = CharBattleInst_TypeInfo->static_fields->I;
			if (pCVar24 == (CharBattleInst_o *)0x0) goto LAB_180757eb6;
			bVar35 = CharBattleInst__HasProp(pCVar24,0);
			if (bVar35) {
				pCVar24 = CharBattleInst_TypeInfo->static_fields->I;
				if (pCVar24 == (CharBattleInst_o *)0x0) goto LAB_180757eb6;
				bVar35 = CharBattleInst__HasProp(pCVar24,1);
				if (!bVar35) goto code_r0x0001807577ca;
			}
			else {
	code_r0x0001807577ca:
				pGVar28 = GameMgr_TypeInfo->static_fields->I;
				if (pGVar28 == (GameMgr_o *)0x0) goto LAB_180757eb6;
				if (pGVar28->CurState != 5) {
					pPVar5 = this->Inst;
					if ((pPVar5 == (PickupInst_o *)0x0) || (pBVar29 = BlueprintFoundUI_TypeInfo->static_fields->I,pBVar29 == (BlueprintFoundUI_o *)0x0)) goto LAB_180757eb6;
					BlueprintFoundUI__ActivateBuilding(pBVar29,pPVar5->ExtraData);
					break;
				}
			}
			str0 = "queuein blueprint!!!! ";
			pIVar19 = InfoDB_TypeInfo->static_fields->I;
			if (((pIVar19 == (InfoDB_o *)0x0) || (pPVar5 = this->Inst, pPVar5 == (PickupInst_o *)0x0)) || (pBVar20 = pIVar19->Buildings, pBVar20 == (BuildingInfo_array *)0x0)) goto LAB_180757eb6;
			uVar44 = pPVar5->ExtraData;
			if (*(uint *)&pBVar20->max_length <= uVar44) {
	LAB_180757eb0:
				FUN_1802b5700();
				pcVar33 = (code *)swi(3);
				(*pcVar33)();
				return;
			}
			pBVar21 = pBVar20->m_Items[(int)uVar44];
			if (pBVar21 != (BuildingInfo_o *)0x0) {
				pSVar42 = (System_String_o *)pBVar21->ToString() /*virtual slot 3*/;
			}
			pSVar42 = System_String__Concat(str0,pSVar42);
			UnityEngine_Debug__Log((Il2CppObject *)pSVar42);
			pBVar30 = BattleSaveData_TypeInfo->static_fields->I;
			if (((pBVar30 == (BattleSaveData_o *)0x0) || (pPVar5 = this->Inst, pPVar5 == (PickupInst_o *)0x0)) || (pSVar31 = pBVar30->QueuedFoundBlueprints,pSVar31 == (System_Collections_Generic_List_BuildingType__o *)0x0)) goto LAB_180757eb6;
			FUN_1800039a0(pSVar31,pPVar5->ExtraData);
			pPVar5 = this->Inst;
			if ((pPVar5 == (PickupInst_o *)0x0) || (pSVar13 = SaveMgr_TypeInfo->static_fields->I, pSVar13 == (SaveMgr_o *)0x0)) goto LAB_180757eb6;
			SaveMgr__GainBlueprint(pSVar13,pPVar5->ExtraData);
			break;
		case 0x11:
			pFVar27 = FXMgr_TypeInfo->static_fields->I;
			pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if ((pUVar39 == (UnityEngine_Transform_o *)0x0) || (pUVar40 = UnityEngine_Transform__get_position(aUStack_58,pUVar39),pFVar27 == (FXMgr_o *)0x0)) goto LAB_180757eb6;
			UStack_68.x = pUVar40->x;
			UStack_68.y = pUVar40->y;
			UStack_68.z = pUVar40->z;
			FXMgr__CreateResourcePart(pFVar27,&UStack_68,0,100,false);
			pPVar32 = PickupMgr_TypeInfo->static_fields->I;
			if (pPVar32 == (PickupMgr_o *)0x0) goto LAB_180757eb6;
			PickupMgr__AddResource(pPVar32,0,100);
			break;
		case 0x12:
			pCVar24 = CharBattleInst_TypeInfo->static_fields->I;
			if (pCVar24 == (CharBattleInst_o *)0x0) goto LAB_180757eb6;
			bVar35 = CharBattleInst__HasProp(pCVar24,0);
			if (bVar35) {
				pCVar24 = CharBattleInst_TypeInfo->static_fields->I;
				if (pCVar24 == (CharBattleInst_o *)0x0) goto LAB_180757eb6;
				bVar35 = CharBattleInst__HasProp(pCVar24,1);
				pMVar34 = Method_System_Collections_Generic_List<PetType>_Add__;
				if (bVar35) {
					pGVar28 = GameMgr_TypeInfo->static_fields->I;
					if (pGVar28 == (GameMgr_o *)0x0) goto LAB_180757eb6;
					pPVar5 = this->Inst;
					__this_02 = (System_Collections_Generic_List_T__o *)pGVar28->QueuedFoundEggs;
					if ((pPVar5 == (PickupInst_o *)0x0) || (iVar36 = pPVar5->ExtraData,__this_02 == (System_Collections_Generic_List_T__o *)0x0)) goto LAB_180757eb6;
					piVar1 = &__this_02->_version;
					*piVar1 = *piVar1 + 1;
					pSVar25 = __this_02->_items;
					if (pSVar25 == (System_Object_array *)0x0) goto LAB_180757eb6;
					uVar44 = __this_02->_size;
					if (uVar44 < *(uint *)&pSVar25->max_length) {
						__this_02->_size = uVar44 + 1;
						if (*(uint *)&pSVar25->max_length <= uVar44) goto LAB_180757eb0;
						*(int32_t *)((longlong)pSVar25->m_Items + (longlong)(int)uVar44 * 4) = iVar36;
					}
					else {
						System_Collections_Generic_List<Int32Enum>__AddWithResize(__this_02,iVar36,(MethodInfo_13AF760 *)pMVar34->klass->rgctx_data[0xe].method);
					}
					break;
				}
			}
			pPVar5 = this->Inst;
			if ((pPVar5 == (PickupInst_o *)0x0) || (pEVar26 = EggFoundUI_TypeInfo->static_fields->I, pEVar26 == (EggFoundUI_o *)0x0)) goto LAB_180757eb6;
			pEVar26->TgtEgg = pPVar5->ExtraData;
			pGVar28 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar28 == (GameMgr_o *)0x0) goto LAB_180757eb6;
			GameMgr__SetState(pGVar28,8,false);
			break;
		case 0x13:
		case 0x16:
			pGVar28 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar28 == (GameMgr_o *)0x0) goto LAB_180757eb6;
			if (pGVar28->CurState == 5) {
				UnityEngine_Debug__Log((Il2CppObject *)"queuein gear!!!!");
				pBVar30 = BattleSaveData_TypeInfo->static_fields->I;
				if ((pBVar30 == (BattleSaveData_o *)0x0) || (pSVar31 = pBVar30->QueuedFoundBlueprints,pSVar31 == (System_Collections_Generic_List_BuildingType__o *)0x0)) goto LAB_180757eb6;
				FUN_1800039a0(pSVar31,0xffffffff);
			}
			else {
				pBVar29 = BlueprintFoundUI_TypeInfo->static_fields->I;
				if (pBVar29 == (BlueprintFoundUI_o *)0x0) goto LAB_180757eb6;
				BlueprintFoundUI__ActivateGear(pBVar29);
			}
			break;
		case 0x14:
			pFVar27 = FXMgr_TypeInfo->static_fields->I;
			pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if ((pUVar39 == (UnityEngine_Transform_o *)0x0) || (pUVar40 = UnityEngine_Transform__get_position(aUStack_58,pUVar39),pFVar27 == (FXMgr_o *)0x0)) goto LAB_180757eb6;
			UStack_68.x = pUVar40->x;
			UStack_68.y = pUVar40->y;
			UStack_68.z = pUVar40->z;
			FXMgr__CreateResourcePart(pFVar27,&UStack_68,4,1,false);
			pPVar32 = PickupMgr_TypeInfo->static_fields->I;
			if (pPVar32 == (PickupMgr_o *)0x0) goto LAB_180757eb6;
			PickupMgr__AddResource(pPVar32,4,1);
			break;
		case 0x15:
			pFVar27 = FXMgr_TypeInfo->static_fields->I;
			pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if ((pUVar39 == (UnityEngine_Transform_o *)0x0) || (pUVar40 = UnityEngine_Transform__get_position(aUStack_58,pUVar39),pFVar27 == (FXMgr_o *)0x0)) goto LAB_180757eb6;
			UStack_68.x = pUVar40->x;
			UStack_68.y = pUVar40->y;
			UStack_68.z = pUVar40->z;
			FXMgr__CreateResourcePart(pFVar27,&UStack_68,4,10,false);
			pPVar32 = PickupMgr_TypeInfo->static_fields->I;
			if (pPVar32 == (PickupMgr_o *)0x0) goto LAB_180757eb6;
			PickupMgr__AddResource(pPVar32,4,10);
		}
	LAB_180757e4a:
		pPVar32 = PickupMgr_TypeInfo->static_fields->I;
		if (pPVar32 != (PickupMgr_o *)0x0) {
			PickupMgr__RemovePickup(pPVar32,this);
			return;
		}
	LAB_180757eb6:
		FUN_1802b5710();
		pcVar33 = (code *)swi(3);
		(*pcVar33)();
		return;
	}

	// RVA: 0x756330 Offset: 0x755730 VA: 0x180756330
	public void AnimateBaseCollect()
	{
		// Ghidra: void PickupObj__AnimateBaseCollect(PickupObj_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183443671 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183443671 = '\x01';
		}
		if (DAT_183443672 == '\0') {
			FUN_1802b54c0(&PickupObj_<_AnimateBaseCollect>d__38_TypeInfo);
			DAT_183443672 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PickupObj_<_AnimateBaseCollect>d__38_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		return;
	}

	[IteratorStateMachine(typeof(PickupObj.<_AnimateBaseCollect>d__38))]
	// RVA: 0x758730 Offset: 0x757B30 VA: 0x180758730
	private IEnumerator<float> _AnimateBaseCollect()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * PickupObj___AnimateBaseCollect(PickupObj_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183443672 == '\0') {
			FUN_1802b54c0(&PickupObj_<_AnimateBaseCollect>d__38_TypeInfo);
			DAT_183443672 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PickupObj_<_AnimateBaseCollect>d__38_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(PickupObj.<_AnimateElevatorUpgradeEntry>d__39))]
	// RVA: 0x758810 Offset: 0x757C10 VA: 0x180758810
	public IEnumerator<float> _AnimateElevatorUpgradeEntry(Vector3 startPos, Vector3 tgtPos)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * PickupObj___AnimateElevatorUpgradeEntry(PickupObj_o *this, UnityEngine_Vector3_o *startPos, UnityEngine_Vector3_o *tgtPos, MethodInfo *method)
		float fVar1;
		float fVar2;
		Il2CppObject *msg;

		if (DAT_183443673 == '\0') {
			FUN_1802b54c0(&PickupObj_<_AnimateElevatorUpgradeEntry>d__39_TypeInfo);
			DAT_183443673 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PickupObj_<_AnimateElevatorUpgradeEntry>d__39_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		fVar1 = tgtPos->z;
		fVar2 = startPos->z;
		msg[2].klass = *(Il2CppClass **)&startPos->fields;
		*(undefined8 *)((longlong)&msg[2].monitor + 4) = *(undefined8 *)&tgtPos->fields;
		*(float *)((longlong)&msg[3].klass + 4) = fVar1;
		*(float *)&msg[2].monitor = fVar2;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(PickupObj.<_AnimateElevatorUpgradeExit>d__40))]
	// RVA: 0x7588B0 Offset: 0x757CB0 VA: 0x1807588B0
	public IEnumerator<float> _AnimateElevatorUpgradeExit(Vector3 startPos, Vector3 tgtPos, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * PickupObj___AnimateElevatorUpgradeExit(PickupObj_o *this, UnityEngine_Vector3_o *startPos, UnityEngine_Vector3_o *tgtPos, float len, MethodInfo *method)
		float fVar1;
		float fVar2;
		Il2CppObject *msg;

		if (DAT_183443674 == '\0') {
			FUN_1802b54c0(&PickupObj_<_AnimateElevatorUpgradeExit>d__40_TypeInfo);
			DAT_183443674 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PickupObj_<_AnimateElevatorUpgradeExit>d__40_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		fVar1 = tgtPos->z;
		fVar2 = startPos->z;
		msg[2].monitor = *(void **)&startPos->fields;
		*(undefined8 *)((longlong)&msg[3].klass + 4) = *(undefined8 *)&tgtPos->fields;
		*(float *)((longlong)&msg[3].monitor + 4) = fVar1;
		*(float *)&msg[1].monitor = len;
		*(float *)&msg[3].klass = fVar2;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x758B60 Offset: 0x757F60 VA: 0x180758B60
	public void .ctor()
	{
		// Ghidra: void PickupObj___ctor(PickupObj_o *this, MethodInfo *method)
		this->AttachTrailOnPickup = true;
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}

	// RVA: 0x758AD0 Offset: 0x757ED0 VA: 0x180758AD0
	private static void .cctor()
	{
		// Ghidra: void PickupObj___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		System_Int32_array *array;
		uint uVar4;

		if (DAT_183443675 == '\0') {
			FUN_1802b54c0(&int___TypeInfo);
			FUN_1802b54c0(&PickupObj_TypeInfo);
			FUN_1802b54c0(&Field_<PrivateImplementationDetails>_9838F45D3A82298ACE08CDB816069439C9DCCC3028669FDAA01B7AE54CB67C62);
			DAT_183443675 = '\x01';
		}
		array = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,4);
		System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray((System_Array_o *)array,_Field_<PrivateImplementationDetails>_9838F45D3A82298ACE08CDB816069439C9DCCC3028669FDAA01B7AE54CB67C62);
		PickupObj_TypeInfo->static_fields->kXPVals = array;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)PickupObj_TypeInfo->static_fields >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class PickupObj.<_AnimateBaseCollect>d__38 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 411
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public PickupObj <>4__this; // 0x18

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

	// RVA: 0x767CF0 Offset: 0x7670F0 VA: 0x180767CF0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool PickupObj_<_AnimateBaseCollect>d__38__MoveNext(PickupObj___AnimateBaseCollect_d__38_o *this, MethodInfo *method)
		int iVar1;
		int32_t num;
		PickupObj_o *p;
		PickupMgr_o *__this_00;
		PickupInst_o *pPVar2;
		UnityEngine_Behaviour_o *__this_01;
		BaseMgr_o *__this_02;
		code *pcVar3;
		undefined uVar4;
		UnityEngine_Transform_o *pUVar5;
		System_Collections_Generic_IEnumerator_float__o *routine;
		int32_t rt;
		float fVar6;

		if (DAT_183443676 == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&PickupMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183443676 = '\x01';
		}
		iVar1 = this->__1__state;
		p = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			fVar6 = UnityEngine_Random__get_value();
			fVar6 = MEC_Timing__WaitForSeconds(fVar6);
			this->__2__current = fVar6;
			this->__1__state = 1;
			return true;
		}
		if (iVar1 == 1) {
			this->__1__state = -1;
			if ((p != (PickupObj_o *)0x0) && (pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p),pUVar5 != (UnityEngine_Transform_o *)0x0)) {
				UnityEngine_Transform__SetParent__ICF2(pUVar5,(UnityEngine_Transform_o *)0x0);
				pPVar2 = p->Inst;
				rt = 0;
				if (pPVar2 != (PickupInst_o *)0x0) {
					num = pPVar2->SpawnTurn;
					switch(pPVar2->Type) {
					case 0xb:
						rt = 1;
						break;
					case 0xc:
						rt = 2;
						break;
					case 0xd:
						rt = 3;
						break;
					case 0x14:
					case 0x15:
						rt = 4;
					}
					__this_01 = (UnityEngine_Behaviour_o *)p->Col;
					if (__this_01 != (UnityEngine_Behaviour_o *)0x0) {
						UnityEngine_Behaviour__set_enabled(__this_01,false);
						__this_02 = BaseMgr_TypeInfo->static_fields->I;
						pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
						if (__this_02 != (BaseMgr_o *)0x0) {
							routine = BaseMgr___MoveXfmToResourceGain(__this_02,pUVar5,rt,num);
							fVar6 = MECUtl__WaitUntilDone(routine,0);
							this->__2__current = fVar6;
							this->__1__state = 2;
							return true;
						}
					}
				}
			}
	LAB_180767eef:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			uVar4 = (*pcVar3)();
			return (bool)uVar4;
		}
		if (iVar1 == 2) {
			this->__1__state = -1;
			__this_00 = PickupMgr_TypeInfo->static_fields->I;
			if (__this_00 == (PickupMgr_o *)0x0) goto LAB_180767eef;
			PickupMgr__RemovePickup(__this_00,p);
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
	// RVA: 0x767F30 Offset: 0x767330 VA: 0x180767F30 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void PickupObj_<_AnimateBaseCollect>d__38__System_Collections_IEnumerator_Reset(PickupObj___AnimateBaseCollect_d__38_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_PickupObj_<_AnimateBaseCollect>d__38_System_Collections_IEnumerator_Reset__);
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
private sealed class PickupObj.<_AnimateDrop>d__19 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 412
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public PickupObj <>4__this; // 0x18
	private float <startTime>5__2; // 0x20
	private float <delayLen>5__3; // 0x24
	private float <dropLen>5__4; // 0x28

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

	// RVA: 0x767F70 Offset: 0x767370 VA: 0x180767F70 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool PickupObj_<_AnimateDrop>d__19__MoveNext(PickupObj___AnimateDrop_d__19_o *this, MethodInfo *method)
		int iVar1;
		PickupObj_o *__this_00;
		GridSpriteObj_o *pGVar2;
		PickupVFX_o *pPVar3;
		TimeMgr_o *pTVar4;
		AnimCurveMgr_o *pAVar5;
		UnityEngine_AnimationCurve_o *__this_01;
		PickupInst_o *pPVar6;
		CharBattleInst_o *pCVar7;
		UnityEngine_Behaviour_o *__this_02;
		Player_o *pPVar8;
		PlayerCharController_array *pPVar9;
		code *pcVar10;
		bool bVar11;
		undefined uVar12;
		int32_t iVar13;
		MEC_CoroutineHandle_o MVar14;
		UnityEngine_GameObject_o *pUVar15;
		UnityEngine_Transform_o *pUVar16;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		Il2CppObject *msg;
		float fVar17;
		float fVar18;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_183443677 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183443677 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (__this_00 == (PickupObj_o *)0x0) goto LAB_18076859d;
			__this_00->CurState = 0;
			pTVar4 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_18076859d;
			this->_startTime_5__2 = pTVar4->_gameTime;
			fVar17 = UnityEngine_Random__Range(0.0,0.125);
			this->_delayLen_5__3 = fVar17;
			pGVar2 = __this_00->SpriteObj;
			bVar11 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar2,(UnityEngine_Object_o *)0x0);
			if (bVar11) {
				pGVar2 = __this_00->SpriteObj;
				if ((pGVar2 == (GridSpriteObj_o *)0x0) || (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pGVar2),pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18076859d;
				UnityEngine_GameObject__SetActive(pUVar15,false);
			}
			pPVar3 = __this_00->VFX;
			bVar11 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pPVar3,(UnityEngine_Object_o *)0x0);
			if (bVar11) {
				pPVar3 = __this_00->VFX;
				if ((pPVar3 == (PickupVFX_o *)0x0) || (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pPVar3),pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18076859d;
				UnityEngine_GameObject__SetActive(pUVar15,false);
			}
	LAB_180768104:
			pTVar4 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_18076859d;
			if (this->_delayLen_5__3 <= pTVar4->_gameTime - this->_startTime_5__2) {
				if (__this_00 == (PickupObj_o *)0x0) goto LAB_18076859d;
				pGVar2 = __this_00->SpriteObj;
				bVar11 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar2,(UnityEngine_Object_o *)0x0);
				if (bVar11) {
					pGVar2 = __this_00->SpriteObj;
					if ((pGVar2 == (GridSpriteObj_o *)0x0) || (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pGVar2),pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18076859d;
					UnityEngine_GameObject__SetActive(pUVar15,true);
				}
				pPVar3 = __this_00->VFX;
				bVar11 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pPVar3,(UnityEngine_Object_o *)0x0);
				if (bVar11) {
					pPVar3 = __this_00->VFX;
					if ((pPVar3 == (PickupVFX_o *)0x0) || (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pPVar3),pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18076859d;
					UnityEngine_GameObject__SetActive(pUVar15,true);
				}
				pTVar4 = TimeMgr_TypeInfo->static_fields->I;
				if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_18076859d;
				this->_startTime_5__2 = pTVar4->_gameTime;
				fVar17 = UnityEngine_Random__Range(0.1,0.15);
				this->_dropLen_5__4 = fVar17 + 0.3;
				goto LAB_18076824f;
			}
			this->__1__state = 1;
			this->__2__current = 0.0;
	LAB_18076813a:
			bVar11 = true;
		}
		else {
			if (iVar1 == 1) {
				this->__1__state = -1;
				goto LAB_180768104;
			}
			if (iVar1 == 2) {
				this->__1__state = -1;
	LAB_18076824f:
				pTVar4 = TimeMgr_TypeInfo->static_fields->I;
				if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_18076859d;
				fVar17 = this->_dropLen_5__4;
				if (pTVar4->_gameTime - this->_startTime_5__2 < fVar17) {
					pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
					if (pAVar5 == (AnimCurveMgr_o *)0x0) goto LAB_18076859d;
					__this_01 = pAVar5->CrvPickupBounce;
					fVar17 = TimeMgr__GetPct(TimeMgr_TypeInfo->static_fields->I,this->_startTime_5__2,fVar17);
					if ((__this_01 == (UnityEngine_AnimationCurve_o *)0x0) || (fVar17 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar17),__this_00 == (PickupObj_o *)0x0)) goto LAB_18076859d;
					pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					pPVar6 = __this_00->Inst;
					if (pPVar6 == (PickupInst_o *)0x0) goto LAB_18076859d;
					aUStack_38[0].x = pPVar6->Pos.x;
					aUStack_38[0].y = pPVar6->Pos.y;
					fVar18 = (float)aUStack_38[0]._0_8_;
					if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_18076859d;
					aUStack_38[0].y = SUB84(aUStack_38[0]._0_8_,4) - fVar17 * 0.0;
					aUStack_38[0].x = fVar18 - fVar17 * 0.0;
					aUStack_38[0].z = pPVar6->Pos.z - fVar17 * 1.5;
					UnityEngine_Transform__set_position(pUVar16,aUStack_38);
					this->__1__state = 2;
					this->__2__current = 0.0;
					goto LAB_18076813a;
				}
				if (__this_00 == (PickupObj_o *)0x0) {
	LAB_18076859d:
					FUN_1802b5710();
					pcVar10 = (code *)swi(3);
					uVar12 = (*pcVar10)();
					return (bool)uVar12;
				}
				pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				pPVar6 = __this_00->Inst;
				if ((pPVar6 == (PickupInst_o *)0x0) || (pUVar16 == (UnityEngine_Transform_o *)0x0)) goto LAB_18076859d;
				aUStack_38[0].x = pPVar6->Pos.x;
				aUStack_38[0].y = pPVar6->Pos.y;
				aUStack_38[0].z = pPVar6->Pos.z;
				UnityEngine_Transform__set_position(pUVar16,aUStack_38);
				__this_00->CurState = 1;
				pCVar7 = CharBattleInst_TypeInfo->static_fields->I;
				if (pCVar7 == (CharBattleInst_o *)0x0) goto LAB_18076859d;
				iVar13 = CharBattleInst__GetTimeMode(pCVar7);
				if (iVar13 != 1) {
					pCVar7 = CharBattleInst_TypeInfo->static_fields->I;
					if (pCVar7 == (CharBattleInst_o *)0x0) goto LAB_18076859d;
					bVar11 = CharBattleInst__HasProp(pCVar7,3);
					if (!bVar11) {
						__this_02 = (UnityEngine_Behaviour_o *)__this_00->Col;
						if (__this_02 != (UnityEngine_Behaviour_o *)0x0) {
							UnityEngine_Behaviour__set_enabled(__this_02,true);
							if (DAT_183443666 == '\0') {
								FUN_1802b54c0(&MEC_Timing_TypeInfo);
								DAT_183443666 = '\x01';
							}
							MVar14._id = (MEC_CoroutineHandle_Fields)__this_00->_curAnim._id;
							MEC_Timing__KillCoroutines(MVar14);
							coroutine = (System_Collections_Generic_IEnumerator_float__o *)(*(__this_00->klass->vtable)._11__RunFloaty.methodPtr)(__this_00);
							MVar14 = MEC_Timing__RunCoroutine(coroutine);
							__this_00->_curAnim._id = (int32_t)MVar14._id;
							return false;
						}
						goto LAB_18076859d;
					}
				}
				pPVar8 = Player_TypeInfo->static_fields->I;
				if ((pPVar8 == (Player_o *)0x0) || (pPVar9 = pPVar8->CharControllers, pPVar9 == (PlayerCharController_array *)0x0)) goto LAB_18076859d;
				iVar13 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&pPVar9->max_length);
				if (DAT_18344366e == '\0') {
					FUN_1802b54c0(&MEC_Timing_TypeInfo);
					DAT_18344366e = '\x01';
				}
				if (__this_00->CurState == 1) {
					MVar14._id = (MEC_CoroutineHandle_Fields)__this_00->_timerAnim._id;
					MEC_Timing__KillCoroutines(MVar14);
					MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)__this_00->_curAnim._id);
					if (DAT_18344366f == '\0') {
						FUN_1802b54c0(&PickupObj_<_AnimatePlayerPickUp>d__29_TypeInfo);
						DAT_18344366f = '\x01';
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(PickupObj_<_AnimatePlayerPickUp>d__29_TypeInfo);
					Mathk__Log__ICF1633(msg);
					*(undefined4 *)&msg[1].klass = 0;
					msg[1].monitor = __this_00;
					thunk_FUN_180331db0(&msg[1].monitor);
					*(int32_t *)&msg[2].klass = iVar13;
					MVar14 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
					__this_00->_curAnim._id = (int32_t)MVar14._id;
				}
			}
			bVar11 = false;
		}
		return bVar11;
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
	// RVA: 0x7685B0 Offset: 0x7679B0 VA: 0x1807685B0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void PickupObj_<_AnimateDrop>d__19__System_Collections_IEnumerator_Reset(PickupObj___AnimateDrop_d__19_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_PickupObj_<_AnimateDrop>d__19_System_Collections_IEnumerator_Reset__);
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
private sealed class PickupObj.<_AnimateElevatorUpgradeEntry>d__39 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 413
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public PickupObj <>4__this; // 0x18
	public Vector3 startPos; // 0x20
	public Vector3 tgtPos; // 0x2C
	private float <startTime>5__2; // 0x38
	private float <len>5__3; // 0x3C
	private Vector3 <startRot>5__4; // 0x40
	private Vector3 <tgtRot>5__5; // 0x4C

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

	// RVA: 0x7685F0 Offset: 0x7679F0 VA: 0x1807685F0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool PickupObj_<_AnimateElevatorUpgradeEntry>d__39__MoveNext(PickupObj___AnimateElevatorUpgradeEntry_d__39_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		int iVar4;
		PickupObj_o *__this_00;
		TimeMgr_o *pTVar5;
		AudioMgr_o *__this_01;
		AnimCurveMgr_o *pAVar6;
		UnityEngine_AnimationCurve_o *pUVar7;
		UnityEngine_Vector3_StaticFields *pUVar8;
		code *pcVar9;
		undefined uVar10;
		UnityEngine_Transform_o *pUVar11;
		float fVar12;
		float fVar13;
		undefined8 uVar14;
		float fVar15;
		float fVar16;
		float fVar17;
		UnityEngine_Vector3_o UStack_98;
		UnityEngine_Vector3_o aUStack_88 [10];

		if (DAT_183443678 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9151/*"event:/base/elevator_upgrade_gear_appear_start"*/);
			DAT_183443678 = '\x01';
		}
		iVar4 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar4 == 0) {
			this->__1__state = -1;
			pTVar5 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_180768aa7;
			this->_startTime_5__2 = pTVar5->_gameTime;
			this->_len_5__3 = 0.3;
			__this_01 = AudioMgr_TypeInfo->static_fields->I;
			if (__this_01 == (AudioMgr_o *)0x0) goto LAB_180768aa7;
			AudioMgr__PlayEvent(__this_01,"event:/base/elevator_upgrade_gear_appear_start",(UnityEngine_Transform_o *)0x0,1.0);
			this->_startRot_5__4.x = 0.0;
			this->_startRot_5__4.y = 0.0;
			this->_tgtRot_5__5.x = -90.0;
			this->_tgtRot_5__5.y = 0.0;
			this->_tgtRot_5__5.z = 0.0;
			this->_startRot_5__4.z = 90.0;
		}
		else {
			if (iVar4 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar5 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar5 != (TimeMgr_o *)0x0) {
			fVar15 = this->_len_5__3;
			if (pTVar5->_gameTime - this->_startTime_5__2 < fVar15) {
				pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
				if ((pAVar6 != (AnimCurveMgr_o *)0x0) && (pUVar7 = pAVar6->CrvEaseOut, pUVar7 != (UnityEngine_AnimationCurve_o *)0x0)) {
					fVar15 = (pTVar5->_gameTime - this->_startTime_5__2) / fVar15;
					fVar12 = UnityEngine_AnimationCurve__Evaluate(pUVar7,fVar15);
					if (__this_00 != (PickupObj_o *)0x0) {
						pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						if (DAT_183441c9d == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441c9d = '\x01';
						}
						pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
						aUStack_88[0].x = (pUVar8->oneVector).x;
						aUStack_88[0].y = (pUVar8->oneVector).y;
						if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
							UStack_98.y = SUB84(aUStack_88[0]._0_8_,4) * fVar12;
							UStack_98.x = (float)aUStack_88[0]._0_8_ * fVar12;
							UStack_98.z = (pUVar8->oneVector).z * fVar12;
							UnityEngine_Transform__set_localScale(pUVar11,&UStack_98);
							pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
							UStack_98.x = this->tgtPos.x;
							UStack_98.y = this->tgtPos.y;
							aUStack_88[0].x = this->startPos.x;
							aUStack_88[0].y = this->startPos.y;
							if (fVar12 < 0.0) {
								fVar12 = 0.0;
							}
							else if (1.0 < fVar12) {
								fVar12 = 1.0;
							}
							fVar1 = this->tgtPos.z;
							fVar2 = this->startPos.z;
							fVar16 = (UStack_98.x - aUStack_88[0].x) * fVar12 + aUStack_88[0].x;
							fVar17 = (UStack_98.y - aUStack_88[0].y) * fVar12 + aUStack_88[0].y;
							fVar3 = this->startPos.z;
							pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
							if ((pAVar6 != (AnimCurveMgr_o *)0x0) && (pUVar7 = pAVar6->CrvApproxSin,pUVar7 != (UnityEngine_AnimationCurve_o *)0x0)) {
								fVar13 = UnityEngine_AnimationCurve__Evaluate(pUVar7,fVar15);
								uVar14._0_4_ = fVar13 * 0.0 + fVar16;
								if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
									uVar14._4_4_ = fVar13 * 0.0 + fVar17;
									aUStack_88[0]._0_8_ = uVar14;
									aUStack_88[0].z = fVar13 * -1.0 + (fVar1 - fVar2) * fVar12 + fVar3;
									UnityEngine_Transform__set_position(pUVar11,aUStack_88);
									pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
									aUStack_88[0].x = this->_tgtRot_5__5.x;
									aUStack_88[0].y = this->_tgtRot_5__5.y;
									UStack_98.x = this->_startRot_5__4.x;
									UStack_98.y = this->_startRot_5__4.y;
									if (fVar15 < 0.0) {
										fVar15 = 0.0;
									}
									else if (1.0 < fVar15) {
										fVar15 = 1.0;
									}
									if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
										aUStack_88[0].y = (aUStack_88[0].y - UStack_98.y) * fVar15 + UStack_98.y;
										aUStack_88[0].x = (aUStack_88[0].x - UStack_98.x) * fVar15 + UStack_98.x;
										aUStack_88[0].z = (this->_tgtRot_5__5.z - this->_startRot_5__4.z) * fVar15 + this->_startRot_5__4.z;
										UnityEngine_Transform__set_localEulerAngles(pUVar11,aUStack_88);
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
			else if ((__this_00 != (PickupObj_o *)0x0) && (pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar11 != (UnityEngine_Transform_o *)0x0)) {
				aUStack_88[0].z = this->_tgtRot_5__5.z;
				aUStack_88[0].x = this->_tgtRot_5__5.x;
				aUStack_88[0].y = this->_tgtRot_5__5.y;
				UnityEngine_Transform__set_localEulerAngles(pUVar11,aUStack_88);
				pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
					aUStack_88[0].z = this->tgtPos.z;
					aUStack_88[0].x = this->tgtPos.x;
					aUStack_88[0].y = this->tgtPos.y;
					UnityEngine_Transform__set_position(pUVar11,aUStack_88);
					return false;
				}
			}
		}
	LAB_180768aa7:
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
	// RVA: 0x768AB0 Offset: 0x767EB0 VA: 0x180768AB0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void PickupObj_<_AnimateElevatorUpgradeEntry>d__39__System_Collections_IEnumerator_Reset(PickupObj___AnimateElevatorUpgradeEntry_d__39_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_PickupObj_<_AnimateElevatorUpgradeEntry>d__39_System_Collections_IEnumerator_Reset__);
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
private sealed class PickupObj.<_AnimateElevatorUpgradeExit>d__40 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 414
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public float len; // 0x18
	public PickupObj <>4__this; // 0x20
	public Vector3 startPos; // 0x28
	public Vector3 tgtPos; // 0x34
	private float <startTime>5__2; // 0x40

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

	// RVA: 0x768AF0 Offset: 0x767EF0 VA: 0x180768AF0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool PickupObj_<_AnimateElevatorUpgradeExit>d__40__MoveNext(PickupObj___AnimateElevatorUpgradeExit_d__40_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		int iVar3;
		PickupObj_o *__this_00;
		TimeMgr_o *pTVar4;
		AudioMgr_o *pAVar5;
		AnimCurveMgr_o *pAVar6;
		UnityEngine_AnimationCurve_o *pUVar7;
		UnityEngine_Vector3_StaticFields *pUVar8;
		code *pcVar9;
		undefined uVar10;
		UnityEngine_Transform_o *pUVar11;
		UnityEngine_GameObject_o *__this_01;
		float fVar12;
		undefined8 uVar13;
		float fVar14;
		float fVar15;
		float fVar16;
		float fVar17;
		UnityEngine_Vector3_o UStack_98;
		UnityEngine_Vector3_o aUStack_88 [10];

		if (DAT_183443679 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9144/*"event:/base/elevator_upgrade_gear_appear"*/);
			FUN_1802b54c0(&StringLiteral_9151/*"event:/base/elevator_upgrade_gear_appear_start"*/);
			DAT_183443679 = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			pTVar4 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_180768f63;
			this->_startTime_5__2 = pTVar4->_gameTime;
			pAVar5 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar5 == (AudioMgr_o *)0x0) goto LAB_180768f63;
			AudioMgr__PlayEvent(pAVar5,"event:/base/elevator_upgrade_gear_appear_start",(UnityEngine_Transform_o *)0x0,1.0);
		}
		else {
			if (iVar3 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar4 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar4 != (TimeMgr_o *)0x0) {
			fVar15 = this->len;
			if (pTVar4->_gameTime - this->_startTime_5__2 < fVar15) {
				fVar15 = (pTVar4->_gameTime - this->_startTime_5__2) / fVar15;
				pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (((pAVar6 != (AnimCurveMgr_o *)0x0) && (pUVar7 = pAVar6->CrvEaseOut, pUVar7 != (UnityEngine_AnimationCurve_o *)0x0)) && (fVar12 = UnityEngine_AnimationCurve__Evaluate(pUVar7,fVar15),__this_00 != (PickupObj_o *)0x0)) {
					if (0.25 < fVar15) {
						pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						if (DAT_183441c9d == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441c9d = '\x01';
						}
						pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
						aUStack_88[0].x = (pUVar8->oneVector).x;
						aUStack_88[0].y = (pUVar8->oneVector).y;
						fVar14 = 1.0 - (fVar15 - 0.25) / 0.75;
						if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_180768f63;
						UStack_98.y = fVar14 * SUB84(aUStack_88[0]._0_8_,4);
						UStack_98.x = fVar14 * (float)aUStack_88[0]._0_8_;
						UStack_98.z = fVar14 * (pUVar8->oneVector).z;
						UnityEngine_Transform__set_localScale(pUVar11,&UStack_98);
					}
					pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					UStack_98.x = this->tgtPos.x;
					UStack_98.y = this->tgtPos.y;
					aUStack_88[0].x = this->startPos.x;
					aUStack_88[0].y = this->startPos.y;
					if (fVar12 < 0.0) {
						fVar12 = 0.0;
					}
					else if (1.0 < fVar12) {
						fVar12 = 1.0;
					}
					fVar14 = this->tgtPos.z;
					fVar1 = this->startPos.z;
					fVar16 = (UStack_98.x - aUStack_88[0].x) * fVar12 + aUStack_88[0].x;
					fVar17 = (UStack_98.y - aUStack_88[0].y) * fVar12 + aUStack_88[0].y;
					fVar2 = this->startPos.z;
					pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
					if ((pAVar6 != (AnimCurveMgr_o *)0x0) && (pUVar7 = pAVar6->CrvApproxSin, pUVar7 != (UnityEngine_AnimationCurve_o *)0x0)) {
						fVar15 = UnityEngine_AnimationCurve__Evaluate(pUVar7,1.0 - fVar15);
						uVar13._0_4_ = fVar15 * 0.0 + fVar16;
						if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
							uVar13._4_4_ = fVar15 * 0.0 + fVar17;
							aUStack_88[0]._0_8_ = uVar13;
							aUStack_88[0].z = fVar15 * -4.0 + (fVar14 - fVar1) * fVar12 + fVar2;
							UnityEngine_Transform__set_position(pUVar11,aUStack_88);
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
			else if ((__this_00 != (PickupObj_o *)0x0) && (pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar11 != (UnityEngine_Transform_o *)0x0)) {
				aUStack_88[0].z = this->tgtPos.z;
				aUStack_88[0].x = this->tgtPos.x;
				aUStack_88[0].y = this->tgtPos.y;
				UnityEngine_Transform__set_position(pUVar11,aUStack_88);
				pAVar5 = AudioMgr_TypeInfo->static_fields->I;
				if (pAVar5 != (AudioMgr_o *)0x0) {
					AudioMgr__PlayEvent(pAVar5,"event:/base/elevator_upgrade_gear_appear",(UnityEngine_Transform_o *)0x0,1.0);
					__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
					if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(__this_01,false);
						return false;
					}
				}
			}
		}
	LAB_180768f63:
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
	// RVA: 0x768F70 Offset: 0x768370 VA: 0x180768F70 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void PickupObj_<_AnimateElevatorUpgradeExit>d__40__System_Collections_IEnumerator_Reset(PickupObj___AnimateElevatorUpgradeExit_d__40_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_PickupObj_<_AnimateElevatorUpgradeExit>d__40_System_Collections_IEnumerator_Reset__);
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
private sealed class PickupObj.<_AnimatePlayerPickUp>d__29 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 415
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public PickupObj <>4__this; // 0x18
	public int controllerIdx; // 0x20
	private float <speed>5__2; // 0x24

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

	// RVA: 0x768FB0 Offset: 0x7683B0 VA: 0x180768FB0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool PickupObj_<_AnimatePlayerPickUp>d__29__MoveNext(PickupObj___AnimatePlayerPickUp_d__29_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		undefined8 uVar1;
		int iVar2;
		uint uVar3;
		PickupObj_o *__this_00;
		AudioMgr_o *pAVar4;
		GridSpriteObj_o *pGVar5;
		PickupVFX_o *pPVar6;
		UnityEngine_Behaviour_o *__this_01;
		UpgradeMgr_o *__this_02;
		Player_o *pPVar7;
		PlayerCharController_array *pPVar8;
		TimeMgr_o *pTVar9;
		code *pcVar10;
		int32_t iVar11;
		undefined8 uVar12;
		FMODUnity_EventReference_Fields *pFVar13;
		bool bVar14;
		undefined uVar15;
		UnityEngine_Transform_o *pUVar16;
		UnityEngine_GameObject_o *pUVar17;
		UnityEngine_Vector3_o *pUVar18;
		float fVar19;
		float fVar20;
		float fVar21;
		float fVar22;
		undefined8 uStackX_8;
		UnityEngine_Vector3_o UStack_48;
		FMODUnity_EventReference_o aFStack_38 [3];

		if (DAT_18344367a == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10340/*"event:/pickup/pickup_touch"*/);
			DAT_18344367a = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if (__this_00 == (PickupObj_o *)0x0) goto LAB_18076944f;
			__this_00->CurState = 2;
			pAVar4 = AudioMgr_TypeInfo->static_fields->I;
			pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pAVar4 == (AudioMgr_o *)0x0) goto LAB_18076944f;
			AudioMgr__PlayEvent(pAVar4,"event:/pickup/pickup_touch",pUVar16,1.0);
			pGVar5 = __this_00->SpriteObj;
			bVar14 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar5,(UnityEngine_Object_o *)0x0);
			if (bVar14) {
				pGVar5 = __this_00->SpriteObj;
				if ((pGVar5 == (GridSpriteObj_o *)0x0) || (pUVar17 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pGVar5),pUVar17 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18076944f;
				UnityEngine_GameObject__SetActive(pUVar17,true);
			}
			pPVar6 = __this_00->VFX;
			bVar14 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pPVar6,(UnityEngine_Object_o *)0x0);
			if (bVar14) {
				pPVar6 = __this_00->VFX;
				if ((pPVar6 == (PickupVFX_o *)0x0) || (pUVar17 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pPVar6),pUVar17 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18076944f;
				UnityEngine_GameObject__SetActive(pUVar17,true);
			}
			(*(__this_00->klass->vtable)._13_AttachPickupTrail.methodPtr)(__this_00);
			__this_01 = (UnityEngine_Behaviour_o *)__this_00->Col;
			if (__this_01 == (UnityEngine_Behaviour_o *)0x0) goto LAB_18076944f;
			UnityEngine_Behaviour__set_enabled(__this_01,false);
			__this_02 = UpgradeMgr_TypeInfo->static_fields->I;
			if (__this_02 == (UpgradeMgr_o *)0x0) goto LAB_18076944f;
			fVar19 = UpgradeMgr__CalculateStatPropFloat(__this_02,6);
			this->_speed_5__2 = fVar19 * 1.5;
		}
		else {
			if (iVar2 != 1) {
				return (bool)0;
			}
			this->__1__state = -1;
		}
		pPVar7 = Player_TypeInfo->static_fields->I;
		if ((pPVar7 != (Player_o *)0x0) && (pPVar8 = pPVar7->CharControllers, pPVar8 != (PlayerCharController_array *)0x0)) {
			uVar3 = this->controllerIdx;
			if (*(uint *)&pPVar8->max_length <= uVar3) {
				FUN_1802b5700();
				pcVar10 = (code *)swi(3);
				uVar15 = (*pcVar10)();
				return (bool)uVar15;
			}
			if ((pPVar8->m_Items[(int)uVar3] != (PlayerCharController_o *)0x0) && (pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar8->m_Items[(int)uVar3]), pUVar16 != (UnityEngine_Transform_o *)0x0)) {
				pUVar18 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aFStack_38,pUVar16);
				UStack_48.x = pUVar18->x;
				UStack_48.y = pUVar18->y;
				UStack_48.z = pUVar18->z;
				if ((__this_00 != (PickupObj_o *)0x0) && (pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar16 != (UnityEngine_Transform_o *)0x0)) {
					pUVar18 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aFStack_38,pUVar16);
					aFStack_38[0].Guid.Data1 = (int32_t)pUVar18->x;
					aFStack_38[0].Guid.Data2 = (int32_t)pUVar18->y;
					aFStack_38[0].Guid.Data3 = (int32_t)pUVar18->z;
					fVar22 = UStack_48.x - (float)aFStack_38[0].Guid._0_8_;
					fVar21 = UStack_48.y - SUB84(aFStack_38[0].Guid._0_8_,4);
					uStackX_8 = CONCAT44(fVar21,fVar22);
					fVar19 = (float)FUN_1803a7a80(&uStackX_8);
					pTVar9 = TimeMgr_TypeInfo->static_fields->I;
					if (pTVar9 != (TimeMgr_o *)0x0) {
						fVar20 = pTVar9->_gameDeltaTime * this->_speed_5__2;
						if (fVar19 < fVar20) {
							bVar14 = FMODUnity_EventReference__get_IsNull(&__this_00->SFXOnPickupComplete);
							if (!bVar14) {
								pFVar13 = &__this_00->SFXOnPickupComplete.fields;
								uVar12._0_4_ = (pFVar13->Guid).Data1;
								uVar12._4_4_ = (pFVar13->Guid).Data2;
								fVar19 = (float)__this_00->SFXOnPickupComplete.Guid.Data3;
								iVar11 = __this_00->SFXOnPickupComplete.Guid.Data4;
								pAVar4 = AudioMgr_TypeInfo->static_fields->I;
								pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
								if (pAVar4 == (AudioMgr_o *)0x0) goto LAB_18076944f;
								aFStack_38[0].Guid._0_8_ = uVar12;
								aFStack_38[0].Guid.Data3 = (int32_t)fVar19;
								aFStack_38[0].Guid.Data4 = iVar11;
								AudioMgr__PlayEvent(pAVar4,aFStack_38,pUVar16,1.0);
							}
							PickupObj__CompletePickup(__this_00);
							return false;
						}
						pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
							pUVar18 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aFStack_38,pUVar16);
							uVar1._0_4_ = pUVar18->x;
							uVar1._4_4_ = pUVar18->y;
							UStack_48.z = pUVar18->z + 0.0;
							UStack_48.y = (fVar21 / fVar19) * fVar20 + (float)((ulonglong)uVar1 >> 0x20);
							UStack_48.x = (float)uVar1 + (fVar22 / fVar19) * fVar20;
							UnityEngine_Transform__set_position(pUVar16,&UStack_48);
							pTVar9 = TimeMgr_TypeInfo->static_fields->I;
							if (pTVar9 != (TimeMgr_o *)0x0) {
								fVar19 = pTVar9->_gameDeltaTime;
								this->__1__state = 1;
								this->__2__current = 0.0;
								this->_speed_5__2 = fVar19 + this->_speed_5__2;
								return true;
							}
						}
					}
				}
			}
		}
	LAB_18076944f:
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		uVar15 = (*pcVar10)();
		return (bool)uVar15;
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
	// RVA: 0x769460 Offset: 0x768860 VA: 0x180769460 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void PickupObj_<_AnimatePlayerPickUp>d__29__System_Collections_IEnumerator_Reset(PickupObj___AnimatePlayerPickUp_d__29_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_PickupObj_<_AnimatePlayerPickUp>d__29_System_Collections_IEnumerator_Reset__);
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
private sealed class PickupObj.<_RunFloaty>d__21 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 416
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public PickupObj <>4__this; // 0x18
	private float <h>5__2; // 0x20
	private float <startTime>5__3; // 0x24
	private float <rotDir>5__4; // 0x28
	private Transform <tgtTransform>5__5; // 0x30
	private float <zOffset>5__6; // 0x38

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

	// RVA: 0x7699D0 Offset: 0x768DD0 VA: 0x1807699D0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool PickupObj_<_RunFloaty>d__21__MoveNext(PickupObj___RunFloaty_d__21_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int iVar1;
		PickupObj_o *__this_00;
		PickupInst_o *pPVar2;
		TimeMgr_o *pTVar3;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;
		int32_t iVar7;
		UnityEngine_Transform_o *pUVar8;
		GridSpriteObj_o *pGVar9;
		float fVar10;
		float fVar11;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_18344367b == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_18344367b = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			this->_h_5__2 = 0.0325;
			if ((__this_00 == (PickupObj_o *)0x0) || (pPVar2 = __this_00->Inst, pPVar2 == (PickupInst_o *)0x0)) goto LAB_180769cd4;
			switch(pPVar2->Type) {
			case 1:
			case 2:
			case 3:
			case 4:
			case 5:
			case 7:
			case 0xb:
			case 0xc:
			case 0xd:
			case 0xf:
			case 0x12:
				break;
			default:
				this->_h_5__2 = 0.008125;
			}
			pTVar3 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_180769cd4;
			fVar11 = pTVar3->_gameTime;
			fVar10 = UnityEngine_Random__get_value();
			this->_startTime_5__3 = fVar10 + fVar11;
			iVar7 = Mathk__RandomSign();
			this->_rotDir_5__4 = (float)iVar7;
			pGVar9 = __this_00->SpriteObj;
			bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar9,(UnityEngine_Object_o *)0x0);
			if (bVar5) {
				pGVar9 = __this_00->SpriteObj;
			}
			else {
				pGVar9 = (GridSpriteObj_o *)__this_00->VFX;
			}
			if (pGVar9 == (GridSpriteObj_o *)0x0) goto LAB_180769cd4;
			pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar9);
			this->_tgtTransform_5__5 = pUVar8;
			thunk_FUN_180331db0(&this->_tgtTransform_5__5);
			this->_zOffset_5__6 = 0.0;
			pPVar2 = __this_00->Inst;
			if (pPVar2 == (PickupInst_o *)0x0) goto LAB_180769cd4;
			iVar7 = pPVar2->Type;
			bVar5 = StatUtl__IsGold(iVar7);
			if (bVar5) {
				this->_zOffset_5__6 = 0.2;
			}
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar3 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar3 != (TimeMgr_o *)0x0) {
			fVar11 = TimeMgr__GetPct(pTVar3,this->_startTime_5__3,1.0);
			if (__this_00 != (PickupObj_o *)0x0) {
				pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				pPVar2 = __this_00->Inst;
				if ((pPVar2 != (PickupInst_o *)0x0) && (pUVar8 != (UnityEngine_Transform_o *)0x0)) {
					aUStack_38[0].x = pPVar2->Pos.x;
					aUStack_38[0].y = pPVar2->Pos.y;
					aUStack_38[0].z = pPVar2->Pos.z;
					UnityEngine_Transform__set_position(pUVar8,aUStack_38);
					fVar11 = ApproxUtl__LowSin(fVar11 * 3.0);
					pUVar8 = this->_tgtTransform_5__5;
					if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
						aUStack_38[0].x = 0.0;
						aUStack_38[0].y = 0.0;
						aUStack_38[0].z = fVar11 * this->_h_5__2 + this->_zOffset_5__6;
						UnityEngine_Transform__set_localPosition(pUVar8,aUStack_38);
						if (__this_00->RotSpeed != 0.0) {
							pUVar8 = this->_tgtTransform_5__5;
							fVar11 = (float)FUN_18034c010();
							if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_180769cd4;
							aUStack_38[0].x = 0.0;
							aUStack_38[0].y = 0.0;
							aUStack_38[0].z = fVar11;
							UnityEngine_Transform__set_localEulerAngles(pUVar8,aUStack_38);
						}
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
		}
	LAB_180769cd4:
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
	// RVA: 0x769D00 Offset: 0x769100 VA: 0x180769D00 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void PickupObj_<_RunFloaty>d__21__System_Collections_IEnumerator_Reset(PickupObj___RunFloaty_d__21_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_PickupObj_<_RunFloaty>d__21_System_Collections_IEnumerator_Reset__);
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
private sealed class PickupObj.<_RunNonFloaty>d__23 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 417
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public PickupObj <>4__this; // 0x18
	private Transform <tgtTransform>5__2; // 0x20
	private float <startTime>5__3; // 0x28
	private float <rotDir>5__4; // 0x2C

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

	// RVA: 0x76A660 Offset: 0x769A60 VA: 0x18076A660 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool PickupObj_<_RunNonFloaty>d__23__MoveNext(PickupObj___RunNonFloaty_d__23_o *this, MethodInfo *method)
		int iVar1;
		PickupObj_o *__this_00;
		TimeMgr_o *pTVar2;
		PickupInst_o *pPVar3;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;
		int32_t iVar7;
		UnityEngine_Transform_o *pUVar8;
		GridSpriteObj_o *pGVar9;
		float fVar10;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_18344367c == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_18344367c = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (__this_00 == (PickupObj_o *)0x0) goto LAB_18076a883;
			pGVar9 = __this_00->SpriteObj;
			bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar9,(UnityEngine_Object_o *)0x0);
			if (bVar5) {
				pGVar9 = __this_00->SpriteObj;
			}
			else {
				pGVar9 = (GridSpriteObj_o *)__this_00->VFX;
			}
			if (pGVar9 == (GridSpriteObj_o *)0x0) goto LAB_18076a883;
			pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar9);
			this->_tgtTransform_5__2 = pUVar8;
			thunk_FUN_180331db0(&this->_tgtTransform_5__2);
			pTVar2 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_18076a883;
			this->_startTime_5__3 = pTVar2->_gameTime;
			iVar7 = Mathk__RandomSign();
			this->_rotDir_5__4 = (float)iVar7;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar2 = TimeMgr_TypeInfo->static_fields->I;
		if ((pTVar2 != (TimeMgr_o *)0x0) && (TimeMgr__GetPct(pTVar2,this->_startTime_5__3,1.0),__this_00 != (PickupObj_o *)0x0)) {
			pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			pPVar3 = __this_00->Inst;
			if ((pPVar3 != (PickupInst_o *)0x0) && (pUVar8 != (UnityEngine_Transform_o *)0x0)) {
				aUStack_38[0].x = pPVar3->Pos.x;
				aUStack_38[0].y = pPVar3->Pos.y;
				aUStack_38[0].z = pPVar3->Pos.z;
				UnityEngine_Transform__set_position(pUVar8,aUStack_38);
				if (__this_00->RotSpeed != 0.0) {
					pUVar8 = this->_tgtTransform_5__2;
					fVar10 = (float)FUN_18034c010();
					if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_18076a883;
					aUStack_38[0].x = 0.0;
					aUStack_38[0].y = 0.0;
					aUStack_38[0].z = fVar10;
					UnityEngine_Transform__set_localEulerAngles(pUVar8,aUStack_38);
				}
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
		}
	LAB_18076a883:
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
	// RVA: 0x76A890 Offset: 0x769C90 VA: 0x18076A890 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void PickupObj_<_RunNonFloaty>d__23__System_Collections_IEnumerator_Reset(PickupObj___RunNonFloaty_d__23_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_PickupObj_<_RunNonFloaty>d__23_System_Collections_IEnumerator_Reset__);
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
