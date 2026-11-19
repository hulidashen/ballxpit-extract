// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: TurretObj（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class TurretObj : MonoBehaviour // TypeDefIndex: 497
{
	// Fields
	public Vector2 AimDir; // 0x20
	private BallObj _attachedBall; // 0x28
	private PassiveInst _pInst; // 0x30
	private CoroutineHandle _updateAnim; // 0x38
	private float _lastShootTime; // 0x3C
	private CoroutineHandle _pulseAnim; // 0x40

	// Methods

	// RVA: 0x3F16E0 Offset: 0x3F0AE0 VA: 0x1803F16E0
	private void MyUpdate()
	{
		// Ghidra: void TurretObj__MyUpdate(TurretObj_o *this, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		int32_t type;
		TimeMgr_o *pTVar4;
		Player_o *__this_00;
		AnimCurveMgr_o *pAVar5;
		UnityEngine_AnimationCurve_o *__this_01;
		UpgradeMgr_o *pUVar6;
		BattleSaveData_o *pBVar7;
		InfoDB_o *pIVar8;
		BallMgr_o *pBVar9;
		code *pcVar10;
		undefined auVar11 [16];
		UnityEngine_Vector2_Fields from;
		bool bVar12;
		char cVar13;
		int iVar14;
		MEC_CoroutineHandle_o MVar15;
		UnityEngine_Transform_o *pUVar16;
		UnityEngine_Vector3_o *pUVar17;
		UnityEngine_Vector2_o UVar18;
		HeroInfo_o *__this_02;
		HeroInst_o *__this_03;
		BallObj_o *pBVar19;
		PassiveInst_o *pPVar20;
		Il2CppObject *msg;
		float fVar21;
		double dVar22;
		UnityEngine_Vector2_o aimDir;
		undefined extraout_var [12];
		undefined auVar23 [16];
		float fVar24;
		float fVar25;
		float fVar26;
		float fVar27;
		float fVar28;
		float fVar29;
		float fVar30;
		float fStackX_18;
		float fStackX_1c;
		UnityEngine_Vector3_o UStack_b8;
		UnityEngine_Vector3_o aUStack_a8 [13];

		if (DAT_183441e54 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&BallMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&HeroInst_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_ListUtl_PickRandomItem<HeroInfo>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_183441e54 = '\x01';
		}
		pTVar4 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_1803f2086;
		if (pTVar4->_gameSpeed != 0.0) {
			pBVar19 = this->_attachedBall;
			bVar12 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar19,(UnityEngine_Object_o *)0x0);
			if (bVar12) {
				__this_00 = Player_TypeInfo->static_fields->I;
				if ((__this_00 != (Player_o *)0x0) && (pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar16 != (UnityEngine_Transform_o *)0x0)) {
					pUVar17 = UnityEngine_Transform__get_position(&UStack_b8,pUVar16);
					aUStack_a8[0].x = pUVar17->x;
					aUStack_a8[0].y = pUVar17->y;
					fVar29 = pUVar17->z;
					fVar28 = SUB84(aUStack_a8[0]._0_8_,4) + 0.4;
					fVar30 = (float)aUStack_a8[0]._0_8_ + 0.0;
					pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
					if (pAVar5 != (AnimCurveMgr_o *)0x0) {
						__this_01 = pAVar5->CrvApproxSin;
						fVar21 = UnityEngine_Time__get_time();
						if (__this_01 != (UnityEngine_AnimationCurve_o *)0x0) {
							auVar23._0_4_ = fVar21 * 0.5;
							auVar23._4_12_ = extraout_var;
							fVar21 = (float)FUN_18034c010(auVar23._0_8_,0x3f800000);
							fVar21 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar21);
							fVar29 = fVar21 * 0.25 + (fVar29 - 1.5);
							pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
								pUVar17 = UnityEngine_Transform__get_position(aUStack_a8,pUVar16);
								UStack_b8.x = pUVar17->x;
								UStack_b8.y = pUVar17->y;
								fVar25 = fVar29 - pUVar17->z;
								fVar21 = fVar30 - (float)UStack_b8._0_8_;
								fVar24 = fVar28 - SUB84(UStack_b8._0_8_,4);
								if (DAT_183441c9b == '\0') {
									FUN_1802b54c0(&System_Math_TypeInfo);
									DAT_183441c9b = '\x01';
								}
								dVar22 = (double)(fVar24 * fVar24 + fVar21 * fVar21 + fVar25 * fVar25);
								if (dVar22 < 0.0) {
									dVar22 = (double)FUN_18034a160();
								}
								else {
									auVar11._8_8_ = 0;
									auVar11._0_8_ = dVar22;
									auVar23 = sqrtpd(ZEXT816(0),auVar11);
									dVar22 = auVar23._0_8_;
								}
								fVar27 = (float)dVar22;
								pTVar4 = TimeMgr_TypeInfo->static_fields->I;
								if ((pTVar4 != (TimeMgr_o *)0x0) && (pUVar6 = UpgradeMgr_TypeInfo->static_fields->I, pUVar6 != (UpgradeMgr_o *)0x0)) {
									if (1.0 <= fVar27) {
										pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
										if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_1803f2086;
										pUVar17 = UnityEngine_Transform__get_position(aUStack_a8,pUVar16);
										pTVar4 = TimeMgr_TypeInfo->static_fields->I;
										if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_1803f2086;
										fVar29 = pTVar4->_gameDeltaTime;
										pUVar6 = UpgradeMgr_TypeInfo->static_fields->I;
										if (pUVar6 == (UpgradeMgr_o *)0x0) goto LAB_1803f2086;
										fVar28 = pUVar6->MoveSpeed;
										uVar2._0_4_ = pUVar17->x;
										uVar2._4_4_ = pUVar17->y;
										UStack_b8.z = fVar28 * fVar29 * (fVar25 / fVar27) + pUVar17->z;
										UStack_b8.y = fVar28 * fVar29 * (fVar24 / fVar27) + (float)((ulonglong)uVar2 >> 0x20);
										UStack_b8.x = fVar28 * fVar29 * (fVar21 / fVar27) + (float)uVar2;
									}
									else {
										fVar26 = pUVar6->MoveSpeed * pTVar4->_gameDeltaTime * 0.9;
										pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
										if (fVar26 <= fVar27) {
											if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_1803f2086;
											pUVar17 = UnityEngine_Transform__get_position(aUStack_a8,pUVar16);
											uVar1._0_4_ = pUVar17->x;
											uVar1._4_4_ = pUVar17->y;
											UStack_b8.z = (fVar25 / fVar27) * fVar26 + pUVar17->z;
											UStack_b8.y = (fVar24 / fVar27) * fVar26 + (float)((ulonglong)uVar1 >> 0x20);
											UStack_b8.x = (fVar21 / fVar27) * fVar26 + (float)uVar1;
										}
										else {
											if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_1803f2086;
											UStack_b8.y = fVar28;
											UStack_b8.x = fVar30;
											UStack_b8.z = fVar29;
										}
									}
									UnityEngine_Transform__set_position(pUVar16,&UStack_b8);
									pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
									if ((pBVar7 != (BattleSaveData_o *)0x0) && (pPVar20 = this->_pInst, pPVar20 != (PassiveInst_o *)0x0)) {
										fVar29 = pBVar7->ElapsedTime;
										fVar28 = this->_lastShootTime;
										iVar14 = (*(pPVar20->klass->vtable)._5_GetProperty.methodPtr)();
										if (fVar29 - fVar28 < (float)iVar14 * 0.1) {
											return;
										}
										pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
										if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
											pUVar17 = UnityEngine_Transform__get_position(aUStack_a8,pUVar16);
											uVar3._0_4_ = pUVar17->x;
											uVar3._4_4_ = pUVar17->y;
											fVar29 = pUVar17->z;
											UVar18.fields = (UnityEngine_Vector2_Fields)FUN_180392b30(0);
											UStack_b8._0_8_ = uVar3;
											UStack_b8.z = fVar29;
											UVar18 = BallUtl__PickBestAimDir(&UStack_b8,UVar18,1.570796);
											fStackX_18 = UVar18.x;
											fStackX_1c = UVar18.y;
											this->AimDir.x = fStackX_18;
											this->AimDir.y = fStackX_1c;
											pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
											from = this->AimDir.fields;
											if (DAT_183441d84 == '\0') {
												FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
												DAT_183441d84 = '\x01';
											}
											fVar29 = UnityEngine_Vector2__SignedAngle((UnityEngine_Vector2_o)from,(UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields);
											if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
												UStack_b8.x = 0.0;
												UStack_b8.y = 0.0;
												UStack_b8.z = (float)((uint)fVar29 ^ 0x80000000) - 90.0;
												UnityEngine_Transform__set_localEulerAngles(pUVar16,&UStack_b8);
												pPVar20 = this->_pInst;
												if (pPVar20 != (PassiveInst_o *)0x0) {
													if (pPVar20->Type == 6) {
														pBVar9 = BallMgr_TypeInfo->static_fields->I;
														pUVar6 = UpgradeMgr_TypeInfo->static_fields->I;
														if (pUVar6 != (UpgradeMgr_o *)0x0) {
															pPVar20 = UpgradeMgr__GetPassive(pUVar6,6);
															pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
															if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
																pUVar17 = UnityEngine_Transform__get_position(aUStack_a8,pUVar16);
																if (pBVar9 != (BallMgr_o *)0x0) {
																	UStack_b8.x = pUVar17->x;
																	UStack_b8.y = pUVar17->y;
																	UStack_b8.z = pUVar17->z;
																	UVar18.y = this->AimDir.y;
																	UVar18.x = this->AimDir.x;
																	BallMgr__CreatePassiveSideBall(pBVar9,pPVar20,&UStack_b8,UVar18);
	LAB_1803f1f83:
																	MVar15._id = (MEC_CoroutineHandle_Fields)this->_pulseAnim._id;
																	MEC_Timing__KillCoroutines(MVar15);
																	if (DAT_183441e55 == '\0') {
																		FUN_1802b54c0(&TurretObj_<_Pulse>d__7_TypeInfo);
																		DAT_183441e55 = '\x01';
																	}
																	msg = (Il2CppObject *)thunk_FUN_1802f0450(TurretObj_<_Pulse>d__7_TypeInfo);
																	Mathk__Log__ICF1633(msg);
																	*(undefined4 *)&msg[1].klass = 0;
																	msg[1].monitor = this;
																	thunk_FUN_180331db0(&msg[1].monitor);
																	MVar15 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
																	this->_pulseAnim._id = (int32_t)MVar15._id;
																	pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
																	if (pBVar7 != (BattleSaveData_o *)0x0) {
																		this->_lastShootTime = pBVar7->ElapsedTime;
																		return;
																	}
																}
															}
														}
													}
													else {
														pIVar8 = InfoDB_TypeInfo->static_fields->I;
														if ((pIVar8 != (InfoDB_o *)0x0) && (__this_02 = (HeroInfo_o *)ListUtl__PickRandomItem<object> ((System_Object_array *)pIVar8->BaseHeroes,(System_Random_o *)0x0,(MethodInfo_949C70 *)Method_ListUtl_PickRandomItem<HeroInfo>__),__this_02 != (HeroInfo_o *)0x0)) {
															while ((cVar13 = (*(__this_02->klass->vtable)._19_IncludeInGame.methodPtr)(__this_02), cVar13 == '\0' || (bVar12 = HeroInfo__CanBeUsed(__this_02),!bVar12))) {
																pIVar8 = InfoDB_TypeInfo->static_fields->I;
																if ((pIVar8 == (InfoDB_o *)0x0) || (__this_02 = (HeroInfo_o *)ListUtl__PickRandomItem<object> ((System_Object_array *)pIVar8->BaseHeroes,(System_Random_o *)0x0,(MethodInfo_949C70 *)Method_ListUtl_PickRandomItem<HeroInfo>__),__this_02 == (HeroInfo_o *)0x0)) goto LAB_1803f2086;
															}
															type = __this_02->Type;
															__this_03 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
															HeroInst___ctor(__this_03,type);
															pPVar20 = this->_pInst;
															if ((pPVar20 != (PassiveInst_o *)0x0) && (iVar14 = (*(pPVar20->klass->vtable)._5_GetProperty.methodPtr)(),__this_03 != (HeroInst_o *)0x0)) {
																__this_03->super.Lvl = iVar14 + -1;
																pBVar9 = BallMgr_TypeInfo->static_fields->I;
																pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
																if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
																	pUVar17 = UnityEngine_Transform__get_position(aUStack_a8,pUVar16);
																	if (pBVar9 != (BallMgr_o *)0x0) {
																		UStack_b8.x = pUVar17->x;
																		UStack_b8.y = pUVar17->y;
																		UStack_b8.z = pUVar17->z;
																		aimDir.y = this->AimDir.y;
																		aimDir.x = this->AimDir.x;
																		pBVar19 = BallMgr__CreateAdultSideBall(pBVar9,(HeroInst_o *)0x0,__this_03,&UStack_b8,aimDir,2);
																		if (pBVar19 != (BallObj_o *)0x0) {
																			pBVar19->PassiveSrc = this->_pInst;
																			thunk_FUN_180331db0(&pBVar19->PassiveSrc);
																			goto LAB_1803f1f83;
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
						}
					}
				}
	LAB_1803f2086:
				FUN_1802b5710();
				pcVar10 = (code *)swi(3);
				(*pcVar10)();
				return;
			}
		}
		return;
	}

	[IteratorStateMachine(typeof(TurretObj.<_Pulse>d__7))]
	// RVA: 0x3F2090 Offset: 0x3F1490 VA: 0x1803F2090
	private IEnumerator<float> _Pulse()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * TurretObj___Pulse(TurretObj_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441e55 == '\0') {
			FUN_1802b54c0(&TurretObj_<_Pulse>d__7_TypeInfo);
			DAT_183441e55 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(TurretObj_<_Pulse>d__7_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3F1510 Offset: 0x3F0910 VA: 0x1803F1510
	public void AttachToPlayer(PassiveInst p)
	{
		// Ghidra: void TurretObj__AttachToPlayer(TurretObj_o *this, PassiveInst_o *p, MethodInfo *method)
		float fVar1;
		undefined8 uVar2;
		Player_o *__this_00;
		code *pcVar3;
		MEC_CoroutineHandle_o MVar4;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Vector3_o *pUVar5;
		System_Action_o *__this_03;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183441e56 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&Method_TurretObj_MyUpdate__);
			DAT_183441e56 = '\x01';
		}
		this->_attachedBall = (BallObj_o *)0x0;
		thunk_FUN_180331db0(&this->_attachedBall,0);
		this->_lastShootTime = -100.0;
		this->_pInst = p;
		thunk_FUN_180331db0(&this->_pInst);
		if (DAT_183441c9c == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441c9c = '\x01';
		}
		fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).y;
		MVar4._id = (MEC_CoroutineHandle_Fields)this->_updateAnim._id;
		this->AimDir.x = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).x;
		this->AimDir.y = fVar1;
		MEC_Timing__KillCoroutines(MVar4);
		__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		__this_00 = Player_TypeInfo->static_fields->I;
		if (__this_00 != (Player_o *)0x0) {
			__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (__this_02 != (UnityEngine_Transform_o *)0x0) {
				pUVar5 = UnityEngine_Transform__get_position(aUStack_28,__this_02);
				uVar2._0_4_ = pUVar5->x;
				uVar2._4_4_ = pUVar5->y;
				aUStack_28[0].x = (float)uVar2 + 0.0;
				aUStack_28[0].z = pUVar5->z - 1.5;
				if (__this_01 != (UnityEngine_Transform_o *)0x0) {
					aUStack_28[0].y = pUVar5->y + 0.25;
					UnityEngine_Transform__set_position(__this_01,aUStack_28);
					__this_03 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
					System_Action___ctor__ICF34(__this_03,(Il2CppObject *)this,(intptr_t)Method_TurretObj_MyUpdate__);
					MVar4 = MECUtl__RunEmulateUpdate(__this_03,(UnityEngine_MonoBehaviour_o *)this,0);
					this->_updateAnim._id = (int32_t)MVar4._id;
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x3F2100 Offset: 0x3F1500 VA: 0x1803F2100
	public void .ctor()
	{
		// Ghidra: void TurretObj___ctor(TurretObj_o *this, MethodInfo *method)
		this->_lastShootTime = -500.0;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class TurretObj.<_Pulse>d__7 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 496
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public TurretObj <>4__this; // 0x18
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

	// RVA: 0x3F2C40 Offset: 0x3F2040 VA: 0x1803F2C40 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool TurretObj_<_Pulse>d__7__MoveNext(TurretObj___Pulse_d__7_o *this, MethodInfo *method)
		float fVar1;
		undefined8 uVar2;
		int iVar3;
		float fVar4;
		TurretObj_o *__this_00;
		TimeMgr_o *pTVar5;
		UnityEngine_Vector3_StaticFields *pUVar6;
		AnimCurveMgr_o *pAVar7;
		UnityEngine_AnimationCurve_o *__this_01;
		code *pcVar8;
		undefined uVar9;
		UnityEngine_Transform_o *pUVar10;
		float fVar11;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_183441e57 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441e57 = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			pTVar5 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_1803f2e6f;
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
			if (pTVar5->_gameTime - this->_startTime_5__2 < 0.2) {
				fVar11 = pTVar5->_gameTime;
				fVar1 = this->_startTime_5__2;
				if (__this_00 != (TurretObj_o *)0x0) {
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
						fVar11 = UnityEngine_AnimationCurve__Evaluate(__this_01,(fVar11 - fVar1) / 0.2);
						fVar11 = fVar11 * 0.25 + 1.0;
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
			else if (__this_00 != (TurretObj_o *)0x0) {
				pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				if (DAT_183441c9d == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441c9d = '\x01';
				}
				pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
				if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
					aUStack_38[0].x = (pUVar6->oneVector).x;
					aUStack_38[0].y = (pUVar6->oneVector).y;
					aUStack_38[0].z = (pUVar6->oneVector).z;
					UnityEngine_Transform__set_localScale(pUVar10,aUStack_38);
					return false;
				}
			}
		}
	LAB_1803f2e6f:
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
	// RVA: 0x3F2E80 Offset: 0x3F2280 VA: 0x1803F2E80 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void TurretObj_<_Pulse>d__7__System_Collections_IEnumerator_Reset(TurretObj___Pulse_d__7_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_TurretObj_<_Pulse>d__7_System_Collections_IEnumerator_Reset__);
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
