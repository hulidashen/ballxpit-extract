// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GameCompleteObj（另含 3 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GameCompleteObj : MonoBehaviour // TypeDefIndex: 310
{
	// Fields
	public static GameCompleteObj I; // 0x0
	public static bool sJustCompletedGame; // 0x8
	public bool CanInterrupt; // 0x20
	private List<PlayerCharController> _revolvers; // 0x28
	private List<TrailRenderer> _revolverTrails; // 0x30
	private List<float> _revolverSpeeds; // 0x38
	private List<EnemyMeshController> _enemies; // 0x40
	private List<FinaleEnemyInfo> _enemyData; // 0x48
	private float _revolverMoveSpeed; // 0x50
	public Transform WrapperChars; // 0x58
	public GameObject WrapperBackground; // 0x60
	public MeshRenderer RendBackground; // 0x68
	public PartSys PartBackgroundStars; // 0x70
	public Transform WrapperBackgroundAura; // 0x78
	[Header("Materials")]
	public Material MatCharRainbow; // 0x80
	public Material MatEnemyRainbow; // 0x88
	private Material[] _matEnemyCharRainbow; // 0x90
	public Material MatMoon; // 0x98
	[Header("Wrappers")]
	public Transform WrapperEnemies; // 0xA0
	public Transform WrapperBallbylon; // 0xA8
	public Transform WrapperBallbylonEnviro; // 0xB0
	public Transform[] WrapperBallbylonLayers; // 0xB8
	public bool DidRunGameComplete; // 0xC0
	public bool DidRunCompleteProgress; // 0xC1
	private bool _isRunning; // 0xC2
	private bool _skipToNextSection; // 0xC3
	private bool _skipAll; // 0xC4
	private float _orbitTheta; // 0xC8
	private float _playerSpinAmt; // 0xCC
	private float _prevOrbitRadius; // 0xD0
	private float _orbitRadius; // 0xD4
	private bool _skipShootPortion; // 0xD8
	private CoroutineHandle _runAnim; // 0xDC
	private CoroutineHandle _updateAnim; // 0xE0
	private float _enemyRadiusSpeed; // 0xE4
	private Vector3 _moonRotSpeed; // 0xE8
	public TrailRenderer PrefabRainbowTrail; // 0xF8
	private float _skipHoldTime; // 0x100
	private float _ballbyonLayerSpeed; // 0x104

	// Methods

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void Awake()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x7134A0 Offset: 0x7128A0 VA: 0x1807134A0
	public void Run()
	{
		// Ghidra: void GameCompleteObj__Run(GameCompleteObj_o *this, MethodInfo *method)
		UnityEngine_Transform_o *pUVar1;
		BallPreview_o *__this_00;
		InGameUI_o *pIVar2;
		UnityEngine_Canvas_o *__this_01;
		PartSys_o *pPVar3;
		PoolMgr_o *__this_02;
		code *pcVar4;
		MEC_CoroutineHandle_o MVar5;
		UnityEngine_GameObject_o *pUVar6;
		Il2CppObject *msg;
		System_Action_o *__this_03;

		if (DAT_18344351b == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&BallPreview_TypeInfo);
			FUN_1802b54c0(&Method_GameCompleteObj_UpdateRunning__);
			FUN_1802b54c0(&InGameUI_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344351b = '\x01';
		}
		pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(pUVar6,true);
			pUVar1 = this->WrapperBallbylon;
			if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
				pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1);
				if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar6,false);
					pUVar1 = this->WrapperBallbylonEnviro;
					if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
						pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1);
						if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
							UnityEngine_GameObject__SetActive(pUVar6,false);
							pUVar6 = this->WrapperBackground;
							if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
								UnityEngine_GameObject__SetActive(pUVar6,false);
								__this_00 = BallPreview_TypeInfo->static_fields->I;
								if (__this_00 != (BallPreview_o *)0x0) {
									pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
									if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
										UnityEngine_GameObject__SetActive(pUVar6,false);
										pIVar2 = InGameUI_TypeInfo->static_fields->I;
										if (pIVar2 != (InGameUI_o *)0x0) {
											pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar2);
											if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
												UnityEngine_GameObject__SetActive(pUVar6,false);
												pIVar2 = InGameUI_TypeInfo->static_fields->I;
												if ((pIVar2 != (InGameUI_o *)0x0) && (__this_01 = pIVar2->CvsNoScale,__this_01 != (UnityEngine_Canvas_o *)0x0)) {
													pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01);
													if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
														UnityEngine_GameObject__SetActive(pUVar6,false);
														pPVar3 = this->PartBackgroundStars;
														if (pPVar3 != (PartSys_o *)0x0) {
															(*(pPVar3->klass->vtable)._9_Stop.methodPtr)();
															pUVar1 = this->WrapperBackgroundAura;
															if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
																pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1);
																if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
																	UnityEngine_GameObject__SetActive(pUVar6,false);
																	pPVar3 = this->PartBackgroundStars;
																	if (pPVar3 != (PartSys_o *)0x0) {
																		pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pPVar3);
																		if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
																			UnityEngine_GameObject__SetActive(pUVar6,false);
																			MVar5._id = (MEC_CoroutineHandle_Fields)this->_runAnim._id;
																			MEC_Timing__KillCoroutines(MVar5);
																			if (DAT_18344351d == '\0') {
																				FUN_1802b54c0(&GameCompleteObj_<_Run>d__40_TypeInfo);
																				DAT_18344351d = '\x01';
																			}
																			msg = (Il2CppObject *)thunk_FUN_1802f0450(GameCompleteObj_<_Run>d__40_TypeInfo);
																			Mathk__Log__ICF1633(msg);
																			*(undefined4 *)&msg[1].klass = 0;
																			msg[1].monitor = this;
																			thunk_FUN_180331db0(&msg[1].monitor);
																			MVar5 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
																			this->_runAnim._id = (int32_t)MVar5._id;
																			__this_02 = PoolMgr_TypeInfo->static_fields->I;
																			if (__this_02 != (PoolMgr_o *)0x0) {
																				PoolMgr__RemoveEverything(__this_02);
																				__this_03 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
																				System_Action___ctor__ICF34(__this_03,(Il2CppObject *)this,(intptr_t)Method_GameCompleteObj_UpdateRunning__);
																				MECUtl__RunEmulateUpdate(__this_03,(UnityEngine_MonoBehaviour_o *)this,&this->_updateAnim,0);
																				return;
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
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x713A90 Offset: 0x712E90 VA: 0x180713A90
	public void SkipShootPortion()
	{
		// Ghidra: void GameCompleteObj__SkipShootPortion(GameCompleteObj_o *this, MethodInfo *method)
		Player_o *__this_00;
		BallPreview_o *__this_01;
		code *pcVar1;
		UnityEngine_GameObject_o *pUVar2;

		if (DAT_18344351c == '\0') {
			FUN_1802b54c0(&BallPreview_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			DAT_18344351c = '\x01';
		}
		__this_00 = Player_TypeInfo->static_fields->I;
		if (__this_00 != (Player_o *)0x0) {
			pUVar2 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar2,false);
				__this_01 = BallPreview_TypeInfo->static_fields->I;
				if (__this_01 != (BallPreview_o *)0x0) {
					pUVar2 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01);
					if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar2,false);
						this->_skipShootPortion = true;
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(GameCompleteObj.<_Run>d__40))]
	// RVA: 0x714400 Offset: 0x713800 VA: 0x180714400
	private IEnumerator<float> _Run()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GameCompleteObj___Run(GameCompleteObj_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344351d == '\0') {
			FUN_1802b54c0(&GameCompleteObj_<_Run>d__40_TypeInfo);
			DAT_18344351d = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GameCompleteObj_<_Run>d__40_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x713B50 Offset: 0x712F50 VA: 0x180713B50
	private void UpdateOrbitingEnemies()
	{
		// Ghidra: void GameCompleteObj__UpdateOrbitingEnemies(GameCompleteObj_o *this, MethodInfo *method)
		float fVar1;
		System_Collections_Generic_List_FinaleEnemyInfo__o *pSVar2;
		code *pcVar3;
		System_Collections_Generic_List_EnemyMeshController__o *pSVar4;
		UnityEngine_Component_o *pUVar5;
		UnityEngine_Transform_o *pUVar6;
		UnityEngine_Object_o *obj;
		int index;
		float fVar7;
		float fVar8;
		float fVar9;
		float fVar10;
		float fVar11;
		UnityEngine_Vector3_o UStack_128;
		UnityEngine_Vector3_o UStack_118;
		float fStack_108;
		float fStack_104;
		float fStack_100;
		float fStack_fc;
		undefined auStack_e8 [8];
		float fStack_e0;
		float fStack_dc;
		float fStack_d8;
		undefined auStack_c8 [16];
		float fStack_b8;

		if (DAT_18344351e == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<EnemyMeshController>_RemoveAt__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<FinaleEnemyInfo>_RemoveAt__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<EnemyMeshController>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<EnemyMeshController>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<FinaleEnemyInfo>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<FinaleEnemyInfo>_set_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_18344351e = '\x01';
		}
		index = 0;
		fVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio;
		pSVar4 = this->_enemies;
		if (pSVar4 != (System_Collections_Generic_List_EnemyMeshController__o *)0x0) {
			while( true ) {
				if (pSVar4->_size <= index) {
					return;
				}
				pSVar2 = this->_enemyData;
				if (pSVar2 == (System_Collections_Generic_List_FinaleEnemyInfo__o *)0x0) break;
				System_Collections_Generic_List<FinaleEnemyInfo>__get_Item((FinaleEnemyInfo_o *)auStack_e8,pSVar2,index,(MethodInfo_13ADB60 *)Method_System_Collections_Generic_List<FinaleEnemyInfo>_get_Item__);
				fVar9 = (float)auStack_e8._0_4_;
				fVar8 = fStack_e0;
				fStack_108 = (float)auStack_e8._0_4_;
				fStack_104 = (float)auStack_e8._4_4_;
				fStack_100 = fStack_e0;
				fStack_fc = fStack_dc;
				if (40.0 / fVar1 < (float)auStack_e8._4_4_) {
					pSVar4 = this->_enemies;
					if ((pSVar4 == (System_Collections_Generic_List_EnemyMeshController__o *)0x0) || (pUVar5 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<EnemyMeshController>_get_Item__), pUVar5 == (UnityEngine_Component_o *)0x0)) break;
					obj = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject(pUVar5);
					UnityEngine_Object__Destroy(obj);
					pSVar4 = this->_enemies;
					if (pSVar4 == (System_Collections_Generic_List_EnemyMeshController__o *)0x0) break;
					System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)pSVar4,index,(MethodInfo_13D6940 *)Method_System_Collections_Generic_List<EnemyMeshController>_RemoveAt__);
					pSVar2 = this->_enemyData;
					if (pSVar2 == (System_Collections_Generic_List_FinaleEnemyInfo__o *)0x0) break;
					System_Collections_Generic_List<int>__RemoveAt((System_Collections_Generic_List_int__o *)pSVar2,index,(MethodInfo_135A030 *)Method_System_Collections_Generic_List<FinaleEnemyInfo>_RemoveAt__);
					index = index + -1;
				}
				else {
					fVar7 = UnityEngine_Time__get_deltaTime();
					fVar9 = fVar7 * fVar8 + fVar9;
					fVar8 = UnityEngine_Time__get_deltaTime();
					fVar10 = fVar8 * this->_enemyRadiusSpeed + fStack_104;
					fVar8 = UnityEngine_Time__get_deltaTime();
					fVar11 = fVar8 * 0.2 + fStack_100;
					fVar8 = (float)FUN_18034bd60(fVar9);
					fVar7 = (float)FUN_18034ca70(fVar9);
					pSVar4 = this->_enemies;
					if (((pSVar4 == (System_Collections_Generic_List_EnemyMeshController__o *)0x0) || (pUVar5 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<EnemyMeshController>_get_Item__), pUVar5 == (UnityEngine_Component_o *)0x0)) || (pUVar6 = UnityEngine_Component__get_transform(pUVar5),pUVar6 == (UnityEngine_Transform_o *)0x0)) break;
					UStack_128.y = fVar7 * fVar10;
					UStack_128.x = fVar8 * fVar10;
					UStack_128.z = fVar10 * 0.0;
					UnityEngine_Transform__set_position(pUVar6,&UStack_128);
					fVar7 = UnityEngine_Time__get_deltaTime();
					fVar8 = fStack_d8;
					fVar7 = fVar7 * fStack_d8 + fStack_fc;
					pUVar6 = UnityEngine_Component__get_transform(pUVar5);
					if (pUVar6 == (UnityEngine_Transform_o *)0x0) break;
					UStack_118.y = -90.0;
					UStack_118.x = fVar9 * 57.29578 + 180.0 + fVar7;
					UStack_118.z = 90.0;
					UnityEngine_Transform__set_localEulerAngles(pUVar6,&UStack_118);
					pSVar2 = this->_enemyData;
					if (pSVar2 == (System_Collections_Generic_List_FinaleEnemyInfo__o *)0x0) break;
					fStack_b8 = fVar8;
					auStack_e8._4_4_ = fVar10;
					auStack_e8._0_4_ = fVar9;
					fStack_e0 = fVar11;
					fStack_dc = fVar7;
					auStack_c8._4_4_ = fVar10;
					auStack_c8._0_4_ = fVar9;
					auStack_c8._8_4_ = fVar11;
					auStack_c8._12_4_ = fVar7;
					System_Collections_Generic_List<FinaleEnemyInfo>__set_Item(pSVar2,index,(FinaleEnemyInfo_o *)auStack_c8,(MethodInfo_13ADD00 *)Method_System_Collections_Generic_List<FinaleEnemyInfo>_set_Item__);
				}
				pSVar4 = this->_enemies;
				index = index + 1;
				if (pSVar4 == (System_Collections_Generic_List_EnemyMeshController__o *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x713F80 Offset: 0x713380 VA: 0x180713F80
	private void UpdatePlayerRevolution(float speed, float spinSpeed, bool isEnding = False)
	{
		// Ghidra: void GameCompleteObj__UpdatePlayerRevolution(GameCompleteObj_o *this, float speed, float spinSpeed, bool isEnding, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;

		fVar1 = this->_orbitTheta;
		fVar2 = UnityEngine_Time__get_deltaTime();
		fVar3 = this->_playerSpinAmt;
		this->_orbitTheta = fVar2 * speed + fVar1;
		fVar2 = UnityEngine_Time__get_deltaTime();
		fVar1 = this->_orbitTheta;
		this->_playerSpinAmt = fVar2 * spinSpeed + fVar3;
		fVar3 = UnityEngine_Time__get_deltaTime();
		GameCompleteObj__SetPlayerTheta(this,fVar3 * speed + fVar1,isEnding);
		return;
	}

	// RVA: 0x7137D0 Offset: 0x712BD0 VA: 0x1807137D0
	private void SetPlayerTheta(float theta, bool isEnding = False)
	{
		// Ghidra: void GameCompleteObj__SetPlayerTheta(GameCompleteObj_o *this, float theta, bool isEnding, MethodInfo *method)
		float fVar1;
		code *pcVar2;
		System_Collections_Generic_List_PlayerCharController__o *pSVar3;
		UnityEngine_Component_o *pUVar4;
		UnityEngine_Transform_o *pUVar5;
		int64_t iVar6;
		int index;
		float fVar7;
		float fVar8;
		float fVar9;
		UnityEngine_Vector3_o UStack_b8;
		UnityEngine_Vector3_o UStack_a8;
		UnityEngine_Vector3_o aUStack_98 [12];

		if (DAT_18344351f == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerCharController>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerCharController>_get_Item__);
			DAT_18344351f = '\x01';
		}
		pSVar3 = this->_revolvers;
		index = 0;
		this->_orbitTheta = theta;
		if (pSVar3 != (System_Collections_Generic_List_PlayerCharController__o *)0x0) {
			while( true ) {
				if (pSVar3->_size <= index) {
					return;
				}
				fVar1 = this->_orbitRadius;
				fVar8 = (float)index * 0.125 * 3.141593;
				fVar9 = fVar8 + fVar8 + this->_orbitTheta;
				fVar8 = (float)FUN_18034bd60(fVar9);
				fVar7 = (float)FUN_18034ca70(fVar9);
				pSVar3 = this->_revolvers;
				if (((pSVar3 == (System_Collections_Generic_List_PlayerCharController__o *)0x0) || (pUVar4 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PlayerCharController>_get_Item__), pUVar4 == (UnityEngine_Component_o *)0x0)) || (pUVar5 = UnityEngine_Component__get_transform(pUVar4),pUVar5 == (UnityEngine_Transform_o *)0x0)) break;
				UStack_b8.x = 0.0;
				UStack_b8.y = 0.0;
				UStack_b8.z = fVar9 * 57.29578;
				UnityEngine_Transform__set_localEulerAngles(pUVar5,&UStack_b8);
				pSVar3 = this->_revolvers;
				if (((pSVar3 == (System_Collections_Generic_List_PlayerCharController__o *)0x0) || (pUVar4 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PlayerCharController>_get_Item__), pUVar4 == (UnityEngine_Component_o *)0x0)) || (pUVar5 = UnityEngine_Component__get_transform(pUVar4),pUVar5 == (UnityEngine_Transform_o *)0x0)) break;
				UStack_a8.y = fVar7 * fVar1;
				UStack_a8.x = fVar8 * fVar1;
				UStack_a8.z = fVar1 * 0.0;
				UnityEngine_Transform__set_localPosition(pUVar5,&UStack_a8);
				if ((this->_playerSpinAmt != 0.0) && (!isEnding)) {
					pSVar3 = this->_revolvers;
					if ((pSVar3 == (System_Collections_Generic_List_PlayerCharController__o *)0x0) || ((iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PlayerCharController>_get_Item__), iVar6 == 0 || (*(UnityEngine_Component_o **)(iVar6 + 0x20) == (UnityEngine_Component_o *)0x0)))) break;
					pUVar5 = UnityEngine_Component__get_transform(*(UnityEngine_Component_o **)(iVar6 + 0x20));
					if (pUVar5 == (UnityEngine_Transform_o *)0x0) break;
					aUStack_98[0].z = 0.0;
					aUStack_98[0]._0_8_ = (ulonglong)(uint)this->_playerSpinAmt << 0x20;
					UnityEngine_Transform__set_localEulerAngles(pUVar5,aUStack_98);
				}
				pSVar3 = this->_revolvers;
				index = index + 1;
				if (pSVar3 == (System_Collections_Generic_List_PlayerCharController__o *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x7137B0 Offset: 0x712BB0 VA: 0x1807137B0
	private void SetOrbitRadius(float r)
	{
		// Ghidra: void GameCompleteObj__SetOrbitRadius(GameCompleteObj_o *this, float r, MethodInfo *method)
		float fVar1;

		fVar1 = this->_orbitRadius;
		this->_orbitRadius = r;
		this->_prevOrbitRadius = fVar1;
		return;
	}

	// RVA: 0x713490 Offset: 0x712890 VA: 0x180713490
	public bool IsRunning()
	{
		// Ghidra: bool GameCompleteObj__IsRunning__ICF3(GameCompleteObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isRunning;
	}

	// RVA: 0x714030 Offset: 0x713430 VA: 0x180714030
	private void UpdateRunning()
	{
		// Ghidra: void GameCompleteObj__UpdateRunning(GameCompleteObj_o *this, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		float fVar3;
		InputMgr_o *__this_00;
		GridPieceObjMoon_o *__this_01;
		System_Collections_Generic_List_GridPieceInst__o *pSVar4;
		GridPieceObj_o *__this_02;
		code *pcVar5;
		bool bVar6;
		UnityEngine_Transform_o *__this_03;
		UnityEngine_Vector3_o *pUVar7;
		GridPieceInst_o *__this_04;
		BattleSaveData_o *pBVar8;
		int index;
		float fVar9;
		float fVar10;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_183443520 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&GridPieceObjMoon_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
			DAT_183443520 = '\x01';
		}
		bVar6 = UnityEngine_Input__GetKey__ICF2(0x1b);
		if (bVar6) {
	LAB_1807140ff:
			fVar3 = this->_skipHoldTime;
			fVar9 = UnityEngine_Time__get_deltaTime();
			fVar9 = fVar9 + fVar3;
			this->_skipHoldTime = fVar9;
			if (2.0 < fVar9) {
				this->_skipAll = true;
				return;
			}
		}
		else {
			__this_00 = InputMgr_TypeInfo->static_fields->I;
			if (__this_00 == (InputMgr_o *)0x0) goto LAB_1807142ed;
			bVar6 = InputMgr__IsBtnHeld(__this_00,7);
			if ((bVar6) || (bVar6 = UnityEngine_Input__GetKey__ICF2(8), bVar6)) goto LAB_1807140ff;
			this->_skipHoldTime = 0.0;
		}
		__this_01 = GridPieceObjMoon_TypeInfo->static_fields->I;
		if ((__this_01 != (GridPieceObjMoon_o *)0x0) && (__this_03 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01),__this_03 != (UnityEngine_Transform_o *)0x0)) {
			pUVar7 = UnityEngine_Transform__get_eulerAngles(aUStack_38,__this_03);
			uVar1._0_4_ = this->_moonRotSpeed.x;
			uVar1._4_4_ = this->_moonRotSpeed.y;
			fVar3 = this->_moonRotSpeed.z;
			uVar2._0_4_ = pUVar7->x;
			uVar2._4_4_ = pUVar7->y;
			fVar9 = pUVar7->z;
			fVar10 = UnityEngine_Time__get_deltaTime();
			aUStack_38[0].z = fVar3 * fVar10 + fVar9;
			aUStack_38[0].y = (float)((ulonglong)uVar1 >> 0x20) * fVar10 + (float)((ulonglong)uVar2 >> 0x20);
			aUStack_38[0].x = (float)uVar1 * fVar10 + (float)uVar2;
			UnityEngine_Transform__set_eulerAngles(__this_03,aUStack_38);
			index = 0;
			pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar8 != (BattleSaveData_o *)0x0) {
				while (pSVar4 = pBVar8->Pieces,pSVar4 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
					if (pSVar4->_size <= index) {
						return;
					}
					pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
					if (((pBVar8 == (BattleSaveData_o *)0x0) || (pSVar4 = pBVar8->Pieces,pSVar4 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) || (__this_04 = (GridPieceInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GridPieceInst>_get_Item__), __this_04 == (GridPieceInst_o *)0x0)) break;
					if ((__this_04->CurState == 4) || (__this_04->CurState == 5)) {
						__this_02 = __this_04->Obj;
						if (__this_02 == (GridPieceObj_o *)0x0) break;
						GridPieceObj__CancelEntryAnim(__this_02);
					}
					else if (__this_04->CurState == 6) {
						GridPieceInst__SetState(__this_04,0);
					}
					if (0 < __this_04->CurHealth) {
						GridPieceInst__InstantKill(__this_04,true);
						return;
					}
					index = index + 1;
					pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar8 == (BattleSaveData_o *)0x0) break;
				}
			}
		}
	LAB_1807142ed:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x714300 Offset: 0x713700 VA: 0x180714300
	private float WaitForSecondsSkippable(float secs)
	{
		// Ghidra: float GameCompleteObj__WaitForSecondsSkippable(GameCompleteObj_o *this, float secs, MethodInfo *method)
		Il2CppObject *msg;
		float fVar1;

		if (DAT_183443521 == '\0') {
			FUN_1802b54c0(&GameCompleteObj_<_WaitForSecondsSkippable>d__49_TypeInfo);
			DAT_183443521 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GameCompleteObj_<_WaitForSecondsSkippable>d__49_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2);
		*(float *)&msg[1].monitor = secs;
		fVar1 = MECUtl__WaitUntilDone((System_Collections_Generic_IEnumerator_float__o *)msg,0);
		return fVar1;
	}

	[IteratorStateMachine(typeof(GameCompleteObj.<_WaitForSecondsSkippable>d__49))]
	// RVA: 0x714470 Offset: 0x713870 VA: 0x180714470
	private IEnumerator<float> _WaitForSecondsSkippable(float secs)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GameCompleteObj___WaitForSecondsSkippable(GameCompleteObj_o *this, float secs, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183443521 == '\0') {
			FUN_1802b54c0(&GameCompleteObj_<_WaitForSecondsSkippable>d__49_TypeInfo);
			DAT_183443521 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GameCompleteObj_<_WaitForSecondsSkippable>d__49_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		*(float *)&msg[1].monitor = secs;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GameCompleteObj.<_RunBallbylonLayers>d__51))]
	// RVA: 0x714390 Offset: 0x713790 VA: 0x180714390
	private IEnumerator<float> _RunBallbylonLayers()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GameCompleteObj___RunBallbylonLayers(GameCompleteObj_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183443522 == '\0') {
			FUN_1802b54c0(&GameCompleteObj_<_RunBallbylonLayers>d__51_TypeInfo);
			DAT_183443522 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GameCompleteObj_<_RunBallbylonLayers>d__51_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x7144F0 Offset: 0x7138F0 VA: 0x1807144F0
	public void .ctor()
	{
		// Ghidra: void GameCompleteObj___ctor(GameCompleteObj_o *this, MethodInfo *method)
		System_Collections_Generic_List_PlayerCharController__o *__this_00;
		System_Collections_Generic_List_TrailRenderer__o *__this_01;
		System_Collections_Generic_List_float__o *__this_02;
		System_Collections_Generic_List_EnemyMeshController__o *__this_03;
		System_Collections_Generic_List_FinaleEnemyInfo__o *__this_04;

		if (DAT_183443523 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<EnemyMeshController>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TrailRenderer>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<float>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerCharController>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<FinaleEnemyInfo>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<float>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<EnemyMeshController>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<PlayerCharController>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<TrailRenderer>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<FinaleEnemyInfo>_TypeInfo);
			DAT_183443523 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_PlayerCharController__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<PlayerCharController>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<PlayerCharController>__ctor__);
		this->_revolvers = __this_00;
		thunk_FUN_180331db0(&this->_revolvers,__this_00);
		__this_01 = (System_Collections_Generic_List_TrailRenderer__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<TrailRenderer>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_01,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<TrailRenderer>__ctor__);
		this->_revolverTrails = __this_01;
		thunk_FUN_180331db0(&this->_revolverTrails,__this_01);
		__this_02 = (System_Collections_Generic_List_float__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<float>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_02,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<float>__ctor__);
		this->_revolverSpeeds = __this_02;
		thunk_FUN_180331db0(&this->_revolverSpeeds,__this_02);
		__this_03 = (System_Collections_Generic_List_EnemyMeshController__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<EnemyMeshController>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_03,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<EnemyMeshController>__ctor__);
		this->_enemies = __this_03;
		thunk_FUN_180331db0(&this->_enemies,__this_03);
		__this_04 = (System_Collections_Generic_List_FinaleEnemyInfo__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<FinaleEnemyInfo>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_04,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<FinaleEnemyInfo>__ctor__);
		this->_enemyData = __this_04;
		thunk_FUN_180331db0(&this->_enemyData);
		this->_revolverMoveSpeed = 0.125;
		this->_prevOrbitRadius = 8.0;
		this->_orbitRadius = 8.0;
		this->_enemyRadiusSpeed = 2.0;
		this->_ballbyonLayerSpeed = 30.0;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GameCompleteObj.<_Run>d__40 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 307
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GameCompleteObj <>4__this; // 0x18
	private float <startTime>5__2; // 0x20
	private Transform <meteor>5__3; // 0x28
	private Vector3 <meteorStartPos>5__4; // 0x30
	private float <fuserStartScale>5__5; // 0x3C
	private float <fuserTgtScale>5__6; // 0x40
	private float <len>5__7; // 0x44
	private float <startCamRot>5__8; // 0x48
	private float <tgtCamRot>5__9; // 0x4C
	private float <dist>5__10; // 0x50
	private Vector3 <startCamPos>5__11; // 0x54
	private Vector3 <enviroStartPos>5__12; // 0x60
	private float <startFov>5__13; // 0x6C
	private float <tgtFov>5__14; // 0x70
	private Color <fogStartColor>5__15; // 0x74
	private Color <fogTgtColor>5__16; // 0x84
	private bool <isCompletion>5__17; // 0x94
	private float <entryLen>5__18; // 0x98
	private Vector3 <charRot>5__19; // 0x9C
	private float <startCharXRot>5__20; // 0xA8
	private float <tgtCharXRot>5__21; // 0xAC
	private float <tgtCamDist>5__22; // 0xB0
	private bool <reachedPlane>5__23; // 0xB4
	private float <startRadius>5__24; // 0xB8
	private int <rowIdx>5__25; // 0xBC
	private float <shrinkLen>5__26; // 0xC0
	private Vector3 <startScale>5__27; // 0xC4
	private Vector3 <startPos>5__28; // 0xD0
	private Vector3 <tgtPos>5__29; // 0xDC
	private float <startFogStart>5__30; // 0xE8
	private float <startFogEnd>5__31; // 0xEC
	private float <tgtFogStart>5__32; // 0xF0
	private float <tgtFogEnd>5__33; // 0xF4
	private float <tunnelRot>5__34; // 0xF8
	private float <tgtCharRadius>5__35; // 0xFC
	private Vector3 <charBallylonOffset>5__36; // 0x100
	private float <rotTot>5__37; // 0x10C
	private Vector3 <enviroTgt>5__38; // 0x110
	private Vector3 <startEnviroScale>5__39; // 0x11C
	private Vector3 <tgtEnviroScale>5__40; // 0x128
	private Vector3 <tgtCamPos>5__41; // 0x134
	private bool <playedMusic>5__42; // 0x140
	private int <l>5__43; // 0x144
	private LevelInfo <lInf>5__44; // 0x148
	private int <i>5__45; // 0x150
	private GridPieceInfo <pInf>5__46; // 0x158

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

	// RVA: 0x71E770 Offset: 0x71DB70 VA: 0x18071E770 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GameCompleteObj_<_Run>d__40__MoveNext(GameCompleteObj___Run_d__40_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		undefined8 uVar4;
		undefined8 uVar5;
		undefined8 uVar6;
		undefined8 uVar7;
		undefined8 uVar8;
		undefined8 uVar9;
		undefined8 uVar10;
		undefined8 uVar11;
		undefined8 uVar12;
		undefined8 uVar13;
		undefined8 uVar14;
		undefined8 uVar15;
		undefined8 uVar16;
		undefined8 uVar17;
		undefined8 uVar18;
		undefined8 uVar19;
		undefined8 uVar20;
		undefined8 uVar21;
		undefined8 uVar22;
		undefined8 uVar23;
		undefined8 uVar24;
		int32_t iVar25;
		int iVar26;
		MEC_CoroutineHandle_o handle;
		Il2CppClass *__this_00;
		Player_o *pPVar27;
		PlayerCharController_array *pPVar28;
		FXMgr_o *__this_01;
		InputMgr_o *pIVar29;
		TouchControlsUI_o *__this_02;
		BallPreview_o *__this_03;
		SerializedObjectPool_GridPieceObj__array *pSVar30;
		CharBattleInst_o *pCVar31;
		System_Collections_Generic_List_CharType__o *pSVar32;
		SaveMgr_o *pSVar33;
		CharMetaInst_array *pCVar34;
		CharMetaInst_o *__this_04;
		GameCheatMgr_o *pGVar35;
		UnityEngine_Renderer_o *pUVar36;
		GridPieceObjMoonBaby_array *pGVar37;
		GridPieceObjMoonBaby_o *pGVar38;
		UnityEngine_Animator_o *pUVar39;
		System_Collections_Generic_List_TrailRenderer__o *pSVar40;
		CamMgr_o *pCVar41;
		MatMgr_o *pMVar42;
		GridPieceInfo_o *pGVar43;
		LevelInfo_o *pLVar44;
		GridPieceInfo_array *pGVar45;
		PoolMgr_o *pPVar46;
		ObjectPool_EnemyMeshController__array_array *pOVar47;
		ObjectPool_EnemyMeshController__array *pOVar48;
		System_Collections_Generic_List_T__o *pSVar49;
		LevelType_array *pLVar50;
		InfoDB_o *pIVar51;
		LevelInfo_array *pLVar52;
		GridPieceViz_array *pGVar53;
		GridPieceViz_o *pGVar54;
		UnityEngine_MeshRenderer_array *pUVar55;
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *pFVar56;
		UnityEngine_SkinnedMeshRenderer_array *pUVar57;
		PartSys_o *pPVar58;
		AnimCurveMgr_o *pAVar59;
		UnityEngine_AnimationCurve_o *pUVar60;
		UnityEngine_Camera_o *pUVar61;
		System_Collections_Generic_List_EnemyMeshController__o *pSVar62;
		UnityEngine_Vector3_StaticFields *pUVar63;
		CamMgr_o *pCVar64;
		GameTileMgr_o *pGVar65;
		OuterTilemapSet_o *__this_05;
		System_Collections_Generic_List_PlayerCharController__o *pSVar66;
		CreditsUI_o *pCVar67;
		AudioMgr_o *pAVar68;
		MetaSaveData_o *pMVar69;
		LevelMgr_o *pLVar70;
		DialogUI_o *__this_06;
		GameMgr_o *pGVar71;
		code *pcVar72;
		ulonglong uVar73;
		bool bVar74;
		bool bVar75;
		char cVar76;
		undefined uVar77;
		uint uVar78;
		int iVar79;
		UnityEngine_Color_o *pUVar80;
		LevelData_o *__this_07;
		CharInfo_o *pCVar81;
		UnityEngine_Component_o *__this_08;
		UnityEngine_Material_o *pUVar82;
		UnityEngine_TrailRenderer_o *pUVar83;
		UnityEngine_Material_array *pUVar84;
		longlong lVar85;
		UnityEngine_Texture_o *value;
		UnityEngine_Material_o *pUVar86;
		EnemyMeshController_o *pEVar87;
		UnityEngine_Color_Fields *pUVar88;
		PlayerCharController_o *pPVar89;
		UnityEngine_Vector2_o dir;
		int64_t iVar90;
		ulonglong *puVar91;
		System_Collections_Generic_IEnumerator_float__o *pSVar92;
		undefined8 *puVar93;
		UnityEngine_Transform_o *pUVar94;
		UnityEngine_Transform_o *pUVar95;
		UnityEngine_Vector3_o *pUVar96;
		UnityEngine_GameObject_o *pUVar97;
		UnityEngine_Component_o *pUVar98;
		Il2CppObject *pIVar99;
		UnityEngine_Object_o *pUVar100;
		undefined8 uVar101;
		GridPieceObjMoon_o *pGVar102;
		PoolMgr_c *pPVar103;
		MethodInfo *pMVar104;
		uint uVar105;
		MethodInfo *pMVar106;
		MethodInfo *pMVar107;
		float fVar108;
		float fVar109;
		float fVar110;
		float fVar111;
		undefined extraout_var [12];
		undefined auVar112 [16];
		float fVar113;
		undefined8 uVar114;
		undefined auVar115 [16];
		undefined auVar116 [16];
		undefined8 uVar117;
		float fVar118;
		UnityEngine_Vector3_o local_3b8;
		float fStack_3ac;
		float local_3a8;
		UnityEngine_Vector3_o local_398;
		UnityEngine_Color_Fields local_388;
		undefined4 local_378;
		UnityEngine_Vector3_o local_368;
		UnityEngine_Vector3_o local_358;
		UnityEngine_Vector3_o local_348;
		UnityEngine_Vector3_o local_338;
		UnityEngine_Vector3_o local_328;
		UnityEngine_Vector3_o local_318;
		UnityEngine_Vector3_o local_308;
		UnityEngine_Vector3_o local_2f8;
		UnityEngine_Vector3_o local_2e8;
		UnityEngine_Vector3_o local_2d8;
		UnityEngine_Vector3_o local_2c8;
		undefined local_2b8 [16];
		UnityEngine_Vector3_o local_2a8;
		UnityEngine_Vector3_o local_298;
		undefined local_288 [16];
		UnityEngine_Vector3_o local_278;
		UnityEngine_Vector3_o local_268;
		undefined local_258 [16];
		UnityEngine_Vector3_o local_248;
		undefined local_238 [16];
		UnityEngine_Vector3_o local_228;
		UnityEngine_Vector3_o local_218;
		UnityEngine_Vector3_o local_208;
		UnityEngine_Vector3_o local_1f8;
		UnityEngine_Vector3_o local_1e8;
		UnityEngine_Vector3_o local_1d8;
		UnityEngine_Vector3_o local_1c8;
		UnityEngine_Vector3_o local_1b8;
		UnityEngine_Vector3_o local_1a8;
		undefined local_198 [16];
		undefined local_188 [16];
		UnityEngine_Vector3_o local_178;
		UnityEngine_Vector3_o local_168;
		UnityEngine_Vector3_o local_158;
		UnityEngine_Vector3_o local_148;
		UnityEngine_Vector3_o local_138;
		UnityEngine_Vector3_o local_128;
		UnityEngine_Vector3_o local_118;
		UnityEngine_Color_o local_108;
		UnityEngine_Color_o local_f8;
		UnityEngine_Color_o local_e8;
		UnityEngine_Color_o local_d8 [10];
		undefined extraout_var_00 [12];

		if (DAT_183443524 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BallPreview_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&CreditsUI_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GameCheatMgr_TypeInfo);
			FUN_1802b54c0(&GameCompleteObj_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GameOverUI_TypeInfo);
			FUN_1802b54c0(&GameTileMgr_TypeInfo);
			FUN_1802b54c0(&GridPieceObjMoon_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<EnemyMeshController>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<FinaleEnemyInfo>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerCharController>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TrailRenderer>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TrailRenderer>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceObj>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerCharController>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<EnemyMeshController>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerCharController>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<EnemyMeshController>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TrailRenderer>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TrailRenderer>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerCharController>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<EnemyMeshController>_get_Item__);
			FUN_1802b54c0(&MatMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Material___TypeInfo);
			FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Object_Instantiate<PlayerCharController>__);
			FUN_1802b54c0(&Method_UnityEngine_Object_Instantiate<TrailRenderer>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&TouchControlsUI_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10186/*"event:/music/Ending_Main"*/);
			FUN_1802b54c0(&StringLiteral_13766/*"_Albedo"*/);
			FUN_1802b54c0(&StringLiteral_15747/*"_StarsOpacity"*/);
			FUN_1802b54c0(&StringLiteral_2268/*"OpenEyes"*/);
			FUN_1802b54c0(&StringLiteral_15040/*"_MainTex"*/);
			FUN_1802b54c0(&StringLiteral_10172/*"event:/music/Ending_Enter_Moon"*/);
			FUN_1802b54c0(&StringLiteral_10162/*"Completed game!"*/);
			FUN_1802b54c0(&StringLiteral_9256/*"event:/boss/moon_baby_death_end"*/);
			FUN_1802b54c0(&StringLiteral_10137/*"event:/music/Credits"*/);
			FUN_1802b54c0(&StringLiteral_3486/*"Begin finale"*/);
			FUN_1802b54c0(&StringLiteral_10690/*"event:/ui/title_impact"*/);
			FUN_1802b54c0(&StringLiteral_15397/*"_RainbowIntensity"*/);
			FUN_1802b54c0(&StringLiteral_10311/*"IsEnding"*/);
			DAT_183443524 = '\x01';
		}
		__this_00 = (Il2CppClass *)this->__4__this;
		local_388 = (UnityEngine_Color_Fields)ZEXT816(0);
		local_378 = 0;
		uVar78 = this->__1__state;
		if (0x18 < uVar78) {
			return (bool)0;
		}
		pMVar106 = (MethodInfo *)0x0;
		uVar73 = local_3b8._0_8_;
		switch(uVar78) {
		case 0:
			this->__1__state = -1;
			if (__this_00 == (Il2CppClass *)0x0) break;
			((GameCompleteObj_Fields *)&__this_00->_1)->_isRunning = true;
			((GameCompleteObj_Fields *)&__this_00->_1)->_skipAll = false;
			((GameCompleteObj_Fields *)&__this_00->_1)->CanInterrupt = true;
			goto LAB_18071eba2;
		case 1:
			this->__1__state = -1;
			if (__this_00 == (Il2CppClass *)0x0) break;
	LAB_18071eba2:
			if (((GameCompleteObj_Fields *)&__this_00->_1)->_skipShootPortion == false) {
				pPVar27 = Player_TypeInfo->static_fields->I;
				uVar73 = local_3b8._0_8_;
				if (pPVar27 == (Player_o *)0x0) break;
				Player__MyUpdateMoonComplete(pPVar27);
				bVar75 = true;
				pGVar102 = GridPieceObjMoon_TypeInfo->static_fields->I;
				uVar73 = local_3b8._0_8_;
				if (pGVar102 == (GridPieceObjMoon_o *)0x0) break;
				pGVar38 = pGVar102->EntranceBaby;
				bVar74 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar38,(UnityEngine_Object_o *)0x0);
				if (bVar74) {
					pGVar102 = GridPieceObjMoon_TypeInfo->static_fields->I;
					uVar73 = local_3b8._0_8_;
					if (((pGVar102 != (GridPieceObjMoon_o *)0x0) && (pGVar38 = pGVar102->EntranceBaby, pGVar38 != (GridPieceObjMoonBaby_o *)0x0)) && (pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar38),uVar73 = local_3b8._0_8_, pUVar95 != (UnityEngine_Transform_o *)0x0)) {
						pUVar96 = UnityEngine_Transform__get_position(&local_368,pUVar95);
						uVar2._0_4_ = pUVar96->x;
						uVar2._4_4_ = pUVar96->y;
						fVar111 = pUVar96->y;
						fVar110 = pUVar96->z;
						while( true ) {
							pPVar27 = Player_TypeInfo->static_fields->I;
							uVar73 = local_3b8._0_8_;
							if ((pPVar27 == (Player_o *)0x0) || (pPVar28 = pPVar27->CharControllers,pPVar28 == (PlayerCharController_array *)0x0)) break;
							uVar78 = (uint)pMVar106;
							if (*(int *)&pPVar28->max_length <= (int)uVar78) goto LAB_18071ec36;
							pPVar27 = Player_TypeInfo->static_fields->I;
							uVar73 = local_3b8._0_8_;
							if ((pPVar27 == (Player_o *)0x0) || (pPVar28 = pPVar27->CharControllers,pPVar28 == (PlayerCharController_array *)0x0)) break;
							if (*(uint *)&pPVar28->max_length <= uVar78) {
	LAB_180724214:
								FUN_1802b5700();
								pcVar72 = (code *)swi(3);
								uVar77 = (*pcVar72)();
								return (bool)uVar77;
							}
							pPVar89 = pPVar28->m_Items[(int)uVar78];
							if ((pPVar89 == (PlayerCharController_o *)0x0) || (pUVar97 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pPVar89),uVar73 = local_3b8._0_8_, pUVar97 == (UnityEngine_GameObject_o *)0x0)) break;
							bVar74 = UnityEngine_GameObject__get_activeSelf(pUVar97);
							if (bVar74) {
								pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar89);
								uVar73 = local_3b8._0_8_;
								if (pUVar95 == (UnityEngine_Transform_o *)0x0) break;
								pUVar96 = UnityEngine_Transform__get_position(&local_358,pUVar95);
								uVar3._0_4_ = pUVar96->x;
								uVar3._4_4_ = pUVar96->y;
								fVar108 = (float)uVar3 - ((float)uVar2 + 0.0);
								fVar113 = pUVar96->y - (fVar111 - 0.6);
								fVar109 = pUVar96->z - (fVar110 + 0.0);
								if (1.0 < fVar113 * fVar113 + fVar108 * fVar108 + fVar109 * fVar109) {
	LAB_18071ef7d:
									bVar75 = false;
									goto LAB_18071ef80;
								}
								pGVar102 = GridPieceObjMoon_TypeInfo->static_fields->I;
								uVar73 = local_3b8._0_8_;
								if (pGVar102 == (GridPieceObjMoon_o *)0x0) break;
								if (pGVar102->IsEnteringEndGame != false) goto LAB_18071ef7d;
								pUVar97 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pPVar89);
								uVar73 = local_3b8._0_8_;
								if (pUVar97 == (UnityEngine_GameObject_o *)0x0) break;
								UnityEngine_GameObject__SetActive(pUVar97,false);
								pCVar64 = CamMgr_TypeInfo->static_fields->I;
								uVar73 = local_3b8._0_8_;
								if (pCVar64 == (CamMgr_o *)0x0) break;
								(*(pCVar64->klass->vtable)._10_ShakeScreen.methodPtr)();
								pAVar68 = AudioMgr_TypeInfo->static_fields->I;
								pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar89);
								uVar73 = local_3b8._0_8_;
								if (pAVar68 == (AudioMgr_o *)0x0) break;
								AudioMgr__PlayEvent(pAVar68,"event:/boss/moon_baby_death_end",pUVar95,1.0);
								pIVar29 = InputMgr_TypeInfo->static_fields->I;
								uVar73 = local_3b8._0_8_;
								if (pIVar29 == (InputMgr_o *)0x0) break;
								InputMgr__RunHaptics(pIVar29,0.7);
								__this_01 = FXMgr_TypeInfo->static_fields->I;
								pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar89);
								uVar73 = local_3b8._0_8_;
								if ((pUVar95 == (UnityEngine_Transform_o *)0x0) || (pUVar96 = UnityEngine_Transform__get_position(&local_348,pUVar95),uVar73 = local_3b8._0_8_, __this_01 == (FXMgr_o *)0x0)) break;
								local_398.x = pUVar96->x;
								local_398.y = pUVar96->y;
								local_398.z = pUVar96->z;
								FXMgr__CreatePartSys(__this_01,0x13,&local_398);
								pMVar106 = (MethodInfo *)(ulonglong)(uVar78 + 1);
							}
							else {
	LAB_18071ef80:
								pMVar106 = (MethodInfo *)(ulonglong)(uVar78 + 1);
							}
						}
					}
					break;
				}
				bVar75 = false;
	LAB_18071ec36:
				if (((GameCompleteObj_Fields *)&__this_00->_1)->_skipToNextSection == false) {
					if (!bVar75) {
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
				else {
					((GameCompleteObj_Fields *)&__this_00->_1)->_skipToNextSection = false;
				}
			}
			pPVar46 = PoolMgr_TypeInfo->static_fields->I;
			uVar73 = local_3b8._0_8_;
			if (pPVar46 != (PoolMgr_o *)0x0) {
				PoolMgr__RemoveEverything(pPVar46);
				pIVar29 = InputMgr_TypeInfo->static_fields->I;
				uVar73 = local_3b8._0_8_;
				if (pIVar29 != (InputMgr_o *)0x0) {
					if (pIVar29->LastControlType == 2) {
						__this_02 = TouchControlsUI_TypeInfo->static_fields->I;
						if ((__this_02 == (TouchControlsUI_o *)0x0) || (pUVar97 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_02),uVar73 = local_3b8._0_8_, pUVar97 == (UnityEngine_GameObject_o *)0x0)) break;
						UnityEngine_GameObject__SetActive(pUVar97,false);
					}
					pAVar68 = AudioMgr_TypeInfo->static_fields->I;
					uVar73 = local_3b8._0_8_;
					if (pAVar68 != (AudioMgr_o *)0x0) {
						AudioMgr__StopAmbience__ICF2(pAVar68);
						pAVar68 = AudioMgr_TypeInfo->static_fields->I;
						uVar73 = local_3b8._0_8_;
						if (pAVar68 != (AudioMgr_o *)0x0) {
							AudioMgr__PlayMusic(pAVar68,"event:/music/Ending_Enter_Moon");
							pPVar27 = Player_TypeInfo->static_fields->I;
							uVar73 = local_3b8._0_8_;
							if ((pPVar27 != (Player_o *)0x0) && (pUVar97 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pPVar27),uVar73 = local_3b8._0_8_, pUVar97 != (UnityEngine_GameObject_o *)0x0)) {
								UnityEngine_GameObject__SetActive(pUVar97,false);
								__this_03 = BallPreview_TypeInfo->static_fields->I;
								uVar73 = local_3b8._0_8_;
								if ((__this_03 != (BallPreview_o *)0x0) && (pUVar97 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_03),uVar73 = local_3b8._0_8_, pUVar97 != (UnityEngine_GameObject_o *)0x0)) {
									UnityEngine_GameObject__SetActive(pUVar97,false);
									((GameCompleteObj_Fields *)&__this_00->_1)->CanInterrupt = false;
									fVar111 = GameCompleteObj__WaitForSecondsSkippable((GameCompleteObj_o *)__this_00,2.0);
									this->__2__current = fVar111;
									this->__1__state = 2;
									return true;
								}
							}
						}
					}
				}
			}
			break;
		case 2:
			this->__1__state = -1;
			fVar111 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar111;
			pGVar102 = GridPieceObjMoon_TypeInfo->static_fields->I;
			uVar73 = local_3b8._0_8_;
			if (pGVar102 != (GridPieceObjMoon_o *)0x0) {
				pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar102);
				this->_meteor_5__3 = pUVar95;
				thunk_FUN_180331db0(&this->_meteor_5__3,pUVar95);
				pUVar95 = this->_meteor_5__3;
				uVar73 = local_3b8._0_8_;
				if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
					pUVar96 = UnityEngine_Transform__get_position(&local_338,pUVar95);
					fVar110 = pUVar96->y;
					fVar111 = pUVar96->z;
					this->_meteorStartPos_5__4.x = pUVar96->x;
					this->_meteorStartPos_5__4.y = fVar110;
					this->_meteorStartPos_5__4.z = fVar111;
					pUVar95 = this->_meteor_5__3;
					uVar73 = local_3b8._0_8_;
					if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
						pUVar96 = UnityEngine_Transform__get_localScale(&local_328,pUVar95);
						this->_fuserStartScale_5__5 = pUVar96->x;
						this->_fuserTgtScale_5__6 = 2.0;
						this->_len_5__7 = 5.0;
						this->_startCamRot_5__8 = -35.0;
						this->_tgtCamRot_5__9 = 0.0;
						this->_dist_5__10 = 14.0;
						pCVar64 = CamMgr_TypeInfo->static_fields->I;
						uVar73 = local_3b8._0_8_;
						if ((pCVar64 != (CamMgr_o *)0x0) && (pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pCVar64),uVar73 = local_3b8._0_8_, pUVar95 != (UnityEngine_Transform_o *)0x0)) {
							pUVar96 = UnityEngine_Transform__get_position(&local_318,pUVar95);
							fVar111 = pUVar96->z;
							fVar110 = pUVar96->y;
							this->_startCamPos_5__11.x = pUVar96->x;
							this->_startCamPos_5__11.y = fVar110;
							this->_startCamPos_5__11.z = fVar111;
							pGVar65 = GameTileMgr_TypeInfo->static_fields->I;
							uVar73 = local_3b8._0_8_;
							if ((pGVar65 != (GameTileMgr_o *)0x0) && (pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar65),uVar73 = local_3b8._0_8_, pUVar95 != (UnityEngine_Transform_o *)0x0)) {
								pUVar96 = UnityEngine_Transform__get_position(&local_308,pUVar95);
								fVar111 = pUVar96->z;
								fVar110 = pUVar96->y;
								this->_enviroStartPos_5__12.x = pUVar96->x;
								this->_enviroStartPos_5__12.y = fVar110;
								this->_enviroStartPos_5__12.z = fVar111;
								pCVar64 = CamMgr_TypeInfo->static_fields->I;
								uVar73 = local_3b8._0_8_;
								if ((pCVar64 != (CamMgr_o *)0x0) && (pUVar61 = pCVar64->Cam, pUVar61 != (UnityEngine_Camera_o *)0x0)) {
									fVar111 = UnityEngine_Camera__get_fieldOfView(pUVar61);
									this->_startFov_5__13 = fVar111;
									this->_tgtFov_5__14 = 85.0;
									uVar73 = local_3b8._0_8_;
									if (__this_00 != (Il2CppClass *)0x0) {
										pUVar82 = ((GameCompleteObj_Fields *)&__this_00->_1)->MatMoon;
										pUVar86 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
										UnityEngine_Material___ctor(pUVar86,pUVar82);
										((GameCompleteObj_Fields *)&__this_00->_1)->MatMoon = pUVar86;
										thunk_FUN_180331db0(&((GameCompleteObj_Fields *)&__this_00->_1)->MatMoon,pUVar86);
										pGVar102 = GridPieceObjMoon_TypeInfo->static_fields->I;
										uVar73 = local_3b8._0_8_;
										if ((pGVar102 != (GridPieceObjMoon_o *)0x0) && (pEVar87 = pGVar102->super.MeshController,pEVar87 != (EnemyMeshController_o *)0x0)) {
											EnemyMeshController__SetSharedMat(pEVar87,((GameCompleteObj_Fields *)&__this_00->_1)->MatMoon);
											pGVar102 = GridPieceObjMoon_TypeInfo->static_fields->I;
											pMVar104 = pMVar106;
											uVar73 = local_3b8._0_8_;
											if (pGVar102 != (GridPieceObjMoon_o *)0x0) {
												while (pGVar37 = pGVar102->MoonBabies,uVar73 = local_3b8._0_8_,pGVar37 != (GridPieceObjMoonBaby_array *)0x0) {
													uVar78 = (uint)pMVar104;
													if (*(int *)&pGVar37->max_length <= (int)uVar78) {
														pGVar102 = GridPieceObjMoon_TypeInfo->static_fields->I;
														if ((pGVar102 != (GridPieceObjMoon_o *)0x0) && (pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar102),uVar73 = local_3b8._0_8_,pUVar95 != (UnityEngine_Transform_o *)0x0)) {
															UnityEngine_Transform__SetParent__ICF2(pUVar95,(UnityEngine_Transform_o *)0x0);
															pPVar46 = PoolMgr_TypeInfo->static_fields->I;
															uVar73 = local_3b8._0_8_;
															if ((pPVar46 != (PoolMgr_o *)0x0) && (pSVar30 = pPVar46->PiecePool,pSVar30 != (SerializedObjectPool_GridPieceObj__array *)0x0)) {
																if (*(uint *)&pSVar30->max_length < 0x2e) goto LAB_180724214;
																if ((pSVar30->m_Items[0x2d] != (SerializedObjectPool_GridPieceObj__o *)0x0) && (pSVar49 = (pSVar30->m_Items[0x2d]->fields).ActiveObjs,pSVar49 != (System_Collections_Generic_List_T__o *)0x0)) {
																	piVar1 = &pSVar49->_version;
																	*piVar1 = *piVar1 + 1;
																	iVar79 = pSVar49->_size;
																	pSVar49->_size = 0;
																	if (0 < iVar79) {
																		System_Array__Clear((System_Array_o *)pSVar49->_items,0,iVar79);
																	}
																	pUVar80 = UnityEngine_RenderSettings__get_fogColor(&local_108);
																	fVar111 = pUVar80->g;
																	fVar110 = pUVar80->b;
																	fVar109 = pUVar80->a;
																	this->_fogStartColor_5__15.r = pUVar80->r;
																	this->_fogStartColor_5__15.g = fVar111;
																	this->_fogStartColor_5__15.b = fVar110;
																	this->_fogStartColor_5__15.a = fVar109;
																	this->_fogTgtColor_5__16.r = 0.0;
																	this->_fogTgtColor_5__16.g = 0.0;
																	this->_fogTgtColor_5__16.b = 0.0;
																	this->_fogTgtColor_5__16.a = 1.0;
																	goto LAB_18071f4bc;
																}
															}
														}
														break;
													}
													if ((pGVar102 == (GridPieceObjMoon_o *)0x0) || (pGVar37 = pGVar102->MoonBabies,pGVar37 == (GridPieceObjMoonBaby_array *)0x0)) break;
													if (*(uint *)&pGVar37->max_length <= uVar78) goto LAB_180724214;
													if ((pGVar37->m_Items[(int)uVar78] == (GridPieceObjMoonBaby_o *)0x0) || (pEVar87 = (pGVar37->m_Items[(int)uVar78]->fields).super.super.MeshController, pEVar87 == (EnemyMeshController_o *)0x0)) break;
													EnemyMeshController__SetSharedMat(pEVar87,((GameCompleteObj_Fields *)&__this_00->_1)->MatMoon);
													pMVar104 = (MethodInfo *)(ulonglong)(uVar78 + 1);
													pGVar102 = GridPieceObjMoon_TypeInfo->static_fields->I;
													uVar73 = local_3b8._0_8_;
													if (pGVar102 == (GridPieceObjMoon_o *)0x0) break;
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
		case 3:
			this->__1__state = -1;
	LAB_18071f4bc:
			fVar111 = UnityEngine_Time__get_time();
			uVar73 = local_3b8._0_8_;
			if (__this_00 != (Il2CppClass *)0x0) {
				if ((this->_len_5__7 <= fVar111 - this->_startTime_5__2) || (((GameCompleteObj_Fields *)&__this_00->_1)->_skipAll != false)) {
	LAB_18071fc69:
					pUVar82 = ((GameCompleteObj_Fields *)&__this_00->_1)->MatMoon;
					uVar73 = local_3b8._0_8_;
					if (pUVar82 != (UnityEngine_Material_o *)0x0) {
						UnityEngine_Material__SetFloat(pUVar82,"_RainbowIntensity",1.0);
						local_388 = this->_fogTgtColor_5__16.fields;
						UnityEngine_RenderSettings__set_fogColor((UnityEngine_Color_o *)&local_388);
						pCVar64 = CamMgr_TypeInfo->static_fields->I;
						uVar73 = local_3b8._0_8_;
						if (pCVar64 != (CamMgr_o *)0x0) {
							pUVar61 = pCVar64->Cam;
							pUVar88 = &UnityEngine_RenderSettings__get_fogColor(&local_e8)->fields;
							uVar73 = local_3b8._0_8_;
							if (pUVar61 != (UnityEngine_Camera_o *)0x0) {
								local_388 = *pUVar88;
								UnityEngine_Camera__set_backgroundColor(pUVar61,(UnityEngine_Color_o *)&local_388);
								pUVar97 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperBackground;
								uVar73 = local_3b8._0_8_;
								if (pUVar97 != (UnityEngine_GameObject_o *)0x0) {
									UnityEngine_GameObject__SetActive(pUVar97,true);
									pUVar36 = (UnityEngine_Renderer_o *)((GameCompleteObj_Fields *)&__this_00->_1)->RendBackground;
									uVar73 = local_3b8._0_8_;
									if ((pUVar36 != (UnityEngine_Renderer_o *)0x0) && (pUVar82 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar36),uVar73 = local_3b8._0_8_, pUVar82 != (UnityEngine_Material_o *)0x0)) {
										UnityEngine_Material__SetFloat(pUVar82,"_StarsOpacity",0.0);
										pGVar65 = GameTileMgr_TypeInfo->static_fields->I;
										uVar73 = local_3b8._0_8_;
										if ((pGVar65 != (GameTileMgr_o *)0x0) && (pUVar97 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pGVar65),uVar73 = local_3b8._0_8_, pUVar97 != (UnityEngine_GameObject_o *)0x0)) {
											UnityEngine_GameObject__SetActive(pUVar97,false);
											pUVar95 = this->_meteor_5__3;
											if (DAT_183441b81 == '\0') {
												FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
												DAT_183441b81 = '\x01';
											}
											pUVar63 = UnityEngine_Vector3_TypeInfo->static_fields;
											uVar73 = local_3b8._0_8_;
											if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
												local_3b8.x = (pUVar63->zeroVector).x;
												local_3b8.y = (pUVar63->zeroVector).y;
												local_3b8.z = (pUVar63->zeroVector).z;
												UnityEngine_Transform__set_position(pUVar95,&local_3b8);
												pUVar95 = this->_meteor_5__3;
												fVar111 = this->_fuserTgtScale_5__6;
												if (DAT_183441c9d == '\0') {
													FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
													DAT_183441c9d = '\x01';
												}
												pUVar63 = UnityEngine_Vector3_TypeInfo->static_fields;
												uVar6._0_4_ = (pUVar63->oneVector).x;
												uVar6._4_4_ = (pUVar63->oneVector).y;
												uVar73 = local_3b8._0_8_;
												if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
													local_3b8._0_8_ = CONCAT44(fVar111 * (float)((ulonglong)uVar6 >> 0x20),fVar111 * (float)uVar6);
													local_3b8.z = fVar111 * (pUVar63->oneVector).z;
													UnityEngine_Transform__set_localScale(pUVar95,&local_3b8);
													pUVar95 = this->_meteor_5__3;
													if (DAT_183441b81 == '\0') {
														FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
														DAT_183441b81 = '\x01';
													}
													pUVar63 = UnityEngine_Vector3_TypeInfo->static_fields;
													uVar73 = local_3b8._0_8_;
													if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
														local_3b8.x = (pUVar63->zeroVector).x;
														local_3b8.y = (pUVar63->zeroVector).y;
														local_3b8.z = (pUVar63->zeroVector).z;
														UnityEngine_Transform__set_eulerAngles(pUVar95,&local_3b8);
														pGVar65 = GameTileMgr_TypeInfo->static_fields->I;
														uVar73 = local_3b8._0_8_;
														if (pGVar65 != (GameTileMgr_o *)0x0) {
															pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar65);
															uVar7._0_4_ = this->_enviroStartPos_5__12.x;
															uVar7._4_4_ = this->_enviroStartPos_5__12.y;
															uVar73 = local_3b8._0_8_;
															if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
																local_3b8._0_8_ = CONCAT44(this->_enviroStartPos_5__12.y + 0.0,(float)uVar7 + 0.0);
																local_3b8.z = this->_enviroStartPos_5__12.z + 30.0;
																UnityEngine_Transform__set_position(pUVar95,&local_3b8);
																pCVar64 = CamMgr_TypeInfo->static_fields->I;
																uVar73 = local_3b8._0_8_;
																if ((pCVar64 != (CamMgr_o *)0x0) && (pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pCVar64),uVar73 = local_3b8._0_8_,pUVar95 != (UnityEngine_Transform_o *)0x0)) {
																	local_3b8._0_8_ = ZEXT48((uint)this->_tgtCamRot_5__9);
																	local_3b8.z = 0.0;
																	UnityEngine_Transform__set_localEulerAngles(pUVar95,&local_3b8);
																	pUVar95 = this->_meteor_5__3;
																	pCVar64 = CamMgr_TypeInfo->static_fields->I;
																	uVar73 = local_3b8._0_8_;
																	if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
																		pUVar96 = UnityEngine_Transform__get_position(&local_2a8,pUVar95);
																		local_3b8.x = pUVar96->x;
																		local_3b8.y = pUVar96->y;
																		fVar111 = pUVar96->z;
																		pCVar41 = CamMgr_TypeInfo->static_fields->I;
																		uVar73 = local_3b8._0_8_;
																		if ((pCVar41 != (CamMgr_o *)0x0) && (pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pCVar41),uVar73 = local_3b8._0_8_,pUVar95 != (UnityEngine_Transform_o *)0x0)) {
																			pUVar96 = UnityEngine_Transform__get_forward(&local_298,pUVar95);
																			fVar110 = this->_dist_5__10;
																			uVar8._0_4_ = pUVar96->x;
																			uVar8._4_4_ = pUVar96->y;
																			uVar73 = local_3b8._0_8_;
																			if (pCVar64 != (CamMgr_o *)0x0) {
																				local_3b8._0_8_ = CONCAT44(local_3b8.y - pUVar96->y * fVar110,local_3b8.x - (float)uVar8 * fVar110);
																				local_3b8.z = fVar111 - pUVar96->z * fVar110;
																				(*(pCVar64->klass->vtable)._8_SetSteadyPos.methodPtr)(pCVar64);
																				pCVar64 = CamMgr_TypeInfo->static_fields->I;
																				uVar73 = local_3b8._0_8_;
																				if ((pCVar64 != (CamMgr_o *)0x0) && (pUVar61 = pCVar64->Cam,pUVar61 != (UnityEngine_Camera_o *)0x0)) {
																					UnityEngine_Camera__set_fieldOfView(pUVar61,this->_tgtFov_5__14);
																					UnityEngine_RenderSettings__set_fogEndDistance(999.0);
																					pCVar31 = CharBattleInst_TypeInfo->static_fields->I;
																					uVar73 = local_3b8._0_8_;
																					if (pCVar31 != (CharBattleInst_o *)0x0) {
																						CharBattleInst__GetMeta(pCVar31);
																						pCVar31 = CharBattleInst_TypeInfo->static_fields->I;
																						uVar73 = local_3b8._0_8_;
																						if ((pCVar31 != (CharBattleInst_o *)0x0) && (pSVar32 = pCVar31->CombinedTypes,pSVar32 != (System_Collections_Generic_List_CharType__o *)0x0)) {
																							if (0 < pSVar32->_size) {
																								CharBattleInst__GetComboMeta(CharBattleInst_TypeInfo->static_fields->I,0);
																							}
																							fVar111 = UnityEngine_Time__get_time();
																							this->_startTime_5__2 = fVar111;
																							this->_len_5__7 = 2.0;
																							pGVar102 = GridPieceObjMoon_TypeInfo->static_fields->I;
																							pMVar104 = pMVar106;
																							uVar73 = local_3b8._0_8_;
																							if (pGVar102 != (GridPieceObjMoon_o *)0x0) {
																								while (pGVar37 = pGVar102->MoonBabies,uVar73 = local_3b8._0_8_,pGVar37 != (GridPieceObjMoonBaby_array *)0x0) {
																									uVar78 = (uint)pMVar104;
																									if (*(int *)&pGVar37->max_length <= (int)uVar78) {
																										pSVar66 = ((GameCompleteObj_Fields *)&__this_00->_1)->_revolvers;
																										if (pSVar66 != (System_Collections_Generic_List_PlayerCharController__o *)0x0) {
																											piVar1 = &pSVar66->_version;
																											*piVar1 = *piVar1 + 1;
																											iVar25 = pSVar66->_size;
																											pSVar66->_size = 0;
																											if (0 < iVar25) {
																												System_Array__Clear((System_Array_o *)pSVar66->_items,0,iVar25);
																											}
																											pSVar40 = ((GameCompleteObj_Fields *)&__this_00->_1)->_revolverTrails;
																											uVar73 = local_3b8._0_8_;
																											if (pSVar40 != (System_Collections_Generic_List_TrailRenderer__o *)0x0) {
																											piVar1 = &pSVar40->_version;
																											*piVar1 = *piVar1 + 1;
																											iVar25 = pSVar40->_size;
																											pSVar40->_size = 0;
																											if (0 < iVar25) {
																												System_Array__Clear((System_Array_o *)pSVar40->_items,0,iVar25);
																											}
																											pSVar33 = SaveMgr_TypeInfo->static_fields->I;
																											uVar73 = local_3b8._0_8_;
																											if (pSVar33 != (SaveMgr_o *)0x0) {
																												pMVar69 = pSVar33->MetaSave;
																												pLVar70 = LevelMgr_TypeInfo->static_fields->I;
																												uVar73 = local_3b8._0_8_;
																												if ((pLVar70 != (LevelMgr_o *)0x0) && (pMVar69 != (MetaSaveData_o *)0x0)) {
																													__this_07 = MetaSaveData__GetLvlData(pMVar69,pLVar70->CurLevel,pLVar70->CurNGPlusLvl);
																										pMVar69 = MetaSaveData_TypeInfo->static_fields->I;
																										goto joined_r0x000180720291;
																										}
																										}
																										}
																										}
																										break;
																									}
																									pGVar102 = GridPieceObjMoon_TypeInfo->static_fields->I;
																									if ((pGVar102 == (GridPieceObjMoon_o *)0x0) || (pGVar37 = pGVar102->MoonBabies,pGVar37 == (GridPieceObjMoonBaby_array *)0x0)) break;
																									if (*(uint *)&pGVar37->max_length <= uVar78) goto LAB_180724214;
																									if ((pGVar37->m_Items[(int)uVar78] == (GridPieceObjMoonBaby_o *)0x0) || (pUVar97 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pGVar37->m_Items[(int)uVar78]),uVar73 = local_3b8._0_8_,pUVar97 == (UnityEngine_GameObject_o *)0x0)) break;
																									UnityEngine_GameObject__SetActive(pUVar97,false);
																									pMVar104 = (MethodInfo *)(ulonglong)(uVar78 + 1);
																									pGVar102 = GridPieceObjMoon_TypeInfo->static_fields->I;
																									uVar73 = local_3b8._0_8_;
																									if (pGVar102 == (GridPieceObjMoon_o *)0x0) break;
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
									}
								}
							}
						}
					}
				}
				else {
					fVar110 = UnityEngine_Time__get_time();
					local_3b8.x = this->_meteorStartPos_5__4.x;
					local_3b8.y = this->_meteorStartPos_5__4.y;
					pUVar95 = this->_meteor_5__3;
					fVar111 = this->_meteorStartPos_5__4.z;
					fVar110 = (fVar110 - this->_startTime_5__2) / this->_len_5__7;
					if (DAT_183441b81 == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441b81 = '\x01';
					}
					pUVar63 = UnityEngine_Vector3_TypeInfo->static_fields;
					local_398.x = (pUVar63->zeroVector).x;
					local_398.y = (pUVar63->zeroVector).y;
					if (fVar110 < 0.0) {
						fVar109 = 0.0;
					}
					else {
						fVar109 = fVar110;
						if (1.0 < fVar110) {
							fVar109 = 1.0;
						}
					}
					uVar114._0_4_ = (local_398.x - local_3b8.x) * fVar109 + local_3b8.x;
					uVar73 = local_3b8._0_8_;
					if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
						uVar114._4_4_ = (local_398.y - local_3b8.y) * fVar109 + local_3b8.y;
						local_3b8._0_8_ = uVar114;
						local_3b8.z = ((pUVar63->zeroVector).z - fVar111) * fVar109 + fVar111;
						UnityEngine_Transform__set_position(pUVar95,&local_3b8);
						pUVar95 = this->_meteor_5__3;
						fVar111 = this->_fuserStartScale_5__5;
						if (fVar110 < 0.0) {
							fVar109 = 0.0;
						}
						else {
							fVar109 = fVar110;
							if (1.0 < fVar110) {
								fVar109 = 1.0;
							}
						}
						fVar111 = (this->_fuserTgtScale_5__6 - fVar111) * fVar109 + fVar111;
						if (DAT_183441c9d == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441c9d = '\x01';
						}
						pUVar63 = UnityEngine_Vector3_TypeInfo->static_fields;
						uVar73._0_4_ = (pUVar63->oneVector).x;
						uVar73._4_4_ = (pUVar63->oneVector).y;
						if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
							local_3b8._0_8_ = CONCAT44((float)(uVar73 >> 0x20) * fVar111,(float)uVar73 * fVar111);
							local_3b8.z = (pUVar63->oneVector).z * fVar111;
							UnityEngine_Transform__set_localScale(pUVar95,&local_3b8);
							pUVar95 = this->_meteor_5__3;
							uVar73 = local_3b8._0_8_;
							if ((pUVar95 != (UnityEngine_Transform_o *)0x0) && (pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar95),uVar73 = local_3b8._0_8_, pUVar95 != (UnityEngine_Transform_o *)0x0)) {
								pUVar96 = UnityEngine_Transform__get_eulerAngles(&local_2f8,pUVar95);
								uVar4._0_4_ = pUVar96->x;
								uVar4._4_4_ = pUVar96->y;
								fVar111 = pUVar96->z;
								fVar109 = UnityEngine_Time__get_deltaTime();
								local_3b8.z = (fVar109 * 360.0) / this->_len_5__7 + fVar111;
								local_3b8._0_8_ = CONCAT44((float)((ulonglong)uVar4 >> 0x20) + 0.0,(float)uVar4 + 0.0);
								UnityEngine_Transform__set_eulerAngles(pUVar95,&local_3b8);
								pUVar82 = ((GameCompleteObj_Fields *)&__this_00->_1)->MatMoon;
								uVar73 = local_3b8._0_8_;
								if (pUVar82 != (UnityEngine_Material_o *)0x0) {
									UnityEngine_Material__SetFloat(pUVar82,"_RainbowIntensity",fVar110);
									pGVar65 = GameTileMgr_TypeInfo->static_fields->I;
									uVar73 = local_3b8._0_8_;
									if (pGVar65 != (GameTileMgr_o *)0x0) {
										pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar65);
										uVar73._0_4_ = this->_enviroStartPos_5__12.x;
										uVar73._4_4_ = this->_enviroStartPos_5__12.y;
										if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
											local_3b8._0_8_ = CONCAT44((float)(uVar73 >> 0x20) + 0.0,(float)uVar73 + 0.0);
											local_3b8.z = fVar110 * 50.0 + this->_enviroStartPos_5__12.z;
											UnityEngine_Transform__set_position(pUVar95,&local_3b8);
											pCVar64 = CamMgr_TypeInfo->static_fields->I;
											uVar73 = local_3b8._0_8_;
											if (pCVar64 != (CamMgr_o *)0x0) {
												pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pCVar64);
												auVar112._0_4_ = UnityEngine_Mathf__Lerp(this->_startCamRot_5__8,this->_tgtCamRot_5__9,fVar110);
												auVar112._4_12_ = extraout_var_00;
												uVar73 = local_3b8._0_8_;
												if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
													local_3b8._0_8_ = auVar112._0_8_ & 0xffffffff;
													local_3b8.z = 0.0;
													UnityEngine_Transform__set_localEulerAngles(pUVar95,&local_3b8);
													pUVar95 = this->_meteor_5__3;
													local_398.x = this->_startCamPos_5__11.x;
													local_398.y = this->_startCamPos_5__11.y;
													fVar111 = this->_startCamPos_5__11.z;
													pCVar64 = CamMgr_TypeInfo->static_fields->I;
													uVar73 = local_3b8._0_8_;
													if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
														pUVar96 = UnityEngine_Transform__get_position(&local_2e8,pUVar95);
														local_3b8.x = pUVar96->x;
														local_3b8.y = pUVar96->y;
														fVar109 = pUVar96->z;
														pCVar41 = CamMgr_TypeInfo->static_fields->I;
														uVar73 = local_3b8._0_8_;
														if ((pCVar41 != (CamMgr_o *)0x0) && (pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pCVar41),uVar73 = local_3b8._0_8_,pUVar95 != (UnityEngine_Transform_o *)0x0)) {
															pUVar96 = UnityEngine_Transform__get_forward(&local_2d8,pUVar95);
															fVar108 = this->_dist_5__10;
															uVar5._0_4_ = pUVar96->x;
															uVar5._4_4_ = pUVar96->y;
															local_388.r = (float)(int)uVar5;
															local_388.g = (float)(int)((ulonglong)uVar5 >> 0x20);
															fVar113 = fVar110 + fVar110;
															if (fVar113 < 0.0) {
																fVar113 = 0.0;
															}
															else if (1.0 < fVar113) {
																fVar113 = 1.0;
															}
															uVar73 = local_3b8._0_8_;
															if (pCVar64 != (CamMgr_o *)0x0) {
																local_3b8._0_8_ = CONCAT44(((local_3b8.y - (float)((ulonglong)uVar5 >> 0x20) * fVar108) - local_398.y) * fVar113 + local_398.y,((local_3b8.x - (float)uVar5 * fVar108) - local_398.x) * fVar113 + local_398.x);
																local_3b8.z = ((fVar109 - pUVar96->z * fVar108) - fVar111) * fVar113 + fVar111;
																(*(pCVar64->klass->vtable)._8_SetSteadyPos.methodPtr)(pCVar64);
																fVar111 = this->_fogStartColor_5__15.r;
																fVar109 = this->_fogStartColor_5__15.g;
																fVar108 = this->_fogStartColor_5__15.b;
																fVar113 = this->_fogStartColor_5__15.a;
																if (fVar110 < 0.0) {
																	fVar118 = 0.0;
																}
																else {
																	fVar118 = fVar110;
																	if (1.0 < fVar110) {
																		fVar118 = 1.0;
																	}
																}
																local_388.g = (this->_fogTgtColor_5__16.g - fVar109) * fVar118 + fVar109;
																local_388.r = (this->_fogTgtColor_5__16.r - fVar111) * fVar118 + fVar111;
																local_388.b = (this->_fogTgtColor_5__16.b - fVar108) * fVar118 + fVar108;
																local_388.a = (this->_fogTgtColor_5__16.a - fVar113) * fVar118 + fVar113;
																UnityEngine_RenderSettings__set_fogColor((UnityEngine_Color_o *)&local_388);
																pCVar64 = CamMgr_TypeInfo->static_fields->I;
																uVar73 = local_3b8._0_8_;
																if (pCVar64 != (CamMgr_o *)0x0) {
																	pUVar61 = pCVar64->Cam;
																	pUVar88 = &UnityEngine_RenderSettings__get_fogColor(&local_f8)->fields;
																	uVar73 = local_3b8._0_8_;
																	if (pUVar61 != (UnityEngine_Camera_o *)0x0) {
																		local_388 = *pUVar88;
																		UnityEngine_Camera__set_backgroundColor(pUVar61,(UnityEngine_Color_o *)&local_388);
																		pCVar64 = CamMgr_TypeInfo->static_fields->I;
																		uVar73 = local_3b8._0_8_;
																		if (pCVar64 != (CamMgr_o *)0x0) {
																			auVar115._4_4_ = extraout_var._0_4_;
																			auVar115._0_4_ = fVar110;
																			auVar115._8_4_ = extraout_var._4_4_;
																			auVar115._12_4_ = extraout_var._8_4_;
																			auVar116._4_12_ = auVar115._4_12_;
																			auVar116._0_4_ = fVar110 * 0.2;
																			(*(pCVar64->klass->vtable)._10_ShakeScreen.methodPtr)(pCVar64,auVar116._0_8_);
																			pCVar64 = CamMgr_TypeInfo->static_fields->I;
																			uVar73 = local_3b8._0_8_;
																			if ((pCVar64 != (CamMgr_o *)0x0) && (pUVar61 = pCVar64->Cam,pUVar61 != (UnityEngine_Camera_o *)0x0)) {
																				fVar111 = UnityEngine_Mathf__Lerp(this->_startFov_5__13,this->_tgtFov_5__14,fVar110);
																				UnityEngine_Camera__set_fieldOfView(pUVar61,fVar111);
																				pGVar102 = GridPieceObjMoon_TypeInfo->static_fields->I;
																				pMVar104 = pMVar106;
																				uVar73 = local_3b8._0_8_;
																				if (pGVar102 != (GridPieceObjMoon_o *)0x0) {
																					while (pGVar37 = pGVar102->MoonBabies,uVar73 = local_3b8._0_8_,pGVar37 != (GridPieceObjMoonBaby_array *)0x0) {
																						uVar78 = (uint)pMVar104;
																						if (*(int *)&pGVar37->max_length <= (int)uVar78) {
																							if (((GameCompleteObj_Fields *)&__this_00->_1)->_skipToNextSection == false) {
																								this->__1__state = 3;
																								this->__2__current = 0.0;
																								return true;
																							}
																							((GameCompleteObj_Fields *)&__this_00->_1)->_skipToNextSection = false;
																							goto LAB_18071fc69;
																						}
																						pGVar102 = GridPieceObjMoon_TypeInfo->static_fields->I;
																						if ((pGVar102 == (GridPieceObjMoon_o *)0x0) || (pGVar37 = pGVar102->MoonBabies,pGVar37 == (GridPieceObjMoonBaby_array *)0x0)) break;
																						if (*(uint *)&pGVar37->max_length <= uVar78) goto LAB_180724214;
																						pGVar38 = pGVar37->m_Items[(int)uVar78];
																						if (pGVar38 == (GridPieceObjMoonBaby_o *)0x0) break;
																						pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar38);
																						pUVar94 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar38);
																						uVar73 = local_3b8._0_8_;
																						if (pUVar94 == (UnityEngine_Transform_o *)0x0) break;
																						pUVar96 = UnityEngine_Transform__get_localPosition(&local_2c8,pUVar94);
																						local_398.x = pUVar96->x;
																						local_398.y = pUVar96->y;
																						local_398.z = pUVar96->z;
																						puVar93 = (undefined8 *)FUN_18037c1b0(local_2b8,&local_398);
																						uVar101 = *puVar93;
																						fVar111 = 2.375 - fVar110 * 0.5;
																						local_388.r = (float)(int)uVar101;
																						local_388.g = (float)(int)((ulonglong)uVar101 >> 0x20);
																						uVar73 = local_3b8._0_8_;
																						if (pUVar95 == (UnityEngine_Transform_o *)0x0) break;
																						local_3b8._0_8_ = CONCAT44((float)((ulonglong)uVar101 >> 0x20) * fVar111,(float)uVar101 * fVar111);
																						local_3b8.z = *(float *)(puVar93 + 1) * fVar111;
																						UnityEngine_Transform__set_localPosition(pUVar95,&local_3b8);
																						pGVar102 = GridPieceObjMoon_TypeInfo->static_fields->I;
																						pMVar104 = (MethodInfo *)(ulonglong)(uVar78 + 1);
																						uVar73 = local_3b8._0_8_;
																						if (pGVar102 == (GridPieceObjMoon_o *)0x0) break;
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
						}
					}
				}
			}
			break;
		case 4:
			this->__1__state = -1;
			fVar111 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar111;
			this->_entryLen_5__18 = 2.0;
			uVar73 = local_3b8._0_8_;
			if (((__this_00 == (Il2CppClass *)0x0) || (pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperBackgroundAura,pUVar95 == (UnityEngine_Transform_o *)0x0)) || (pUVar97 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar95),uVar73 = local_3b8._0_8_, pUVar97 == (UnityEngine_GameObject_o *)0x0)) break;
			UnityEngine_GameObject__SetActive(pUVar97,true);
			goto LAB_180720700;
		case 5:
			this->__1__state = -1;
	LAB_180720700:
			fVar111 = UnityEngine_Time__get_time();
			uVar73 = local_3b8._0_8_;
			if (__this_00 != (Il2CppClass *)0x0) {
				if ((fVar111 - this->_startTime_5__2 < this->_entryLen_5__18) && (((GameCompleteObj_Fields *)&__this_00->_1)->_skipAll == false)) {
					fVar111 = UnityEngine_Time__get_time();
					fVar110 = (fVar111 - this->_startTime_5__2) / this->_entryLen_5__18;
					((GameCompleteObj_Fields *)&__this_00->_1)->_prevOrbitRadius = ((GameCompleteObj_Fields *)&__this_00->_1)->_orbitRadius;
					fVar111 = UnityEngine_Mathf__Lerp(6.0,8.0,fVar110);
					pUVar36 = (UnityEngine_Renderer_o *)((GameCompleteObj_Fields *)&__this_00->_1)->RendBackground;
					((GameCompleteObj_Fields *)&__this_00->_1)->_orbitRadius = fVar111;
					uVar73 = local_3b8._0_8_;
					if ((pUVar36 == (UnityEngine_Renderer_o *)0x0) || (pUVar82 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar36),uVar73 = local_3b8._0_8_, pUVar82 == (UnityEngine_Material_o *)0x0)) break;
					UnityEngine_Material__SetFloat(pUVar82,"_StarsOpacity",fVar110);
					pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperBackgroundAura;
					puVar93 = (undefined8 *)FUN_180392d70(local_288,0);
					uVar73 = local_3b8._0_8_;
					if (pUVar95 == (UnityEngine_Transform_o *)0x0) break;
					local_3b8._0_8_ = CONCAT44(*(float *)((longlong)puVar93 + 4) * fVar110,(float)*puVar93 * fVar110);
					local_3b8.z = *(float *)(puVar93 + 1) * fVar110;
					UnityEngine_Transform__set_localScale(pUVar95,&local_3b8);
					GameCompleteObj__SetPlayerTheta((GameCompleteObj_o *)__this_00,0.0,false);
					if (((GameCompleteObj_Fields *)&__this_00->_1)->_skipToNextSection == false) {
						this->__1__state = 5;
						this->__2__current = 0.0;
						return true;
					}
					((GameCompleteObj_Fields *)&__this_00->_1)->_skipToNextSection = false;
				}
				pUVar36 = (UnityEngine_Renderer_o *)((GameCompleteObj_Fields *)&__this_00->_1)->RendBackground;
				uVar73 = local_3b8._0_8_;
				if ((pUVar36 != (UnityEngine_Renderer_o *)0x0) && (pUVar82 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar36),uVar73 = local_3b8._0_8_, pUVar82 != (UnityEngine_Material_o *)0x0)) {
					UnityEngine_Material__SetFloat(pUVar82,"_StarsOpacity",1.0);
					pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperBackgroundAura;
					if (DAT_183441c9d == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441c9d = '\x01';
					}
					pUVar63 = UnityEngine_Vector3_TypeInfo->static_fields;
					uVar73 = local_3b8._0_8_;
					if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
						local_3b8.x = (pUVar63->oneVector).x;
						local_3b8.y = (pUVar63->oneVector).y;
						local_3b8.z = (pUVar63->oneVector).z;
						UnityEngine_Transform__set_localScale(pUVar95,&local_3b8);
						pPVar58 = ((GameCompleteObj_Fields *)&__this_00->_1)->PartBackgroundStars;
						uVar73 = local_3b8._0_8_;
						if (((pPVar58 != (PartSys_o *)0x0) && (pUVar97 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pPVar58),uVar73 = local_3b8._0_8_, pUVar97 != (UnityEngine_GameObject_o *)0x0)) && (UnityEngine_GameObject__SetActive(pUVar97,true),uVar73 = local_3b8._0_8_,((GameCompleteObj_Fields *)&__this_00->_1)->PartBackgroundStars != (PartSys_o *)0x0)) {
							FUN_180001ea0(7);
							((GameCompleteObj_Fields *)&__this_00->_1)->_prevOrbitRadius = ((GameCompleteObj_Fields *)&__this_00->_1)->_orbitRadius;
							((GameCompleteObj_Fields *)&__this_00->_1)->_orbitRadius = 8.0;
							GameCompleteObj__SetPlayerTheta((GameCompleteObj_o *)__this_00,0.0,false);
							pCVar64 = CamMgr_TypeInfo->static_fields->I;
							uVar73 = local_3b8._0_8_;
							if ((pCVar64 != (CamMgr_o *)0x0) && (pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pCVar64),uVar73 = local_3b8._0_8_, pUVar95 != (UnityEngine_Transform_o *)0x0)) {
								local_3b8._0_8_ = ZEXT48((uint)this->_tgtCamRot_5__9);
								local_3b8.z = 0.0;
								UnityEngine_Transform__set_localEulerAngles(pUVar95,&local_3b8);
								pUVar95 = this->_meteor_5__3;
								pCVar64 = CamMgr_TypeInfo->static_fields->I;
								uVar73 = local_3b8._0_8_;
								if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
									pUVar96 = UnityEngine_Transform__get_position(&local_278,pUVar95);
									local_3b8.x = pUVar96->x;
									local_3b8.y = pUVar96->y;
									fVar111 = pUVar96->z;
									pCVar41 = CamMgr_TypeInfo->static_fields->I;
									uVar73 = local_3b8._0_8_;
									if ((pCVar41 != (CamMgr_o *)0x0) && (pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pCVar41),uVar73 = local_3b8._0_8_, pUVar95 != (UnityEngine_Transform_o *)0x0)) {
										pUVar96 = UnityEngine_Transform__get_forward(&local_268,pUVar95);
										fVar110 = this->_dist_5__10;
										uVar9._0_4_ = pUVar96->x;
										uVar9._4_4_ = pUVar96->y;
										uVar73 = local_3b8._0_8_;
										if (pCVar64 != (CamMgr_o *)0x0) {
											local_3b8._0_8_ = CONCAT44(local_3b8.y - pUVar96->y * fVar110,local_3b8.x - (float)uVar9 * fVar110);
											local_3b8.z = fVar111 - pUVar96->z * fVar110;
											FUN_1800027d0(8,pCVar64,&local_3b8);
											if (this->_isCompletion_5__17 == false) {
												fVar111 = UnityEngine_Time__get_time();
												this->_startTime_5__2 = fVar111;
												this->_rotTot_5__37 = 6.0;
												this->_playedMusic_5__42 = false;
	LAB_180723fdb:
												fVar111 = UnityEngine_Time__get_time();
												uVar73 = local_3b8._0_8_;
												if (__this_00 != (Il2CppClass *)0x0) {
													if ((fVar111 - this->_startTime_5__2 < this->_rotTot_5__37) && (((GameCompleteObj_Fields *)&__this_00->_1)->_skipAll == false)) {
														fVar111 = UnityEngine_Time__get_time();
														fVar111 = (fVar111 - this->_startTime_5__2) / this->_len_5__7;
														if (fVar111 < 0.0) {
															fVar111 = 0.0;
														}
														else if (1.0 < fVar111) {
															fVar111 = 1.0;
														}
														GameCompleteObj__UpdatePlayerRevolution((GameCompleteObj_o *)__this_00,fVar111 + 0.0,0.0,false);
														if ((this->_playedMusic_5__42 == false) && (fVar111 = UnityEngine_Time__get_time(),4.0 <= fVar111 - this->_startTime_5__2)) {
															((GameCompleteObj_Fields *)&__this_00->_1)->_isRunning = false;
														}
														this->__1__state = 0x17;
														this->__2__current = 0.0;
														return true;
													}
													((GameCompleteObj_Fields *)&__this_00->_1)->DidRunCompleteProgress = true;
													((GameCompleteObj_Fields *)&__this_00->_1)->_isRunning = false;
	LAB_18072409e:
													pGVar71 = GameMgr_TypeInfo->static_fields->I;
													uVar73 = local_3b8._0_8_;
													if (pGVar71 != (GameMgr_o *)0x0) {
														if (pGVar71->CurState != 1) {
	LAB_1807241ef:
															this->__1__state = 0x18;
															this->__2__current = 0.0;
															return true;
														}
														if (GameOverUI_TypeInfo->static_fields->I != (GameOverUI_o *)0x0) {
															cVar76 = FUN_180001ea0(0x23);
															if (cVar76 != '\0') goto LAB_1807241ef;
															pGVar102 = GridPieceObjMoon_TypeInfo->static_fields->I;
															uVar73 = local_3b8._0_8_;
															if (pGVar102 != (GridPieceObjMoon_o *)0x0) {
																pUVar100 = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pGVar102);
																UnityEngine_Object__Destroy(pUVar100);
																uVar73 = local_3b8._0_8_;
																if (__this_00 != (Il2CppClass *)0x0) {
																	handle._id = (MEC_CoroutineHandle_Fields)(((GameCompleteObj_Fields *)&__this_00->_1)->_updateAnim)._id;
																	MEC_Timing__KillCoroutines(handle);
																	return false;
																}
															}
														}
													}
												}
											}
											else {
												UnityEngine_Debug__Log((Il2CppObject *)"Begin finale");
												fVar111 = UnityEngine_Time__get_time();
												this->_startTime_5__2 = fVar111;
	LAB_180720ac6:
												fVar111 = UnityEngine_Time__get_time();
												if (fVar111 - this->_startTime_5__2 < 5.0) {
													uVar73 = local_3b8._0_8_;
													if (__this_00 == (Il2CppClass *)0x0) break;
													if (((GameCompleteObj_Fields *)&__this_00->_1)->_skipAll == false) {
														fVar111 = UnityEngine_Time__get_time();
														fVar110 = (fVar111 - this->_startTime_5__2) / 5.0;
														fVar111 = UnityEngine_Mathf__Lerp(0.0,1.0,fVar110);
														GameCompleteObj__UpdatePlayerRevolution((GameCompleteObj_o *)__this_00,fVar111,0.0,false);
														(((GameCompleteObj_Fields *)&__this_00->_1)->_moonRotSpeed).x = 0.0;
														(((GameCompleteObj_Fields *)&__this_00->_1)->_moonRotSpeed).y = 0.0;
														(((GameCompleteObj_Fields *)&__this_00->_1)->_moonRotSpeed).z = fVar110 * 90.0;
														if (((GameCompleteObj_Fields *)&__this_00->_1)->_skipToNextSection == false) {
															this->__1__state = 6;
															this->__2__current = 0.0;
															return true;
														}
														((GameCompleteObj_Fields *)&__this_00->_1)->_skipToNextSection = false;
													}
												}
												fVar111 = UnityEngine_Time__get_time();
												this->_startTime_5__2 = fVar111;
												pGVar102 = GridPieceObjMoon_TypeInfo->static_fields->I;
												pMVar104 = pMVar106;
												uVar73 = local_3b8._0_8_;
												if (pGVar102 != (GridPieceObjMoon_o *)0x0) {
													while (pGVar37 = pGVar102->MoonBabies,uVar73 = local_3b8._0_8_,pGVar37 != (GridPieceObjMoonBaby_array *)0x0) {
														uVar78 = (uint)pMVar104;
														if (*(int *)&pGVar37->max_length <= (int)uVar78) goto LAB_180720cbf;
														pGVar102 = GridPieceObjMoon_TypeInfo->static_fields->I;
														if ((pGVar102 == (GridPieceObjMoon_o *)0x0) || (pGVar37 = pGVar102->MoonBabies,pGVar37 == (GridPieceObjMoonBaby_array *)0x0)) break;
														if (*(uint *)&pGVar37->max_length <= uVar78) goto LAB_180724214;
														pGVar38 = pGVar37->m_Items[(int)uVar78];
														if (pGVar38 == (GridPieceObjMoonBaby_o *)0x0) break;
														pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar38);
														puVar93 = (undefined8 *)FUN_180392d70(local_258,0);
														uVar73 = local_3b8._0_8_;
														if (pUVar95 == (UnityEngine_Transform_o *)0x0) break;
														local_3b8._0_8_ = CONCAT44(*(float *)((longlong)puVar93 + 4) * 1.25,(float)*puVar93 * 1.25);
														local_3b8.z = *(float *)(puVar93 + 1) * 1.25;
														UnityEngine_Transform__set_localScale(pUVar95,&local_3b8);
														pEVar87 = pGVar38->super.super.MeshController;
														uVar73 = local_3b8._0_8_;
														if ((pEVar87 == (EnemyMeshController_o *)0x0) || (pUVar39 = pEVar87->AnimController,pUVar39 == (UnityEngine_Animator_o *)0x0)) break;
														UnityEngine_Animator__SetBool(pUVar39,"OpenEyes",true);
														pGVar102 = GridPieceObjMoon_TypeInfo->static_fields->I;
														pMVar104 = (MethodInfo *)(ulonglong)(uVar78 + 1);
														uVar73 = local_3b8._0_8_;
														if (pGVar102 == (GridPieceObjMoon_o *)0x0) break;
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
		case 6:
			this->__1__state = -1;
			goto LAB_180720ac6;
		case 7:
			this->__1__state = -1;
	LAB_180720cbf:
			fVar111 = UnityEngine_Time__get_time();
			if (fVar111 - this->_startTime_5__2 < 10.0) {
				uVar73 = local_3b8._0_8_;
				if (__this_00 == (Il2CppClass *)0x0) break;
				if (((GameCompleteObj_Fields *)&__this_00->_1)->_skipAll == false) {
					fVar111 = UnityEngine_Time__get_time();
					fVar111 = (fVar111 - this->_startTime_5__2) / 10.0;
					if (fVar111 < 0.0) {
						fVar110 = 0.0;
					}
					else {
						fVar110 = fVar111;
						if (1.0 < fVar111) {
							fVar110 = 1.0;
						}
					}
					fVar110 = ApproxUtl__LowSin((fVar110 * 4.0 + 0.0) * (fVar111 * 3.141593 + fVar111 * 3.141593));
					((GameCompleteObj_Fields *)&__this_00->_1)->_prevOrbitRadius = ((GameCompleteObj_Fields *)&__this_00->_1)->_orbitRadius;
					((GameCompleteObj_Fields *)&__this_00->_1)->_orbitRadius = fVar110 * fVar111 + 8.0;
					fVar110 = UnityEngine_Mathf__Lerp(1.0,2.0,fVar111);
					GameCompleteObj__UpdatePlayerRevolution((GameCompleteObj_o *)__this_00,fVar110,30.0,false);
					pGVar102 = GridPieceObjMoon_TypeInfo->static_fields->I;
					pMVar104 = pMVar106;
					uVar73 = local_3b8._0_8_;
					if (pGVar102 != (GridPieceObjMoon_o *)0x0) {
						while (pGVar37 = pGVar102->MoonBabies, uVar73 = local_3b8._0_8_,pGVar37 != (GridPieceObjMoonBaby_array *)0x0) {
							uVar78 = (uint)pMVar104;
							if (*(int *)&pGVar37->max_length <= (int)uVar78) {
								if (((GameCompleteObj_Fields *)&__this_00->_1)->_skipToNextSection == false) {
									this->__1__state = 7;
									this->__2__current = 0.0;
									return true;
								}
								((GameCompleteObj_Fields *)&__this_00->_1)->_skipToNextSection = false;
								goto LAB_180720f1f;
							}
							pGVar102 = GridPieceObjMoon_TypeInfo->static_fields->I;
							if ((pGVar102 == (GridPieceObjMoon_o *)0x0) || (pGVar37 = pGVar102->MoonBabies,pGVar37 == (GridPieceObjMoonBaby_array *)0x0)) break;
							if (*(uint *)&pGVar37->max_length <= uVar78) goto LAB_180724214;
							pGVar38 = pGVar37->m_Items[(int)uVar78];
							if (pGVar38 == (GridPieceObjMoonBaby_o *)0x0) break;
							pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar38);
							pUVar94 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar38);
							uVar73 = local_3b8._0_8_;
							if (pUVar94 == (UnityEngine_Transform_o *)0x0) break;
							pUVar96 = UnityEngine_Transform__get_localPosition(&local_248,pUVar94);
							local_398.x = pUVar96->x;
							local_398.y = pUVar96->y;
							local_398.z = pUVar96->z;
							puVar93 = (undefined8 *)FUN_18037c1b0(local_238,&local_398);
							fVar110 = 2.375 - (1.0 - fVar111);
							uVar73 = local_3b8._0_8_;
							if (pUVar95 == (UnityEngine_Transform_o *)0x0) break;
							local_3b8._0_8_ = CONCAT44(*(float *)((longlong)puVar93 + 4) * fVar110,(float)*puVar93 * fVar110);
							local_3b8.z = *(float *)(puVar93 + 1) * fVar110;
							UnityEngine_Transform__set_localPosition(pUVar95,&local_3b8);
							pGVar102 = GridPieceObjMoon_TypeInfo->static_fields->I;
							pMVar104 = (MethodInfo *)(ulonglong)(uVar78 + 1);
							uVar73 = local_3b8._0_8_;
							if (pGVar102 == (GridPieceObjMoon_o *)0x0) break;
						}
					}
					break;
				}
			}
	LAB_180720f1f:
			pGVar102 = GridPieceObjMoon_TypeInfo->static_fields->I;
			pMVar104 = pMVar106;
			uVar73 = local_3b8._0_8_;
			if (pGVar102 != (GridPieceObjMoon_o *)0x0) {
				while (pGVar37 = pGVar102->MoonBabies, uVar73 = local_3b8._0_8_,pGVar37 != (GridPieceObjMoonBaby_array *)0x0) {
					uVar78 = (uint)pMVar104;
					if (*(int *)&pGVar37->max_length <= (int)uVar78) {
						fVar111 = UnityEngine_Time__get_time();
						this->_startTime_5__2 = fVar111;
						if (DAT_183441b81 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441b81 = '\x01';
						}
						pUVar63 = UnityEngine_Vector3_TypeInfo->static_fields;
						fVar110 = (pUVar63->zeroVector).y;
						fVar111 = (pUVar63->zeroVector).z;
						this->_charRot_5__19.x = (pUVar63->zeroVector).x;
						this->_charRot_5__19.y = fVar110;
						this->_charRot_5__19.z = fVar111;
						this->_startCharXRot_5__20 = 0.0;
						this->_tgtCharXRot_5__21 = 0.25;
						goto LAB_180721066;
					}
					if ((pGVar102 == (GridPieceObjMoon_o *)0x0) || (pGVar37 = pGVar102->MoonBabies, pGVar37 == (GridPieceObjMoonBaby_array *)0x0)) break;
					if (*(uint *)&pGVar37->max_length <= uVar78) goto LAB_180724214;
					if (((pGVar37->m_Items[(int)uVar78] == (GridPieceObjMoonBaby_o *)0x0) || (pEVar87 = (pGVar37->m_Items[(int)uVar78]->fields).super.super.MeshController,pEVar87 == (EnemyMeshController_o *)0x0)) || (pUVar39 = pEVar87->AnimController, pUVar39 == (UnityEngine_Animator_o *)0x0)) break;
					UnityEngine_Animator__SetBool(pUVar39,"OpenEyes",true);
					pGVar102 = GridPieceObjMoon_TypeInfo->static_fields->I;
					pMVar104 = (MethodInfo *)(ulonglong)(uVar78 + 1);
					uVar73 = local_3b8._0_8_;
					if (pGVar102 == (GridPieceObjMoon_o *)0x0) break;
				}
			}
			break;
		case 8:
			this->__1__state = -1;
	LAB_180721066:
			fVar111 = UnityEngine_Time__get_time();
			if (fVar111 - this->_startTime_5__2 < 10.0) {
				uVar73 = local_3b8._0_8_;
				if (__this_00 == (Il2CppClass *)0x0) break;
				if (((GameCompleteObj_Fields *)&__this_00->_1)->_skipAll == false) {
					fVar111 = UnityEngine_Time__get_time();
					fVar110 = (fVar111 - this->_startTime_5__2) / 10.0;
					fVar111 = ApproxUtl__LowSin((fVar110 * 3.141593 + fVar110 * 3.141593) * 4.0);
					((GameCompleteObj_Fields *)&__this_00->_1)->_prevOrbitRadius = ((GameCompleteObj_Fields *)&__this_00->_1)->_orbitRadius;
					((GameCompleteObj_Fields *)&__this_00->_1)->_orbitRadius = fVar111 + 8.0;
					(((GameCompleteObj_Fields *)&__this_00->_1)->_moonRotSpeed).x = 0.0;
					(((GameCompleteObj_Fields *)&__this_00->_1)->_moonRotSpeed).y = 0.0;
					(((GameCompleteObj_Fields *)&__this_00->_1)->_moonRotSpeed).z = fVar110 * 90.0 + 90.0;
					GameCompleteObj__UpdatePlayerRevolution((GameCompleteObj_o *)__this_00,2.0,180.0,false);
					fVar111 = this->_charRot_5__19.x;
					fVar110 = UnityEngine_Mathf__Lerp(this->_startCharXRot_5__20,this->_tgtCharXRot_5__21,fVar110);
					fVar109 = UnityEngine_Time__get_deltaTime();
					pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperChars;
					this->_charRot_5__19.x = fVar109 * fVar110 * 360.0 + fVar111;
					uVar73 = local_3b8._0_8_;
					if ((pUVar95 == (UnityEngine_Transform_o *)0x0) || (pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar95),uVar73 = local_3b8._0_8_, pUVar95 == (UnityEngine_Transform_o *)0x0)) break;
					local_3b8.z = this->_charRot_5__19.z;
					local_3b8.x = this->_charRot_5__19.x;
					local_3b8.y = this->_charRot_5__19.y;
					UnityEngine_Transform__set_localEulerAngles(pUVar95,&local_3b8);
					if (((GameCompleteObj_Fields *)&__this_00->_1)->_skipToNextSection == false) {
						this->__1__state = 8;
						this->__2__current = 0.0;
						return true;
					}
					((GameCompleteObj_Fields *)&__this_00->_1)->_skipToNextSection = false;
				}
			}
			this->_startCharXRot_5__20 = this->_tgtCharXRot_5__21;
			fVar111 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar111;
			this->_tgtCamDist_5__22 = 47.0;
			this->_reachedPlane_5__23 = false;
			goto LAB_180721213;
		case 9:
			this->__1__state = -1;
	LAB_180721213:
			fVar111 = UnityEngine_Time__get_time();
			if ((fVar111 - this->_startTime_5__2 < 20.0) || (this->_reachedPlane_5__23 == false)) {
				uVar73 = local_3b8._0_8_;
				if (__this_00 == (Il2CppClass *)0x0) break;
				if (((GameCompleteObj_Fields *)&__this_00->_1)->_skipAll == false) {
					fVar111 = UnityEngine_Time__get_time();
					fVar111 = (fVar111 - this->_startTime_5__2) / 20.0;
					pAVar59 = AnimCurveMgr_TypeInfo->static_fields->I;
					uVar73 = local_3b8._0_8_;
					if ((pAVar59 != (AnimCurveMgr_o *)0x0) && (pUVar60 = pAVar59->CrvEaseIn, pUVar60 != (UnityEngine_AnimationCurve_o *)0x0)) {
						fVar110 = UnityEngine_AnimationCurve__Evaluate(pUVar60,fVar111);
						if (fVar110 < 0.0) {
							fVar109 = 0.0;
						}
						else {
							fVar109 = fVar110;
							if (1.0 < fVar110) {
								fVar109 = 1.0;
							}
						}
						fVar108 = ApproxUtl__LowSin((fVar111 * 3.141593 + fVar111 * 3.141593) * 8.0);
						((GameCompleteObj_Fields *)&__this_00->_1)->_prevOrbitRadius = ((GameCompleteObj_Fields *)&__this_00->_1)->_orbitRadius;
						((GameCompleteObj_Fields *)&__this_00->_1)->_orbitRadius = (fVar111 + 1.0) * fVar108 + fVar109 * 32.0 + 8.0;
						GameCompleteObj__UpdatePlayerRevolution((GameCompleteObj_o *)__this_00,2.0,120.0,false);
						pMVar104 = pMVar106;
						while (pSVar40 = ((GameCompleteObj_Fields *)&__this_00->_1)->_revolverTrails,uVar73 = local_3b8._0_8_,pSVar40 != (System_Collections_Generic_List_TrailRenderer__o *)0x0) {
							iVar79 = (int)pMVar104;
							if (pSVar40->_size <= iVar79) {
								pUVar95 = this->_meteor_5__3;
								pCVar64 = CamMgr_TypeInfo->static_fields->I;
								if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
									pUVar96 = UnityEngine_Transform__get_position(&local_228,pUVar95);
									local_3b8.x = pUVar96->x;
									local_3b8.y = pUVar96->y;
									fVar111 = pUVar96->z;
									pCVar41 = CamMgr_TypeInfo->static_fields->I;
									uVar73 = local_3b8._0_8_;
									if ((pCVar41 != (CamMgr_o *)0x0) && (pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pCVar41),uVar73 = local_3b8._0_8_, pUVar95 != (UnityEngine_Transform_o *)0x0)) {
										pUVar96 = UnityEngine_Transform__get_forward(&local_218,pUVar95);
										fVar110 = UnityEngine_Mathf__Lerp(this->_dist_5__10,this->_tgtCamDist_5__22,fVar110);
										uVar10._0_4_ = pUVar96->x;
										uVar10._4_4_ = pUVar96->y;
										uVar73 = local_3b8._0_8_;
										if (pCVar64 != (CamMgr_o *)0x0) {
											local_3b8._0_8_ = CONCAT44(local_3b8.y - pUVar96->y * fVar110,local_3b8.x - (float)uVar10 * fVar110);
											local_3b8.z = fVar111 - pUVar96->z * fVar110;
											FUN_1800027d0();
											fVar111 = UnityEngine_Time__get_time();
											if (20.0 <= fVar111 - this->_startTime_5__2) {
												if (this->_reachedPlane_5__23 == false) {
													fVar111 = this->_charRot_5__19.x;
													fVar110 = this->_tgtCharXRot_5__21;
													fVar109 = UnityEngine_Time__get_deltaTime();
													fVar108 = (float)FUN_18034c010();
													this->_charRot_5__19.x = fVar109 * fVar110 * 360.0 + fVar111;
													fVar111 = (float)FUN_18034c010();
													if (fVar111 < fVar108) {
														this->_reachedPlane_5__23 = true;
														this->_charRot_5__19.x = 0.0;
													}
												}
											}
											else {
												fVar111 = this->_charRot_5__19.x;
												fVar110 = this->_tgtCharXRot_5__21;
												fVar109 = UnityEngine_Time__get_deltaTime();
												this->_charRot_5__19.x = fVar109 * fVar110 * 360.0 + fVar111;
											}
											pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperChars;
											uVar73 = local_3b8._0_8_;
											if ((pUVar95 != (UnityEngine_Transform_o *)0x0) && (pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar95),uVar73 = local_3b8._0_8_, pUVar95 != (UnityEngine_Transform_o *)0x0)) {
												local_3b8.z = this->_charRot_5__19.z;
												local_3b8.x = this->_charRot_5__19.x;
												local_3b8.y = this->_charRot_5__19.y;
												UnityEngine_Transform__set_localEulerAngles(pUVar95,&local_3b8);
												if (((GameCompleteObj_Fields *)&__this_00->_1)->_skipToNextSection == false) {
													this->__1__state = 9;
													this->__2__current = 0.0;
													return true;
												}
												((GameCompleteObj_Fields *)&__this_00->_1)->_skipToNextSection = false;
												goto LAB_1807215ad;
											}
										}
									}
								}
								break;
							}
							pUVar83 = (UnityEngine_TrailRenderer_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar40,iVar79,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TrailRenderer>_get_Item__);
							uVar73 = local_3b8._0_8_;
							if (pUVar83 == (UnityEngine_TrailRenderer_o *)0x0) break;
							fVar109 = UnityEngine_Mathf__Lerp(0.5,2.0,fVar111);
							UnityEngine_TrailRenderer__set_time(pUVar83,fVar109);
							pMVar104 = (MethodInfo *)(ulonglong)(iVar79 + 1);
						}
					}
					break;
				}
			}
	LAB_1807215ad:
			pUVar95 = this->_meteor_5__3;
			pCVar64 = CamMgr_TypeInfo->static_fields->I;
			uVar73 = local_3b8._0_8_;
			if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
				pUVar96 = UnityEngine_Transform__get_position(&local_208,pUVar95);
				local_3b8.x = pUVar96->x;
				local_3b8.y = pUVar96->y;
				fVar111 = pUVar96->z;
				pCVar41 = CamMgr_TypeInfo->static_fields->I;
				uVar73 = local_3b8._0_8_;
				if ((pCVar41 != (CamMgr_o *)0x0) && (pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pCVar41),uVar73 = local_3b8._0_8_, pUVar95 != (UnityEngine_Transform_o *)0x0)) {
					pUVar96 = UnityEngine_Transform__get_forward(&local_1f8,pUVar95);
					fVar110 = this->_tgtCamDist_5__22;
					uVar11._0_4_ = pUVar96->x;
					uVar11._4_4_ = pUVar96->y;
					uVar73 = local_3b8._0_8_;
					if (pCVar64 != (CamMgr_o *)0x0) {
						local_3b8._0_8_ = CONCAT44(local_3b8.y - pUVar96->y * fVar110,local_3b8.x - (float)uVar11 * fVar110);
						local_3b8.z = fVar111 - pUVar96->z * fVar110;
						(*(pCVar64->klass->vtable)._8_SetSteadyPos.methodPtr)(pCVar64,&local_3b8);
						fVar111 = UnityEngine_Time__get_time();
						this->_startTime_5__2 = fVar111;
	LAB_1807216ac:
						fVar111 = UnityEngine_Time__get_time();
						uVar73 = local_3b8._0_8_;
						if (__this_00 != (Il2CppClass *)0x0) {
							if ((3.0 <= fVar111 - this->_startTime_5__2) || (((GameCompleteObj_Fields *)&__this_00->_1)->_skipAll != false)) {
	LAB_1807217f8:
								fVar111 = GameCompleteObj__WaitForSecondsSkippable((GameCompleteObj_o *)__this_00,3.0);
								this->__2__current = fVar111;
								this->__1__state = 0xb;
								return true;
							}
							fVar111 = UnityEngine_Time__get_time();
							fVar111 = (fVar111 - this->_startTime_5__2) / 3.0;
							if (fVar111 < 0.0) {
								fVar110 = 0.0;
								fVar109 = 2.0;
							}
							else if (1.0 < fVar111) {
								fVar110 = 1.0;
								fVar109 = 0.0;
							}
							else {
								fVar109 = fVar111 * -2.0 + 2.0;
								fVar110 = fVar111;
							}
							GameCompleteObj__UpdatePlayerRevolution((GameCompleteObj_o *)__this_00,fVar109,fVar110 * -50.0 + 50.0,false);
							(((GameCompleteObj_Fields *)&__this_00->_1)->_moonRotSpeed).x = 0.0;
							(((GameCompleteObj_Fields *)&__this_00->_1)->_moonRotSpeed).y = 0.0;
							(((GameCompleteObj_Fields *)&__this_00->_1)->_moonRotSpeed).z = (1.0 - fVar111) * 180.0;
							while (pSVar40 = ((GameCompleteObj_Fields *)&__this_00->_1)->_revolverTrails,uVar73 = local_3b8._0_8_,pSVar40 != (System_Collections_Generic_List_TrailRenderer__o *)0x0) {
								iVar79 = (int)pMVar106;
								if (pSVar40->_size <= iVar79) {
									if (((GameCompleteObj_Fields *)&__this_00->_1)->_skipToNextSection == false) {
										this->__1__state = 10;
										this->__2__current = 0.0;
										return true;
									}
									((GameCompleteObj_Fields *)&__this_00->_1)->_skipToNextSection = false;
									goto LAB_1807217f8;
								}
								pUVar83 = (UnityEngine_TrailRenderer_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar40,iVar79,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TrailRenderer>_get_Item__);
								uVar73 = local_3b8._0_8_;
								if (pUVar83 == (UnityEngine_TrailRenderer_o *)0x0) break;
								fVar110 = UnityEngine_Mathf__Lerp(2.0,1.0,fVar111);
								UnityEngine_TrailRenderer__set_time(pUVar83,fVar110);
								pMVar106 = (MethodInfo *)(ulonglong)(iVar79 + 1);
							}
						}
					}
				}
			}
			break;
		case 10:
			this->__1__state = -1;
			goto LAB_1807216ac;
		case 0xb:
			this->__1__state = -1;
			if (__this_00 == (Il2CppClass *)0x0) break;
			this->_startRadius_5__24 = ((GameCompleteObj_Fields *)&__this_00->_1)->_orbitRadius;
			pCVar64 = CamMgr_TypeInfo->static_fields->I;
			if (pCVar64 == (CamMgr_o *)0x0) break;
			(*(pCVar64->klass->vtable)._10_ShakeScreen.methodPtr)();
			fVar111 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar111;
			goto LAB_18072188f;
		case 0xc:
			this->__1__state = -1;
	LAB_18072188f:
			fVar111 = UnityEngine_Time__get_time();
			if (fVar111 - this->_startTime_5__2 < 4.0) {
				uVar73 = local_3b8._0_8_;
				if (__this_00 == (Il2CppClass *)0x0) break;
				if (((GameCompleteObj_Fields *)&__this_00->_1)->_skipAll == false) {
					fVar110 = UnityEngine_Time__get_time();
					fVar111 = this->_startRadius_5__24;
					fVar110 = (fVar110 - this->_startTime_5__2) * 0.25;
					if (fVar110 < 0.0) {
						fVar109 = 0.0;
					}
					else {
						fVar109 = fVar110;
						if (1.0 < fVar110) {
							fVar109 = 1.0;
						}
					}
					((GameCompleteObj_Fields *)&__this_00->_1)->_prevOrbitRadius = ((GameCompleteObj_Fields *)&__this_00->_1)->_orbitRadius;
					((GameCompleteObj_Fields *)&__this_00->_1)->_orbitRadius = (5.5 - fVar111) * fVar109 + fVar111;
					pAVar59 = AnimCurveMgr_TypeInfo->static_fields->I;
					uVar73 = local_3b8._0_8_;
					if ((pAVar59 == (AnimCurveMgr_o *)0x0) || (pUVar60 = pAVar59->CrvEaseIn, pUVar60 == (UnityEngine_AnimationCurve_o *)0x0)) break;
					fVar111 = UnityEngine_AnimationCurve__Evaluate(pUVar60,fVar110);
					pAVar59 = AnimCurveMgr_TypeInfo->static_fields->I;
					uVar73 = local_3b8._0_8_;
					if ((pAVar59 == (AnimCurveMgr_o *)0x0) || (pUVar60 = pAVar59->CrvEaseIn, pUVar60 == (UnityEngine_AnimationCurve_o *)0x0)) break;
					fVar109 = UnityEngine_AnimationCurve__Evaluate(pUVar60,fVar110);
					GameCompleteObj__UpdatePlayerRevolution((GameCompleteObj_o *)__this_00,fVar111 * 5.0 + 0.1,fVar109 * 360.0 + 10.0,false);
					pAVar59 = AnimCurveMgr_TypeInfo->static_fields->I;
					uVar73 = local_3b8._0_8_;
					if (pAVar59 == (AnimCurveMgr_o *)0x0) break;
					pUVar60 = pAVar59->CrvEaseOut;
					fVar111 = (fVar110 - 0.25) / 0.75;
					if (fVar111 < 0.0) {
						fVar111 = 0.0;
					}
					else if (1.0 < fVar111) {
						fVar111 = 1.0;
					}
					if (pUVar60 == (UnityEngine_AnimationCurve_o *)0x0) break;
					fVar111 = UnityEngine_AnimationCurve__Evaluate(pUVar60,fVar111);
					pUVar95 = this->_meteor_5__3;
					pCVar64 = CamMgr_TypeInfo->static_fields->I;
					uVar73 = local_3b8._0_8_;
					if (pUVar95 == (UnityEngine_Transform_o *)0x0) break;
					pUVar96 = UnityEngine_Transform__get_position(&local_1e8,pUVar95);
					local_3b8.x = pUVar96->x;
					local_3b8.y = pUVar96->y;
					fVar110 = pUVar96->z;
					pCVar41 = CamMgr_TypeInfo->static_fields->I;
					uVar73 = local_3b8._0_8_;
					if ((pCVar41 == (CamMgr_o *)0x0) || (pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pCVar41),uVar73 = local_3b8._0_8_, pUVar95 == (UnityEngine_Transform_o *)0x0)) break;
					pUVar96 = UnityEngine_Transform__get_forward(&local_1d8,pUVar95);
					fVar111 = UnityEngine_Mathf__Lerp(this->_tgtCamDist_5__22,this->_dist_5__10,fVar111);
					uVar12._0_4_ = pUVar96->x;
					uVar12._4_4_ = pUVar96->y;
					uVar73 = local_3b8._0_8_;
					if (pCVar64 == (CamMgr_o *)0x0) break;
					local_3b8._0_8_ = CONCAT44(local_3b8.y - pUVar96->y * fVar111,local_3b8.x - (float)uVar12 * fVar111);
					local_3b8.z = fVar110 - pUVar96->z * fVar111;
					FUN_1800027d0(8,pCVar64);
					if (((GameCompleteObj_Fields *)&__this_00->_1)->_skipToNextSection == false) {
						this->__1__state = 0xc;
						this->__2__current = 0.0;
						return true;
					}
					((GameCompleteObj_Fields *)&__this_00->_1)->_skipToNextSection = false;
				}
			}
			pUVar95 = this->_meteor_5__3;
			pCVar64 = CamMgr_TypeInfo->static_fields->I;
			uVar73 = local_3b8._0_8_;
			if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
				pUVar96 = UnityEngine_Transform__get_position(&local_1c8,pUVar95);
				local_3b8.x = pUVar96->x;
				local_3b8.y = pUVar96->y;
				fVar111 = pUVar96->z;
				pCVar41 = CamMgr_TypeInfo->static_fields->I;
				uVar73 = local_3b8._0_8_;
				if ((pCVar41 != (CamMgr_o *)0x0) && (pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pCVar41),uVar73 = local_3b8._0_8_, pUVar95 != (UnityEngine_Transform_o *)0x0)) {
					pUVar96 = UnityEngine_Transform__get_forward(&local_1b8,pUVar95);
					fVar110 = this->_dist_5__10;
					uVar13._0_4_ = pUVar96->x;
					uVar13._4_4_ = pUVar96->y;
					uVar73 = local_3b8._0_8_;
					if (pCVar64 != (CamMgr_o *)0x0) {
						local_3b8._0_8_ = CONCAT44(local_3b8.y - pUVar96->y * fVar110,local_3b8.x - (float)uVar13 * fVar110);
						local_3b8.z = fVar111 - pUVar96->z * fVar110;
						FUN_1800027d0(8,pCVar64);
						pCVar64 = CamMgr_TypeInfo->static_fields->I;
						uVar73 = local_3b8._0_8_;
						if ((pCVar64 != (CamMgr_o *)0x0) && ((*(pCVar64->klass->vtable)._10_ShakeScreen.methodPtr)(),uVar73 = local_3b8._0_8_, __this_00 != (Il2CppClass *)0x0)) {
							fVar111 = GameCompleteObj__WaitForSecondsSkippable((GameCompleteObj_o *)__this_00,2.0);
							this->__2__current = fVar111;
							this->__1__state = 0xd;
							return true;
						}
					}
				}
			}
			break;
		case 0xd:
			this->__1__state = -1;
			pCVar64 = CamMgr_TypeInfo->static_fields->I;
			if ((pCVar64 != (CamMgr_o *)0x0) && ((*(pCVar64->klass->vtable)._10_ShakeScreen.methodPtr)(), pMVar104 = pMVar106,uVar73 = local_3b8._0_8_, __this_00 != (Il2CppClass *)0x0)) {
				while (pSVar66 = ((GameCompleteObj_Fields *)&__this_00->_1)->_revolvers,uVar73 = local_3b8._0_8_,pSVar66 != (System_Collections_Generic_List_PlayerCharController__o *)0x0) {
					iVar79 = (int)pMVar104;
					if (pSVar66->_size <= iVar79) {
						pLVar50 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
						uVar73 = local_3b8._0_8_;
						if (pLVar50 != (LevelType_array *)0x0) {
							pUVar84 = (UnityEngine_Material_array *)FUN_1802b4870(UnityEngine_Material___TypeInfo,*(undefined4 *)&pLVar50->max_length);
							((GameCompleteObj_Fields *)&__this_00->_1)->_matEnemyCharRainbow = pUVar84;
							thunk_FUN_180331db0(&((GameCompleteObj_Fields *)&__this_00->_1)->_matEnemyCharRainbow,pUVar84);
							pMVar104 = pMVar106;
							goto LAB_180721d83;
						}
						break;
					}
					pUVar98 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar66,iVar79,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PlayerCharController>_get_Item__);
					uVar73 = local_3b8._0_8_;
					if ((pUVar98 == (UnityEngine_Component_o *)0x0) || (pUVar97 = UnityEngine_Component__get_gameObject(pUVar98),uVar73 = local_3b8._0_8_, pUVar97 == (UnityEngine_GameObject_o *)0x0)) break;
					UnityEngine_GameObject__SetActive(pUVar97,false);
					pMVar104 = (MethodInfo *)(ulonglong)(iVar79 + 1);
				}
			}
			break;
		case 0xe:
			this->__1__state = -1;
			goto LAB_180721ebb;
		case 0xf:
			this->__1__state = -1;
			goto LAB_180722803;
		case 0x10:
			this->__1__state = -1;
	LAB_180722d9f:
			fVar111 = UnityEngine_Time__get_time();
			if (fVar111 - this->_startTime_5__2 < this->_len_5__7) {
				uVar73 = local_3b8._0_8_;
				if (__this_00 == (Il2CppClass *)0x0) break;
				if (((GameCompleteObj_Fields *)&__this_00->_1)->_skipAll == false) {
					fVar111 = UnityEngine_Time__get_time();
					pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperBallbylon;
					fVar111 = (fVar111 - this->_startTime_5__2) / this->_len_5__7;
					uVar73 = local_3b8._0_8_;
					if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
						pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar95);
						puVar93 = (undefined8 *)FUN_180392d70(local_188,0);
						uVar117._0_4_ = (float)*puVar93 * fVar111;
						uVar73 = local_3b8._0_8_;
						if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
							uVar117._4_4_ = *(float *)((longlong)puVar93 + 4) * fVar111;
							local_3b8._0_8_ = uVar117;
							local_3b8.z = *(float *)(puVar93 + 1) * fVar111;
							UnityEngine_Transform__set_localScale(pUVar95,&local_3b8);
							pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperBallbylon;
							uVar73._0_4_ = this->_tgtPos_5__29.x;
							uVar73._4_4_ = this->_tgtPos_5__29.y;
							local_398.x = this->_startPos_5__28.x;
							local_398.y = this->_startPos_5__28.y;
							if (fVar111 < 0.0) {
								fVar110 = 0.0;
							}
							else {
								fVar110 = 1.0;
								if (fVar111 <= 1.0) {
									fVar110 = fVar111;
								}
							}
							fVar109 = this->_startPos_5__28.z;
							local_3b8.x = (float)uVar73;
							local_3b8.y = (float)(uVar73 >> 0x20);
							if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
								local_3b8._0_8_ = CONCAT44((local_3b8.y - local_398.y) * fVar110 + local_398.y,(local_3b8.x - local_398.x) * fVar110 + local_398.x);
								local_3b8.z = (this->_tgtPos_5__29.z - fVar109) * fVar110 + fVar109;
								UnityEngine_Transform__set_localPosition(pUVar95,&local_3b8);
								fVar110 = UnityEngine_Mathf__Lerp(this->_startFogStart_5__30,this->_tgtFogStart_5__32,fVar111);
								UnityEngine_RenderSettings__set_fogStartDistance(fVar110);
								fVar111 = UnityEngine_Mathf__Lerp(this->_startFogEnd_5__31,this->_tgtFogEnd_5__33,fVar111);
								UnityEngine_RenderSettings__set_fogEndDistance(fVar111);
								GameCompleteObj__UpdatePlayerRevolution((GameCompleteObj_o *)__this_00,0.5,0.0,true);
								pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperChars;
								uVar73 = local_3b8._0_8_;
								if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
									pUVar94 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar95);
									pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperBallbylon;
									uVar73 = local_3b8._0_8_;
									if (((pUVar95 != (UnityEngine_Transform_o *)0x0) && (pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar95),uVar73 = local_3b8._0_8_, pUVar95 != (UnityEngine_Transform_o *)0x0)) && (pUVar96 = UnityEngine_Transform__get_localScale(&local_178,pUVar95),uVar73 = local_3b8._0_8_, pUVar94 != (UnityEngine_Transform_o *)0x0)) {
										local_3b8.x = pUVar96->x;
										local_3b8.y = pUVar96->y;
										local_3b8.z = pUVar96->z;
										UnityEngine_Transform__set_localScale(pUVar94,&local_3b8);
										pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperChars;
										uVar73 = local_3b8._0_8_;
										if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
											pUVar94 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar95);
											pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperBallbylon;
											uVar73 = local_3b8._0_8_;
											if ((pUVar95 != (UnityEngine_Transform_o *)0x0) && (pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar95),uVar73 = local_3b8._0_8_, pUVar95 != (UnityEngine_Transform_o *)0x0)) {
												pUVar96 = UnityEngine_Transform__get_position(&local_168,pUVar95);
												uVar15._0_4_ = this->_charBallylonOffset_5__36.x;
												uVar15._4_4_ = this->_charBallylonOffset_5__36.y;
												uVar16._0_4_ = pUVar96->x;
												uVar16._4_4_ = pUVar96->y;
												uVar73 = local_3b8._0_8_;
												if (pUVar94 != (UnityEngine_Transform_o *)0x0) {
													local_3b8.y = (float)((ulonglong)uVar15 >> 0x20) + (float)((ulonglong)uVar16 >> 0x20);
													local_3b8.x = (float)uVar15 + (float)uVar16;
													local_3b8.z = this->_charBallylonOffset_5__36.z + pUVar96->z;
													UnityEngine_Transform__set_position(pUVar94,&local_3b8);
													GameCompleteObj__UpdateOrbitingEnemies((GameCompleteObj_o *)__this_00);
													this->__1__state = 0x10;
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
					break;
				}
			}
			UnityEngine_RenderSettings__set_fogStartDistance(this->_tgtFogStart_5__32);
			UnityEngine_RenderSettings__set_fogEndDistance(this->_tgtFogEnd_5__33);
			fVar111 = this->_tgtCharRadius_5__35;
			uVar73 = local_3b8._0_8_;
			if (__this_00 != (Il2CppClass *)0x0) {
				pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperChars;
				((GameCompleteObj_Fields *)&__this_00->_1)->_prevOrbitRadius = ((GameCompleteObj_Fields *)&__this_00->_1)->_orbitRadius;
				((GameCompleteObj_Fields *)&__this_00->_1)->_orbitRadius = fVar111;
				if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
					pUVar94 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar95);
					pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperBallbylon;
					uVar73 = local_3b8._0_8_;
					if (((pUVar95 != (UnityEngine_Transform_o *)0x0) && (pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar95),uVar73 = local_3b8._0_8_, pUVar95 != (UnityEngine_Transform_o *)0x0)) && (pUVar96 = UnityEngine_Transform__get_localScale(&local_158,pUVar95),uVar73 = local_3b8._0_8_, pUVar94 != (UnityEngine_Transform_o *)0x0)) {
						local_3b8.x = pUVar96->x;
						local_3b8.y = pUVar96->y;
						local_3b8.z = pUVar96->z;
						UnityEngine_Transform__set_localScale(pUVar94,&local_3b8);
						fVar111 = UnityEngine_Time__get_time();
						pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperBallbylonEnviro;
						this->_startTime_5__2 = fVar111;
						this->_len_5__7 = 6.0;
						uVar73 = local_3b8._0_8_;
						if ((pUVar95 != (UnityEngine_Transform_o *)0x0) && (pUVar97 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar95),uVar73 = local_3b8._0_8_, pUVar97 != (UnityEngine_GameObject_o *)0x0)) {
							UnityEngine_GameObject__SetActive(pUVar97,true);
							pMVar104 = pMVar106;
							while (pSVar62 = ((GameCompleteObj_Fields *)&__this_00->_1)->_enemies,uVar73 = local_3b8._0_8_,pSVar62 != (System_Collections_Generic_List_EnemyMeshController__o *)0x0) {
								iVar79 = (int)pMVar104;
								if (pSVar62->_size <= iVar79) {
									this->_rotTot_5__37 = this->_len_5__7 * 90.0;
									this->_startPos_5__28.x = 0.0;
									this->_startPos_5__28.y = 0.0;
									this->_startPos_5__28.z = -258.0;
									this->_enviroTgt_5__38.x = 0.0;
									this->_enviroTgt_5__38.y = 0.0;
									this->_enviroTgt_5__38.z = 25.0;
									this->_startEnviroScale_5__39.x = 6.0;
									this->_startEnviroScale_5__39.y = 1.0;
									this->_startEnviroScale_5__39.z = 6.0;
									if (DAT_183441c9d == '\0') {
										FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
										DAT_183441c9d = '\x01';
									}
									pUVar63 = UnityEngine_Vector3_TypeInfo->static_fields;
									fVar110 = (pUVar63->oneVector).y;
									fVar111 = (pUVar63->oneVector).z;
									this->_tgtEnviroScale_5__40.x = (pUVar63->oneVector).x;
									this->_tgtEnviroScale_5__40.y = fVar110;
									this->_tgtEnviroScale_5__40.z = fVar111;
									goto LAB_1807232bc;
								}
								pUVar98 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar62,iVar79,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<EnemyMeshController>_get_Item__);
								uVar73 = local_3b8._0_8_;
								if (pUVar98 == (UnityEngine_Component_o *)0x0) break;
								pUVar100 = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject(pUVar98);
								UnityEngine_Object__Destroy(pUVar100);
								pMVar104 = (MethodInfo *)(ulonglong)(iVar79 + 1);
							}
						}
					}
				}
			}
			break;
		case 0x11:
			this->__1__state = -1;
	LAB_1807232bc:
			fVar111 = UnityEngine_Time__get_time();
			uVar73 = local_3b8._0_8_;
			if (__this_00 == (Il2CppClass *)0x0) break;
			if ((fVar111 - this->_startTime_5__2 < this->_len_5__7) && (((GameCompleteObj_Fields *)&__this_00->_1)->_skipAll == false)) {
				fVar111 = UnityEngine_Time__get_time();
				uVar73._0_4_ = this->_enviroTgt_5__38.x;
				uVar73._4_4_ = this->_enviroTgt_5__38.y;
				pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperBallbylonEnviro;
				local_398.x = this->_startPos_5__28.x;
				local_398.y = this->_startPos_5__28.y;
				fVar111 = (fVar111 - this->_startTime_5__2) / this->_len_5__7;
				if (fVar111 < 0.0) {
					fVar110 = 0.0;
				}
				else {
					fVar110 = fVar111;
					if (1.0 < fVar111) {
						fVar110 = 1.0;
					}
				}
				fVar109 = this->_startPos_5__28.z;
				local_3b8.x = (float)uVar73;
				local_3b8.y = (float)(uVar73 >> 0x20);
				local_3b8.x = (local_3b8.x - local_398.x) * fVar110 + local_398.x;
				if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
					local_3b8.y = (local_3b8.y - local_398.y) * fVar110 + local_398.y;
					local_3b8.z = (this->_enviroTgt_5__38.z - fVar109) * fVar110 + fVar109;
					UnityEngine_Transform__set_localPosition(pUVar95,&local_3b8);
					pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperBallbylonEnviro;
					uVar73._0_4_ = this->_tgtEnviroScale_5__40.x;
					uVar73._4_4_ = this->_tgtEnviroScale_5__40.y;
					local_398.x = this->_startEnviroScale_5__39.x;
					local_398.y = this->_startEnviroScale_5__39.y;
					if (fVar111 < 0.0) {
						fVar111 = 0.0;
					}
					else if (1.0 < fVar111) {
						fVar111 = 1.0;
					}
					fVar110 = this->_startEnviroScale_5__39.z;
					local_3b8.x = (float)uVar73;
					local_3b8.y = (float)(uVar73 >> 0x20);
					if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
						local_3b8._0_8_ = CONCAT44((local_3b8.y - local_398.y) * fVar111 + local_398.y,(local_3b8.x - local_398.x) * fVar111 + local_398.x);
						local_3b8.z = (this->_tgtEnviroScale_5__40.z - fVar110) * fVar111 + fVar110;
						UnityEngine_Transform__set_localScale(pUVar95,&local_3b8);
						pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperChars;
						uVar73 = local_3b8._0_8_;
						if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
							pUVar94 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar95);
							pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperBallbylon;
							uVar73 = local_3b8._0_8_;
							if ((pUVar95 != (UnityEngine_Transform_o *)0x0) && (pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar95),uVar73 = local_3b8._0_8_, pUVar95 != (UnityEngine_Transform_o *)0x0)) {
								pUVar96 = UnityEngine_Transform__get_position(&local_148,pUVar95);
								uVar17._0_4_ = this->_charBallylonOffset_5__36.x;
								uVar17._4_4_ = this->_charBallylonOffset_5__36.y;
								uVar18._0_4_ = pUVar96->x;
								uVar18._4_4_ = pUVar96->y;
								uVar73 = local_3b8._0_8_;
								if (pUVar94 != (UnityEngine_Transform_o *)0x0) {
									local_3b8.y = (float)((ulonglong)uVar17 >> 0x20) + (float)((ulonglong)uVar18 >> 0x20);
									local_3b8.x = (float)uVar17 + (float)uVar18;
									local_3b8.z = this->_charBallylonOffset_5__36.z + pUVar96->z;
									UnityEngine_Transform__set_position(pUVar94,&local_3b8);
									GameCompleteObj__UpdatePlayerRevolution((GameCompleteObj_o *)__this_00,0.5,0.0,true);
									this->__1__state = 0x11;
									this->__2__current = 0.0;
									return true;
								}
							}
						}
					}
				}
				break;
			}
			pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperBallbylonEnviro;
			if (pUVar95 == (UnityEngine_Transform_o *)0x0) break;
			local_3b8.x = this->_tgtEnviroScale_5__40.x;
			local_3b8.y = this->_tgtEnviroScale_5__40.y;
			local_3b8.z = this->_tgtEnviroScale_5__40.z;
			UnityEngine_Transform__set_localScale(pUVar95,&local_3b8);
			this->_rotTot_5__37 = this->_rotTot_5__37 + this->_tunnelRot_5__34;
			fVar111 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar111;
			this->_len_5__7 = 2.0;
			fVar110 = this->_enviroTgt_5__38.y;
			fVar111 = this->_enviroTgt_5__38.z;
			this->_startPos_5__28.x = this->_enviroTgt_5__38.x;
			this->_startPos_5__28.y = fVar110;
			this->_startPos_5__28.z = fVar111;
			this->_enviroTgt_5__38.x = 0.0;
			this->_enviroTgt_5__38.y = 0.0;
			this->_enviroTgt_5__38.z = 30.0;
			goto LAB_1807235e1;
		case 0x12:
			this->__1__state = -1;
	LAB_1807235e1:
			fVar111 = UnityEngine_Time__get_time();
			if (fVar111 - this->_startTime_5__2 < this->_len_5__7) {
				uVar73 = local_3b8._0_8_;
				if (__this_00 == (Il2CppClass *)0x0) break;
				if (((GameCompleteObj_Fields *)&__this_00->_1)->_skipAll == false) {
					fVar111 = UnityEngine_Time__get_time();
					pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperBallbylonEnviro;
					fVar111 = (fVar111 - this->_startTime_5__2) / this->_len_5__7;
					((GameCompleteObj_Fields *)&__this_00->_1)->_ballbyonLayerSpeed = 10.0;
					uVar73._0_4_ = this->_enviroTgt_5__38.x;
					uVar73._4_4_ = this->_enviroTgt_5__38.y;
					local_398.x = this->_startPos_5__28.x;
					local_398.y = this->_startPos_5__28.y;
					if (fVar111 < 0.0) {
						fVar111 = 0.0;
					}
					else if (1.0 < fVar111) {
						fVar111 = 1.0;
					}
					fVar110 = this->_startPos_5__28.z;
					local_3b8.x = (float)uVar73;
					local_3b8.y = (float)(uVar73 >> 0x20);
					if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
						local_3b8._0_8_ = CONCAT44((local_3b8.y - local_398.y) * fVar111 + local_398.y,(local_3b8.x - local_398.x) * fVar111 + local_398.x);
						local_3b8.z = (this->_enviroTgt_5__38.z - fVar110) * fVar111 + fVar110;
						UnityEngine_Transform__set_localPosition(pUVar95,&local_3b8);
						pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperChars;
						uVar73 = local_3b8._0_8_;
						if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
							pUVar94 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar95);
							pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperBallbylon;
							uVar73 = local_3b8._0_8_;
							if ((pUVar95 != (UnityEngine_Transform_o *)0x0) && (pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar95),uVar73 = local_3b8._0_8_, pUVar95 != (UnityEngine_Transform_o *)0x0)) {
								pUVar96 = UnityEngine_Transform__get_position(&local_138,pUVar95);
								uVar19._0_4_ = this->_charBallylonOffset_5__36.x;
								uVar19._4_4_ = this->_charBallylonOffset_5__36.y;
								uVar20._0_4_ = pUVar96->x;
								uVar20._4_4_ = pUVar96->y;
								uVar73 = local_3b8._0_8_;
								if (pUVar94 != (UnityEngine_Transform_o *)0x0) {
									local_3b8.y = (float)((ulonglong)uVar19 >> 0x20) + (float)((ulonglong)uVar20 >> 0x20);
									local_3b8.x = (float)uVar19 + (float)uVar20;
									local_3b8.z = this->_charBallylonOffset_5__36.z + pUVar96->z;
									UnityEngine_Transform__set_position(pUVar94,&local_3b8);
									GameCompleteObj__UpdatePlayerRevolution((GameCompleteObj_o *)__this_00,0.2,0.0,true);
									this->__1__state = 0x12;
									this->__2__current = 0.0;
									return true;
								}
							}
						}
					}
					break;
				}
			}
			fVar111 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar111;
			this->_len_5__7 = 4.0;
			this->_startCamPos_5__11.x = 0.0;
			this->_startCamPos_5__11.y = -16.8;
			this->_startCamPos_5__11.z = -2.0;
			pCVar64 = CamMgr_TypeInfo->static_fields->I;
			uVar73 = local_3b8._0_8_;
			if ((pCVar64 != (CamMgr_o *)0x0) && (pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pCVar64),uVar73 = local_3b8._0_8_, pUVar95 != (UnityEngine_Transform_o *)0x0)) {
				local_3b8._0_8_ = 0xc2a6ae14;
				local_3b8.z = 0.0;
				UnityEngine_Transform__set_localEulerAngles(pUVar95,&local_3b8);
				uVar73 = local_3b8._0_8_;
				if ((__this_00 != (Il2CppClass *)0x0) && (pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperBallbylon,pUVar95 != (UnityEngine_Transform_o *)0x0)) {
					pUVar96 = UnityEngine_Transform__get_localPosition(&local_128,pUVar95);
					fVar110 = pUVar96->y;
					fVar111 = pUVar96->z;
					this->_startPos_5__28.x = pUVar96->x;
					this->_startPos_5__28.y = fVar110;
					this->_startPos_5__28.z = fVar111;
					uVar21._0_4_ = this->_startCamPos_5__11.x;
					uVar21._4_4_ = this->_startCamPos_5__11.y;
					fVar111 = this->_startCamPos_5__11.z;
					uVar101 = CONCAT44(this->_startCamPos_5__11.y + 0.0,(float)uVar21 + 0.0);
					this->_tgtCamPos_5__41.x = (float)(int)uVar101;
					this->_tgtCamPos_5__41.y = (float)(int)((ulonglong)uVar101 >> 0x20);
					this->_tgtCamPos_5__41.z = fVar111 - 10.0;
					uVar22._0_4_ = this->_startPos_5__28.x;
					uVar22._4_4_ = this->_startPos_5__28.y;
					fVar111 = this->_startPos_5__28.z;
					uVar101 = CONCAT44((float)((ulonglong)uVar22 >> 0x20) + 0.0,(float)uVar22 + 0.0);
					this->_tgtPos_5__29.x = (float)(int)uVar101;
					this->_tgtPos_5__29.y = (float)(int)((ulonglong)uVar101 >> 0x20);
					this->_tgtPos_5__29.z = fVar111 - 10.0;
	LAB_180723904:
					fVar111 = UnityEngine_Time__get_time();
					uVar73 = local_3b8._0_8_;
					if (__this_00 != (Il2CppClass *)0x0) {
						if ((this->_len_5__7 <= fVar111 - this->_startTime_5__2) || (((GameCompleteObj_Fields *)&__this_00->_1)->_skipAll != false)) {
							pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperBallbylon;
							if ((pUVar95 != (UnityEngine_Transform_o *)0x0) && (pUVar97 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar95),uVar73 = local_3b8._0_8_, pUVar97 != (UnityEngine_GameObject_o *)0x0)) {
								UnityEngine_GameObject__SetActive(pUVar97,false);
								pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperBallbylonEnviro;
								uVar73 = local_3b8._0_8_;
								if ((pUVar95 != (UnityEngine_Transform_o *)0x0) && (pUVar97 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar95),uVar73 = local_3b8._0_8_, pUVar97 != (UnityEngine_GameObject_o *)0x0)) {
									UnityEngine_GameObject__SetActive(pUVar97,false);
									pGVar65 = GameTileMgr_TypeInfo->static_fields->I;
									uVar73 = local_3b8._0_8_;
									if ((pGVar65 != (GameTileMgr_o *)0x0) && ((__this_05 = pGVar65->_curOuterTilemap,__this_05 != (OuterTilemapSet_o *)0x0 && (pUVar97 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_05),uVar73 = local_3b8._0_8_, pUVar97 != (UnityEngine_GameObject_o *)0x0)))) {
										UnityEngine_GameObject__SetActive(pUVar97,false);
										while (pSVar66 = ((GameCompleteObj_Fields *)&__this_00->_1)->_revolvers,uVar73 = local_3b8._0_8_,pSVar66 != (System_Collections_Generic_List_PlayerCharController__o *)0x0) {
											iVar79 = (int)pMVar106;
											if (pSVar66->_size <= iVar79) {
												bVar75 = DAT_183443521 == '\0';
												GameCompleteObj_TypeInfo->static_fields->sJustCompletedGame = true;
												if (bVar75) {
													FUN_1802b54c0(&GameCompleteObj_<_WaitForSecondsSkippable>d__49_TypeInfo);
													DAT_183443521 = '\x01';
												}
												pIVar99 = (Il2CppObject *)thunk_FUN_1802f0450(GameCompleteObj_<_WaitForSecondsSkippable>d__49_TypeInfo);
												Mathk__Log__ICF1633(pIVar99);
												*(undefined4 *)&pIVar99[1].klass = 0;
												pIVar99[2].klass = __this_00;
												thunk_FUN_180331db0(pIVar99 + 2);
												*(undefined4 *)&pIVar99[1].monitor = 0x40400000;
												fVar111 = MECUtl__WaitUntilDone((System_Collections_Generic_IEnumerator_float__o *)pIVar99,0);
												this->__2__current = fVar111;
												this->__1__state = 0x14;
												return true;
											}
											pUVar100 = (UnityEngine_Object_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar66,iVar79,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PlayerCharController>_get_Item__);
											bVar75 = UnityEngine_Object__op_Inequality(pUVar100,(UnityEngine_Object_o *)0x0);
											if (bVar75) {
												pSVar66 = ((GameCompleteObj_Fields *)&__this_00->_1)->_revolvers;
												uVar73 = local_3b8._0_8_;
												if (((pSVar66 == (System_Collections_Generic_List_PlayerCharController__o *)0x0) || (pUVar98 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar66,iVar79,(MethodInfo_1370710 *)

																										Method_System_Collections_Generic_List<PlayerCharController>_get_Item__), uVar73 = local_3b8._0_8_,pUVar98 == (UnityEngine_Component_o *)0x0)) || (pUVar97 = UnityEngine_Component__get_gameObject(pUVar98), uVar73 = local_3b8._0_8_,pUVar97 == (UnityEngine_GameObject_o *)0x0)) break;
												UnityEngine_GameObject__SetActive(pUVar97,false);
											}
											pMVar106 = (MethodInfo *)(ulonglong)(iVar79 + 1);
										}
									}
								}
							}
						}
						else {
							fVar111 = UnityEngine_Time__get_time();
							uVar73._0_4_ = this->_tgtCamPos_5__41.x;
							uVar73._4_4_ = this->_tgtCamPos_5__41.y;
							local_398.x = this->_startCamPos_5__11.x;
							local_398.y = this->_startCamPos_5__11.y;
							fVar111 = (fVar111 - this->_startTime_5__2) / this->_len_5__7;
							pCVar64 = CamMgr_TypeInfo->static_fields->I;
							if (fVar111 < 0.0) {
								fVar110 = 0.0;
							}
							else {
								fVar110 = fVar111;
								if (1.0 < fVar111) {
									fVar110 = 1.0;
								}
							}
							local_3b8.x = (float)uVar73;
							local_3b8.y = (float)(uVar73 >> 0x20);
							local_3b8.x = (local_3b8.x - local_398.x) * fVar110 + local_398.x;
							if (pCVar64 != (CamMgr_o *)0x0) {
								local_3b8.y = (local_3b8.y - local_398.y) * fVar110 + local_398.y;
								local_3b8.z = (this->_tgtCamPos_5__41.z - this->_startCamPos_5__11.z) * fVar110 + this->_startCamPos_5__11.z;
								(*(pCVar64->klass->vtable)._8_SetSteadyPos.methodPtr)(pCVar64,&local_3b8);
								pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperBallbylon;
								uVar73._0_4_ = this->_tgtPos_5__29.x;
								uVar73._4_4_ = this->_tgtPos_5__29.y;
								local_398.x = this->_startPos_5__28.x;
								local_398.y = this->_startPos_5__28.y;
								if (fVar111 < 0.0) {
									fVar111 = 0.0;
								}
								else if (1.0 < fVar111) {
									fVar111 = 1.0;
								}
								fVar110 = this->_startPos_5__28.z;
								local_3b8.x = (float)uVar73;
								local_3b8.y = (float)(uVar73 >> 0x20);
								if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
									local_3b8._0_8_ = CONCAT44((local_3b8.y - local_398.y) * fVar111 + local_398.y,(local_3b8.x - local_398.x) * fVar111 + local_398.x);
									local_3b8.z = (this->_tgtPos_5__29.z - fVar110) * fVar111 + fVar110;
									UnityEngine_Transform__set_localPosition(pUVar95,&local_3b8);
									GameCompleteObj__UpdatePlayerRevolution((GameCompleteObj_o *)__this_00,0.1,0.0,true);
									pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperChars;
									uVar73 = local_3b8._0_8_;
									if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
										pUVar94 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar95);
										pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperBallbylon;
										uVar73 = local_3b8._0_8_;
										if ((pUVar95 != (UnityEngine_Transform_o *)0x0) && (pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar95),uVar73 = local_3b8._0_8_, pUVar95 != (UnityEngine_Transform_o *)0x0)) {
											pUVar96 = UnityEngine_Transform__get_position(&local_118,pUVar95);
											uVar23._0_4_ = this->_charBallylonOffset_5__36.x;
											uVar23._4_4_ = this->_charBallylonOffset_5__36.y;
											uVar24._0_4_ = pUVar96->x;
											uVar24._4_4_ = pUVar96->y;
											uVar73 = local_3b8._0_8_;
											if (pUVar94 != (UnityEngine_Transform_o *)0x0) {
												local_3b8.y = (float)((ulonglong)uVar23 >> 0x20) + (float)((ulonglong)uVar24 >> 0x20);
												local_3b8.x = (float)uVar23 + (float)uVar24;
												local_3b8.z = this->_charBallylonOffset_5__36.z + pUVar96->z;
												UnityEngine_Transform__set_position(pUVar94,&local_3b8);
												this->__1__state = 0x13;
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
			break;
		case 0x13:
			this->__1__state = -1;
			goto LAB_180723904;
		case 0x14:
			this->__1__state = -1;
			this->_playedMusic_5__42 = false;
			fVar111 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar111;
			pCVar67 = CreditsUI_TypeInfo->static_fields->I;
			uVar73 = local_3b8._0_8_;
			if (pCVar67 == (CreditsUI_o *)0x0) break;
			CreditsUI__Run(pCVar67);
			goto LAB_180723d9a;
		case 0x15:
			this->__1__state = -1;
	LAB_180723d9a:
			pCVar67 = CreditsUI_TypeInfo->static_fields->I;
			uVar73 = local_3b8._0_8_;
			if (pCVar67 == (CreditsUI_o *)0x0) break;
			if (pCVar67->IsRunning != false) {
				if ((this->_playedMusic_5__42 == false) && (fVar111 = UnityEngine_Time__get_time(),4.0 <= fVar111 - this->_startTime_5__2)) {
					pAVar68 = AudioMgr_TypeInfo->static_fields->I;
					uVar73 = local_3b8._0_8_;
					if (pAVar68 == (AudioMgr_o *)0x0) break;
					AudioMgr__PlayMusic(pAVar68,"event:/music/Credits");
					this->_playedMusic_5__42 = true;
				}
				this->__1__state = 0x15;
				this->__2__current = 0.0;
				return true;
			}
			pAVar68 = AudioMgr_TypeInfo->static_fields->I;
			uVar73 = local_3b8._0_8_;
			if ((pAVar68 == (AudioMgr_o *)0x0) || (AudioMgr__FadeOutMusic(pAVar68,3.0), uVar73 = local_3b8._0_8_,__this_00 == (Il2CppClass *)0x0)) break;
			((GameCompleteObj_Fields *)&__this_00->_1)->DidRunGameComplete = true;
			UnityEngine_Debug__Log((Il2CppObject *)"Completed game!");
			pMVar69 = MetaSaveData_TypeInfo->static_fields->I;
			pLVar70 = LevelMgr_TypeInfo->static_fields->I;
			uVar73 = local_3b8._0_8_;
			if ((pLVar70 == (LevelMgr_o *)0x0) || (pMVar69 == (MetaSaveData_o *)0x0)) break;
			MetaSaveData__MarkPlaythroughComplete(pMVar69,pLVar70->CurNGPlusLvl);
	LAB_180723f09:
			__this_06 = DialogUI_TypeInfo->static_fields->I;
			uVar73 = local_3b8._0_8_;
			if (__this_06 == (DialogUI_o *)0x0) break;
			bVar75 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)__this_06);
			if (bVar75) {
				this->__1__state = 0x16;
				this->__2__current = 0.0;
				return true;
			}
			this->_charRot_5__19.x = 0.0;
			this->_charRot_5__19.y = 0.0;
			this->_charRot_5__19.z = 0.0;
			this->_startScale_5__27.x = 0.0;
			this->_startScale_5__27.y = 0.0;
			this->_startScale_5__27.z = 0.0;
			this->_startPos_5__28.x = 0.0;
			this->_startPos_5__28.y = 0.0;
			this->_startPos_5__28.z = 0.0;
			this->_tgtPos_5__29.x = 0.0;
			this->_tgtPos_5__29.y = 0.0;
			this->_tgtPos_5__29.z = 0.0;
			this->_charBallylonOffset_5__36.x = 0.0;
			this->_charBallylonOffset_5__36.y = 0.0;
			this->_charBallylonOffset_5__36.z = 0.0;
			this->_enviroTgt_5__38.x = 0.0;
			this->_enviroTgt_5__38.y = 0.0;
			this->_enviroTgt_5__38.z = 0.0;
			this->_startEnviroScale_5__39.x = 0.0;
			this->_startEnviroScale_5__39.y = 0.0;
			this->_startEnviroScale_5__39.z = 0.0;
			this->_tgtEnviroScale_5__40.x = 0.0;
			this->_tgtEnviroScale_5__40.y = 0.0;
			this->_tgtEnviroScale_5__40.z = 0.0;
			this->_tgtCamPos_5__41.x = 0.0;
			this->_tgtCamPos_5__41.y = 0.0;
			this->_tgtCamPos_5__41.z = 0.0;
			uVar73 = local_3b8._0_8_;
			if (__this_00 == (Il2CppClass *)0x0) break;
			((GameCompleteObj_Fields *)&__this_00->_1)->_isRunning = false;
			goto LAB_18072409e;
		case 0x16:
			this->__1__state = -1;
			goto LAB_180723f09;
		case 0x17:
			this->__1__state = -1;
			goto LAB_180723fdb;
		case 0x18:
			this->__1__state = -1;
			goto LAB_18072409e;
		}
	LAB_1807241fe:
		local_3b8._0_8_ = uVar73;
		FUN_1802b5710();
		pcVar72 = (code *)swi(3);
		uVar77 = (*pcVar72)();
		return (bool)uVar77;
	LAB_180721d83:
		pUVar84 = ((GameCompleteObj_Fields *)&__this_00->_1)->_matEnemyCharRainbow;
		uVar73 = local_3b8._0_8_;
		if (pUVar84 == (UnityEngine_Material_array *)0x0) goto LAB_1807241fe;
		uVar78 = (uint)pMVar104;
		if (*(int *)&pUVar84->max_length <= (int)uVar78) {
			this->_rowIdx_5__25 = 0;
			this->_l_5__43 = 0;
			goto LAB_1807220be;
		}
		pUVar82 = ((GameCompleteObj_Fields *)&__this_00->_1)->MatEnemyRainbow;
		pUVar86 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
		UnityEngine_Material___ctor(pUVar86,pUVar82);
		if ((pUVar86 != (UnityEngine_Material_o *)0x0) && (lVar85 = thunk_FUN_1802ef2d0(pUVar86,(((pUVar84->obj).klass)->_1).element_class), lVar85 == 0)) {
			uVar101 = thunk_FUN_1802c9ca0();
			/* WARNING: Subroutine does not return */
			FUN_1802b56d0(uVar101,0);
		}
		if (*(uint *)&pUVar84->max_length <= uVar78) goto LAB_180724214;
		pUVar84->m_Items[(int)uVar78] = pUVar86;
		thunk_FUN_180331db0(pUVar84->m_Items + (int)uVar78,pUVar86);
		pUVar84 = ((GameCompleteObj_Fields *)&__this_00->_1)->_matEnemyCharRainbow;
		uVar73 = local_3b8._0_8_;
		if (pUVar84 == (UnityEngine_Material_array *)0x0) goto LAB_1807241fe;
		if (*(uint *)&pUVar84->max_length <= uVar78) goto LAB_180724214;
		pUVar82 = pUVar84->m_Items[(int)uVar78];
		pMVar42 = MatMgr_TypeInfo->static_fields->I;
		if ((pMVar42 == (MatMgr_o *)0x0) || (pUVar84 = pMVar42->MatPieceMesh, pUVar84 == (UnityEngine_Material_array *)0x0)) goto LAB_1807241fe;
		if (*(uint *)&pUVar84->max_length <= uVar78) goto LAB_180724214;
		if ((pUVar84->m_Items[(int)uVar78] == (UnityEngine_Material_o *)0x0) || (value = UnityEngine_Material__GetTexture(pUVar84->m_Items[(int)uVar78],"_MainTex"),uVar73 = local_3b8._0_8_, pUVar82 == (UnityEngine_Material_o *)0x0)) goto LAB_1807241fe;
		UnityEngine_Material__SetTexture(pUVar82,"_Albedo",value);
		pMVar104 = (MethodInfo *)(ulonglong)(uVar78 + 1);
		goto LAB_180721d83;
	LAB_1807220be:
		iVar79 = this->_l_5__43;
		pLVar50 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
		uVar73 = local_3b8._0_8_;
		if (pLVar50 == (LevelType_array *)0x0) goto LAB_1807241fe;
		if ((*(int *)&pLVar50->max_length <= iVar79) || (((GameCompleteObj_Fields *)&__this_00->_1)->_skipAll != false)) goto LAB_18072278d;
		pIVar51 = InfoDB_TypeInfo->static_fields->I;
		if (pIVar51 == (InfoDB_o *)0x0) goto LAB_1807241fe;
		pLVar52 = pIVar51->Levels;
		pLVar50 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
		uVar73 = local_3b8._0_8_;
		if (pLVar50 == (LevelType_array *)0x0) goto LAB_1807241fe;
		uVar78 = this->_l_5__43;
		if (*(uint *)&pLVar50->max_length <= uVar78) goto LAB_180724214;
		if (pLVar52 == (LevelInfo_array *)0x0) goto LAB_1807241fe;
		if (*(uint *)&pLVar52->max_length <= (uint)pLVar50->m_Items[(int)uVar78]) goto LAB_180724214;
		this->_lInf_5__44 = pLVar52->m_Items[pLVar50->m_Items[(int)uVar78]];
		thunk_FUN_180331db0();
		this->_i_5__45 = 0;
		while( true ) {
			pLVar44 = this->_lInf_5__44;
			uVar73 = local_3b8._0_8_;
			if ((pLVar44 == (LevelInfo_o *)0x0) || (pGVar45 = pLVar44->EnemyList, pGVar45 == (GridPieceInfo_array *)0x0)) goto LAB_1807241fe;
			pPVar103 = PoolMgr_TypeInfo;
			pMVar104 = pMVar106;
			if (*(int *)&pGVar45->max_length <= this->_i_5__45) break;
			pLVar44 = this->_lInf_5__44;
			if ((pLVar44 == (LevelInfo_o *)0x0) || (pGVar45 = pLVar44->EnemyList, pGVar45 == (GridPieceInfo_array *)0x0)) goto LAB_1807241fe;
			uVar78 = this->_i_5__45;
			if (*(uint *)&pGVar45->max_length <= uVar78) goto LAB_180724214;
			this->_pInf_5__46 = pGVar45->m_Items[(int)uVar78];
			thunk_FUN_180331db0(&this->_pInf_5__46);
			pGVar43 = this->_pInf_5__46;
			uVar73 = local_3b8._0_8_;
			if (pGVar43 == (GridPieceInfo_o *)0x0) goto LAB_1807241fe;
			iVar25 = pGVar43->Type;
			bVar75 = StatUtl__IsBoss(iVar25);
			if (!bVar75) {
				pLVar44 = this->_lInf_5__44;
				pGVar43 = this->_pInf_5__46;
				uVar73 = local_3b8._0_8_;
				if ((pLVar44 == (LevelInfo_o *)0x0) || (pGVar43 == (GridPieceInfo_o *)0x0)) goto LAB_1807241fe;
				uVar78 = GridPieceInfo__GetAltMeshIdx(pGVar43,pLVar44->Type);
				pGVar43 = this->_pInf_5__46;
				uVar73 = local_3b8._0_8_;
				if ((pGVar43 == (GridPieceInfo_o *)0x0) || (pGVar53 = pGVar43->Viz, pGVar53 == (GridPieceViz_array *)0x0)) goto LAB_1807241fe;
				if ((int)uVar78 < *(int *)&pGVar53->max_length) {
					pGVar53 = ((this->_pInf_5__46)->fields).Viz;
					if (*(uint *)&pGVar53->max_length <= uVar78) goto LAB_180724214;
					pGVar54 = pGVar53->m_Items[(int)uVar78];
					if ((pGVar54 == (GridPieceViz_o *)0x0) || (pGVar54->MeshControllerRef == (UnityEngine_AddressableAssets_AssetReferenceGameObject_o *)0x0)) goto LAB_1807241fe;
					cVar76 = FUN_180001ea0();
					if (cVar76 != '\0') {
						pPVar46 = PoolMgr_TypeInfo->static_fields->I;
						uVar73 = local_3b8._0_8_;
						if (pPVar46 == (PoolMgr_o *)0x0) goto LAB_1807241fe;
						pGVar43 = this->_pInf_5__46;
						pOVar47 = pPVar46->EnemyMeshPool;
						if ((pGVar43 == (GridPieceInfo_o *)0x0) || (pOVar47 == (ObjectPool_EnemyMeshController__array_array *)0x0)) goto LAB_1807241fe;
						uVar105 = pGVar43->Type;
						if (*(uint *)&pOVar47->max_length <= uVar105) goto LAB_180724214;
						pOVar48 = pOVar47->m_Items[(int)uVar105];
						if (pOVar48 == (ObjectPool_EnemyMeshController__array *)0x0) goto LAB_1807241fe;
						if (*(uint *)&pOVar48->max_length <= uVar78) goto LAB_180724214;
						if (pOVar48->m_Items[(int)uVar78] != (ObjectPool_EnemyMeshController__o *)0x0) {
							pEVar87 = (((PoolMgr_TypeInfo->static_fields->I->fields).EnemyMeshPool)->m_Items[((this->_pInf_5__46)->fields).Type]->m_Items[(int)uVar78]->fields).Prefab;
							bVar75 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pEVar87,(UnityEngine_Object_o *)0x0);
							if (!bVar75) {
								uVar73 = local_3b8._0_8_;
								if (__this_00 == (Il2CppClass *)0x0) goto LAB_1807241fe;
								pLVar44 = this->_lInf_5__44;
								pUVar84 = ((GameCompleteObj_Fields *)&__this_00->_1)->_matEnemyCharRainbow;
								if ((pLVar44 == (LevelInfo_o *)0x0) || (pUVar84 == (UnityEngine_Material_array *)0x0)) goto LAB_1807241fe;
								uVar78 = pLVar44->Type;
								if (*(uint *)&pUVar84->max_length <= uVar78) goto LAB_180724214;
								pUVar82 = pUVar84->m_Items[(int)uVar78];
								pUVar86 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
								UnityEngine_Material___ctor(pUVar86,pUVar82);
								pGVar43 = this->_pInf_5__46;
								uVar73 = local_3b8._0_8_;
								if (pGVar43 == (GridPieceInfo_o *)0x0) goto LAB_1807241fe;
								iVar79 = FUN_1803925a0(24.0 / pGVar43->GridWidth + (float)this->_l_5__43);
								if (0 < iVar79) {
									do {
										local_388.b = -0.8;
										local_388._0_8_ = 0x40a0000000000000;
										fVar111 = ((float)(int)pMVar104 / (float)iVar79) * 3.141593;
										uVar101 = SUB128(local_388._0_12_,4);
										local_388.g = (float)(int)uVar101;
										local_388.b = (float)(int)((ulonglong)uVar101 >> 0x20);
										local_388.r = fVar111 + fVar111;
										local_388.a = 0.0;
										uVar78 = this->_rowIdx_5__25 & 0x80000001;
										if ((int)uVar78 < 0) {
											uVar78 = (uVar78 - 1 | 0xfffffffe) + 1;
										}
										iVar26 = this->_rowIdx_5__25;
										pLVar44 = this->_lInf_5__44;
										pPVar46 = PoolMgr_TypeInfo->static_fields->I;
										uVar73 = local_3b8._0_8_;
										if (((pLVar44 == (LevelInfo_o *)0x0) || (pPVar46 == (PoolMgr_o *)0x0)) || (pEVar87 = PoolMgr__CreateEnemyMesh(pPVar46,this->_pInf_5__46,((GameCompleteObj_Fields *)&__this_00->_1)->WrapperEnemies,pLVar44->Type),uVar73 = local_3b8._0_8_, pEVar87 == (EnemyMeshController_o *)0x0)) goto LAB_1807241fe;
										EnemyMeshController__SetSharedMat(pEVar87,pUVar86);
										EnemyMeshController__SetCharVisible(pEVar87,true);
										pUVar100 = (UnityEngine_Object_o *)pEVar87->SimplifiedChar;
										bVar75 = UnityEngine_Object__op_Inequality(pUVar100,(UnityEngine_Object_o *)0x0);
										pMVar107 = pMVar106;
										if (bVar75) {
											pUVar98 = (UnityEngine_Component_o *)pEVar87->SimplifiedChar;
											uVar73 = local_3b8._0_8_;
											if ((pUVar98 == (UnityEngine_Component_o *)0x0) || (pUVar97 = UnityEngine_Component__get_gameObject(pUVar98),uVar73 = local_3b8._0_8_, pUVar97 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1807241fe;
											UnityEngine_GameObject__SetActive(pUVar97,false);
										}
										while( true ) {
											pUVar55 = pEVar87->SimplifiedExtraChars;
											uVar73 = local_3b8._0_8_;
											if (pUVar55 == (UnityEngine_MeshRenderer_array *)0x0) goto LAB_1807241fe;
											uVar105 = (uint)pMVar107;
											if ((int)*(uint *)&pUVar55->max_length <= (int)uVar105) break;
											if (*(uint *)&pUVar55->max_length <= uVar105) goto LAB_180724214;
											if (((UnityEngine_Component_o *)pUVar55->m_Items[(int)uVar105] == (UnityEngine_Component_o *)0x0) || (pUVar97 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar55->m_Items[(int)uVar105]),uVar73 = local_3b8._0_8_, pUVar97 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1807241fe;
											UnityEngine_GameObject__SetActive(pUVar97,false);
											pMVar107 = (MethodInfo *)(ulonglong)(uVar105 + 1);
										}
										pFVar56 = pEVar87->GPUAnimator;
										bVar75 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pFVar56,(UnityEngine_Object_o *)0x0);
										if (bVar75) {
											pUVar100 = (UnityEngine_Object_o *)pEVar87->RendChar;
											bVar75 = UnityEngine_Object__op_Inequality(pUVar100,(UnityEngine_Object_o *)0x0);
											pMVar107 = pMVar106;
											if (bVar75) {
												pUVar98 = (UnityEngine_Component_o *)pEVar87->RendChar;
												uVar73 = local_3b8._0_8_;
												if ((pUVar98 == (UnityEngine_Component_o *)0x0) || (pUVar97 = UnityEngine_Component__get_gameObject(pUVar98), uVar73 = local_3b8._0_8_,pUVar97 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1807241fe;
												UnityEngine_GameObject__SetActive(pUVar97,false);
											}
											while( true ) {
												pUVar57 = pEVar87->ExtraChars;
												uVar73 = local_3b8._0_8_;
												if (pUVar57 == (UnityEngine_SkinnedMeshRenderer_array *)0x0) goto LAB_1807241fe;
												uVar105 = (uint)pMVar107;
												if ((int)*(uint *)&pUVar57->max_length <= (int)uVar105) break;
												if (*(uint *)&pUVar57->max_length <= uVar105) goto LAB_180724214;
												if (((UnityEngine_Component_o *)pUVar57->m_Items[(int)uVar105] == (UnityEngine_Component_o *)0x0) || (pUVar97 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar57->m_Items[(int)uVar105]),uVar73 = local_3b8._0_8_, pUVar97 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1807241fe;
												UnityEngine_GameObject__SetActive(pUVar97,false);
												pMVar107 = (MethodInfo *)(ulonglong)(uVar105 + 1);
											}
											pFVar56 = pEVar87->GPUAnimator;
											if ((pFVar56 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0) || (pUVar97 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pFVar56),uVar73 = local_3b8._0_8_, pUVar97 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1807241fe;
											UnityEngine_GameObject__SetActive(pUVar97,true);
										}
										pSVar62 = ((GameCompleteObj_Fields *)&__this_00->_1)->_enemies;
										uVar73 = local_3b8._0_8_;
										if ((pSVar62 == (System_Collections_Generic_List_EnemyMeshController__o *)0x0) || (FUN_180001f30(pSVar62,pEVar87,Method_System_Collections_Generic_List<EnemyMeshController>_Add__), uVar73 = local_3b8._0_8_,((GameCompleteObj_Fields *)&__this_00->_1)->_enemyData == (System_Collections_Generic_List_FinaleEnemyInfo__o *)0x0)) goto LAB_1807241fe;
										local_3b8._0_8_ = local_388._0_8_;
										local_3b8.z = local_388.b;
										fStack_3ac = local_388.a;
										local_3a8 = (float)((uVar78 * 6 + -3) * iVar26);
										FUN_1800055c0();
										uVar78 = (int)pMVar104 + 1;
										pMVar104 = (MethodInfo *)(ulonglong)uVar78;
									} while ((int)uVar78 < iVar79);
								}
								piVar1 = &this->_rowIdx_5__25;
								*piVar1 = *piVar1 + 1;
								fVar111 = UnityEngine_Time__get_time();
								this->_startTime_5__2 = fVar111;
	LAB_180721ebb:
								fVar111 = UnityEngine_Time__get_time();
								pGVar43 = this->_pInf_5__46;
								uVar73 = local_3b8._0_8_;
								if ((pGVar43 == (GridPieceInfo_o *)0x0) || (__this_00 == (Il2CppClass *)0x0)) goto LAB_1807241fe;
								if ((fVar111 - this->_startTime_5__2 < (pGVar43->GridHeight * 0.5 + 1.5) / ((GameCompleteObj_Fields *)&__this_00->_1)->_enemyRadiusSpeed) && ((((GameCompleteObj_Fields *)&__this_00->_1)->_skipAll == false && (GameCompleteObj__UpdateOrbitingEnemies((GameCompleteObj_o *)__this_00),((GameCompleteObj_Fields *)&__this_00->_1)->_skipToNextSection == false)))) {
									fVar111 = ((GameCompleteObj_Fields *)&__this_00->_1)->_enemyRadiusSpeed;
									fVar110 = UnityEngine_Time__get_deltaTime();
									((GameCompleteObj_Fields *)&__this_00->_1)->_enemyRadiusSpeed = fVar110 * 0.1 + fVar111;
									fVar111 = (((GameCompleteObj_Fields *)&__this_00->_1)->_moonRotSpeed).z;
									fVar110 = UnityEngine_Time__get_deltaTime();
									fVar111 = fVar110 * 7.1 + fVar111;
									fVar110 = 1080.0;
									if (fVar111 <= 1080.0) {
										fVar110 = fVar111;
									}
									(((GameCompleteObj_Fields *)&__this_00->_1)->_moonRotSpeed).z = fVar110;
									this->__1__state = 0xe;
									this->__2__current = 0.0;
									return true;
								}
								this->_pInf_5__46 = (GridPieceInfo_o *)0x0;
								thunk_FUN_180331db0(&this->_pInf_5__46,0);
							}
						}
					}
				}
			}
			piVar1 = &this->_i_5__45;
			*piVar1 = *piVar1 + 1;
		}
		while( true ) {
			pPVar46 = pPVar103->static_fields->I;
			uVar73 = local_3b8._0_8_;
			if ((pPVar46 == (PoolMgr_o *)0x0) || (pOVar47 = pPVar46->EnemyMeshPool,pOVar47 == (ObjectPool_EnemyMeshController__array_array *)0x0)) goto LAB_1807241fe;
			uVar78 = (uint)pMVar104;
			if (*(int *)&pOVar47->max_length <= (int)uVar78) break;
			pOVar47 = (pPVar103->static_fields->I->fields).EnemyMeshPool;
			if (*(uint *)&pOVar47->max_length <= uVar78) goto LAB_180724214;
			if (pOVar47->m_Items[(int)uVar78] != (ObjectPool_EnemyMeshController__array *)0x0) {
				pMVar104 = pMVar106;
				while( true ) {
					pPVar46 = pPVar103->static_fields->I;
					uVar73 = local_3b8._0_8_;
					if ((pPVar46 == (PoolMgr_o *)0x0) || (pOVar47 = pPVar46->EnemyMeshPool,pOVar47 == (ObjectPool_EnemyMeshController__array_array *)0x0)) goto LAB_1807241fe;
					if (*(uint *)&pOVar47->max_length <= uVar78) goto LAB_180724214;
					if (pOVar47->m_Items[(int)uVar78] == (ObjectPool_EnemyMeshController__array *)0x0) goto LAB_1807241fe;
					uVar105 = (uint)pMVar104;
					if (*(int *)&pOVar47->m_Items[(int)uVar78]->max_length <= (int)uVar105) break;
					pOVar48 = ((pPVar103->static_fields->I->fields).EnemyMeshPool)->m_Items[(int)uVar78];
					if (*(uint *)&pOVar48->max_length <= uVar105) goto LAB_180724214;
					if (pOVar48->m_Items[(int)uVar105] != (ObjectPool_EnemyMeshController__o *)0x0) {
						pSVar49 = (((pPVar103->static_fields->I->fields).EnemyMeshPool)->m_Items[(int)uVar78]->m_Items[(int)uVar105]->fields).ActiveObjs;
						if (pSVar49 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_1807241fe;
						FUN_180009080(pSVar49,Method_System_Collections_Generic_List<EnemyMeshController>_Clear__);
						pPVar103 = PoolMgr_TypeInfo;
					}
					pMVar104 = (MethodInfo *)(ulonglong)(uVar105 + 1);
				}
			}
			pMVar104 = (MethodInfo *)(ulonglong)(uVar78 + 1);
		}
		if (__this_00 == (Il2CppClass *)0x0) goto LAB_1807241fe;
		if (((GameCompleteObj_Fields *)&__this_00->_1)->_skipToNextSection != false) goto LAB_180722785;
		this->_lInf_5__44 = (LevelInfo_o *)0x0;
		thunk_FUN_180331db0(&this->_lInf_5__44,0);
		piVar1 = &this->_l_5__43;
		*piVar1 = *piVar1 + 1;
		goto LAB_1807220be;
	LAB_180722785:
		((GameCompleteObj_Fields *)&__this_00->_1)->_skipToNextSection = false;
	LAB_18072278d:
		fVar111 = UnityEngine_Time__get_time();
		pUVar95 = this->_meteor_5__3;
		this->_startTime_5__2 = fVar111;
		this->_shrinkLen_5__26 = 7.0;
		uVar73 = local_3b8._0_8_;
		if (pUVar95 == (UnityEngine_Transform_o *)0x0) goto LAB_1807241fe;
		pUVar96 = UnityEngine_Transform__get_localScale(&local_1a8,pUVar95);
		fVar111 = pUVar96->z;
		fVar110 = pUVar96->y;
		this->_startScale_5__27.x = pUVar96->x;
		this->_startScale_5__27.y = fVar110;
		this->_startScale_5__27.z = fVar111;
		pPVar58 = ((GameCompleteObj_Fields *)&__this_00->_1)->PartBackgroundStars;
		uVar73 = local_3b8._0_8_;
		if (pPVar58 == (PartSys_o *)0x0) goto LAB_1807241fe;
		(*(pPVar58->klass->vtable)._9_Stop.methodPtr)();
	LAB_180722803:
		fVar111 = UnityEngine_Time__get_time();
		if (fVar111 - this->_startTime_5__2 < this->_shrinkLen_5__26) {
			uVar73 = local_3b8._0_8_;
			if (__this_00 == (Il2CppClass *)0x0) goto LAB_1807241fe;
			if (((GameCompleteObj_Fields *)&__this_00->_1)->_skipAll == false) {
				pAVar59 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar59 == (AnimCurveMgr_o *)0x0) goto LAB_1807241fe;
				pUVar60 = pAVar59->CrvEaseOut;
				fVar111 = UnityEngine_Time__get_time();
				uVar73 = local_3b8._0_8_;
				if (pUVar60 == (UnityEngine_AnimationCurve_o *)0x0) goto LAB_1807241fe;
				fVar111 = UnityEngine_AnimationCurve__Evaluate(pUVar60,(fVar111 - this->_startTime_5__2) / this->_shrinkLen_5__26);
				pUVar95 = this->_meteor_5__3;
				uVar101._0_4_ = this->_startScale_5__27.x;
				uVar101._4_4_ = this->_startScale_5__27.y;
				fVar110 = 1.0 - fVar111;
				local_388.r = (float)(int)uVar101;
				local_388.g = (float)(int)((ulonglong)uVar101 >> 0x20);
				uVar73 = local_3b8._0_8_;
				if (pUVar95 == (UnityEngine_Transform_o *)0x0) goto LAB_1807241fe;
				local_3b8._0_8_ = CONCAT44((float)((ulonglong)uVar101 >> 0x20) * fVar110,(float)uVar101 * fVar110);
				local_3b8.z = this->_startScale_5__27.z * fVar110;
				UnityEngine_Transform__set_localScale(pUVar95,&local_3b8);
				pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperBackgroundAura;
				if (DAT_183441c9d == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441c9d = '\x01';
				}
				fVar111 = 1.0 - fVar111;
				pUVar63 = UnityEngine_Vector3_TypeInfo->static_fields;
				uVar14._0_4_ = (pUVar63->oneVector).x;
				uVar14._4_4_ = (pUVar63->oneVector).y;
				local_388.r = (float)(int)uVar14;
				local_388.g = (float)(int)((ulonglong)uVar14 >> 0x20);
				uVar73 = local_3b8._0_8_;
				if (pUVar95 == (UnityEngine_Transform_o *)0x0) goto LAB_1807241fe;
				local_3b8._0_8_ = CONCAT44((float)((ulonglong)uVar14 >> 0x20) * fVar111,(float)uVar14 * fVar111);
				local_3b8.z = (pUVar63->oneVector).z * fVar111;
				UnityEngine_Transform__set_localScale(pUVar95,&local_3b8);
				GameCompleteObj__UpdateOrbitingEnemies((GameCompleteObj_o *)__this_00);
				if (((GameCompleteObj_Fields *)&__this_00->_1)->_skipToNextSection == false) {
					this->__1__state = 0xf;
					this->__2__current = 0.0;
					return true;
				}
				((GameCompleteObj_Fields *)&__this_00->_1)->_skipToNextSection = false;
			}
		}
		pUVar95 = this->_meteor_5__3;
		uVar73 = local_3b8._0_8_;
		if ((((pUVar95 != (UnityEngine_Transform_o *)0x0) && (pUVar97 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar95),uVar73 = local_3b8._0_8_, pUVar97 != (UnityEngine_GameObject_o *)0x0)) && (UnityEngine_GameObject__SetActive(pUVar97,false),uVar73 = local_3b8._0_8_, __this_00 != (Il2CppClass *)0x0)) && ((pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperBackgroundAura,pUVar95 != (UnityEngine_Transform_o *)0x0 && (pUVar97 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar95),uVar73 = local_3b8._0_8_, pUVar97 != (UnityEngine_GameObject_o *)0x0)))) {
			UnityEngine_GameObject__SetActive(pUVar97,false);
			pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperBallbylon;
			uVar73 = local_3b8._0_8_;
			if ((pUVar95 != (UnityEngine_Transform_o *)0x0) && (pUVar97 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar95),uVar73 = local_3b8._0_8_, pUVar97 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar97,true);
				local_388 = this->_fogStartColor_5__15.fields;
				UnityEngine_RenderSettings__set_fogColor((UnityEngine_Color_o *)&local_388);
				pCVar64 = CamMgr_TypeInfo->static_fields->I;
				uVar73 = local_3b8._0_8_;
				if (pCVar64 != (CamMgr_o *)0x0) {
					pUVar61 = pCVar64->Cam;
					pUVar88 = &UnityEngine_RenderSettings__get_fogColor(local_d8)->fields;
					uVar73 = local_3b8._0_8_;
					if (pUVar61 != (UnityEngine_Camera_o *)0x0) {
						local_388 = *pUVar88;
						UnityEngine_Camera__set_backgroundColor(pUVar61,(UnityEngine_Color_o *)&local_388);
						this->_startPos_5__28.x = 0.0;
						this->_startPos_5__28.y = 0.0;
						this->_startPos_5__28.z = 25.0;
						this->_tgtPos_5__29.x = 0.0;
						this->_tgtPos_5__29.y = 0.0;
						this->_tgtPos_5__29.z = 5.0;
						fVar111 = UnityEngine_Time__get_time();
						this->_startTime_5__2 = fVar111;
						this->_len_5__7 = 10.0;
						fVar111 = UnityEngine_RenderSettings__get_fogStartDistance();
						this->_startFogStart_5__30 = fVar111;
						fVar111 = UnityEngine_RenderSettings__get_fogEndDistance();
						this->_startFogEnd_5__31 = fVar111;
						this->_tgtFogStart_5__32 = 30.0;
						this->_tgtFogEnd_5__33 = 138.0;
						this->_tunnelRot_5__34 = 450.0;
						((GameCompleteObj_Fields *)&__this_00->_1)->_playerSpinAmt = 0.0;
						pMVar104 = pMVar106;
						while (pSVar66 = ((GameCompleteObj_Fields *)&__this_00->_1)->_revolvers,uVar73 = local_3b8._0_8_,pSVar66 != (System_Collections_Generic_List_PlayerCharController__o *)0x0) {
							iVar79 = (int)pMVar104;
							if (pSVar66->_size <= iVar79) {
								pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperChars;
								if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
									pUVar95 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar95);
									puVar91 = (ulonglong *)FUN_18037c2d0(local_198,0);
									uVar73 = local_3b8._0_8_;
									if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
										local_3b8.z = *(float *)(puVar91 + 1);
										local_3b8._0_8_ = *puVar91;
										UnityEngine_Transform__set_localEulerAngles(pUVar95,&local_3b8);
										this->_tgtCharRadius_5__35 = 10.5;
										this->_charBallylonOffset_5__36.x = 0.0;
										this->_charBallylonOffset_5__36.y = 0.0;
										this->_charBallylonOffset_5__36.z = -1.0;
										fVar111 = this->_tgtCharRadius_5__35;
										((GameCompleteObj_Fields *)&__this_00->_1)->_prevOrbitRadius = ((GameCompleteObj_Fields *)&__this_00->_1)->_orbitRadius;
										((GameCompleteObj_Fields *)&__this_00->_1)->_orbitRadius = fVar111;
										GameCompleteObj__SetPlayerTheta((GameCompleteObj_o *)__this_00,0.0,false);
										pSVar92 = GameCompleteObj___RunBallbylonLayers((GameCompleteObj_o *)__this_00);
										pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperBallbylon;
										uVar73 = local_3b8._0_8_;
										if (pUVar95 != (UnityEngine_Transform_o *)0x0) {
											pUVar97 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar95);
											pSVar92 = MECExtensionMethods__CancelWith(pSVar92,pUVar97);
											MEC_Timing__RunCoroutine(pSVar92);
											((GameCompleteObj_Fields *)&__this_00->_1)->_playerSpinAmt = 0.0;
											goto LAB_180722d9f;
										}
									}
								}
								break;
							}
							pUVar98 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar66,iVar79,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PlayerCharController>_get_Item__);
							uVar73 = local_3b8._0_8_;
							if ((pUVar98 == (UnityEngine_Component_o *)0x0) || (pUVar97 = UnityEngine_Component__get_gameObject(pUVar98),uVar73 = local_3b8._0_8_, pUVar97 == (UnityEngine_GameObject_o *)0x0)) break;
							UnityEngine_GameObject__SetActive(pUVar97,true);
							pSVar66 = ((GameCompleteObj_Fields *)&__this_00->_1)->_revolvers;
							uVar73 = local_3b8._0_8_;
							if ((pSVar66 == (System_Collections_Generic_List_PlayerCharController__o *)0x0) || (pPVar89 = (PlayerCharController_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar66,iVar79,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PlayerCharController>_get_Item__), uVar73 = local_3b8._0_8_,pPVar89 == (PlayerCharController_o *)0x0)) break;
							PlayerCharController__TriggerSpecialAnim(pPVar89,"IsEnding");
							pSVar66 = ((GameCompleteObj_Fields *)&__this_00->_1)->_revolvers;
							uVar73 = local_3b8._0_8_;
							if (pSVar66 == (System_Collections_Generic_List_PlayerCharController__o *)0x0) break;
							pPVar89 = (PlayerCharController_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar66,iVar79,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PlayerCharController>_get_Item__);
							dir = UnityEngine_BoxCollider2D__get_center__ICF2((UnityEngine_BoxCollider2D_o *)0x0,pMVar104);
							uVar73 = local_3b8._0_8_;
							if (pPVar89 == (PlayerCharController_o *)0x0) break;
							PlayerCharController__SetMoveDir(pPVar89,dir);
							pSVar66 = ((GameCompleteObj_Fields *)&__this_00->_1)->_revolvers;
							uVar73 = local_3b8._0_8_;
							if ((((pSVar66 == (System_Collections_Generic_List_PlayerCharController__o *)0x0) || (iVar90 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar66,iVar79,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PlayerCharController>_get_Item__), uVar73 = local_3b8._0_8_, iVar90 == 0)) || (*(UnityEngine_Component_o **)(iVar90 + 0x20) == (UnityEngine_Component_o *)0x0)) || (pUVar95 = UnityEngine_Component__get_transform(*(UnityEngine_Component_o **)(iVar90 + 0x20)), uVar73 = local_3b8._0_8_, pUVar95 == (UnityEngine_Transform_o *)0x0)) break;
							local_3b8.z = 90.0;
							local_3b8._0_8_ = 0xc2b4000000000000;
							UnityEngine_Transform__set_localEulerAngles(pUVar95,&local_3b8);
							pMVar104 = (MethodInfo *)(ulonglong)(iVar79 + 1);
						}
					}
				}
			}
		}
		goto LAB_1807241fe;
	joined_r0x000180720291:
		uVar73 = local_3b8._0_8_;
		if ((pMVar69 == (MetaSaveData_o *)0x0) || (pCVar34 = pMVar69->Chars, pCVar34 == (CharMetaInst_array *)0x0)) goto LAB_1807241fe;
		uVar78 = (uint)pMVar106;
		if (*(int *)&pCVar34->max_length <= (int)uVar78) goto LAB_180720548;
		pMVar69 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar69 == (MetaSaveData_o *)0x0) || (pCVar34 = pMVar69->Chars, pCVar34 == (CharMetaInst_array *)0x0)) goto LAB_1807241fe;
		if (*(uint *)&pCVar34->max_length <= uVar78) goto LAB_180724214;
		__this_04 = pCVar34->m_Items[(int)uVar78];
		if ((__this_04 == (CharMetaInst_o *)0x0) || (__this_07 == (LevelData_o *)0x0)) goto LAB_1807241fe;
		bVar75 = LevelData__DidCompleteWithChar(__this_07,__this_04->Type,1);
		if (bVar75) {
	LAB_180720357:
			pCVar81 = CharMetaInst__GetInfo(__this_04);
			uVar73 = local_3b8._0_8_;
			if (pCVar81 == (CharInfo_o *)0x0) goto LAB_1807241fe;
			pPVar89 = pCVar81->PrefabChar;
			bVar75 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pPVar89,(UnityEngine_Object_o *)0x0);
			if (!bVar75) {
				pPVar89 = pCVar81->PrefabChar;
				pUVar95 = ((GameCompleteObj_Fields *)&__this_00->_1)->WrapperChars;
				pUVar98 = (UnityEngine_Component_o *)UnityEngine_Object__Instantiate<object> ((Il2CppObject *)pPVar89,pUVar95,(MethodInfo_95DA00 *)Method_UnityEngine_Object_Instantiate<PlayerCharController>__);
				uVar73 = local_3b8._0_8_;
				if (pUVar98 == (UnityEngine_Component_o *)0x0) goto LAB_1807241fe;
				FUN_180001e70(5,pUVar98,((GameCompleteObj_Fields *)&__this_00->_1)->MatCharRainbow);
				pUVar83 = ((GameCompleteObj_Fields *)&__this_00->_1)->PrefabRainbowTrail;
				pUVar95 = UnityEngine_Component__get_transform(pUVar98);
				__this_08 = (UnityEngine_Component_o *)UnityEngine_Object__Instantiate<object> ((Il2CppObject *)pUVar83,pUVar95,(MethodInfo_95DA00 *)Method_UnityEngine_Object_Instantiate<TrailRenderer>__);
				uVar73 = local_3b8._0_8_;
				if ((__this_08 == (UnityEngine_Component_o *)0x0) || (pUVar95 = UnityEngine_Component__get_transform(__this_08),uVar73 = local_3b8._0_8_, pUVar95 == (UnityEngine_Transform_o *)0x0)) goto LAB_1807241fe;
				local_3b8.z = 0.0;
				local_3b8._0_8_ = 0x3e99999a00000000;
				UnityEngine_Transform__set_localPosition(pUVar95,&local_3b8);
				pSVar66 = ((GameCompleteObj_Fields *)&__this_00->_1)->_revolvers;
				uVar73 = local_3b8._0_8_;
				if (pSVar66 == (System_Collections_Generic_List_PlayerCharController__o *)0x0) goto LAB_1807241fe;
				FUN_180001f30(pSVar66,pUVar98,Method_System_Collections_Generic_List<PlayerCharController>_Add__);
				pSVar40 = ((GameCompleteObj_Fields *)&__this_00->_1)->_revolverTrails;
				uVar73 = local_3b8._0_8_;
				if (pSVar40 == (System_Collections_Generic_List_TrailRenderer__o *)0x0) goto LAB_1807241fe;
				FUN_180001f30(pSVar40,__this_08);
				pSVar66 = ((GameCompleteObj_Fields *)&__this_00->_1)->_revolvers;
				uVar73 = local_3b8._0_8_;
				if (pSVar66 == (System_Collections_Generic_List_PlayerCharController__o *)0x0) goto LAB_1807241fe;
				if (7 < pSVar66->_size) {
	LAB_180720548:
					pSVar66 = ((GameCompleteObj_Fields *)&__this_00->_1)->_revolvers;
					uVar73 = local_3b8._0_8_;
					if (pSVar66 == (System_Collections_Generic_List_PlayerCharController__o *)0x0) goto LAB_1807241fe;
					this->_isCompletion_5__17 = 7 < pSVar66->_size;
					pCVar64 = CamMgr_TypeInfo->static_fields->I;
					if (pCVar64 == (CamMgr_o *)0x0) goto LAB_1807241fe;
					(*(pCVar64->klass->vtable)._10_ShakeScreen.methodPtr)();
					if (this->_isCompletion_5__17 == false) {
						pAVar68 = AudioMgr_TypeInfo->static_fields->I;
						uVar73 = local_3b8._0_8_;
						if (pAVar68 == (AudioMgr_o *)0x0) goto LAB_1807241fe;
						AudioMgr__PlayEvent(pAVar68,"event:/ui/title_impact",(UnityEngine_Transform_o *)0x0,1.0);
					}
					else {
						pAVar68 = AudioMgr_TypeInfo->static_fields->I;
						uVar73 = local_3b8._0_8_;
						if (pAVar68 == (AudioMgr_o *)0x0) goto LAB_1807241fe;
						AudioMgr__PlayMusic(pAVar68,"event:/music/Ending_Main");
					}
					if (DAT_183443521 == '\0') {
						FUN_1802b54c0(&GameCompleteObj_<_WaitForSecondsSkippable>d__49_TypeInfo);
						DAT_183443521 = '\x01';
					}
					pIVar99 = (Il2CppObject *)thunk_FUN_1802f0450(GameCompleteObj_<_WaitForSecondsSkippable>d__49_TypeInfo);
					Mathk__Log__ICF1633(pIVar99);
					*(undefined4 *)&pIVar99[1].klass = 0;
					pIVar99[2].klass = __this_00;
					thunk_FUN_180331db0(pIVar99 + 2);
					*(undefined4 *)&pIVar99[1].monitor = 0x3f800000;
					fVar111 = MECUtl__WaitUntilDone((System_Collections_Generic_IEnumerator_float__o *)pIVar99,0);
					this->__2__current = fVar111;
					this->__1__state = 4;
					return true;
				}
				pGVar35 = GameCheatMgr_TypeInfo->static_fields->I;
				uVar73 = local_3b8._0_8_;
				if (pGVar35 == (GameCheatMgr_o *)0x0) goto LAB_1807241fe;
				if (pGVar35->DebugGameCompletion != false) {
					pSVar66 = ((GameCompleteObj_Fields *)&__this_00->_1)->_revolvers;
					if (pSVar66 == (System_Collections_Generic_List_PlayerCharController__o *)0x0) goto LAB_1807241fe;
					iVar79 = pSVar66->_size;
					pGVar35 = GameCheatMgr_TypeInfo->static_fields->I;
					uVar73 = local_3b8._0_8_;
					if (pGVar35 == (GameCheatMgr_o *)0x0) goto LAB_1807241fe;
					if (pGVar35->GameCompletionProgress <= iVar79) goto LAB_180720548;
				}
			}
		}
		else {
			pGVar35 = GameCheatMgr_TypeInfo->static_fields->I;
			uVar73 = local_3b8._0_8_;
			if (pGVar35 == (GameCheatMgr_o *)0x0) goto LAB_1807241fe;
			if (pGVar35->DebugGameCompletion != false) goto LAB_180720357;
		}
		pMVar106 = (MethodInfo *)(ulonglong)(uVar78 + 1);
		pMVar69 = MetaSaveData_TypeInfo->static_fields->I;
		goto joined_r0x000180720291;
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
	// RVA: 0x724280 Offset: 0x723680 VA: 0x180724280 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GameCompleteObj_<_Run>d__40__System_Collections_IEnumerator_Reset(GameCompleteObj___Run_d__40_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GameCompleteObj_<_Run>d__40_System_Collections_IEnumerator_Reset__);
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
private sealed class GameCompleteObj.<_RunBallbylonLayers>d__51 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 308
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GameCompleteObj <>4__this; // 0x18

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

	// RVA: 0x71A980 Offset: 0x719D80 VA: 0x18071A980 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GameCompleteObj_<_RunBallbylonLayers>d__51__MoveNext(GameCompleteObj___RunBallbylonLayers_d__51_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		GameCompleteObj_o *pGVar3;
		UnityEngine_Transform_array *pUVar4;
		UnityEngine_Transform_o *__this_00;
		code *pcVar5;
		undefined uVar6;
		uint uVar7;
		uint uVar8;
		longlong lVar9;
		float fVar10;

		iVar2 = this->__1__state;
		pGVar3 = this->__4__this;
		if ((iVar2 != 0) && (iVar2 != 1)) {
			return false;
		}
		this->__1__state = -1;
		if (pGVar3 != (GameCompleteObj_o *)0x0) {
			fVar1 = pGVar3->_ballbyonLayerSpeed;
			fVar10 = UnityEngine_Time__get_deltaTime();
			uVar8 = 0;
			lVar9 = 0x20;
			while (pUVar4 = pGVar3->WrapperBallbylonLayers,pUVar4 != (UnityEngine_Transform_array *)0x0) {
				if (*(int *)&pUVar4->max_length <= (int)uVar8) {
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
				if (*(uint *)&pUVar4->max_length <= uVar8) {
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					uVar6 = (*pcVar5)();
					return (bool)uVar6;
				}
				__this_00 = *(UnityEngine_Transform_o **)((longlong)pUVar4->m_Items + lVar9 + -0x20);
				if (__this_00 == (UnityEngine_Transform_o *)0x0) break;
				uVar7 = uVar8 & 0x80000001;
				if ((int)uVar7 < 0) {
					uVar7 = (uVar7 - 1 | 0xfffffffe) + 1;
				}
				UnityEngine_Transform__Rotate(__this_00,0.0,(float)(uVar7 * 2 + -1) * fVar10 * fVar1,0.0);
				uVar8 = uVar8 + 1;
				lVar9 = lVar9 + 8;
			}
		}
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
	// RVA: 0x71AA90 Offset: 0x719E90 VA: 0x18071AA90 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GameCompleteObj_<_RunBallbylonLayers>d__51__System_Collections_IEnumerator_Reset(GameCompleteObj___RunBallbylonLayers_d__51_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GameCompleteObj_<_RunBallbylonLayers>d__51_System_Collections_IEnumerator_Reset__);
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
private sealed class GameCompleteObj.<_WaitForSecondsSkippable>d__49 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 309
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public float secs; // 0x18
	public GameCompleteObj <>4__this; // 0x20
	private float <startTime>5__2; // 0x28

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

	// RVA: 0x724AA0 Offset: 0x723EA0 VA: 0x180724AA0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GameCompleteObj_<_WaitForSecondsSkippable>d__49__MoveNext(GameCompleteObj___WaitForSecondsSkippable_d__49_o *this, MethodInfo *method)
		int iVar1;
		GameCompleteObj_o *pGVar2;
		code *pcVar3;
		undefined uVar4;
		float fVar5;

		iVar1 = this->__1__state;
		pGVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			fVar5 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar5;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar5 = UnityEngine_Time__get_time();
		if (pGVar2 != (GameCompleteObj_o *)0x0) {
			if (((fVar5 - this->_startTime_5__2 < this->secs) && (pGVar2->_skipToNextSection == false)) && (pGVar2->_skipAll == false)) {
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
			pGVar2->_skipToNextSection = false;
			return false;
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
	// RVA: 0x724B40 Offset: 0x723F40 VA: 0x180724B40 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GameCompleteObj_<_WaitForSecondsSkippable>d__49__System_Collections_IEnumerator_Reset(GameCompleteObj___WaitForSecondsSkippable_d__49_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GameCompleteObj_<_WaitForSecondsSkippable>d__49_System_Collections_IEnumerator_Reset__);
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
