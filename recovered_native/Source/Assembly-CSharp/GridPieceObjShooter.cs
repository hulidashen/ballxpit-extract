// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjShooter（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjShooter : GridPieceObj // TypeDefIndex: 703
{
	// Fields
	private CoroutineHandle _update; // 0x1A0
	[Header("Shooter")]
	public ArrowType TgtArrow; // 0x1A4
	public float MinShootCycle; // 0x1A8
	public float MaxShootCycle; // 0x1AC
	public int NumArrowsPerShot; // 0x1B0
	public float ArrowArc; // 0x1B4
	public EventReference SFXOnShoot; // 0x1B8

	// Methods

	// RVA: 0x44B840 Offset: 0x44AC40 VA: 0x18044B840 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjShooter__Init(GridPieceObjShooter_o *this, GridPieceInst_o *inst, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_1834420ea == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834420ea = '\x01';
		}
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		if (DAT_1834420ec == '\0') {
			FUN_1802b54c0(&GridPieceObjShooter_<_MyUpdate>d__10_TypeInfo);
			DAT_1834420ec = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShooter_<_MyUpdate>d__10_TypeInfo);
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

	// RVA: 0x44B940 Offset: 0x44AD40 VA: 0x18044B940 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjShooter__Reset(GridPieceObjShooter_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_1834420eb == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834420eb = '\x01';
		}
		GridPieceObj__Reset((GridPieceObj_o *)this);
		handle._id = (MEC_CoroutineHandle_Fields)this->_update._id;
		MEC_Timing__KillCoroutines(handle);
		return;
	}

	// RVA: 0x44B920 Offset: 0x44AD20 VA: 0x18044B920
	private float PickRandomCycle()
	{
		// Ghidra: float GridPieceObjShooter__PickRandomCycle(GridPieceObjShooter_o *this, MethodInfo *method)
		float fVar1;

		fVar1 = UnityEngine_Random__Range(this->MinShootCycle,this->MaxShootCycle);
		return fVar1;
	}

	[IteratorStateMachine(typeof(GridPieceObjShooter.<_MyUpdate>d__10))]
	// RVA: 0x44B9A0 Offset: 0x44ADA0 VA: 0x18044B9A0
	private IEnumerator<float> _MyUpdate()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjShooter___MyUpdate(GridPieceObjShooter_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834420ec == '\0') {
			FUN_1802b54c0(&GridPieceObjShooter_<_MyUpdate>d__10_TypeInfo);
			DAT_1834420ec = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShooter_<_MyUpdate>d__10_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 91
	protected virtual void OnShoot()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x44B810 Offset: 0x44AC10 VA: 0x18044B810
	public void .ctor()
	{
		// Ghidra: void GridPieceObjShooter___ctor__ICF2(GridPieceObjShooter_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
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
private sealed class GridPieceObjShooter.<_MyUpdate>d__10 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 702
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjShooter <>4__this; // 0x18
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

	// RVA: 0x4517A0 Offset: 0x450BA0 VA: 0x1804517A0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjShooter_<_MyUpdate>d__10__MoveNext(GridPieceObjShooter___MyUpdate_d__10_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float fVar1;
		undefined8 uVar2;
		UnityEngine_Vector2_Fields v;
		GridPieceObjShooter_o *__this_00;
		BattleSaveData_o *pBVar3;
		UnityEngine_Vector3_StaticFields *pUVar4;
		Player_o *__this_01;
		AudioMgr_o *pAVar5;
		CharBattleInst_o *pCVar6;
		LevelMgr_o *pLVar7;
		code *pcVar8;
		int32_t iVar9;
		int32_t iVar10;
		int32_t iVar11;
		char cVar12;
		bool bVar13;
		undefined uVar14;
		UnityEngine_Transform_o *pUVar15;
		UnityEngine_Vector3_o *pUVar16;
		UnityEngine_Vector2_Fields *pUVar17;
		UnityEngine_Vector2_o dir;
		int iVar18;
		PoolMgr_o *pPVar19;
		GridPieceInst_o *pGVar20;
		int32_t iVar21;
		float fVar22;
		float fVar23;
		undefined8 in_stack_ffffffffffffff28;
		undefined4 uVar24;
		undefined8 uStack_c8;
		float fStack_c0;
		FMODUnity_EventReference_o aFStack_b8 [9];

		uVar24 = (undefined4)((ulonglong)in_stack_ffffffffffffff28 >> 0x20);
		if (DAT_1834420ed == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10011/*"event:/enemy/tar_shoot"*/);
			FUN_1802b54c0(&StringLiteral_9745/*"event:/enemy/attack_archer"*/);
			DAT_1834420ed = '\x01';
		}
		iVar18 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar18 == 0) {
			this->__1__state = -1;
			pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar3 == (BattleSaveData_o *)0x0) goto LAB_180451fee;
			fVar1 = pBVar3->ElapsedTime;
			pLVar7 = LevelMgr_TypeInfo->static_fields->I;
			if ((pLVar7 == (LevelMgr_o *)0x0) || (fVar22 = LevelMgr__GetTurnLen(pLVar7),__this_00 == (GridPieceObjShooter_o *)0x0)) goto LAB_180451fee;
			fVar23 = UnityEngine_Random__Range(__this_00->MinShootCycle,__this_00->MaxShootCycle);
			this->_nextShootTime_5__2 = fVar23 * fVar22 + fVar1;
		}
		else {
			if ((iVar18 != 1) && (iVar18 != 2)) {
				return (bool)0;
			}
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjShooter_o *)0x0) goto LAB_180451fee;
		}
		pGVar20 = __this_00->super.Inst;
		if (pGVar20 != (GridPieceInst_o *)0x0) {
			if (pGVar20->CurState == 1) {
				return false;
			}
			if ((pGVar20->CurState != 0) || (cVar12 = (*(__this_00->klass->vtable)._22_IsTopOfStack.methodPtr)(__this_00), cVar12 == '\0')) {
				this->__1__state = 1;
				this->__2__current = 0.0;
				return (bool)1;
			}
			pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar3 != (BattleSaveData_o *)0x0) {
				bVar13 = BattleSaveData__IsGameplayOver(pBVar3);
				if (bVar13) {
					return (bool)0;
				}
				pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar3 != (BattleSaveData_o *)0x0) {
					fVar1 = pBVar3->ElapsedTime;
					iVar18 = 0;
					if (fVar1 < this->_nextShootTime_5__2) {
	LAB_180451f66:
						this->__1__state = 2;
						this->__2__current = 0.0;
						return true;
					}
					pGVar20 = __this_00->super.Inst;
					if (pGVar20 != (GridPieceInst_o *)0x0) {
						bVar13 = GridPieceInst__IsFrozen(pGVar20);
						if (bVar13) goto LAB_180451f66;
						if (DAT_183441fc1 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441fc1 = '\x01';
						}
						pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
						uStack_c8._0_4_ = (pUVar4->upVector).x;
						uStack_c8._4_4_ = (pUVar4->upVector).y;
						fStack_c0 = (pUVar4->upVector).z;
						__this_00->RunHitTilt(0xbf80000000000000,&uStack_c8,0x3f800000,CONCAT44(uVar24,0x3e4ccccd)) /*virtual slot 38*/;
						__this_01 = Player_TypeInfo->static_fields->I;
						if ((__this_01 != (Player_o *)0x0) && (pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01),pUVar15 != (UnityEngine_Transform_o *)0x0)) {
							pUVar16 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aFStack_b8,pUVar15);
							uStack_c8._0_4_ = pUVar16->x;
							uStack_c8._4_4_ = pUVar16->y;
							fVar22 = pUVar16->z;
							pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
							if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
								pUVar16 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aFStack_b8,pUVar15);
								uVar2._0_4_ = pUVar16->x;
								uVar2._4_4_ = pUVar16->y;
								fStack_c0 = fVar22 - pUVar16->z;
								uStack_c8 = CONCAT44(uStack_c8._4_4_ - (float)((ulonglong)uVar2 >> 0x20),(float)uStack_c8 - (float)uVar2);
								pUVar17 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aFStack_b8,&uStack_c8,0);
								v = *pUVar17;
								bVar13 = FMODUnity_EventReference__get_IsNull(&__this_00->SFXOnShoot);
								if (bVar13) {
									if (__this_00->TgtArrow == 5) {
										pAVar5 = AudioMgr_TypeInfo->static_fields->I;
										pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
										if (pAVar5 == (AudioMgr_o *)0x0) goto LAB_180451fee;
										AudioMgr__PlayEvent(pAVar5,"event:/enemy/tar_shoot",pUVar15,1.0);
									}
									else {
										pAVar5 = AudioMgr_TypeInfo->static_fields->I;
										pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
										if (pAVar5 == (AudioMgr_o *)0x0) goto LAB_180451fee;
										AudioMgr__PlayEvent(pAVar5,"event:/enemy/attack_archer",pUVar15,1.0);
									}
								}
								else {
									iVar21 = __this_00->SFXOnShoot.Guid.Data1;
									iVar9 = __this_00->SFXOnShoot.Guid.Data2;
									iVar10 = __this_00->SFXOnShoot.Guid.Data3;
									iVar11 = __this_00->SFXOnShoot.Guid.Data4;
									pAVar5 = AudioMgr_TypeInfo->static_fields->I;
									pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
									if (pAVar5 == (AudioMgr_o *)0x0) goto LAB_180451fee;
									aFStack_b8[0].Guid.Data1 = iVar21;
									aFStack_b8[0].Guid.Data2 = iVar9;
									aFStack_b8[0].Guid.Data3 = iVar10;
									aFStack_b8[0].Guid.Data4 = iVar11;
									AudioMgr__PlayEvent(pAVar5,aFStack_b8,pUVar15,1.0);
								}
								while (iVar18 < __this_00->NumArrowsPerShot) {
									pGVar20 = __this_00->super.Inst;
									if (__this_00->NumArrowsPerShot < 2) {
										if (pGVar20 == (GridPieceInst_o *)0x0) goto LAB_180451fee;
										bVar13 = GridPieceInst__HasStatusEffect(pGVar20,10);
										if (bVar13) {
	LAB_180451d71:
											iVar21 = __this_00->TgtArrow;
											pGVar20 = __this_00->super.Inst;
											pPVar19 = PoolMgr_TypeInfo->static_fields->I;
											fVar22 = UnityEngine_Random__get_value();
											fVar22 = fVar22 * 45.0 - 22.5;
											goto LAB_180451eb9;
										}
										pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
										if (pCVar6 == (CharBattleInst_o *)0x0) goto LAB_180451fee;
										bVar13 = CharBattleInst__HasProp(pCVar6,0x13);
										if (bVar13) goto LAB_180451d71;
										pPVar19 = PoolMgr_TypeInfo->static_fields->I;
										if (pPVar19 == (PoolMgr_o *)0x0) goto LAB_180451fee;
										PoolMgr__CreateArrow(pPVar19,__this_00->TgtArrow,__this_00->super.Inst,(UnityEngine_Vector2_o)v);
										iVar18 = iVar18 + 1;
									}
									else {
										fVar22 = ((float)iVar18 / (float)(__this_00->NumArrowsPerShot + -1)) * __this_00->ArrowArc + (float)((uint)__this_00->ArrowArc ^ 0x80000000) * 0.5;
										if (pGVar20 == (GridPieceInst_o *)0x0) goto LAB_180451fee;
										bVar13 = GridPieceInst__HasStatusEffect(pGVar20,10);
										if (bVar13) {
	LAB_180451e6e:
											iVar21 = __this_00->TgtArrow;
											pGVar20 = __this_00->super.Inst;
											pPVar19 = PoolMgr_TypeInfo->static_fields->I;
											fVar23 = UnityEngine_Random__get_value();
											fVar22 = (fVar23 * 45.0 + fVar22) - 22.5;
										}
										else {
											pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
											if (pCVar6 == (CharBattleInst_o *)0x0) goto LAB_180451fee;
											bVar13 = CharBattleInst__HasProp(pCVar6,0x13);
											if (bVar13) goto LAB_180451e6e;
											iVar21 = __this_00->TgtArrow;
											pGVar20 = __this_00->super.Inst;
											pPVar19 = PoolMgr_TypeInfo->static_fields->I;
										}
	LAB_180451eb9:
										dir = Mathk__Rotate(v,fVar22);
										if (pPVar19 == (PoolMgr_o *)0x0) goto LAB_180451fee;
										PoolMgr__CreateArrow(pPVar19,iVar21,pGVar20,dir);
										iVar18 = iVar18 + 1;
									}
								}
								pLVar7 = LevelMgr_TypeInfo->static_fields->I;
								if (pLVar7 != (LevelMgr_o *)0x0) {
									fVar22 = LevelMgr__GetTurnLen(pLVar7);
									fVar23 = UnityEngine_Random__Range(__this_00->MinShootCycle,__this_00->MaxShootCycle);
									this->_nextShootTime_5__2 = fVar23 * fVar22 + fVar1;
									__this_00->OnShoot() /*virtual slot 91*/;
									goto LAB_180451f66;
								}
							}
						}
					}
				}
			}
		}
	LAB_180451fee:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		uVar14 = (*pcVar8)();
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
	// RVA: 0x452000 Offset: 0x451400 VA: 0x180452000 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjShooter_<_MyUpdate>d__10__System_Collections_IEnumerator_Reset(GridPieceObjShooter___MyUpdate_d__10_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjShooter_<_MyUpdate>d__10_System_Collections_IEnumerator_Reset__);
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
