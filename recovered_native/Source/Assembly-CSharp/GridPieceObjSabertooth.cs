// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjSabertooth（另含 11 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjSabertooth : GridPieceObj // TypeDefIndex: 689
{
	// Fields
	public static GridPieceObjSabertooth I; // 0x0
	public SabertoothPhase CurPhase; // 0x1A0
	private SabertoothPhase _prevPhase; // 0x1A4
	public ShaderMeshAnimator[] ArcherAnims; // 0x1A8
	public Transform[] ShootXfms; // 0x1B0
	public Transform MouthShootXfm; // 0x1B8
	public GameObject DustParts; // 0x1C0
	private CoroutineHandle _phaseAnim; // 0x1C8
	private CoroutineHandle _updateAnim; // 0x1CC
	private float _lastShootTime; // 0x1D0
	public int MoveDirX; // 0x1D4
	private float _nextXChangeTime; // 0x1D8
	public Collider2D ColMarker; // 0x1E0
	public int MoveDirY; // 0x1E8
	private float _nextYChangeTime; // 0x1EC
	public float XSpeed; // 0x1F0
	public float YSpeed; // 0x1F4
	private Vector3 _prevPos; // 0x1F8
	private EventInstance _loopingSFX; // 0x208
	private BoxRangeViz _chargeMarker; // 0x210
	private List<Vector3> _spawnPos; // 0x218

	// Methods

	// RVA: 0x43C680 Offset: 0x43BA80 VA: 0x18043C680 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjSabertooth__Init(GridPieceObjSabertooth_o *this, GridPieceInst_o *inst, MethodInfo *method)
		BattleSaveData_o *pBVar1;
		UnityEngine_Behaviour_o *__this_00;
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *pFVar2;
		longlong *plVar3;
		UnityEngine_MaterialPropertyBlock_o *pUVar4;
		AudioMgr_o *__this_01;
		GameMgr_o *__this_02;
		code *pcVar5;
		MEC_CoroutineHandle_o MVar6;
		Joint2D_o *pJVar7;
		System_Action_o *__this_03;
		FMOD_Studio_EventInstance_o inst_00;
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *pFVar8;
		uint uVar9;
		longlong lVar10;
		bool bVar11;
		float fVar12;

		if (DAT_1834420a8 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&Method_GridPieceObjSabertooth_MyUpdate__);
			FUN_1802b54c0(&GridPieceObjSabertooth_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9423/*"event:/boss/sabertooth_movement_loop"*/);
			FUN_1802b54c0(&StringLiteral_13941/*"_Blending"*/);
			FUN_1802b54c0(&StringLiteral_15425/*"_RandomSeed"*/);
			FUN_1802b54c0(&StringLiteral_14802/*"_HitEffectBlend"*/);
			FUN_1802b54c0(&StringLiteral_17043/*"MoveSpeed"*/);
			DAT_1834420a8 = '\x01';
		}
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		GridPieceObjSabertooth_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(GridPieceObjSabertooth_TypeInfo->static_fields);
		bVar11 = DAT_1834420b3 == '\0';
		this->_prevPhase = 5;
		if (bVar11) {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834420b3 = '\x01';
		}
		MVar6._id = (MEC_CoroutineHandle_Fields)this->_phaseAnim._id;
		MEC_Timing__KillCoroutines(MVar6);
		this->CurPhase = 0;
		if (DAT_1834420b4 == '\0') {
			FUN_1802b54c0(&GridPieceObjSabertooth_<_RunIdle>d__33_TypeInfo);
			DAT_1834420b4 = '\x01';
		}
		pJVar7 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunIdle>d__33_TypeInfo);
		Joint2D___ctor__ICF601(pJVar7,0);
		if (pJVar7 != (Joint2D_o *)0x0) {
			pJVar7->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&pJVar7->gameObject);
			MVar6 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pJVar7);
			this->_phaseAnim._id = (int32_t)MVar6._id;
			pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar1 != (BattleSaveData_o *)0x0) {
				this->_nextYChangeTime = pBVar1->ElapsedTime + 3.0;
				pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar1 != (BattleSaveData_o *)0x0) {
					this->_nextXChangeTime = pBVar1->ElapsedTime + 5.0;
					pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar1 != (BattleSaveData_o *)0x0) {
						__this_00 = (UnityEngine_Behaviour_o *)this->ColMarker;
						this->_lastShootTime = pBVar1->ElapsedTime + 10.0;
						if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
							UnityEngine_Behaviour__set_enabled(__this_00,false);
							__this_03 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
							System_Action___ctor__ICF34(__this_03,(Il2CppObject *)this,(intptr_t)Method_GridPieceObjSabertooth_MyUpdate__);
							MECUtl__RunEmulateUpdate(__this_03,(UnityEngine_MonoBehaviour_o *)this,&this->_updateAnim,0);
							pFVar8 = this->ArcherAnims;
							uVar9 = 0;
							if (pFVar8 != (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0) {
								lVar10 = 0x20;
								do {
									pFVar2 = this->ArcherAnims;
									if (*(int *)&pFVar8->max_length <= (int)uVar9) {
										if (pFVar2 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0) break;
										if (*(int *)&pFVar2->max_length != 0) {
											if (pFVar2->m_Items[0] == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0) break;
											FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__CreatePropertyBlock(pFVar2->m_Items[0]);
											pFVar8 = this->ArcherAnims;
											if (pFVar8 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0) break;
											if (*(int *)&pFVar8->max_length != 0) {
												if (pFVar8->m_Items[0] != (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0) {
													this->super._matBlock = (pFVar8->m_Items[0]->fields)._materialPropertyBlock_k__BackingField;
													thunk_FUN_180331db0();
													pUVar4 = this->super._matBlock;
													fVar12 = UnityEngine_Random__get_value();
													if (pUVar4 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
														UnityEngine_MaterialPropertyBlock__SetFloat(pUVar4,"_RandomSeed",fVar12 * 10000.0);
														pUVar4 = this->super._matBlock;
														if (pUVar4 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
															UnityEngine_MaterialPropertyBlock__SetFloat(pUVar4,"_HitEffectBlend",0.0);
															pUVar4 = this->super._matBlock;
															if (pUVar4 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
																UnityEngine_MaterialPropertyBlock__SetFloat(pUVar4,"_Blending",0.0);
																this->RefreshMat() /*virtual slot 14*/;
																__this_01 = AudioMgr_TypeInfo->static_fields->I;
																if (__this_01 != (AudioMgr_o *)0x0) {
																	inst_00 = AudioMgr__PlayEventCustomStop(__this_01,"event:/boss/sabertooth_movement_loop");
																	this->_loopingSFX.handle = (intptr_t)inst_00.handle;
																	__this_02 = GameMgr_TypeInfo->static_fields->I;
																	if (__this_02 != (GameMgr_o *)0x0) {
																		GameMgr__RegisterLoopingSFX(__this_02,inst_00);
																		FMOD_Studio_EventInstance__setParameterByName((FMOD_Studio_EventInstance_o) &this->_loopingSFX,"MoveSpeed",0.0,false);
																		if (DAT_1834420ab == '\0') {
																			FUN_1802b54c0(&GridPieceObjSabertooth_<_WaitAndPlayMusic>d__22_TypeInfo);
																			DAT_1834420ab = '\x01';
																		}
																		pJVar7 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_WaitAndPlayMusic>d__22_TypeInfo);
																		Joint2D___ctor__ICF601(pJVar7,0);
																		if (pJVar7 != (Joint2D_o *)0x0) {
																			pJVar7->gameObject = (UnityEngine_GameObject_o *)this;
																			thunk_FUN_180331db0(&pJVar7->gameObject);
																			MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pJVar7);
																			return;
																		}
																	}
																}
															}
														}
													}
												}
												break;
											}
										}
	LAB_18043cb9b:
										FUN_1802b5700();
										pcVar5 = (code *)swi(3);
										(*pcVar5)();
										return;
									}
									if (pFVar2 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0) break;
									if (*(uint *)&pFVar2->max_length <= uVar9) goto LAB_18043cb9b;
									plVar3 = *(longlong **)((longlong)pFVar2->m_Items + lVar10 + -0x20);
									if (plVar3 == (longlong *)0x0) break;
									(**(code **)(*plVar3 + 0x3a8))(plVar3,*(undefined8 *)(*plVar3 + 0x3b0));
									pFVar8 = this->ArcherAnims;
									uVar9 = uVar9 + 1;
									lVar10 = lVar10 + 8;
								} while (pFVar8 != (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0);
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

	// RVA: 0x43D420 Offset: 0x43C820 VA: 0x18043D420 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjSabertooth__Reset(GridPieceObjSabertooth_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		AudioMgr_o *__this_00;
		GameMgr_o *__this_01;
		code *pcVar1;
		bool bVar2;

		if (DAT_1834420a9 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834420a9 = '\x01';
		}
		GridPieceObj__Reset((GridPieceObj_o *)this);
		handle._id = (MEC_CoroutineHandle_Fields)this->_updateAnim._id;
		MEC_Timing__KillCoroutines(handle);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_phaseAnim._id);
		bVar2 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&this->_loopingSFX);
		if (!bVar2) {
			return;
		}
		__this_00 = AudioMgr_TypeInfo->static_fields->I;
		if (__this_00 != (AudioMgr_o *)0x0) {
			AudioMgr__StopEventInst(__this_00,(FMOD_Studio_EventInstance_o)this->_loopingSFX.handle);
			__this_01 = GameMgr_TypeInfo->static_fields->I;
			if (__this_01 != (GameMgr_o *)0x0) {
				GameMgr__DeregisterLoopingSFX(__this_01,(FMOD_Studio_EventInstance_o)this->_loopingSFX.handle);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjSabertooth.<_AnimateEntry>d__21))]
	// RVA: 0x43D740 Offset: 0x43CB40 VA: 0x18043D740 Slot: 24
	public override IEnumerator<float> _AnimateEntry(float delay = 0)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjSabertooth___AnimateEntry(GridPieceObjSabertooth_o *this, float delay, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834420aa == '\0') {
			FUN_1802b54c0(&GridPieceObjSabertooth_<_AnimateEntry>d__21_TypeInfo);
			DAT_1834420aa = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_AnimateEntry>d__21_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)&msg[2].klass = delay;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjSabertooth.<_WaitAndPlayMusic>d__22))]
	// RVA: 0x43DBE0 Offset: 0x43CFE0 VA: 0x18043DBE0
	private IEnumerator<float> _WaitAndPlayMusic()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjSabertooth___WaitAndPlayMusic(GridPieceObjSabertooth_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_1834420ab == '\0') {
			FUN_1802b54c0(&GridPieceObjSabertooth_<_WaitAndPlayMusic>d__22_TypeInfo);
			DAT_1834420ab = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_WaitAndPlayMusic>d__22_TypeInfo);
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

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 51
	public override bool ShouldDestroyPieceOnTouch()
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	// RVA: 0x43C180 Offset: 0x43B580 VA: 0x18043C180 Slot: 63
	public override bool CanApplyStatusEffect(StatusEffect ef)
	{
		// Ghidra: bool GridPieceObjSabertooth__CanApplyStatusEffect(GridPieceObjSabertooth_o *this, StatusEffect_o *ef, MethodInfo *method)
		int32_t ef_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_1834420ac == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_1834420ac = '\x01';
		}
		if (ef != (StatusEffect_o *)0x0) {
			if (ef->Type == 7) {
				return false;
			}
			ef_00 = ef->Type;
			bVar2 = StatUtl__IsFreezeEffect(ef_00);
			return !bVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		bVar2 = (bool)(*pcVar1)();
		return bVar2;
	}

	// RVA: 0x43C590 Offset: 0x43B990 VA: 0x18043C590
	private float GetMinX()
	{
		// Ghidra: float GridPieceObjSabertooth__GetMinX(GridPieceObjSabertooth_o *this, MethodInfo *method)
		GridMgr_o *pGVar1;
		code *pcVar2;
		float fVar3;

		if (DAT_1834420ad == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_1834420ad = '\x01';
		}
		pGVar1 = GridMgr_TypeInfo->static_fields->I;
		if (pGVar1 != (GridMgr_o *)0x0) {
			return pGVar1->LeftBorderX + 1.0;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar3 = (float)(*pcVar2)();
		return fVar3;
	}

	// RVA: 0x43C4A0 Offset: 0x43B8A0 VA: 0x18043C4A0
	private float GetMaxX()
	{
		// Ghidra: float GridPieceObjSabertooth__GetMaxX(GridPieceObjSabertooth_o *this, MethodInfo *method)
		GridMgr_o *pGVar1;
		code *pcVar2;
		float fVar3;

		if (DAT_1834420ae == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_1834420ae = '\x01';
		}
		pGVar1 = GridMgr_TypeInfo->static_fields->I;
		if (pGVar1 != (GridMgr_o *)0x0) {
			return pGVar1->RightBorderX - 1.0;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar3 = (float)(*pcVar2)();
		return fVar3;
	}

	// RVA: 0x43C600 Offset: 0x43BA00 VA: 0x18043C600
	private float GetMinY()
	{
		// Ghidra: float GridPieceObjSabertooth__GetMinY(GridPieceObjSabertooth_o *this, MethodInfo *method)
		GridMgr_o *__this_00;
		code *pcVar1;
		float fVar2;

		if (DAT_1834420af == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_1834420af = '\x01';
		}
		__this_00 = GridMgr_TypeInfo->static_fields->I;
		if (__this_00 != (GridMgr_o *)0x0) {
			fVar2 = GridMgr__GetWorldY(__this_00,7.0,1.0,-1.0);
			return fVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		fVar2 = (float)(*pcVar1)();
		return fVar2;
	}

	// RVA: 0x43C510 Offset: 0x43B910 VA: 0x18043C510
	private float GetMaxY()
	{
		// Ghidra: float GridPieceObjSabertooth__GetMaxY(GridPieceObjSabertooth_o *this, MethodInfo *method)
		GridMgr_o *__this_00;
		code *pcVar1;
		float fVar2;

		if (DAT_1834420b0 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_1834420b0 = '\x01';
		}
		__this_00 = GridMgr_TypeInfo->static_fields->I;
		if (__this_00 != (GridMgr_o *)0x0) {
			fVar2 = GridMgr__GetWorldY(__this_00,10.0,1.0,-1.0);
			return fVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		fVar2 = (float)(*pcVar1)();
		return fVar2;
	}

	// RVA: 0x43CBB0 Offset: 0x43BFB0 VA: 0x18043CBB0
	private void MyUpdate()
	{
		// Ghidra: void GridPieceObjSabertooth__MyUpdate(GridPieceObjSabertooth_o *this, MethodInfo *method)
		float fVar1;
		undefined8 uVar2;
		int iVar3;
		GridPieceInst_o *pGVar4;
		GridMgr_o *pGVar5;
		FMOD_Studio_EventInstance_o evInst;
		AudioMgr_o *__this_00;
		TimeMgr_o *pTVar6;
		BattleSaveData_o *pBVar7;
		code *pcVar8;
		bool bVar9;
		int iVar10;
		UnityEngine_Transform_o *pUVar11;
		UnityEngine_Vector3_o *pUVar12;
		Joint2D_o *__this_01;
		float fVar13;
		double dVar14;
		undefined auVar15 [16];
		float fVar16;
		float fVar17;
		float fVar18;
		float fVar19;
		UnityEngine_Vector3_o UStack_88;
		UnityEngine_Vector3_o aUStack_78 [9];

		if (DAT_1834420b1 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_17043/*"MoveSpeed"*/);
			DAT_1834420b1 = '\x01';
		}
		pGVar4 = this->super.Inst;
		if (pGVar4 == (GridPieceInst_o *)0x0) goto LAB_18043d2e8;
		if (pGVar4->CurState == 4) {
			return;
		}
		pGVar5 = GridMgr_TypeInfo->static_fields->I;
		if (pGVar5 == (GridMgr_o *)0x0) goto LAB_18043d2e8;
		bVar9 = GridMgr__ShouldTimeMoveForward(pGVar5);
		if (!bVar9) {
			return;
		}
		pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18043d2e8;
		pUVar12 = UnityEngine_Transform__get_position(&UStack_88,pUVar11);
		aUStack_78[0].x = this->_prevPos.x;
		aUStack_78[0].y = this->_prevPos.y;
		uVar2._0_4_ = pUVar12->x;
		uVar2._4_4_ = pUVar12->y;
		fVar18 = pUVar12->z - this->_prevPos.z;
		fVar17 = (float)uVar2 - (float)aUStack_78[0]._0_8_;
		fVar16 = (float)((ulonglong)uVar2 >> 0x20) - SUB84(aUStack_78[0]._0_8_,4);
		if (DAT_183441c9b == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183441c9b = '\x01';
		}
		dVar14 = (double)(fVar16 * fVar16 + fVar17 * fVar17 + fVar18 * fVar18);
		if (dVar14 < 0.0) {
			dVar14 = (double)FUN_18034a160();
		}
		else {
			auVar15._8_8_ = 0;
			auVar15._0_8_ = dVar14;
			auVar15 = sqrtpd(ZEXT816(0),auVar15);
			dVar14 = auVar15._0_8_;
		}
		FMOD_Studio_EventInstance__setParameterByName((FMOD_Studio_EventInstance_o)&this->_loopingSFX,"MoveSpeed",(float)dVar14 / 0.1,false);
		evInst.handle = (FMOD_Studio_EventInstance_Fields)this->_loopingSFX.handle;
		__this_00 = AudioMgr_TypeInfo->static_fields->I;
		pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if ((pUVar11 == (UnityEngine_Transform_o *)0x0) || (pUVar12 = UnityEngine_Transform__get_position(aUStack_78,pUVar11),__this_00 == (AudioMgr_o *)0x0)) goto LAB_18043d2e8;
		UStack_88.x = pUVar12->x;
		UStack_88.y = pUVar12->y;
		UStack_88.z = pUVar12->z;
		AudioMgr__FakeSpatialize(__this_00,evInst,&UStack_88);
		pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18043d2e8;
		pUVar12 = UnityEngine_Transform__get_position(aUStack_78,pUVar11);
		iVar10 = this->CurPhase;
		fVar17 = pUVar12->y;
		fVar16 = pUVar12->z;
		this->_prevPos.x = pUVar12->x;
		this->_prevPos.y = fVar17;
		this->_prevPos.z = fVar16;
		if (iVar10 != 0) {
			return;
		}
		iVar10 = this->MoveDirX;
		iVar3 = this->MoveDirY;
		pTVar6 = TimeMgr_TypeInfo->static_fields->I;
		fVar16 = this->XSpeed;
		fVar17 = this->YSpeed;
		if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_18043d2e8;
		fVar18 = pTVar6->_gameDeltaTime;
		pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18043d2e8;
		pUVar12 = UnityEngine_Transform__get_position(aUStack_78,pUVar11);
		UStack_88.x = pUVar12->x;
		UStack_88.y = pUVar12->y;
		fVar1 = pUVar12->z;
		fVar19 = (float)iVar10 * fVar16 * fVar18 + (float)UStack_88._0_8_;
		fVar17 = (float)iVar3 * fVar17 * fVar18 + SUB84(UStack_88._0_8_,4);
		fVar16 = GridPieceObjSabertooth__GetMaxX(this);
		if (fVar16 <= fVar19) {
			this->MoveDirX = -1;
			fVar19 = GridPieceObjSabertooth__GetMaxX(this);
	LAB_18043cfb9:
			pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_18043d2e8;
			fVar16 = pBVar7->ElapsedTime;
			fVar13 = UnityEngine_Random__Range(2.0,4.0);
			this->_nextXChangeTime = fVar13 + fVar16;
		}
		else {
			if (DAT_1834420ad == '\0') {
				FUN_1802b54c0(&GridMgr_TypeInfo);
				DAT_1834420ad = '\x01';
			}
			pGVar5 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar5 == (GridMgr_o *)0x0) goto LAB_18043d2e8;
			if (fVar19 <= pGVar5->LeftBorderX + 1.0) {
				this->MoveDirX = 1;
				fVar19 = GridPieceObjSabertooth__GetMinX(this);
				goto LAB_18043cfb9;
			}
		}
		pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_18043d2e8;
		fVar16 = pBVar7->ElapsedTime;
		if (this->_nextXChangeTime <= fVar16) {
			fVar13 = UnityEngine_Random__Range(2.0,4.0);
			this->_nextXChangeTime = fVar13 + fVar16;
			if (this->MoveDirX == 0) {
				iVar10 = Mathk__RandomSign();
			}
			else {
				iVar10 = -this->MoveDirX;
			}
			this->MoveDirX = iVar10;
		}
		fVar16 = GridPieceObjSabertooth__GetMaxY(this);
		if (fVar16 <= fVar17) {
			this->MoveDirY = -1;
			fVar17 = GridPieceObjSabertooth__GetMaxY(this);
	LAB_18043d0ce:
			pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_18043d2e8;
			fVar16 = pBVar7->ElapsedTime;
			fVar13 = UnityEngine_Random__Range(1.0,3.0);
			this->_nextYChangeTime = fVar13 + fVar16;
		}
		else {
			fVar16 = GridPieceObjSabertooth__GetMinY(this);
			if (fVar17 <= fVar16) {
				this->MoveDirY = 1;
				fVar17 = GridPieceObjSabertooth__GetMinY(this);
				goto LAB_18043d0ce;
			}
		}
		pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_18043d2e8;
		fVar16 = pBVar7->ElapsedTime;
		if (this->_nextYChangeTime <= fVar16) {
			fVar13 = UnityEngine_Random__Range(1.0,3.0);
			this->_nextYChangeTime = fVar13 + fVar16;
			if (this->MoveDirY == 0) {
				iVar10 = Mathk__RandomSign();
			}
			else {
				fVar16 = UnityEngine_Random__get_value();
				if (0.5 <= fVar16) {
					this->MoveDirY = 0;
					goto LAB_18043d1ae;
				}
				iVar10 = -this->MoveDirY;
			}
			this->MoveDirY = iVar10;
		}
	LAB_18043d1ae:
		pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
			UStack_88.y = fVar17;
			UStack_88.x = fVar19;
			UStack_88.z = fVar18 * 0.0 + fVar1;
			UnityEngine_Transform__set_position(pUVar11,&UStack_88);
			this->DestroyTouchingPieces() /*virtual slot 26*/;
			pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar7 != (BattleSaveData_o *)0x0) {
				if (1.5 <= pBVar7->ElapsedTime - this->_lastShootTime) {
					bVar9 = DAT_1834420b2 == '\0';
					this->_lastShootTime = pBVar7->ElapsedTime;
					if (bVar9) {
						FUN_1802b54c0(&GridPieceObjSabertooth_<_RunChildrenShoot>d__30_TypeInfo);
						DAT_1834420b2 = '\x01';
					}
					__this_01 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunChildrenShoot>d__30_TypeInfo);
					Joint2D___ctor__ICF601(__this_01,0);
					if (__this_01 == (Joint2D_o *)0x0) goto LAB_18043d2e8;
					__this_01->gameObject = (UnityEngine_GameObject_o *)this;
					thunk_FUN_180331db0(&__this_01->gameObject);
					MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_01);
				}
				return;
			}
		}
	LAB_18043d2e8:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjSabertooth.<_RunChildrenShoot>d__30))]
	// RVA: 0x43D940 Offset: 0x43CD40 VA: 0x18043D940
	private IEnumerator<float> _RunChildrenShoot()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjSabertooth___RunChildrenShoot(GridPieceObjSabertooth_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_1834420b2 == '\0') {
			FUN_1802b54c0(&GridPieceObjSabertooth_<_RunChildrenShoot>d__30_TypeInfo);
			DAT_1834420b2 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunChildrenShoot>d__30_TypeInfo);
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

	// RVA: 0x43D530 Offset: 0x43C930 VA: 0x18043D530
	public void SetPhase(SabertoothPhase ph)
	{
		// Ghidra: void GridPieceObjSabertooth__SetPhase(GridPieceObjSabertooth_o *this, int32_t ph, MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_o MVar2;
		Joint2D_o *__this_00;

		if (DAT_1834420b3 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834420b3 = '\x01';
		}
		if (ph != 0) {
			this->_prevPhase = ph;
		}
		MVar2._id = (MEC_CoroutineHandle_Fields)this->_phaseAnim._id;
		MEC_Timing__KillCoroutines(MVar2);
		this->CurPhase = ph;
		if (ph == 0) {
			if (DAT_1834420b4 == '\0') {
				FUN_1802b54c0(&GridPieceObjSabertooth_<_RunIdle>d__33_TypeInfo);
				DAT_1834420b4 = '\x01';
			}
			__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunIdle>d__33_TypeInfo);
			Joint2D___ctor__ICF601(__this_00,0);
		}
		else if (ph == 1) {
			if (DAT_1834420b5 == '\0') {
				FUN_1802b54c0(&GridPieceObjSabertooth_<_RunCharging>d__35_TypeInfo);
				DAT_1834420b5 = '\x01';
			}
			__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunCharging>d__35_TypeInfo);
			Joint2D___ctor__ICF601(__this_00,0);
		}
		else {
			if (ph == 2) {
				if (DAT_1834420b6 == '\0') {
					FUN_1802b54c0(&GridPieceObjSabertooth_<_RunArrowVolley>d__36_TypeInfo);
					DAT_1834420b6 = '\x01';
				}
				__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunArrowVolley>d__36_TypeInfo);
				Mathk__Log__ICF1633((Il2CppObject *)__this_00);
				__this_00->jointType = 0;
				goto LAB_18043d6eb;
			}
			if (ph == 3) {
				if (DAT_1834420ba == '\0') {
					FUN_1802b54c0(&GridPieceObjSabertooth_<_RunSummon>d__41_TypeInfo);
					DAT_1834420ba = '\x01';
				}
				__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunSummon>d__41_TypeInfo);
				Joint2D___ctor__ICF601(__this_00,0);
			}
			else {
				if (ph != 4) {
					return;
				}
				if (DAT_1834420bb == '\0') {
					FUN_1802b54c0(&GridPieceObjSabertooth_<_RunLaser>d__42_TypeInfo);
					DAT_1834420bb = '\x01';
				}
				__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunLaser>d__42_TypeInfo);
				Joint2D___ctor__ICF601(__this_00,0);
			}
		}
		if (__this_00 == (Joint2D_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
	LAB_18043d6eb:
		__this_00->gameObject = (UnityEngine_GameObject_o *)this;
		thunk_FUN_180331db0(&__this_00->gameObject);
		MVar2 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_00);
		this->_phaseAnim._id = (int32_t)MVar2._id;
		return;
	}

	// RVA: 0x3F78B0 Offset: 0x3F6CB0 VA: 0x1803F78B0 Slot: 31
	public override bool CanBePushedByWind()
	{
		// Ghidra: bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3073 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return false;
	}

	[IteratorStateMachine(typeof(GridPieceObjSabertooth.<_RunIdle>d__33))]
	// RVA: 0x43DA20 Offset: 0x43CE20 VA: 0x18043DA20
	private IEnumerator<float> _RunIdle()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjSabertooth___RunIdle(GridPieceObjSabertooth_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_1834420b4 == '\0') {
			FUN_1802b54c0(&GridPieceObjSabertooth_<_RunIdle>d__33_TypeInfo);
			DAT_1834420b4 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunIdle>d__33_TypeInfo);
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

	[IteratorStateMachine(typeof(GridPieceObjSabertooth.<_RunCharging>d__35))]
	// RVA: 0x43D8D0 Offset: 0x43CCD0 VA: 0x18043D8D0
	private IEnumerator<float> _RunCharging()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjSabertooth___RunCharging(GridPieceObjSabertooth_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_1834420b5 == '\0') {
			FUN_1802b54c0(&GridPieceObjSabertooth_<_RunCharging>d__35_TypeInfo);
			DAT_1834420b5 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunCharging>d__35_TypeInfo);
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

	[IteratorStateMachine(typeof(GridPieceObjSabertooth.<_RunArrowVolley>d__36))]
	// RVA: 0x43D860 Offset: 0x43CC60 VA: 0x18043D860
	private IEnumerator<float> _RunArrowVolley()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjSabertooth___RunArrowVolley(GridPieceObjSabertooth_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834420b6 == '\0') {
			FUN_1802b54c0(&GridPieceObjSabertooth_<_RunArrowVolley>d__36_TypeInfo);
			DAT_1834420b6 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunArrowVolley>d__36_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjSabertooth.<_RunSingleArrowVolley>d__37))]
	// RVA: 0x43DB00 Offset: 0x43CF00 VA: 0x18043DB00
	private IEnumerator<float> _RunSingleArrowVolley()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjSabertooth___RunSingleArrowVolley(GridPieceObjSabertooth_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_1834420b7 == '\0') {
			FUN_1802b54c0(&GridPieceObjSabertooth_<_RunSingleArrowVolley>d__37_TypeInfo);
			DAT_1834420b7 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunSingleArrowVolley>d__37_TypeInfo);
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

	// RVA: 0x43C1F0 Offset: 0x43B5F0 VA: 0x18043C1F0
	private void CheckVolleyHits(Vector3 pos, float radius)
	{
		// Ghidra: void GridPieceObjSabertooth__CheckVolleyHits(GridPieceObjSabertooth_o *this, UnityEngine_Vector3_o *pos, float radius, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		Player_o *pPVar3;
		AudioMgr_o *__this_00;
		code *pcVar4;
		int32_t iVar5;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector3_o *pUVar6;
		float fVar7;
		float fVar8;
		float fVar9;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_1834420b8 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9759/*"event:/enemy/attack_hit_arrow"*/);
			DAT_1834420b8 = '\x01';
		}
		pPVar3 = Player_TypeInfo->static_fields->I;
		if (pPVar3 != (Player_o *)0x0) {
			__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar3);
			if (__this_01 != (UnityEngine_Transform_o *)0x0) {
				uVar1._0_4_ = pos->x;
				uVar1._4_4_ = pos->y;
				pUVar6 = UnityEngine_Transform__get_position(aUStack_48,__this_01);
				uVar2._0_4_ = pUVar6->x;
				uVar2._4_4_ = pUVar6->y;
				fVar8 = (float)uVar2 - (float)uVar1;
				fVar9 = pUVar6->y - (float)((ulonglong)uVar1 >> 0x20);
				fVar7 = pUVar6->z - pos->z;
				if (fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7 <= radius * radius) {
					pPVar3 = Player_TypeInfo->static_fields->I;
					if (pPVar3 == (Player_o *)0x0) goto LAB_18043c379;
					iVar5 = Player__Damage(pPVar3,10.0,1);
					if (iVar5 == 0) {
						__this_00 = AudioMgr_TypeInfo->static_fields->I;
						if (__this_00 == (AudioMgr_o *)0x0) goto LAB_18043c379;
						AudioMgr__PlayEvent(__this_00,"event:/enemy/attack_hit_arrow",(UnityEngine_Transform_o *)0x0,1.0);
					}
				}
				return;
			}
		}
	LAB_18043c379:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjSabertooth.<_RunArrowSingle>d__39))]
	// RVA: 0x43D7C0 Offset: 0x43CBC0 VA: 0x18043D7C0
	private IEnumerator<float> _RunArrowSingle(Vector3 startPos, Vector3 tgtPos, Vector3 rot)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjSabertooth___RunArrowSingle(GridPieceObjSabertooth_o *this, UnityEngine_Vector3_o *startPos, UnityEngine_Vector3_o *tgtPos, UnityEngine_Vector3_o *rot, MethodInfo *method)
		void *pvVar1;
		float fVar2;
		float fVar3;
		Il2CppObject *msg;

		if (DAT_1834420b9 == '\0') {
			FUN_1802b54c0(&GridPieceObjSabertooth_<_RunArrowSingle>d__39_TypeInfo);
			DAT_1834420b9 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunArrowSingle>d__39_TypeInfo);
		Mathk__Log__ICF1633(msg);
		fVar2 = tgtPos->z;
		fVar3 = startPos->z;
		*(undefined8 *)((longlong)&msg[2].klass + 4) = *(undefined8 *)&startPos->fields;
		msg[3].klass = *(Il2CppClass **)&tgtPos->fields;
		pvVar1 = *(void **)&rot->fields;
		*(float *)&msg[3].monitor = fVar2;
		fVar2 = rot->z;
		msg[1].monitor = pvVar1;
		*(float *)&msg[2].klass = fVar2;
		*(undefined4 *)&msg[1].klass = 0;
		*(float *)((longlong)&msg[2].monitor + 4) = fVar3;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjSabertooth.<_RunSummon>d__41))]
	// RVA: 0x43DB70 Offset: 0x43CF70 VA: 0x18043DB70
	private IEnumerator<float> _RunSummon()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjSabertooth___RunSummon(GridPieceObjSabertooth_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_1834420ba == '\0') {
			FUN_1802b54c0(&GridPieceObjSabertooth_<_RunSummon>d__41_TypeInfo);
			DAT_1834420ba = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunSummon>d__41_TypeInfo);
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

	[IteratorStateMachine(typeof(GridPieceObjSabertooth.<_RunLaser>d__42))]
	// RVA: 0x43DA90 Offset: 0x43CE90 VA: 0x18043DA90
	private IEnumerator<float> _RunLaser()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjSabertooth___RunLaser(GridPieceObjSabertooth_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_1834420bb == '\0') {
			FUN_1802b54c0(&GridPieceObjSabertooth_<_RunLaser>d__42_TypeInfo);
			DAT_1834420bb = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunLaser>d__42_TypeInfo);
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

	// RVA: 0x43D380 Offset: 0x43C780 VA: 0x18043D380 Slot: 14
	public override void RefreshMat()
	{
		// Ghidra: void GridPieceObjSabertooth__RefreshMat(GridPieceObjSabertooth_o *this, MethodInfo *method)
		longlong lVar1;
		UnityEngine_Renderer_o *__this_00;
		code *pcVar2;
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *pFVar3;
		uint uVar4;
		longlong lVar5;

		GridPieceObj__RefreshMat((GridPieceObj_o *)this);
		pFVar3 = this->ArcherAnims;
		uVar4 = 0;
		if (pFVar3 != (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0) {
			lVar5 = 0x20;
			while( true ) {
				if (*(int *)&pFVar3->max_length <= (int)uVar4) {
					return;
				}
				if (pFVar3 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0) break;
				if (*(uint *)&pFVar3->max_length <= uVar4) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				lVar1 = *(longlong *)((longlong)pFVar3->m_Items + lVar5 + -0x20);
				if ((lVar1 == 0) || (__this_00 = *(UnityEngine_Renderer_o **)(lVar1 + 0x80),__this_00 == (UnityEngine_Renderer_o *)0x0)) break;
				UnityEngine_Renderer__SetPropertyBlock__ICF2(__this_00,this->super._matBlock);
				pFVar3 = this->ArcherAnims;
				uVar4 = uVar4 + 1;
				lVar5 = lVar5 + 8;
				if (pFVar3 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x43C380 Offset: 0x43B780 VA: 0x18043C380 Slot: 57
	public override void Die(bool runDeathAnim)
	{
		// Ghidra: void GridPieceObjSabertooth__Die(GridPieceObjSabertooth_o *this, bool runDeathAnim, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		EnemyMeshController_o *pEVar1;
		UnityEngine_Animator_o *__this_00;
		AudioMgr_o *__this_01;
		code *pcVar2;
		undefined7 in_register_00000011;

		if (DAT_1834420bc == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo,CONCAT71(in_register_00000011,runDeathAnim));
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14871/*"Die"*/);
			FUN_1802b54c0(&StringLiteral_9409/*"event:/boss/sabertooth_die"*/);
			DAT_1834420bc = '\x01';
		}
		GridPieceObj__Die((GridPieceObj_o *)this,true);
		pEVar1 = this->super.MeshController;
		if ((pEVar1 != (EnemyMeshController_o *)0x0) && (__this_00 = pEVar1->AnimController, __this_00 != (UnityEngine_Animator_o *)0x0)) {
			UnityEngine_Animator__SetTrigger(__this_00,"Die");
			__this_01 = AudioMgr_TypeInfo->static_fields->I;
			if (__this_01 != (AudioMgr_o *)0x0) {
				AudioMgr__PlayEvent(__this_01,"event:/boss/sabertooth_die",(UnityEngine_Transform_o *)0x0,1.0);
				handle._id = (MEC_CoroutineHandle_Fields)this->_updateAnim._id;
				MEC_Timing__KillCoroutines(handle);
				MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_phaseAnim._id);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjSabertooth.<_RunDeath>d__45))]
	// RVA: 0x43D9B0 Offset: 0x43CDB0 VA: 0x18043D9B0
	private IEnumerator<float> _RunDeath()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjSabertooth___RunDeath(GridPieceObjSabertooth_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_1834420bd == '\0') {
			FUN_1802b54c0(&GridPieceObjSabertooth_<_RunDeath>d__45_TypeInfo);
			DAT_1834420bd = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunDeath>d__45_TypeInfo);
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

	// RVA: 0x43D2F0 Offset: 0x43C6F0 VA: 0x18043D2F0 Slot: 83
	public override void PlayHitSFX(Vector3 hitPos)
	{
		// Ghidra: void GridPieceObjSabertooth__PlayHitSFX(GridPieceObjSabertooth_o *this, UnityEngine_Vector3_o *hitPos, MethodInfo *method)
		AudioMgr_o *__this_00;
		code *pcVar1;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_1834420be == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9416/*"event:/boss/sabertooth_hit"*/);
			DAT_1834420be = '\x01';
		}
		__this_00 = AudioMgr_TypeInfo->static_fields->I;
		if (__this_00 != (AudioMgr_o *)0x0) {
			UStack_18.x = hitPos->x;
			UStack_18.y = hitPos->y;
			UStack_18.z = hitPos->z;
			AudioMgr__PlayEvent(__this_00,"event:/boss/sabertooth_hit",&UStack_18);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x43DC50 Offset: 0x43D050 VA: 0x18043DC50
	public void .ctor()
	{
		// Ghidra: void GridPieceObjSabertooth___ctor(GridPieceObjSabertooth_o *this, MethodInfo *method)
		System_Collections_Generic_List_Vector3__o *__this_00;

		if (DAT_1834420bf == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector3>_TypeInfo);
			DAT_1834420bf = '\x01';
		}
		this->MoveDirX = 1;
		this->MoveDirY = 1;
		this->XSpeed = 3.0;
		this->YSpeed = 1.0;
		__this_00 = (System_Collections_Generic_List_Vector3__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector3>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector3>__ctor__);
		this->_spawnPos = __this_00;
		thunk_FUN_180331db0(&this->_spawnPos);
		GridPieceObj___ctor((GridPieceObj_o *)this);
		return;
	}

	[CompilerGenerated]
	[DebuggerHidden]
	// RVA: 0x4256C0 Offset: 0x424AC0 VA: 0x1804256C0
	private IEnumerator<float> <>n__0(float delay)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjMoon__<>n__0__ICF4(GridPieceObjMoon_o *this, float delay, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_Collections_Generic_IEnumerator_float__o *pSVar1;

		pSVar1 = GridPieceObj___AnimateEntry((GridPieceObj_o *)this,delay);
		return pSVar1;
	}

	[CompilerGenerated]
	[DebuggerHidden]
	// RVA: 0x414150 Offset: 0x413550 VA: 0x180414150
	private void <>n__1(bool runDeathAnim)
	{
		// Ghidra: void SubGridPieceObj__Die__ICF3(SubGridPieceObj_o *this, bool runDeathAnim, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		GridPieceObj__Die((GridPieceObj_o *)this,runDeathAnim);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceObjSabertooth.<_AnimateEntry>d__21 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 678
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjSabertooth <>4__this; // 0x18
	public float delay; // 0x20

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

	// RVA: 0x43DD00 Offset: 0x43D100 VA: 0x18043DD00 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjSabertooth_<_AnimateEntry>d__21__MoveNext(GridPieceObjSabertooth___AnimateEntry_d__21_o *this, MethodInfo *method)
		int iVar1;
		GridPieceObjSabertooth_o *boss;
		InGameUI_o *__this_00;
		code *pcVar2;
		undefined uVar3;
		UnityEngine_GameObject_o *pUVar4;
		System_Collections_Generic_IEnumerator_float__o *routine;
		float fVar5;

		if (DAT_1834420c0 == '\0') {
			FUN_1802b54c0(&InGameUI_TypeInfo);
			DAT_1834420c0 = '\x01';
		}
		iVar1 = this->__1__state;
		boss = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			__this_00 = InGameUI_TypeInfo->static_fields->I;
			if (((__this_00 != (InGameUI_o *)0x0) && (InGameUI__ActivateBossBar(__this_00,(GridPieceObj_o *)boss),boss != (GridPieceObjSabertooth_o *)0x0)) && ((pUVar4 = boss->DustParts, pUVar4 != (UnityEngine_GameObject_o *)0x0 && (pUVar4 = (UnityEngine_GameObject_o *)System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar4),pUVar4 != (UnityEngine_GameObject_o *)0x0)))) {
				UnityEngine_GameObject__SetActive(pUVar4,false);
				routine = GridPieceObj___AnimateEntry((GridPieceObj_o *)boss,this->delay);
				fVar5 = MECUtl__WaitUntilDone(routine,0);
				this->__2__current = fVar5;
				this->__1__state = 1;
				return true;
			}
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
			if (((boss != (GridPieceObjSabertooth_o *)0x0) && (pUVar4 = boss->DustParts, pUVar4 != (UnityEngine_GameObject_o *)0x0)) && (pUVar4 = (UnityEngine_GameObject_o *)System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar4),pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar4,true);
				return false;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar3 = (*pcVar2)();
		return (bool)uVar3;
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
	// RVA: 0x43DE20 Offset: 0x43D220 VA: 0x18043DE20 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjSabertooth_<_AnimateEntry>d__21__System_Collections_IEnumerator_Reset(GridPieceObjSabertooth___AnimateEntry_d__21_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjSabertooth_<_AnimateEntry>d__21_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjSabertooth.<_RunArrowSingle>d__39 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 679
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public Vector3 rot; // 0x18
	public Vector3 startPos; // 0x24
	public Vector3 tgtPos; // 0x30
	private ArrowObj <ao>5__2; // 0x40
	private float <startTime>5__3; // 0x48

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

	// RVA: 0x43FB20 Offset: 0x43EF20 VA: 0x18043FB20 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjSabertooth_<_RunArrowSingle>d__39__MoveNext(GridPieceObjSabertooth___RunArrowSingle_d__39_o *this, MethodInfo *method)
		int iVar1;
		PoolMgr_o *pPVar2;
		SerializedObjectPool_ArrowObj__array *pSVar3;
		UnityEngine_Renderer_o *__this_00;
		UnityEngine_Behaviour_o *__this_01;
		UnityEngine_TrailRenderer_array *pUVar4;
		TimeMgr_o *pTVar5;
		code *pcVar6;
		undefined uVar7;
		ArrowObj_o *pAVar8;
		UnityEngine_Transform_o *pUVar9;
		float fVar10;
		UnityEngine_Vector3_o UStack_38;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_1834420c1 == '\0') {
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<ArrowObj>_Get__);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_1834420c1 = '\x01';
		}
		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			this->__1__state = -1;
			pPVar2 = PoolMgr_TypeInfo->static_fields->I;
			if ((pPVar2 == (PoolMgr_o *)0x0) || (pSVar3 = pPVar2->ArrowPool, pSVar3 == (SerializedObjectPool_ArrowObj__array *)0x0)) goto LAB_18043fe34;
			if (*(int *)&pSVar3->max_length == 0) {
	LAB_18043fe3a:
				FUN_1802b5700();
				pcVar6 = (code *)swi(3);
				uVar7 = (*pcVar6)();
				return (bool)uVar7;
			}
			if ((SerializedObjectPool_T__o *)pSVar3->m_Items[0] == (SerializedObjectPool_T__o *)0x0) goto LAB_18043fe34;
			pAVar8 = (ArrowObj_o *)SerializedObjectPool<object>__Get((SerializedObjectPool_T__o *)pSVar3->m_Items[0],(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<ArrowObj>_Get__);
			this->_ao_5__2 = pAVar8;
			thunk_FUN_180331db0(&this->_ao_5__2,pAVar8);
			pAVar8 = this->_ao_5__2;
			if ((pAVar8 == (ArrowObj_o *)0x0) || (__this_00 = pAVar8->Rend, __this_00 == (UnityEngine_Renderer_o *)0x0)) goto LAB_18043fe34;
			UnityEngine_Renderer__set_enabled(__this_00,true);
			pAVar8 = this->_ao_5__2;
			if ((pAVar8 == (ArrowObj_o *)0x0) || (__this_01 = (UnityEngine_Behaviour_o *)pAVar8->Col,__this_01 == (UnityEngine_Behaviour_o *)0x0)) goto LAB_18043fe34;
			UnityEngine_Behaviour__set_enabled(__this_01,false);
			pAVar8 = this->_ao_5__2;
			if ((pAVar8 == (ArrowObj_o *)0x0) || (pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pAVar8),pUVar9 == (UnityEngine_Transform_o *)0x0)) goto LAB_18043fe34;
			UStack_38.z = this->rot.z;
			UStack_38.x = this->rot.x;
			UStack_38.y = this->rot.y;
			UnityEngine_Transform__set_localEulerAngles(pUVar9,&UStack_38);
			pAVar8 = this->_ao_5__2;
			if ((pAVar8 == (ArrowObj_o *)0x0) || (pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pAVar8),pUVar9 == (UnityEngine_Transform_o *)0x0)) goto LAB_18043fe34;
			UStack_38.z = this->startPos.z;
			UStack_38.x = this->startPos.x;
			UStack_38.y = this->startPos.y;
			UnityEngine_Transform__set_position(pUVar9,&UStack_38);
			pAVar8 = this->_ao_5__2;
			if ((pAVar8 == (ArrowObj_o *)0x0) || (pUVar4 = pAVar8->Trails, pUVar4 == (UnityEngine_TrailRenderer_array *)0x0)) goto LAB_18043fe34;
			if (*(int *)&pUVar4->max_length == 0) goto LAB_18043fe3a;
			if (pUVar4->m_Items[0] == (UnityEngine_TrailRenderer_o *)0x0) goto LAB_18043fe34;
			UnityEngine_TrailRenderer__Clear(pUVar4->m_Items[0]);
			pTVar5 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_18043fe34;
			this->_startTime_5__3 = pTVar5->_gameTime;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar5 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar5 != (TimeMgr_o *)0x0) {
			if (0.75 <= pTVar5->_gameTime - this->_startTime_5__3) {
				pPVar2 = PoolMgr_TypeInfo->static_fields->I;
				if (pPVar2 != (PoolMgr_o *)0x0) {
					PoolMgr__RemoveArrow(pPVar2,this->_ao_5__2);
					return false;
				}
			}
			else {
				pAVar8 = this->_ao_5__2;
				fVar10 = (pTVar5->_gameTime - this->_startTime_5__3) / 0.75;
				if (pAVar8 != (ArrowObj_o *)0x0) {
					pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pAVar8);
					UStack_38.x = this->tgtPos.x;
					UStack_38.y = this->tgtPos.y;
					aUStack_28[0].x = this->startPos.x;
					aUStack_28[0].y = this->startPos.y;
					if (fVar10 < 0.0) {
						fVar10 = 0.0;
					}
					else if (1.0 < fVar10) {
						fVar10 = 1.0;
					}
					aUStack_28[0].z = (this->tgtPos.z - this->startPos.z) * fVar10 + this->startPos.z;
					if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
						aUStack_28[0].y = (UStack_38.y - aUStack_28[0].y) * fVar10 + aUStack_28[0].y;
						aUStack_28[0].x = (UStack_38.x - aUStack_28[0].x) * fVar10 + aUStack_28[0].x;
						UnityEngine_Transform__set_position(pUVar9,aUStack_28);
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
		}
	LAB_18043fe34:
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
	// RVA: 0x43FE40 Offset: 0x43F240 VA: 0x18043FE40 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjSabertooth_<_RunArrowSingle>d__39__System_Collections_IEnumerator_Reset(GridPieceObjSabertooth___RunArrowSingle_d__39_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjSabertooth_<_RunArrowSingle>d__39_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjSabertooth.<_RunArrowVolley>d__36 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 680
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjSabertooth <>4__this; // 0x18
	private int <j>5__2; // 0x20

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

	// RVA: 0x43FE80 Offset: 0x43F280 VA: 0x18043FE80 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjSabertooth_<_RunArrowVolley>d__36__MoveNext(GridPieceObjSabertooth___RunArrowVolley_d__36_o *this, MethodInfo *method)
		int32_t *piVar1;
		int iVar2;
		GridPieceObjSabertooth_o *pGVar3;
		GameMgr_o *pGVar4;
		code *pcVar5;
		undefined uVar6;
		MEC_CoroutineHandle_o MVar7;
		Joint2D_o *pJVar8;
		float fVar9;

		if (DAT_1834420c2 == '\0') {
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834420c2 = '\x01';
		}
		iVar2 = this->__1__state;
		pGVar3 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			pGVar4 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar4 != (GameMgr_o *)0x0) {
				fVar9 = GameMgr__WaitForBattleSeconds(pGVar4,0.5);
				this->__2__current = fVar9;
				this->__1__state = 1;
				return true;
			}
		}
		else {
			if (iVar2 == 1) {
				this->_j_5__2 = 0;
			}
			else {
				if (iVar2 != 2) {
					if (iVar2 != 3) {
						return false;
					}
					this->__1__state = -1;
					if (pGVar3 != (GridPieceObjSabertooth_o *)0x0) {
						if (DAT_1834420b3 == '\0') {
							FUN_1802b54c0(&MEC_Timing_TypeInfo);
							DAT_1834420b3 = '\x01';
						}
						MVar7._id = (MEC_CoroutineHandle_Fields)pGVar3->_phaseAnim._id;
						MEC_Timing__KillCoroutines(MVar7);
						pGVar3->CurPhase = 0;
						if (DAT_1834420b4 == '\0') {
							FUN_1802b54c0(&GridPieceObjSabertooth_<_RunIdle>d__33_TypeInfo);
							DAT_1834420b4 = '\x01';
						}
						pJVar8 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunIdle>d__33_TypeInfo);
						Joint2D___ctor__ICF601(pJVar8,0);
						if (pJVar8 != (Joint2D_o *)0x0) {
							pJVar8->gameObject = (UnityEngine_GameObject_o *)pGVar3;
							thunk_FUN_180331db0(&pJVar8->gameObject);
							MVar7 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pJVar8);
							pGVar3->_phaseAnim._id = (int32_t)MVar7._id;
							return false;
						}
					}
					goto LAB_180440133;
				}
				piVar1 = &this->_j_5__2;
				*piVar1 = *piVar1 + 1;
			}
			this->__1__state = -1;
			if (this->_j_5__2 < 5) {
				if (pGVar3 != (GridPieceObjSabertooth_o *)0x0) {
					if (DAT_1834420b7 == '\0') {
						FUN_1802b54c0(&GridPieceObjSabertooth_<_RunSingleArrowVolley>d__37_TypeInfo);
						DAT_1834420b7 = '\x01';
					}
					pJVar8 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjSabertooth_<_RunSingleArrowVolley>d__37_TypeInfo);
					Joint2D___ctor__ICF601(pJVar8,0);
					if (pJVar8 != (Joint2D_o *)0x0) {
						pJVar8->gameObject = (UnityEngine_GameObject_o *)pGVar3;
						thunk_FUN_180331db0(&pJVar8->gameObject);
						MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pJVar8);
						pGVar4 = GameMgr_TypeInfo->static_fields->I;
						if (pGVar4 != (GameMgr_o *)0x0) {
							fVar9 = GameMgr__WaitForBattleSeconds(pGVar4,1.25);
							this->__2__current = fVar9;
							this->__1__state = 2;
							return true;
						}
					}
				}
			}
			else {
				pGVar4 = GameMgr_TypeInfo->static_fields->I;
				if (pGVar4 != (GameMgr_o *)0x0) {
					fVar9 = GameMgr__WaitForBattleSeconds(pGVar4,0.25);
					this->__2__current = fVar9;
					this->__1__state = 3;
					return true;
				}
			}
		}
	LAB_180440133:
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
	// RVA: 0x440140 Offset: 0x43F540 VA: 0x180440140 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjSabertooth_<_RunArrowVolley>d__36__System_Collections_IEnumerator_Reset(GridPieceObjSabertooth___RunArrowVolley_d__36_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjSabertooth_<_RunArrowVolley>d__36_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjSabertooth.<_RunCharging>d__35 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 681
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjSabertooth <>4__this; // 0x18
	private Vector3 <firstStartPos>5__2; // 0x20
	private Vector3 <firstTgtPos>5__3; // 0x2C
	private float <len>5__4; // 0x38
	private float <startTime>5__5; // 0x3C
	private float <lastSpawnTime>5__6; // 0x40
	private Vector3 <startPos>5__7; // 0x44
	private Vector3 <tgtPos>5__8; // 0x50
	private float <prevShootTime>5__9; // 0x5C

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

	// RVA: 0x4545C0 Offset: 0x4539C0 VA: 0x1804545C0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjSabertooth_<_RunCharging>d__35__MoveNext(GridPieceObjSabertooth___RunCharging_d__35_o *this, MethodInfo *method)
		int iVar1;
		float fVar2;
		GridPieceObjSabertooth_o *__this_00;
		Player_o *__this_01;
		CamMgr_o *__this_02;
		AnimCurveMgr_o *pAVar3;
		UnityEngine_AnimationCurve_o *__this_03;
		FXMgr_o *__this_04;
		GridMgr_o *__this_05;
		InfoDB_o *pIVar4;
		GridPieceInfo_array *pGVar5;
		AudioMgr_o *pAVar6;
		UnityEngine_Vector3_StaticFields *pUVar7;
		BattleSaveData_o *pBVar8;
		UnityEngine_Behaviour_o *pUVar9;
		code *pcVar10;
		bool bVar11;
		undefined uVar12;
		BoxRangeViz_o *pBVar13;
		UnityEngine_Vector3_o *pUVar14;
		UnityEngine_Transform_o *pUVar15;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		uint uVar16;
		longlong lVar17;
		float fVar18;
		undefined8 uVar19;
		float fVar20;
		float fVar21;
		float fVar22;
		UnityEngine_Vector3_o UStack_b8;
		UnityEngine_Vector3_o aUStack_a8 [12];

		if (DAT_1834420c4 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9395/*"event:/boss/sabertooth_charge_attack"*/);
			FUN_1802b54c0(&StringLiteral_9402/*"event:/boss/sabertooth_charge_up"*/);
			FUN_1802b54c0(&StringLiteral_9437/*"event:/boss/sabertooth_summon"*/);
			DAT_1834420c4 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			uVar19 = aUStack_a8[0]._0_8_;
			if ((__this_00 == (GridPieceObjSabertooth_o *)0x0) || (pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),uVar19 = aUStack_a8[0]._0_8_, pUVar15 == (UnityEngine_Transform_o *)0x0)) goto LAB_18045531b;
			pUVar14 = UnityEngine_Transform__get_position(aUStack_a8,pUVar15);
			fVar21 = pUVar14->z;
			fVar18 = pUVar14->y;
			this->_firstStartPos_5__2.x = pUVar14->x;
			this->_firstStartPos_5__2.y = fVar18;
			this->_firstStartPos_5__2.z = fVar21;
			pUVar9 = (UnityEngine_Behaviour_o *)__this_00->ColMarker;
			uVar19 = aUStack_a8[0]._0_8_;
			if (pUVar9 == (UnityEngine_Behaviour_o *)0x0) goto LAB_18045531b;
			UnityEngine_Behaviour__set_enabled(pUVar9,true);
			__this_01 = Player_TypeInfo->static_fields->I;
			uVar19 = aUStack_a8[0]._0_8_;
			if ((__this_01 == (Player_o *)0x0) || (pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01),uVar19 = aUStack_a8[0]._0_8_, pUVar15 == (UnityEngine_Transform_o *)0x0)) goto LAB_18045531b;
			pUVar14 = UnityEngine_Transform__get_position(aUStack_a8,pUVar15);
			fVar21 = pUVar14->x;
			fVar18 = GridPieceObjSabertooth__GetMinX(__this_00);
			fVar20 = GridPieceObjSabertooth__GetMaxX(__this_00);
			if ((fVar18 <= fVar21) && (fVar18 = fVar21, fVar20 < fVar21)) {
				fVar18 = fVar20;
			}
			__this_02 = CamMgr_TypeInfo->static_fields->I;
			uVar19 = aUStack_a8[0]._0_8_;
			if (__this_02 == (CamMgr_o *)0x0) goto LAB_18045531b;
			fVar21 = CamMgr__GetMaxY(__this_02);
			uVar19 = CONCAT44(fVar21 - 2.0,fVar18);
			this->_firstTgtPos_5__3.x = (float)(int)uVar19;
			this->_firstTgtPos_5__3.y = (float)(int)((ulonglong)uVar19 >> 0x20);
			aUStack_a8[0].x = this->_firstStartPos_5__2.x;
			aUStack_a8[0].y = this->_firstStartPos_5__2.y;
			this->_firstTgtPos_5__3.z = 0.0;
			UStack_b8.z = 0.0 - this->_firstStartPos_5__2.z;
			UStack_b8.y = (fVar21 - 2.0) - SUB84(aUStack_a8[0]._0_8_,4);
			UStack_b8.x = fVar18 - (float)aUStack_a8[0]._0_8_;
			fVar21 = (float)FUN_180392c80(&UStack_b8,0);
			this->_len_5__4 = fVar21 / __this_00->XSpeed;
			pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
			uVar19 = aUStack_a8[0]._0_8_;
			if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_18045531b;
			this->_startTime_5__5 = pBVar8->ElapsedTime;
	LAB_1804548b8:
			pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
			uVar19 = aUStack_a8[0]._0_8_;
			if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_18045531b;
			fVar21 = this->_len_5__4;
			if (fVar21 <= pBVar8->ElapsedTime - this->_startTime_5__5) {
				if ((__this_00 == (GridPieceObjSabertooth_o *)0x0) || (pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),uVar19 = aUStack_a8[0]._0_8_, pUVar15 == (UnityEngine_Transform_o *)0x0)) goto LAB_18045531b;
				aUStack_a8[0].z = this->_firstTgtPos_5__3.z;
				aUStack_a8[0].x = this->_firstTgtPos_5__3.x;
				aUStack_a8[0].y = this->_firstTgtPos_5__3.y;
				UnityEngine_Transform__set_position(pUVar15,aUStack_a8);
				pAVar6 = AudioMgr_TypeInfo->static_fields->I;
				pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				uVar19 = aUStack_a8[0]._0_8_;
				if (pAVar6 == (AudioMgr_o *)0x0) goto LAB_18045531b;
				AudioMgr__PlayEvent(pAVar6,"event:/boss/sabertooth_charge_up",pUVar15,1.0);
				__this_04 = FXMgr_TypeInfo->static_fields->I;
				pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				uVar19 = aUStack_a8[0]._0_8_;
				if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto LAB_18045531b;
				pUVar14 = UnityEngine_Transform__get_position(&UStack_b8,pUVar15);
				aUStack_a8[0].x = pUVar14->x;
				aUStack_a8[0].y = pUVar14->y;
				fVar21 = pUVar14->z;
				if (DAT_183441fc0 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441fc0 = '\x01';
				}
				pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
				UStack_b8.x = (pUVar7->downVector).x;
				UStack_b8.y = (pUVar7->downVector).y;
				fVar18 = (pUVar7->downVector).z;
				fVar20 = SUB84(UStack_b8._0_8_,4) * 4.0 + aUStack_a8[0].y;
				fVar22 = (float)UStack_b8._0_8_ * 4.0 + aUStack_a8[0].x;
				pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				uVar19 = aUStack_a8[0]._0_8_;
				if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto LAB_18045531b;
				pUVar14 = UnityEngine_Transform__get_position(&UStack_b8,pUVar15);
				aUStack_a8[0].x = pUVar14->x;
				aUStack_a8[0].y = pUVar14->y;
				fVar2 = pUVar14->z;
				if (DAT_183441fc0 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441fc0 = '\x01';
				}
				pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
				UStack_b8.x = (pUVar7->downVector).x;
				UStack_b8.y = (pUVar7->downVector).y;
				uVar19 = aUStack_a8[0]._0_8_;
				if (__this_04 == (FXMgr_o *)0x0) goto LAB_18045531b;
				aUStack_a8[0].y = SUB84(UStack_b8._0_8_,4) * 30.0 + aUStack_a8[0].y;
				aUStack_a8[0].x = (float)UStack_b8._0_8_ * 30.0 + aUStack_a8[0].x;
				UStack_b8.y = fVar20;
				UStack_b8.x = fVar22;
				UStack_b8.z = fVar18 * 4.0 + fVar21;
				aUStack_a8[0].z = (pUVar7->downVector).z * 30.0 + fVar2;
				pBVar13 = FXMgr__CreateBoxRangeViz(__this_04,&UStack_b8,aUStack_a8,3.0);
				__this_00->_chargeMarker = pBVar13;
				thunk_FUN_180331db0(&__this_00->_chargeMarker);
				pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
				uVar19 = aUStack_a8[0]._0_8_;
				if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_18045531b;
				this->_startTime_5__5 = pBVar8->ElapsedTime;
				pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_18045531b;
				this->_lastSpawnTime_5__6 = pBVar8->ElapsedTime - 10.0;
				goto LAB_180454cd9;
			}
			fVar18 = pBVar8->ElapsedTime;
			fVar20 = this->_startTime_5__5;
			if (__this_00 == (GridPieceObjSabertooth_o *)0x0) goto LAB_18045531b;
			pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
			uVar19 = aUStack_a8[0]._0_8_;
			if ((pAVar3 == (AnimCurveMgr_o *)0x0) || (__this_03 = pAVar3->CrvEaseInOut, __this_03 == (UnityEngine_AnimationCurve_o *)0x0)) goto LAB_18045531b;
			UStack_b8.x = this->_firstTgtPos_5__3.x;
			UStack_b8.y = this->_firstTgtPos_5__3.y;
			fVar22 = this->_firstTgtPos_5__3.z;
			aUStack_a8[0].x = this->_firstStartPos_5__2.x;
			aUStack_a8[0].y = this->_firstStartPos_5__2.y;
			fVar2 = this->_firstStartPos_5__2.z;
			fVar21 = UnityEngine_AnimationCurve__Evaluate(__this_03,(fVar18 - fVar20) / fVar21);
			if (fVar21 < 0.0) {
				fVar21 = 0.0;
			}
			else if (fVar21 != 1.0) {
				fVar21 = 1.0;
			}
			uVar19 = aUStack_a8[0]._0_8_;
			if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto LAB_18045531b;
			aUStack_a8[0].y = (UStack_b8.y - aUStack_a8[0].y) * fVar21 + aUStack_a8[0].y;
			aUStack_a8[0].x = (UStack_b8.x - aUStack_a8[0].x) * fVar21 + aUStack_a8[0].x;
			aUStack_a8[0].z = (fVar22 - fVar2) * fVar21 + fVar2;
			UnityEngine_Transform__set_position(pUVar15,aUStack_a8);
			__this_00->DestroyTouchingPieces() /*virtual slot 26*/;
			this->__1__state = 1;
			this->__2__current = 0.0;
	LAB_180454a07:
			bVar11 = true;
		}
		else {
			if (iVar1 == 1) {
				this->__1__state = -1;
				goto LAB_1804548b8;
			}
			if (iVar1 == 2) {
				this->__1__state = -1;
	LAB_180454cd9:
				pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
				uVar19 = aUStack_a8[0]._0_8_;
				if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_18045531b;
				if (pBVar8->ElapsedTime - this->_startTime_5__5 < 2.0) {
					if ((__this_00 == (GridPieceObjSabertooth_o *)0x0) || (pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),uVar19 = aUStack_a8[0]._0_8_, pUVar15 == (UnityEngine_Transform_o *)0x0)) goto LAB_18045531b;
					aUStack_a8[0].z = this->_firstTgtPos_5__3.z;
					aUStack_a8[0].x = this->_firstTgtPos_5__3.x;
					aUStack_a8[0].y = this->_firstTgtPos_5__3.y;
					UnityEngine_Transform__set_position(pUVar15,aUStack_a8);
					pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
					uVar19 = aUStack_a8[0]._0_8_;
					if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_18045531b;
					if (0.15 <= pBVar8->ElapsedTime - this->_lastSpawnTime_5__6) {
						fVar21 = UnityEngine_Random__get_value();
						uVar16 = 3;
						if (0.5 <= fVar21) {
							uVar16 = 0;
						}
						__this_05 = GridMgr_TypeInfo->static_fields->I;
						pIVar4 = InfoDB_TypeInfo->static_fields->I;
						uVar19 = aUStack_a8[0]._0_8_;
						if ((pIVar4 == (InfoDB_o *)0x0) || (pGVar5 = pIVar4->GridPieces, pGVar5 == (GridPieceInfo_array *)0x0)) goto LAB_18045531b;
						if (*(uint *)&pGVar5->max_length <= uVar16) {
							FUN_1802b5700();
							pcVar10 = (code *)swi(3);
							uVar12 = (*pcVar10)();
							return (bool)uVar12;
						}
						if (__this_05 == (GridMgr_o *)0x0) goto LAB_18045531b;
						lVar17 = 0x38;
						if (0.5 <= fVar21) {
							lVar17 = 0x20;
						}
						GridMgr__SpawnFromBoss(__this_05,(GridPieceObj_o *)__this_00,1,*(GridPieceInfo_o **)((longlong)pGVar5->m_Items + lVar17 + -0x20),(UnityEngine_Vector2_o)0xc1000000c1200000,(UnityEngine_Vector2_o)0x41200000,__this_00->_spawnPos);
						pAVar6 = AudioMgr_TypeInfo->static_fields->I;
						pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						uVar19 = aUStack_a8[0]._0_8_;
						if (pAVar6 == (AudioMgr_o *)0x0) goto LAB_18045531b;
						AudioMgr__PlayEvent(pAVar6,"event:/boss/sabertooth_summon",pUVar15,1.0);
						pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
						uVar19 = aUStack_a8[0]._0_8_;
						if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_18045531b;
						this->_lastSpawnTime_5__6 = pBVar8->ElapsedTime;
					}
					this->__1__state = 2;
					this->__2__current = 0.0;
					goto LAB_180454a07;
				}
				pAVar6 = AudioMgr_TypeInfo->static_fields->I;
				uVar19 = aUStack_a8[0]._0_8_;
				if ((__this_00 == (GridPieceObjSabertooth_o *)0x0) || (pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),uVar19 = aUStack_a8[0]._0_8_, pAVar6 == (AudioMgr_o *)0x0)) goto LAB_18045531b;
				AudioMgr__PlayEvent(pAVar6,"event:/boss/sabertooth_charge_attack",pUVar15,1.0);
				pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
				uVar19 = aUStack_a8[0]._0_8_;
				if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_18045531b;
				this->_startTime_5__5 = pBVar8->ElapsedTime;
				pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				uVar19 = aUStack_a8[0]._0_8_;
				if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto LAB_18045531b;
				pUVar14 = UnityEngine_Transform__get_position(aUStack_a8,pUVar15);
				fVar21 = pUVar14->z;
				fVar18 = pUVar14->y;
				this->_startPos_5__7.x = pUVar14->x;
				this->_startPos_5__7.y = fVar18;
				this->_startPos_5__7.z = fVar21;
				pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				uVar19 = aUStack_a8[0]._0_8_;
				if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto LAB_18045531b;
				pUVar14 = UnityEngine_Transform__get_position(&UStack_b8,pUVar15);
				aUStack_a8[0].x = pUVar14->x;
				aUStack_a8[0].y = pUVar14->y;
				fVar21 = pUVar14->z;
				if (DAT_183441fc0 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441fc0 = '\x01';
				}
				pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
				UStack_b8.x = (pUVar7->downVector).x;
				UStack_b8.y = (pUVar7->downVector).y;
				fVar18 = (pUVar7->downVector).z;
				uVar19 = CONCAT44(SUB84(UStack_b8._0_8_,4) * 30.0 + aUStack_a8[0].y,(float)UStack_b8._0_8_ * 30.0 + aUStack_a8[0].x);
				this->_tgtPos_5__8.x = (float)(int)uVar19;
				this->_tgtPos_5__8.y = (float)(int)((ulonglong)uVar19 >> 0x20);
				this->_tgtPos_5__8.z = fVar18 * 30.0 + fVar21;
				this->_prevShootTime_5__9 = 0.0;
	LAB_18045503e:
				pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
				uVar19 = aUStack_a8[0]._0_8_;
				if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_18045531b;
				if (pBVar8->ElapsedTime - this->_startTime_5__5 < 4.0) {
					fVar21 = (pBVar8->ElapsedTime - this->_startTime_5__5) * 0.25;
					if (__this_00 == (GridPieceObjSabertooth_o *)0x0) goto LAB_18045531b;
					if (fVar21 < 0.25) {
						pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						uVar19._0_4_ = this->_tgtPos_5__8.x;
						uVar19._4_4_ = this->_tgtPos_5__8.y;
						fVar21 = fVar21 * 4.0;
						UStack_b8.x = this->_startPos_5__7.x;
						UStack_b8.y = this->_startPos_5__7.y;
						if (fVar21 < 0.0) {
							fVar21 = 0.0;
						}
						else if (1.0 < fVar21) {
							fVar21 = 1.0;
						}
						aUStack_a8[0].x = (float)uVar19;
						aUStack_a8[0].y = SUB84(uVar19,4);
						aUStack_a8[0].x = (aUStack_a8[0].x - UStack_b8.x) * fVar21 + UStack_b8.x;
						if (pUVar15 == (UnityEngine_Transform_o *)0x0) {
	LAB_18045531b:
							aUStack_a8[0]._0_8_ = uVar19;
							FUN_1802b5710();
							pcVar10 = (code *)swi(3);
							uVar12 = (*pcVar10)();
							return (bool)uVar12;
						}
						aUStack_a8[0].y = (aUStack_a8[0].y - UStack_b8.y) * fVar21 + UStack_b8.y;
						aUStack_a8[0].z = (this->_tgtPos_5__8.z - this->_startPos_5__7.z) * fVar21 + this->_startPos_5__7.z;
						UnityEngine_Transform__set_position(pUVar15,aUStack_a8);
						pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
						uVar19 = aUStack_a8[0]._0_8_;
						if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_18045531b;
						if (this->_prevShootTime_5__9 + 0.01666667 <= pBVar8->ElapsedTime) {
							coroutine = GridPieceObjSabertooth___RunChildrenShoot(__this_00);
							MEC_Timing__RunCoroutine(coroutine);
							pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
							uVar19 = aUStack_a8[0]._0_8_;
							if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_18045531b;
							this->_prevShootTime_5__9 = pBVar8->ElapsedTime;
						}
					}
					else if (0.75 <= fVar21) {
						pBVar13 = __this_00->_chargeMarker;
						bVar11 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar13,(UnityEngine_Object_o *)0x0);
						if (bVar11) {
							pBVar13 = __this_00->_chargeMarker;
							uVar19 = aUStack_a8[0]._0_8_;
							if (pBVar13 == (BoxRangeViz_o *)0x0) goto LAB_18045531b;
							BoxRangeViz__FadeOutAndRemove(pBVar13);
							__this_00->_chargeMarker = (BoxRangeViz_o *)0x0;
							thunk_FUN_180331db0(&__this_00->_chargeMarker);
						}
						UStack_b8.x = this->_firstStartPos_5__2.x;
						UStack_b8.y = this->_firstStartPos_5__2.y;
						fVar20 = this->_firstStartPos_5__2.z;
						fVar18 = this->_tgtPos_5__8.x;
						pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						uVar19._0_4_ = this->_tgtPos_5__8.x;
						uVar19._4_4_ = this->_tgtPos_5__8.y;
						fVar21 = 1.0 - (fVar21 - 0.75) * 4.0;
						if (fVar21 < 0.0) {
							fVar21 = 0.0;
						}
						else if (1.0 < fVar21) {
							fVar21 = 1.0;
						}
						aUStack_a8[0].x = (float)uVar19;
						aUStack_a8[0].y = SUB84(uVar19,4);
						if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto LAB_18045531b;
						aUStack_a8[0].y = (aUStack_a8[0].y - UStack_b8.y) * fVar21 + UStack_b8.y;
						aUStack_a8[0].x = (aUStack_a8[0].x - fVar18) * fVar21 + fVar18;
						aUStack_a8[0].z = (this->_tgtPos_5__8.z - fVar20) * fVar21 + fVar20;
						UnityEngine_Transform__set_position(pUVar15,aUStack_a8);
					}
					__this_00->DestroyTouchingPieces() /*virtual slot 26*/;
					this->__1__state = 3;
					this->__2__current = 0.0;
					goto LAB_180454a07;
				}
				if ((__this_00 == (GridPieceObjSabertooth_o *)0x0) || (pUVar9 = (UnityEngine_Behaviour_o *)__this_00->ColMarker,pUVar9 == (UnityEngine_Behaviour_o *)0x0)) goto LAB_18045531b;
				UnityEngine_Behaviour__set_enabled(pUVar9,false);
				GridPieceObjSabertooth__SetPhase(__this_00,0);
			}
			else if (iVar1 == 3) {
				this->__1__state = -1;
				goto LAB_18045503e;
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
	// RVA: 0x455330 Offset: 0x454730 VA: 0x180455330 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjSabertooth_<_RunCharging>d__35__System_Collections_IEnumerator_Reset(GridPieceObjSabertooth___RunCharging_d__35_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjSabertooth_<_RunCharging>d__35_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjSabertooth.<_RunChildrenShoot>d__30 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 682
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjSabertooth <>4__this; // 0x18
	private int <i>5__2; // 0x20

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

	// RVA: 0x455370 Offset: 0x454770 VA: 0x180455370 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjSabertooth_<_RunChildrenShoot>d__30__MoveNext(GridPieceObjSabertooth___RunChildrenShoot_d__30_o *this, MethodInfo *method)
		int32_t *piVar1;
		undefined8 uVar2;
		UnityEngine_Vector2_Fields dir;
		int iVar3;
		uint uVar4;
		GridPieceObjSabertooth_o *pGVar5;
		UnityEngine_Transform_array *pUVar6;
		Player_o *__this_00;
		GridPieceInst_o *shooter;
		PoolMgr_o *__this_01;
		AudioMgr_o *__this_02;
		GameMgr_o *__this_03;
		code *pcVar7;
		undefined uVar8;
		UnityEngine_Transform_o *pUVar9;
		UnityEngine_Vector2_Fields *pUVar10;
		UnityEngine_Vector3_o *pUVar11;
		float fVar12;
		float fVar13;
		UnityEngine_Vector2_Fields UStack_48;
		float fStack_40;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_1834420c5 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9430/*"event:/boss/sabertooth_shoot"*/);
			DAT_1834420c5 = '\x01';
		}
		iVar3 = this->__1__state;
		pGVar5 = this->__4__this;
		if (iVar3 == 0) {
			this->_i_5__2 = 0;
		}
		else {
			if (iVar3 != 1) {
				if (iVar3 == 2) {
					this->__1__state = -1;
					return false;
				}
				return false;
			}
			piVar1 = &this->_i_5__2;
			*piVar1 = *piVar1 + 1;
		}
		this->__1__state = -1;
		if ((pGVar5 != (GridPieceObjSabertooth_o *)0x0) && (pUVar6 = pGVar5->ShootXfms, pUVar6 != (UnityEngine_Transform_array *)0x0)) {
			if (*(int *)&pUVar6->max_length <= this->_i_5__2) {
				this->__1__state = 2;
				this->__2__current = 0.0;
				return true;
			}
			__this_00 = Player_TypeInfo->static_fields->I;
			if ((__this_00 != (Player_o *)0x0) && (pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar9 != (UnityEngine_Transform_o *)0x0)) {
				pUVar10 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_38,pUVar9);
				pUVar6 = pGVar5->ShootXfms;
				UStack_48 = *pUVar10;
				fVar13 = pUVar10[1].x;
				if (pUVar6 != (UnityEngine_Transform_array *)0x0) {
					uVar4 = this->_i_5__2;
					if (*(uint *)&pUVar6->max_length <= uVar4) {
	LAB_180455721:
						FUN_1802b5700();
						pcVar7 = (code *)swi(3);
						uVar8 = (*pcVar7)();
						return (bool)uVar8;
					}
					if ((pUVar6->m_Items[(int)uVar4] != (UnityEngine_Transform_o *)0x0) && (pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar6->m_Items[(int)uVar4]), pUVar9 != (UnityEngine_Transform_o *)0x0)) {
						pUVar11 = UnityEngine_Transform__get_position(aUStack_38,pUVar9);
						uVar2._0_4_ = pUVar11->x;
						uVar2._4_4_ = pUVar11->y;
						fStack_40 = fVar13 - pUVar11->z;
						UStack_48.y = UStack_48.y - (float)((ulonglong)uVar2 >> 0x20);
						UStack_48.x = UStack_48.x - (float)uVar2;
						pUVar10 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_38);
						dir = *pUVar10;
						fStack_40 = pUVar10[1].x;
						shooter = pGVar5->super.Inst;
						UStack_48.y = dir.y;
						fVar13 = UStack_48.y;
						__this_01 = PoolMgr_TypeInfo->static_fields->I;
						pUVar6 = pGVar5->ShootXfms;
						UStack_48 = dir;
						if (pUVar6 != (UnityEngine_Transform_array *)0x0) {
							uVar4 = this->_i_5__2;
							if (*(uint *)&pUVar6->max_length <= uVar4) goto LAB_180455721;
							if ((pUVar6->m_Items[(int)uVar4] != (UnityEngine_Transform_o *)0x0) && (pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar6->m_Items[(int)uVar4]), pUVar9 != (UnityEngine_Transform_o *)0x0)) {
								pUVar10 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_38,pUVar9);
								UStack_48 = *pUVar10;
								fVar12 = UStack_48.x;
								if (__this_01 != (PoolMgr_o *)0x0) {
									UStack_48.y = UStack_48.y + fVar13;
									UStack_48.x = fVar12 + dir.x;
									fStack_40 = pUVar10[1].x + 0.0;
									PoolMgr__CreateArrow(__this_01,0,shooter,(UnityEngine_Vector2_o)dir,(UnityEngine_Vector3_o *)&UStack_48);
									pUVar6 = pGVar5->ShootXfms;
									__this_02 = AudioMgr_TypeInfo->static_fields->I;
									if (pUVar6 != (UnityEngine_Transform_array *)0x0) {
										uVar4 = this->_i_5__2;
										if (*(uint *)&pUVar6->max_length <= uVar4) goto LAB_180455721;
										if ((pUVar6->m_Items[(int)uVar4] != (UnityEngine_Transform_o *)0x0) && (pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar6->m_Items[(int)uVar4]), __this_02 != (AudioMgr_o *)0x0)) {
											AudioMgr__PlayEvent(__this_02,"event:/boss/sabertooth_shoot",pUVar9,1.0);
											__this_03 = GameMgr_TypeInfo->static_fields->I;
											if (__this_03 != (GameMgr_o *)0x0) {
												fVar13 = GameMgr__WaitForBattleSeconds(__this_03,0.125);
												this->__2__current = fVar13;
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
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar8 = (*pcVar7)();
		return (bool)uVar8;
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
	// RVA: 0x455730 Offset: 0x454B30 VA: 0x180455730 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjSabertooth_<_RunChildrenShoot>d__30__System_Collections_IEnumerator_Reset(GridPieceObjSabertooth___RunChildrenShoot_d__30_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjSabertooth_<_RunChildrenShoot>d__30_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjSabertooth.<_RunDeath>d__45 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 683
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjSabertooth <>4__this; // 0x18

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

	// RVA: 0x455C40 Offset: 0x455040 VA: 0x180455C40 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjSabertooth_<_RunDeath>d__45__MoveNext(GridPieceObjSabertooth___RunDeath_d__45_o *this, MethodInfo *method)
		int iVar1;
		GridPieceObjSabertooth_o *__this_00;
		EnemyMeshController_o *pEVar2;
		UnityEngine_Animator_o *__this_01;
		TimeMgr_o *__this_02;
		AudioMgr_o *__this_03;
		code *pcVar3;
		undefined uVar4;
		float fVar5;

		if (DAT_1834420c6 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14871/*"Die"*/);
			FUN_1802b54c0(&StringLiteral_9409/*"event:/boss/sabertooth_die"*/);
			DAT_1834420c6 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (((__this_00 != (GridPieceObjSabertooth_o *)0x0) && (pEVar2 = __this_00->super.MeshController, pEVar2 != (EnemyMeshController_o *)0x0)) && (__this_01 = pEVar2->AnimController, __this_01 != (UnityEngine_Animator_o *)0x0)) {
				UnityEngine_Animator__SetTrigger(__this_01,"Die");
				__this_02 = TimeMgr_TypeInfo->static_fields->I;
				if (__this_02 != (TimeMgr_o *)0x0) {
					fVar5 = TimeMgr__WaitForGameSeconds(__this_02,4.0);
					this->__2__current = fVar5;
					this->__1__state = 1;
					return true;
				}
			}
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
			__this_03 = AudioMgr_TypeInfo->static_fields->I;
			if ((__this_03 != (AudioMgr_o *)0x0) && (AudioMgr__PlayEvent(__this_03,"event:/boss/sabertooth_die",(UnityEngine_Transform_o *)0x0,1.0), __this_00 != (GridPieceObjSabertooth_o *)0x0)) {
				SubGridPieceObj__Die__ICF3((SubGridPieceObj_o *)__this_00,true);
				return false;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
		return (bool)uVar4;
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
	// RVA: 0x455DA0 Offset: 0x4551A0 VA: 0x180455DA0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjSabertooth_<_RunDeath>d__45__System_Collections_IEnumerator_Reset(GridPieceObjSabertooth___RunDeath_d__45_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjSabertooth_<_RunDeath>d__45_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjSabertooth.<_RunIdle>d__33 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 684
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjSabertooth <>4__this; // 0x18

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

	// RVA: 0x456760 Offset: 0x455B60 VA: 0x180456760 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjSabertooth_<_RunIdle>d__33__MoveNext(GridPieceObjSabertooth___RunIdle_d__33_o *this, MethodInfo *method)
		GridPieceObjSabertooth_o *__this_00;
		GameMgr_o *__this_01;
		GridMgr_o *pGVar1;
		ThreadSafeRandom_o *pTVar2;
		code *pcVar3;
		undefined uVar4;
		int iVar5;
		float fVar6;

		if (DAT_1834420c7 == '\0') {
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_1834420c7 = '\x01';
		}
		iVar5 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar5 == 0) {
			this->__1__state = -1;
			__this_01 = GameMgr_TypeInfo->static_fields->I;
			fVar6 = UnityEngine_Random__Range(10.0,20.0);
			if (__this_01 != (GameMgr_o *)0x0) {
				fVar6 = GameMgr__WaitForBattleSeconds(__this_01,fVar6);
				this->__2__current = fVar6;
				this->__1__state = 1;
				return true;
			}
	LAB_1804568e4:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			uVar4 = (*pcVar3)();
			return (bool)uVar4;
		}
		if (iVar5 == 1) {
			this->__1__state = -1;
			pGVar1 = GridMgr_TypeInfo->static_fields->I;
			if (((pGVar1 == (GridMgr_o *)0x0) || (pTVar2 = pGVar1->MiscRndThreadSafe, pTVar2 == (ThreadSafeRandom_o *)0x0)) || (iVar5 = ThreadSafeRandom__RandomRange(pTVar2,1,5),__this_00 == (GridPieceObjSabertooth_o *)0x0)) goto LAB_1804568e4;
			while (iVar5 == __this_00->_prevPhase) {
				pGVar1 = GridMgr_TypeInfo->static_fields->I;
				if ((pGVar1 == (GridMgr_o *)0x0) || (pTVar2 = pGVar1->MiscRndThreadSafe, pTVar2 == (ThreadSafeRandom_o *)0x0)) goto LAB_1804568e4;
				iVar5 = ThreadSafeRandom__RandomRange(pTVar2,1,5);
			}
			GridPieceObjSabertooth__SetPhase(__this_00,1);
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
	// RVA: 0x4568F0 Offset: 0x455CF0 VA: 0x1804568F0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjSabertooth_<_RunIdle>d__33__System_Collections_IEnumerator_Reset(GridPieceObjSabertooth___RunIdle_d__33_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjSabertooth_<_RunIdle>d__33_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjSabertooth.<_RunLaser>d__42 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 685
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjSabertooth <>4__this; // 0x18
	private Vector3 <startPos>5__2; // 0x20
	private Vector3 <tgtPos>5__3; // 0x2C
	private float <len>5__4; // 0x38
	private float <startTime>5__5; // 0x3C
	private int <nWaves>5__6; // 0x40
	private int <i>5__7; // 0x44
	private float <waitTime>5__8; // 0x48
	private EnemyLaserObj <laser>5__9; // 0x50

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

	// RVA: 0x456C20 Offset: 0x456020 VA: 0x180456C20 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjSabertooth_<_RunLaser>d__42__MoveNext(GridPieceObjSabertooth___RunLaser_d__42_o *this, MethodInfo *method)
		int32_t *piVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		GridPieceObjSabertooth_o *__this_00;
		CamMgr_o *__this_01;
		Player_o *pPVar6;
		FXMgr_o *__this_02;
		GridPieceInst_o *__this_03;
		GameMgr_o *pGVar7;
		BattleSaveData_o *pBVar8;
		AnimCurveMgr_o *pAVar9;
		UnityEngine_AnimationCurve_o *pUVar10;
		code *pcVar11;
		undefined uVar12;
		int32_t iVar13;
		UnityEngine_Vector3_o *pUVar14;
		EnemyLaserObj_o *pEVar15;
		UnityEngine_Transform_o *pUVar16;
		float fVar17;
		longlong lVar18;
		UnityEngine_Vector2_Fields UVar19;
		UnityEngine_Vector2_Fields UVar20;
		UnityEngine_Vector2_Fields UStackX_8;
		undefined8 uStack_58;
		float fStack_50;
		UnityEngine_Vector2_Fields UStack_48;
		float fStack_40;

		if (DAT_1834420c8 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			DAT_1834420c8 = '\x01';
		}
		__this_00 = this->__4__this;
		switch(this->__1__state) {
		case 0:
			this->__1__state = -1;
			if ((__this_00 == (GridPieceObjSabertooth_o *)0x0) || (pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar16 == (UnityEngine_Transform_o *)0x0)) goto code_r0x00018045747c;
			pUVar14 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_48,pUVar16);
			fVar17 = pUVar14->z;
			fVar2 = pUVar14->y;
			this->_startPos_5__2.x = pUVar14->x;
			this->_startPos_5__2.y = fVar2;
			this->_startPos_5__2.z = fVar17;
			__this_01 = CamMgr_TypeInfo->static_fields->I;
			if (__this_01 == (CamMgr_o *)0x0) goto code_r0x00018045747c;
			fVar17 = CamMgr__GetMaxY(__this_01);
			lVar18 = (ulonglong)(uint)(fVar17 - 2.0) << 0x20;
			this->_tgtPos_5__3.x = (float)(int)lVar18;
			this->_tgtPos_5__3.y = (float)(int)((ulonglong)lVar18 >> 0x20);
			UStack_48.x = this->_startPos_5__2.x;
			UStack_48.y = this->_startPos_5__2.y;
			this->_tgtPos_5__3.z = 0.0;
			fStack_50 = 0.0 - this->_startPos_5__2.z;
			uStack_58 = CONCAT44((fVar17 - 2.0) - UStack_48.y,0.0 - UStack_48.x);
			fVar17 = (float)FUN_180392c80(&uStack_58,0);
			this->_len_5__4 = fVar17 / __this_00->XSpeed;
			pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar8 == (BattleSaveData_o *)0x0) goto code_r0x00018045747c;
			this->_startTime_5__5 = pBVar8->ElapsedTime;
			break;
		case 1:
			this->__1__state = -1;
			break;
		case 2:
			this->__1__state = -1;
			this->_nWaves_5__6 = 3;
			this->_i_5__7 = 0;
			goto code_r0x000180456faf;
		case 3:
			this->__1__state = -1;
			goto code_r0x000180457143;
		case 4:
			this->__1__state = -1;
			this->_laser_5__9 = (EnemyLaserObj_o *)0x0;
			thunk_FUN_180331db0(&this->_laser_5__9);
			piVar1 = &this->_i_5__7;
			*piVar1 = *piVar1 + 1;
	code_r0x000180456faf:
			if (this->_i_5__7 < this->_nWaves_5__6) {
				pPVar6 = Player_TypeInfo->static_fields->I;
				if ((pPVar6 != (Player_o *)0x0) && (pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar6),pUVar16 != (UnityEngine_Transform_o *)0x0)) {
					pUVar14 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_48,pUVar16);
					uStack_58._0_4_ = pUVar14->x;
					uStack_58._4_4_ = pUVar14->y;
					if ((__this_00 != (GridPieceObjSabertooth_o *)0x0) && (pUVar16 = __this_00->MouthShootXfm, pUVar16 != (UnityEngine_Transform_o *)0x0)) {
						pUVar14 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_48,pUVar16);
						UStack_48.x = pUVar14->x;
						UStack_48.y = pUVar14->y;
						fStack_40 = pUVar14->z;
						UStackX_8 = (UnityEngine_Vector2_Fields) CONCAT44(uStack_58._4_4_ - UStack_48.y,(float)uStack_58 - UStack_48.x);
						UStackX_8 = (UnityEngine_Vector2_Fields) UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&UStackX_8);
						this->_waitTime_5__8 = 2.0;
						pUVar16 = __this_00->MouthShootXfm;
						__this_02 = FXMgr_TypeInfo->static_fields->I;
						__this_03 = __this_00->super.Inst;
						fVar17 = UStackX_8.y;
						if ((__this_03 != (GridPieceInst_o *)0x0) && (iVar13 = GridPieceInst__GetArrowDamage(__this_03),__this_02 != (FXMgr_o *)0x0)) {
							UStack_48.y = fVar17;
							UStack_48.x = UStackX_8.x;
							fStack_40 = 0.0;
							pEVar15 = FXMgr__CreateEnemyLaser(__this_02,4,(GridPieceObj_o *)__this_00,pUVar16,(UnityEngine_Vector3_o *)&UStack_48,2.0,1.0,iVar13 * 3);
							this->_laser_5__9 = pEVar15;
							thunk_FUN_180331db0(&this->_laser_5__9,pEVar15);
							pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
							if (pBVar8 != (BattleSaveData_o *)0x0) {
								this->_startTime_5__5 = pBVar8->ElapsedTime;
	code_r0x000180457143:
								pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
								if (pBVar8 != (BattleSaveData_o *)0x0) {
									fVar17 = this->_waitTime_5__8;
									if (pBVar8->ElapsedTime - this->_startTime_5__5 < fVar17) {
										if (0.5 <= (pBVar8->ElapsedTime - this->_startTime_5__5) / fVar17) {
	code_r0x000180457288:
											this->__1__state = 3;
											this->__2__current = 0.0;
											return true;
										}
										pPVar6 = Player_TypeInfo->static_fields->I;
										if ((pPVar6 != (Player_o *)0x0) && (pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar6),pUVar16 != (UnityEngine_Transform_o *)0x0)) {
											pUVar14 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_48,pUVar16);
											uStack_58._0_4_ = pUVar14->x;
											uStack_58._4_4_ = pUVar14->y;
											if ((__this_00 != (GridPieceObjSabertooth_o *)0x0) && (pUVar16 = __this_00->MouthShootXfm,pUVar16 != (UnityEngine_Transform_o *)0x0)) {
												pUVar14 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_48,pUVar16);
												UStack_48.x = pUVar14->x;
												UStack_48.y = pUVar14->y;
												fStack_40 = pUVar14->z;
												UStackX_8 = (UnityEngine_Vector2_Fields) CONCAT44(uStack_58._4_4_ - UStack_48.y,(float)uStack_58 - UStack_48.x);
												UStackX_8 = (UnityEngine_Vector2_Fields) UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&UStackX_8);
												pEVar15 = this->_laser_5__9;
												if (pEVar15 != (EnemyLaserObj_o *)0x0) {
													fStack_40 = 0.0;
													UStack_48 = UStackX_8;
													EnemyLaserObj__SetAimDir(pEVar15,(UnityEngine_Vector3_o *)&UStack_48);
													goto code_r0x000180457288;
												}
											}
										}
									}
									else {
										pGVar7 = GameMgr_TypeInfo->static_fields->I;
										if (pGVar7 != (GameMgr_o *)0x0) {
											fVar17 = GameMgr__WaitForBattleSeconds(pGVar7,0.5);
											this->__2__current = fVar17;
											this->__1__state = 4;
											return true;
										}
									}
								}
							}
						}
					}
				}
			}
			else {
				pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar8 != (BattleSaveData_o *)0x0) {
					this->_startTime_5__5 = pBVar8->ElapsedTime;
	code_r0x000180457300:
					pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar8 != (BattleSaveData_o *)0x0) {
						fVar17 = this->_len_5__4;
						if (pBVar8->ElapsedTime - this->_startTime_5__5 < fVar17) {
							fVar2 = pBVar8->ElapsedTime;
							fVar3 = this->_startTime_5__5;
							if (__this_00 != (GridPieceObjSabertooth_o *)0x0) {
								pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
								pAVar9 = AnimCurveMgr_TypeInfo->static_fields->I;
								if ((pAVar9 != (AnimCurveMgr_o *)0x0) && (pUVar10 = pAVar9->CrvEaseInOut,pUVar10 != (UnityEngine_AnimationCurve_o *)0x0)) {
									UStack_48.x = this->_tgtPos_5__3.x;
									UStack_48.y = this->_tgtPos_5__3.y;
									fVar4 = this->_tgtPos_5__3.z;
									fVar5 = this->_startPos_5__2.z;
									uStack_58._0_4_ = this->_startPos_5__2.x;
									uStack_58._4_4_ = this->_startPos_5__2.y;
									fVar17 = UnityEngine_AnimationCurve__Evaluate(pUVar10,1.0 - (fVar2 - fVar3) / fVar17);
									if (fVar17 < 0.0) {
										fVar17 = 0.0;
									}
									else if (fVar17 != 1.0) {
										fVar17 = 1.0;
									}
									UVar20.x = (UStack_48.x - (float)uStack_58) * fVar17 + (float)uStack_58;
									if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
										UVar20.y = (UStack_48.y - uStack_58._4_4_) * fVar17 + uStack_58._4_4_;
										UStack_48 = UVar20;
										fStack_40 = (fVar4 - fVar5) * fVar17 + fVar5;
										UnityEngine_Transform__set_position(pUVar16,(UnityEngine_Vector3_o *)&UStack_48);
										this->__1__state = 5;
										this->__2__current = 0.0;
										return true;
									}
								}
							}
						}
						else if (__this_00 != (GridPieceObjSabertooth_o *)0x0) {
							GridPieceObjSabertooth__SetPhase(__this_00,0);
	LAB_18045744a:
							return false;
						}
					}
				}
			}
			goto code_r0x00018045747c;
		case 5:
			this->__1__state = -1;
			goto code_r0x000180457300;
		default:
			goto LAB_18045744a;
		}
		pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar8 != (BattleSaveData_o *)0x0) {
			fVar17 = this->_len_5__4;
			if (fVar17 <= pBVar8->ElapsedTime - this->_startTime_5__5) {
				if ((__this_00 != (GridPieceObjSabertooth_o *)0x0) && (pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar16 != (UnityEngine_Transform_o *)0x0)) {
					fStack_40 = this->_tgtPos_5__3.z;
					UStack_48.x = this->_tgtPos_5__3.x;
					UStack_48.y = this->_tgtPos_5__3.y;
					UnityEngine_Transform__set_position(pUVar16,(UnityEngine_Vector3_o *)&UStack_48);
					pGVar7 = GameMgr_TypeInfo->static_fields->I;
					if (pGVar7 != (GameMgr_o *)0x0) {
						fVar17 = GameMgr__WaitForBattleSeconds(pGVar7,1.0);
						this->__2__current = fVar17;
						this->__1__state = 2;
						return true;
					}
				}
			}
			else {
				fVar2 = pBVar8->ElapsedTime;
				fVar3 = this->_startTime_5__5;
				if (__this_00 != (GridPieceObjSabertooth_o *)0x0) {
					pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					pAVar9 = AnimCurveMgr_TypeInfo->static_fields->I;
					if ((pAVar9 != (AnimCurveMgr_o *)0x0) && (pUVar10 = pAVar9->CrvEaseInOut, pUVar10 != (UnityEngine_AnimationCurve_o *)0x0)) {
						uStack_58._0_4_ = this->_tgtPos_5__3.x;
						uStack_58._4_4_ = this->_tgtPos_5__3.y;
						fVar4 = this->_tgtPos_5__3.z;
						fVar5 = this->_startPos_5__2.z;
						UStack_48.x = this->_startPos_5__2.x;
						UStack_48.y = this->_startPos_5__2.y;
						fVar17 = UnityEngine_AnimationCurve__Evaluate(pUVar10,(fVar2 - fVar3) / fVar17);
						if (fVar17 < 0.0) {
							fVar17 = 0.0;
						}
						else if (1.0 < fVar17) {
							fVar17 = 1.0;
						}
						UVar19.x = ((float)uStack_58 - UStack_48.x) * fVar17 + UStack_48.x;
						if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
							UVar19.y = (uStack_58._4_4_ - UStack_48.y) * fVar17 + UStack_48.y;
							UStack_48 = UVar19;
							fStack_40 = (fVar4 - fVar5) * fVar17 + fVar5;
							UnityEngine_Transform__set_position(pUVar16,(UnityEngine_Vector3_o *)&UStack_48);
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
		}
	code_r0x00018045747c:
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
	// RVA: 0x4574A0 Offset: 0x4568A0 VA: 0x1804574A0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjSabertooth_<_RunLaser>d__42__System_Collections_IEnumerator_Reset(GridPieceObjSabertooth___RunLaser_d__42_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjSabertooth_<_RunLaser>d__42_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjSabertooth.<_RunSingleArrowVolley>d__37 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 686
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjSabertooth <>4__this; // 0x18
	private Vector3 <dangerPos>5__2; // 0x20
	private float <radius>5__3; // 0x2C
	private RangeViz <rViz>5__4; // 0x30
	private float <startTime>5__5; // 0x38
	private int <i>5__6; // 0x3C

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

	// RVA: 0x4596F0 Offset: 0x458AF0 VA: 0x1804596F0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjSabertooth_<_RunSingleArrowVolley>d__37__MoveNext(GridPieceObjSabertooth___RunSingleArrowVolley_d__37_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		undefined8 uVar4;
		uint uVar5;
		GridPieceObjSabertooth_o *__this_00;
		Player_o *__this_01;
		FXMgr_o *__this_02;
		UnityEngine_Transform_array *pUVar6;
		CamMgr_o *pCVar7;
		UnityEngine_Camera_o *pUVar8;
		AudioMgr_o *pAVar9;
		BattleSaveData_o *pBVar10;
		GameMgr_o *pGVar11;
		code *pcVar12;
		undefined uVar13;
		RangeViz_o *pRVar14;
		UnityEngine_Vector2_o UVar15;
		UnityEngine_Transform_o *pUVar16;
		UnityEngine_Vector3_o *pUVar17;
		System_Collections_Generic_IEnumerator_float__o *pSVar18;
		float fVar19;
		float fVar20;
		float fStackX_8;
		float fStackX_c;
		UnityEngine_Vector3_o UStack_98;
		UnityEngine_Vector3_o UStack_88;
		UnityEngine_Vector3_o UStack_78;
		UnityEngine_Vector3_o aUStack_68 [6];

		if (DAT_1834420c9 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9444/*"event:/boss/sabertooth_volley_fall"*/);
			FUN_1802b54c0(&StringLiteral_9451/*"event:/boss/sabertooth_volley_shoot"*/);
			DAT_1834420c9 = '\x01';
		}
		__this_00 = this->__4__this;
		switch(this->__1__state) {
		case 0:
			this->__1__state = -1;
			__this_01 = Player_TypeInfo->static_fields->I;
			if ((__this_01 != (Player_o *)0x0) && (pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01),pUVar16 != (UnityEngine_Transform_o *)0x0)) {
				pUVar17 = UnityEngine_Transform__get_position(&UStack_78,pUVar16);
				uVar2._0_4_ = pUVar17->x;
				uVar2._4_4_ = pUVar17->y;
				fVar19 = pUVar17->z;
				this->_dangerPos_5__2.x = (float)uVar2;
				this->_dangerPos_5__2.y = SUB84(uVar2,4);
				this->_dangerPos_5__2.z = fVar19;
				this->_radius_5__3 = 2.0;
				__this_02 = FXMgr_TypeInfo->static_fields->I;
				if (__this_02 != (FXMgr_o *)0x0) {
					UStack_98._0_8_ = uVar2;
					UStack_98.z = fVar19;
					pRVar14 = FXMgr__CreateDangerRangeViz(__this_02,&UStack_98,2.0);
					this->_rViz_5__4 = pRVar14;
					thunk_FUN_180331db0(&this->_rViz_5__4,pRVar14);
					pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar10 != (BattleSaveData_o *)0x0) {
						this->_startTime_5__5 = pBVar10->ElapsedTime;
						do {
							pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
							if (pBVar10 == (BattleSaveData_o *)0x0) goto code_r0x000180459e97;
							if (1.0 <= pBVar10->ElapsedTime - this->_startTime_5__5) {
								pGVar11 = GameMgr_TypeInfo->static_fields->I;
								if (pGVar11 != (GameMgr_o *)0x0) {
									fVar19 = GameMgr__WaitForBattleSeconds(pGVar11,2.0);
									this->__2__current = fVar19;
									this->__1__state = 2;
									return true;
								}
								goto code_r0x000180459e97;
							}
							this->_i_5__6 = 0;
	code_r0x0001804598c5:
							if ((__this_00 == (GridPieceObjSabertooth_o *)0x0) || (pUVar6 = __this_00->ShootXfms, pUVar6 == (UnityEngine_Transform_array *)0x0)) goto code_r0x000180459e97;
						} while (*(int *)&pUVar6->max_length <= this->_i_5__6);
						pUVar6 = __this_00->ShootXfms;
						if (pUVar6 != (UnityEngine_Transform_array *)0x0) {
							uVar5 = this->_i_5__6;
							if (*(uint *)&pUVar6->max_length <= uVar5) goto code_r0x000180459e9d;
							if (pUVar6->m_Items[(int)uVar5] != (UnityEngine_Transform_o *)0x0) {
								pUVar17 = UnityEngine_Transform__get_position(&UStack_78,pUVar6->m_Items[(int)uVar5]);
								uVar3._0_4_ = pUVar17->x;
								uVar3._4_4_ = pUVar17->y;
								UStack_78.z = pUVar17->z;
								pCVar7 = CamMgr_TypeInfo->static_fields->I;
								if (((pCVar7 != (CamMgr_o *)0x0) && (pUVar8 = pCVar7->Cam, pUVar8 != (UnityEngine_Camera_o *)0x0)) && (pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar8),pUVar16 != (UnityEngine_Transform_o *)0x0)) {
									pUVar17 = UnityEngine_Transform__get_position(&UStack_78,pUVar16);
									pUVar6 = __this_00->ShootXfms;
									fVar19 = pUVar17->z;
									if (pUVar6 != (UnityEngine_Transform_array *)0x0) {
										uVar5 = this->_i_5__6;
										if (*(uint *)&pUVar6->max_length <= uVar5) {
	code_r0x000180459e9d:
											FUN_1802b5700();
											pcVar12 = (code *)swi(3);
											uVar13 = (*pcVar12)();
											return (bool)uVar13;
										}
										if (pUVar6->m_Items[(int)uVar5] != (UnityEngine_Transform_o *)0x0) {
											pUVar17 = UnityEngine_Transform__get_position(aUStack_68,pUVar6->m_Items[(int)uVar5]);
											UStack_98.x = 90.0;
											UStack_98.y = 0.0;
											UStack_78.x = pUVar17->x;
											UStack_78.y = pUVar17->y;
											UStack_78.z = pUVar17->z;
											UStack_98.z = 0.0;
											UStack_88._0_8_ = uVar3;
											UStack_88.z = fVar19;
											pSVar18 = GridPieceObjSabertooth___RunArrowSingle(__this_00,&UStack_78,&UStack_88,&UStack_98);
											MEC_Timing__RunCoroutine(pSVar18);
											pUVar6 = __this_00->ShootXfms;
											pAVar9 = AudioMgr_TypeInfo->static_fields->I;
											if (pUVar6 != (UnityEngine_Transform_array *)0x0) {
												uVar5 = this->_i_5__6;
												if (*(uint *)&pUVar6->max_length <= uVar5) goto code_r0x000180459e9d;
												if ((pUVar6->m_Items[(int)uVar5] != (UnityEngine_Transform_o *)0x0) && (pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar6->m_Items[(int)uVar5]),pAVar9 != (AudioMgr_o *)0x0)) {
													AudioMgr__PlayEvent(pAVar9,"event:/boss/sabertooth_volley_shoot",pUVar16,1.0);
													pGVar11 = GameMgr_TypeInfo->static_fields->I;
													if (pGVar11 != (GameMgr_o *)0x0) {
														fVar19 = GameMgr__WaitForBattleSeconds(pGVar11,0.03);
														this->__2__current = fVar19;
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
			}
			break;
		case 1:
			piVar1 = &this->_i_5__6;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
			goto code_r0x0001804598c5;
		case 2:
			this->__1__state = 3;
			this->__2__current = 0.0;
			return true;
		case 3:
			this->__1__state = -1;
			pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar10 != (BattleSaveData_o *)0x0) {
				this->_startTime_5__5 = pBVar10->ElapsedTime;
				do {
					pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar10 == (BattleSaveData_o *)0x0) goto code_r0x000180459e97;
					if (1.0 <= pBVar10->ElapsedTime - this->_startTime_5__5) {
						if (pBVar10 == (BattleSaveData_o *)0x0) goto code_r0x000180459e97;
						this->_startTime_5__5 = pBVar10->ElapsedTime;
						goto code_r0x000180459daa;
					}
					this->_i_5__6 = 0;
	code_r0x000180459b82:
					if ((__this_00 == (GridPieceObjSabertooth_o *)0x0) || (pUVar6 = __this_00->ShootXfms, pUVar6 == (UnityEngine_Transform_array *)0x0)) goto code_r0x000180459e97;
				} while (*(int *)&pUVar6->max_length <= this->_i_5__6);
				UStack_78.z = this->_dangerPos_5__2.z;
				uVar4._0_4_ = this->_dangerPos_5__2.x;
				uVar4._4_4_ = this->_dangerPos_5__2.y;
				UVar15 = UnityEngine_Random__get_insideUnitCircle();
				fStackX_8 = UVar15.x;
				fStackX_c = UVar15.y;
				fVar19 = fStackX_8 * this->_radius_5__3 + (float)uVar4;
				fVar20 = fStackX_c * this->_radius_5__3 + SUB84(uVar4,4);
				pCVar7 = CamMgr_TypeInfo->static_fields->I;
				UStack_78._0_8_ = uVar4;
				if (((pCVar7 != (CamMgr_o *)0x0) && (pUVar8 = pCVar7->Cam, pUVar8 != (UnityEngine_Camera_o *)0x0)) && (pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar8),pUVar16 != (UnityEngine_Transform_o *)0x0)) {
					pUVar17 = UnityEngine_Transform__get_position(aUStack_68,pUVar16);
					UStack_98.z = pUVar17->z;
					UStack_78.x = -90.0;
					UStack_78.y = 0.0;
					UStack_78.z = 0.0;
					UStack_88.y = fVar20;
					UStack_88.x = fVar19;
					UStack_98.y = fVar20;
					UStack_98.x = fVar19;
					UStack_88.z = 0.0;
					pSVar18 = GridPieceObjSabertooth___RunArrowSingle(__this_00,&UStack_98,&UStack_88,&UStack_78);
					MEC_Timing__RunCoroutine(pSVar18);
					UStack_78.x = this->_dangerPos_5__2.x;
					UStack_78.y = this->_dangerPos_5__2.y;
					UStack_78.z = this->_dangerPos_5__2.z;
					GridPieceObjSabertooth__CheckVolleyHits(__this_00,&UStack_78,2.0);
					pAVar9 = AudioMgr_TypeInfo->static_fields->I;
					if (pAVar9 != (AudioMgr_o *)0x0) {
						UStack_78.z = 0.0;
						UStack_78.y = fVar20;
						UStack_78.x = fVar19;
						AudioMgr__PlayEvent(pAVar9,"event:/boss/sabertooth_volley_fall",&UStack_78);
						pGVar11 = GameMgr_TypeInfo->static_fields->I;
						if (pGVar11 != (GameMgr_o *)0x0) {
							fVar19 = GameMgr__WaitForBattleSeconds(pGVar11,0.03);
							this->__2__current = fVar19;
							this->__1__state = 4;
							return true;
						}
					}
				}
			}
			break;
		case 4:
			piVar1 = &this->_i_5__6;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
			goto code_r0x000180459b82;
		case 5:
			this->__1__state = -1;
	code_r0x000180459daa:
			pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar10 != (BattleSaveData_o *)0x0) {
				if (0.75 <= pBVar10->ElapsedTime - this->_startTime_5__5) {
					pGVar11 = GameMgr_TypeInfo->static_fields->I;
					if (pGVar11 != (GameMgr_o *)0x0) {
						fVar19 = GameMgr__WaitForBattleSeconds(pGVar11,0.75);
						this->__2__current = fVar19;
						this->__1__state = 6;
						return true;
					}
				}
				else if (__this_00 != (GridPieceObjSabertooth_o *)0x0) {
					UStack_78.x = this->_dangerPos_5__2.x;
					UStack_78.y = this->_dangerPos_5__2.y;
					UStack_78.z = this->_dangerPos_5__2.z;
					GridPieceObjSabertooth__CheckVolleyHits(__this_00,&UStack_78,2.0);
					this->__1__state = 5;
					this->__2__current = 0.0;
					return true;
				}
			}
			break;
		case 6:
			pRVar14 = this->_rViz_5__4;
			this->__1__state = -1;
			if (pRVar14 != (RangeViz_o *)0x0) {
				RangeViz__FadeOutAndRemove(pRVar14);
				return false;
			}
			break;
		default:
			return false;
		}
	code_r0x000180459e97:
		FUN_1802b5710();
		pcVar12 = (code *)swi(3);
		uVar13 = (*pcVar12)();
		return (bool)uVar13;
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
	// RVA: 0x459EC0 Offset: 0x4592C0 VA: 0x180459EC0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjSabertooth_<_RunSingleArrowVolley>d__37__System_Collections_IEnumerator_Reset(GridPieceObjSabertooth___RunSingleArrowVolley_d__37_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjSabertooth_<_RunSingleArrowVolley>d__37_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjSabertooth.<_RunSummon>d__41 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 687
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjSabertooth <>4__this; // 0x18
	private Vector3 <startPos>5__2; // 0x20
	private Vector3 <tgtPos>5__3; // 0x2C
	private float <len>5__4; // 0x38
	private float <startTime>5__5; // 0x3C
	private int <numToSpawn>5__6; // 0x40
	private GridPieceType <t>5__7; // 0x44
	private int <i>5__8; // 0x48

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

	// RVA: 0x45AB90 Offset: 0x459F90 VA: 0x18045AB90 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjSabertooth_<_RunSummon>d__41__MoveNext(GridPieceObjSabertooth___RunSummon_d__41_o *this, MethodInfo *method)
		int32_t *piVar1;
		float fVar2;
		float fVar3;
		uint uVar4;
		float fVar5;
		float fVar6;
		GridPieceObjSabertooth_o *__this_00;
		CamMgr_o *__this_01;
		GridMgr_o *__this_02;
		InfoDB_o *pIVar7;
		GridPieceInfo_array *pGVar8;
		GameMgr_o *pGVar9;
		System_Collections_Generic_List_GridPieceInst__o *pSVar10;
		BattleSaveData_o *pBVar11;
		AnimCurveMgr_o *pAVar12;
		UnityEngine_AnimationCurve_o *pUVar13;
		code *pcVar14;
		undefined uVar15;
		UnityEngine_Vector3_o *pUVar16;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		UnityEngine_Transform_o *pUVar17;
		float fVar18;
		longlong lVar19;
		undefined8 uStack_58;
		float fStack_50;
		UnityEngine_Vector3_o aUStack_48 [4];

		if (DAT_1834420ca == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834420ca = '\x01';
		}
		__this_00 = this->__4__this;
		switch(this->__1__state) {
		case 0:
			this->__1__state = -1;
			if ((__this_00 == (GridPieceObjSabertooth_o *)0x0) || (pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar17 == (UnityEngine_Transform_o *)0x0)) goto code_r0x00018045b290;
			pUVar16 = UnityEngine_Transform__get_position(aUStack_48,pUVar17);
			fVar18 = pUVar16->z;
			fVar2 = pUVar16->y;
			this->_startPos_5__2.x = pUVar16->x;
			this->_startPos_5__2.y = fVar2;
			this->_startPos_5__2.z = fVar18;
			__this_01 = CamMgr_TypeInfo->static_fields->I;
			if (__this_01 == (CamMgr_o *)0x0) goto code_r0x00018045b290;
			fVar18 = CamMgr__GetMaxY(__this_01);
			lVar19 = (ulonglong)(uint)(fVar18 - 2.0) << 0x20;
			this->_tgtPos_5__3.x = (float)(int)lVar19;
			this->_tgtPos_5__3.y = (float)(int)((ulonglong)lVar19 >> 0x20);
			aUStack_48[0].x = this->_startPos_5__2.x;
			aUStack_48[0].y = this->_startPos_5__2.y;
			this->_tgtPos_5__3.z = 0.0;
			fStack_50 = 0.0 - this->_startPos_5__2.z;
			uStack_58 = CONCAT44((fVar18 - 2.0) - SUB84(aUStack_48[0]._0_8_,4),0.0 - (float)aUStack_48[0]._0_8_);
			fVar18 = (float)FUN_180392c80(&uStack_58,0);
			this->_len_5__4 = fVar18 / __this_00->XSpeed;
			pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar11 == (BattleSaveData_o *)0x0) goto code_r0x00018045b290;
			this->_startTime_5__5 = pBVar11->ElapsedTime;
			break;
		case 1:
			this->__1__state = -1;
			break;
		case 2:
			this->__1__state = -1;
			this->_numToSpawn_5__6 = 0x14;
			this->_t_5__7 = 0xf;
			fVar18 = UnityEngine_Random__get_value();
			if (fVar18 < 0.25) {
				this->_t_5__7 = 0x15;
				this->_numToSpawn_5__6 = 0xf;
			}
			else if (fVar18 < 0.5) {
				this->_t_5__7 = 0x14;
				this->_numToSpawn_5__6 = 0xf;
				this->_i_5__8 = 0;
				goto code_r0x00018045af64;
			}
			this->_i_5__8 = 0;
			goto code_r0x00018045af64;
		case 3:
			piVar1 = &this->_i_5__8;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
	code_r0x00018045af64:
			if (this->_i_5__8 < this->_numToSpawn_5__6) {
				__this_02 = GridMgr_TypeInfo->static_fields->I;
				pIVar7 = InfoDB_TypeInfo->static_fields->I;
				if ((pIVar7 != (InfoDB_o *)0x0) && (pGVar8 = pIVar7->GridPieces, pGVar8 != (GridPieceInfo_array *)0x0)) {
					uVar4 = this->_t_5__7;
					if (*(uint *)&pGVar8->max_length <= uVar4) {
						FUN_1802b5700();
						pcVar14 = (code *)swi(3);
						uVar15 = (*pcVar14)();
						return (bool)uVar15;
					}
					if ((__this_00 != (GridPieceObjSabertooth_o *)0x0) && (__this_02 != (GridMgr_o *)0x0)) {
						GridMgr__SpawnFromBoss(__this_02,(GridPieceObj_o *)__this_00,1,pGVar8->m_Items[(int)uVar4],10.0,__this_00->_spawnPos);
						pGVar9 = GameMgr_TypeInfo->static_fields->I;
						if (pGVar9 != (GameMgr_o *)0x0) {
							fVar18 = GameMgr__WaitForBattleSeconds(pGVar9,0.25);
							this->__2__current = fVar18;
							this->__1__state = 3;
							return true;
						}
					}
				}
			}
			else {
	code_r0x00018045b056:
				pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
				if ((pBVar11 != (BattleSaveData_o *)0x0) && (pSVar10 = pBVar11->Pieces,pSVar10 != (System_Collections_Generic_List_GridPieceInst__o *)0x0)) {
					if (pSVar10->_size < 4) {
						pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
						if (pBVar11 != (BattleSaveData_o *)0x0) {
							this->_startTime_5__5 = pBVar11->ElapsedTime;
	code_r0x00018045b117:
							pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
							if (pBVar11 != (BattleSaveData_o *)0x0) {
								fVar18 = this->_len_5__4;
								if (pBVar11->ElapsedTime - this->_startTime_5__5 < fVar18) {
									fVar2 = pBVar11->ElapsedTime;
									fVar3 = this->_startTime_5__5;
									if (__this_00 != (GridPieceObjSabertooth_o *)0x0) {
										pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
										pAVar12 = AnimCurveMgr_TypeInfo->static_fields->I;
										if ((pAVar12 != (AnimCurveMgr_o *)0x0) && (pUVar13 = pAVar12->CrvEaseInOut,pUVar13 != (UnityEngine_AnimationCurve_o *)0x0)) {
											aUStack_48[0].x = this->_tgtPos_5__3.x;
											aUStack_48[0].y = this->_tgtPos_5__3.y;
											fVar5 = this->_tgtPos_5__3.z;
											fVar6 = this->_startPos_5__2.z;
											uStack_58._0_4_ = this->_startPos_5__2.x;
											uStack_58._4_4_ = this->_startPos_5__2.y;
											fVar18 = UnityEngine_AnimationCurve__Evaluate(pUVar13,1.0 - (fVar2 - fVar3) / fVar18);
											if (fVar18 < 0.0) {
												fVar18 = 0.0;
											}
											else if (fVar18 != 1.0) {
												fVar18 = 1.0;
											}
											if (pUVar17 != (UnityEngine_Transform_o *)0x0) {
												aUStack_48[0].y = (aUStack_48[0].y - uStack_58._4_4_) * fVar18 + uStack_58._4_4_;
												aUStack_48[0].x = (aUStack_48[0].x - (float)uStack_58) * fVar18 + (float)uStack_58;
												aUStack_48[0].z = (fVar5 - fVar6) * fVar18 + fVar6;
												UnityEngine_Transform__set_position(pUVar17,aUStack_48);
												this->__1__state = 5;
												this->__2__current = 0.0;
												return true;
											}
										}
									}
								}
								else if (__this_00 != (GridPieceObjSabertooth_o *)0x0) {
									GridPieceObjSabertooth__SetPhase(__this_00,0);
	LAB_18045b261:
									return false;
								}
							}
						}
					}
					else {
						pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
						if (__this_00 != (GridPieceObjSabertooth_o *)0x0) {
							if (2.0 <= pBVar11->ElapsedTime - __this_00->_lastShootTime) {
								__this_00->_lastShootTime = pBVar11->ElapsedTime;
								coroutine = GridPieceObjSabertooth___RunChildrenShoot(__this_00);
								MEC_Timing__RunCoroutine(coroutine);
							}
							this->__1__state = 4;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
			goto code_r0x00018045b290;
		case 4:
			this->__1__state = -1;
			goto code_r0x00018045b056;
		case 5:
			this->__1__state = -1;
			goto code_r0x00018045b117;
		default:
			goto LAB_18045b261;
		}
		pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar11 != (BattleSaveData_o *)0x0) {
			fVar18 = this->_len_5__4;
			if (fVar18 <= pBVar11->ElapsedTime - this->_startTime_5__5) {
				if ((__this_00 != (GridPieceObjSabertooth_o *)0x0) && (pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar17 != (UnityEngine_Transform_o *)0x0)) {
					aUStack_48[0].z = this->_tgtPos_5__3.z;
					aUStack_48[0].x = this->_tgtPos_5__3.x;
					aUStack_48[0].y = this->_tgtPos_5__3.y;
					UnityEngine_Transform__set_position(pUVar17,aUStack_48);
					pGVar9 = GameMgr_TypeInfo->static_fields->I;
					if (pGVar9 != (GameMgr_o *)0x0) {
						fVar18 = GameMgr__WaitForBattleSeconds(pGVar9,1.0);
						this->__2__current = fVar18;
						this->__1__state = 2;
						return true;
					}
				}
			}
			else {
				fVar2 = pBVar11->ElapsedTime;
				fVar3 = this->_startTime_5__5;
				if (__this_00 != (GridPieceObjSabertooth_o *)0x0) {
					pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					pAVar12 = AnimCurveMgr_TypeInfo->static_fields->I;
					if ((pAVar12 != (AnimCurveMgr_o *)0x0) && (pUVar13 = pAVar12->CrvEaseInOut, pUVar13 != (UnityEngine_AnimationCurve_o *)0x0)) {
						uStack_58._0_4_ = this->_tgtPos_5__3.x;
						uStack_58._4_4_ = this->_tgtPos_5__3.y;
						fVar5 = this->_tgtPos_5__3.z;
						fVar6 = this->_startPos_5__2.z;
						aUStack_48[0].x = this->_startPos_5__2.x;
						aUStack_48[0].y = this->_startPos_5__2.y;
						fVar18 = UnityEngine_AnimationCurve__Evaluate(pUVar13,(fVar2 - fVar3) / fVar18);
						if (fVar18 < 0.0) {
							fVar18 = 0.0;
						}
						else if (1.0 < fVar18) {
							fVar18 = 1.0;
						}
						if (pUVar17 != (UnityEngine_Transform_o *)0x0) {
							aUStack_48[0].y = (uStack_58._4_4_ - aUStack_48[0].y) * fVar18 + aUStack_48[0].y;
							aUStack_48[0].x = ((float)uStack_58 - aUStack_48[0].x) * fVar18 + aUStack_48[0].x;
							aUStack_48[0].z = (fVar5 - fVar6) * fVar18 + fVar6;
							UnityEngine_Transform__set_position(pUVar17,aUStack_48);
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
		}
	code_r0x00018045b290:
		FUN_1802b5710();
		pcVar14 = (code *)swi(3);
		uVar15 = (*pcVar14)();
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
	// RVA: 0x45B2C0 Offset: 0x45A6C0 VA: 0x18045B2C0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjSabertooth_<_RunSummon>d__41__System_Collections_IEnumerator_Reset(GridPieceObjSabertooth___RunSummon_d__41_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjSabertooth_<_RunSummon>d__41_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjSabertooth.<_WaitAndPlayMusic>d__22 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 688
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjSabertooth <>4__this; // 0x18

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

	// RVA: 0x45BFF0 Offset: 0x45B3F0 VA: 0x18045BFF0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjSabertooth_<_WaitAndPlayMusic>d__22__MoveNext(GridPieceObjSabertooth___WaitAndPlayMusic_d__22_o *this, MethodInfo *method)
		int iVar1;
		GridPieceObjSabertooth_o *pGVar2;
		TimeMgr_o *pTVar3;
		AudioMgr_o *__this_00;
		code *pcVar4;
		undefined uVar5;

		if (DAT_1834420cb == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9927/*"event:/enemy/land_sabertooth"*/);
			DAT_1834420cb = '\x01';
		}
		iVar1 = this->__1__state;
		pGVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
		}
		if ((iVar1 != 1) && (iVar1 != 2)) {
			return false;
		}
		this->__1__state = -1;
		if ((pGVar2 != (GridPieceObjSabertooth_o *)0x0) && (pTVar3 = TimeMgr_TypeInfo->static_fields->I, pTVar3 != (TimeMgr_o *)0x0)) {
			if (pTVar3->_gameSpeed * 0.65 <= pGVar2->super.RemainingEntryTime) {
				this->__1__state = 2;
				this->__2__current = 0.0;
				return true;
			}
			__this_00 = AudioMgr_TypeInfo->static_fields->I;
			if (__this_00 != (AudioMgr_o *)0x0) {
				AudioMgr__PlayEvent(__this_00,"event:/enemy/land_sabertooth",(UnityEngine_Transform_o *)0x0,1.0);
				return false;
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
	// RVA: 0x45C110 Offset: 0x45B510 VA: 0x18045C110 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjSabertooth_<_WaitAndPlayMusic>d__22__System_Collections_IEnumerator_Reset(GridPieceObjSabertooth___WaitAndPlayMusic_d__22_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjSabertooth_<_WaitAndPlayMusic>d__22_System_Collections_IEnumerator_Reset__);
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
