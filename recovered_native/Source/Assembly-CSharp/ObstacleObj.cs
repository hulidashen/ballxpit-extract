// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ObstacleObj（另含 3 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class ObstacleObj : SerializedMonoBehaviour // TypeDefIndex: 365
{
	// Fields
	public ObstacleType Type; // 0x60
	public Collider2D Col; // 0x68
	private CoroutineHandle _curAnim; // 0x70
	public List<BallObj> TouchingBalls; // 0x78
	public List<BallObj> TouchedBallsThisFrame; // 0x80
	private bool _isTouchingPlayer; // 0x88
	private bool _touchedPlayerThisFrame; // 0x89
	private bool _isAnimating; // 0x8A
	public float CreationTime; // 0x8C
	public HeroInst BallSrc; // 0x90
	private float _lastDamagePlayerTime; // 0x98
	private CoroutineHandle _updateAnim; // 0x9C
	private float _size; // 0xA0
	private const float kIceSpeedMult = 2;
	private const float kQuicksandSpeedMult = 0.3;
	public const float kEntryLen = 0.25;
	public const float kExitLen = 0.25;

	// Methods

	// RVA: 0x7438B0 Offset: 0x742CB0 VA: 0x1807438B0
	private void InitInternal()
	{
		// Ghidra: void ObstacleObj__InitInternal(ObstacleObj_o *this, MethodInfo *method)
		int32_t *piVar1;
		int32_t length;
		int length_00;
		System_Collections_Generic_List_BallObj__o *pSVar2;
		BattleSaveData_o *pBVar3;
		UnityEngine_Vector3_StaticFields *pUVar4;
		code *pcVar5;
		UnityEngine_Transform_o *__this_00;
		System_Action_o *__this_01;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_1834435dc == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Clear__);
			FUN_1802b54c0(&Method_ObstacleObj_MyUpdate__);
			DAT_1834435dc = '\x01';
		}
		pSVar2 = this->TouchingBalls;
		if (pSVar2 != (System_Collections_Generic_List_BallObj__o *)0x0) {
			length = pSVar2->_size;
			piVar1 = &pSVar2->_version;
			*piVar1 = *piVar1 + 1;
			pSVar2->_size = 0;
			if (0 < length) {
				System_Array__Clear((System_Array_o *)pSVar2->_items,0,length);
			}
			pSVar2 = this->TouchedBallsThisFrame;
			if (pSVar2 != (System_Collections_Generic_List_BallObj__o *)0x0) {
				length_00 = pSVar2->_size;
				piVar1 = &pSVar2->_version;
				*piVar1 = *piVar1 + 1;
				pSVar2->_size = 0;
				if (0 < length_00) {
					System_Array__Clear((System_Array_o *)pSVar2->_items,0,length_00);
				}
				this->_isTouchingPlayer = false;
				this->_touchedPlayerThisFrame = false;
				this->_lastDamagePlayerTime = -999.0;
				pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar3 != (BattleSaveData_o *)0x0) {
					this->CreationTime = pBVar3->ElapsedTime;
					__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (DAT_183441c9d == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441c9d = '\x01';
					}
					pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
					if (__this_00 != (UnityEngine_Transform_o *)0x0) {
						UStack_18.x = (pUVar4->oneVector).x;
						UStack_18.y = (pUVar4->oneVector).y;
						UStack_18.z = (pUVar4->oneVector).z;
						UnityEngine_Transform__set_localScale(__this_00,&UStack_18);
						__this_01 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
						System_Action___ctor__ICF34(__this_01,(Il2CppObject *)this,(intptr_t)Method_ObstacleObj_MyUpdate__);
						MECUtl__RunEmulateUpdate(__this_01,(UnityEngine_MonoBehaviour_o *)this,&this->_updateAnim,0);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x743A50 Offset: 0x742E50 VA: 0x180743A50 Slot: 10
	public virtual void Init(float x, float y, float size)
	{
		// Ghidra: void ObstacleObj__Init(ObstacleObj_o *this, float x, float y, float size, MethodInfo *method)
		undefined8 uVar1;
		GridMgr_o *__this_00;
		UnityEngine_Vector3_StaticFields *pUVar2;
		code *pcVar3;
		UnityEngine_Vector3_o *pUVar4;
		UnityEngine_Transform_o *pUVar5;
		float fVar6;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_1834435dd == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_1834435dd = '\x01';
		}
		__this_00 = GridMgr_TypeInfo->static_fields->I;
		if (__this_00 != (GridMgr_o *)0x0) {
			pUVar4 = GridMgr__GetWorldPos(aUStack_48,__this_00,x,y,1.0,1.0,-1.0,-1.0);
			uVar1._0_4_ = pUVar4->x;
			uVar1._4_4_ = pUVar4->y;
			aUStack_48[0].z = pUVar4->z;
			pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
				aUStack_48[0].z = -0.02;
				aUStack_48[0]._0_8_ = uVar1;
				UnityEngine_Transform__set_position(pUVar5,aUStack_48);
				this->BallSrc = (HeroInst_o *)0x0;
				thunk_FUN_180331db0(&this->BallSrc);
				ObstacleObj__InitInternal(this);
				this->_size = size;
				pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (DAT_183441c9d == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441c9d = '\x01';
				}
				pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
				aUStack_48[0].x = (pUVar2->oneVector).x;
				aUStack_48[0].y = (pUVar2->oneVector).y;
				fVar6 = (float)aUStack_48[0]._0_8_;
				if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
					aUStack_48[0].y = SUB84(aUStack_48[0]._0_8_,4) * size;
					aUStack_48[0].x = fVar6 * size;
					aUStack_48[0].z = (pUVar2->oneVector).z * size;
					UnityEngine_Transform__set_localScale(pUVar5,aUStack_48);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x7428E0 Offset: 0x741CE0 VA: 0x1807428E0 Slot: 11
	public virtual void Init(BallObj b)
	{
		// Ghidra: void ObstacleObj__Init__ICF2(ObstacleObj_o *this, BallObj_o *b, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		bool bVar2;
		UnityEngine_Transform_o *pUVar3;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar4;
		float fVar5;
		UnityEngine_Vector3_o UStack_38;
		UnityEngine_Vector3_o aUStack_28 [2];

		pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (b != (BallObj_o *)0x0) {
			__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b);
			if (__this_00 != (UnityEngine_Transform_o *)0x0) {
				pUVar4 = UnityEngine_Transform__get_position(aUStack_28,__this_00);
				if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
					UStack_38.x = pUVar4->x;
					UStack_38.y = pUVar4->y;
					UStack_38.z = pUVar4->z;
					UnityEngine_Transform__set_position(pUVar3,&UStack_38);
					this->BallSrc = b->Inst;
					thunk_FUN_180331db0(&this->BallSrc);
					bVar2 = BallUtl__IsBallObstacle(this->Type);
					if (bVar2) {
						pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						fVar5 = UnityEngine_Random__get_value();
						if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_1807429e3;
						UStack_38.x = 0.0;
						UStack_38.y = 0.0;
						UStack_38.z = fVar5 * 360.0;
						UnityEngine_Transform__set_localEulerAngles(pUVar3,&UStack_38);
					}
					ObstacleObj__InitInternal(this);
					return;
				}
			}
		}
	LAB_1807429e3:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x745080 Offset: 0x744480 VA: 0x180745080
	public void Reset()
	{
		// Ghidra: void ObstacleObj__Reset(ObstacleObj_o *this, MethodInfo *method)
		int32_t *piVar1;
		MEC_CoroutineHandle_o handle;
		int32_t iVar2;
		System_Collections_Generic_List_BallObj__o *pSVar3;
		code *pcVar4;

		if (DAT_1834435de == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Clear__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834435de = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_updateAnim._id;
		MEC_Timing__KillCoroutines(handle);
		pSVar3 = this->TouchingBalls;
		if (pSVar3 != (System_Collections_Generic_List_BallObj__o *)0x0) {
			iVar2 = pSVar3->_size;
			piVar1 = &pSVar3->_version;
			*piVar1 = *piVar1 + 1;
			pSVar3->_size = 0;
			if (0 < iVar2) {
				System_Array__Clear((System_Array_o *)pSVar3->_items,0,iVar2);
			}
			pSVar3 = this->TouchedBallsThisFrame;
			if (pSVar3 != (System_Collections_Generic_List_BallObj__o *)0x0) {
				iVar2 = pSVar3->_size;
				piVar1 = &pSVar3->_version;
				*piVar1 = *piVar1 + 1;
				pSVar3->_size = 0;
				if (0 < iVar2) {
					System_Array__Clear((System_Array_o *)pSVar3->_items,0,iVar2);
				}
				MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_curAnim._id);
				return;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x743C20 Offset: 0x743020 VA: 0x180743C20
	public void MyUpdate()
	{
		// Ghidra: void ObstacleObj__MyUpdate(ObstacleObj_o *this, MethodInfo *method)
		ColMgr_o *pCVar1;
		System_Collections_Generic_List_Collider2D____o *__this_00;
		GridMgr_o *pGVar2;
		System_Collections_Generic_Dictionary_object__int__o *__this_01;
		System_Collections_Generic_Dictionary_object__object__o *__this_02;
		code *pcVar3;
		bool bVar4;
		int32_t iVar5;
		int64_t iVar6;
		Il2CppObject *pIVar7;
		ulonglong uVar8;
		longlong lVar9;
		ulonglong uVar10;
		int32_t aiStackX_8 [2];

		if (DAT_1834435df == '\0') {
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
			DAT_1834435df = '\x01';
		}
		uVar8 = 0;
		aiStackX_8[0] = 0;
		pCVar1 = ColMgr_TypeInfo->static_fields->I;
		if (pCVar1 != (ColMgr_o *)0x0) {
			iVar5 = ColMgr__OverlapCollider(pCVar1,this->Col,ColMgr_TypeInfo->static_fields->kLayerMaskEnemies,aiStackX_8);
			if (0 < iVar5) {
				lVar9 = 0x20;
				uVar10 = uVar8;
				do {
					pCVar1 = ColMgr_TypeInfo->static_fields->I;
					if ((pCVar1 == (ColMgr_o *)0x0) || (__this_00 = pCVar1->ColAlloc,__this_00 == (System_Collections_Generic_List_Collider2D____o *)0x0)) goto LAB_180743e81;
					iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,aiStackX_8[0],(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
					if (iVar6 == 0) goto LAB_180743e81;
					if (*(uint *)(iVar6 + 0x18) <= (uint)uVar8) {
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
					pIVar7 = *(Il2CppObject **)(lVar9 + iVar6);
					pGVar2 = GridMgr_TypeInfo->static_fields->I;
					if ((pGVar2 == (GridMgr_o *)0x0) || (__this_01 = (System_Collections_Generic_Dictionary_object__int__o *)pGVar2->PieceColDict,__this_01 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)) goto LAB_180743e81;
					bVar4 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_01,pIVar7,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
					if (bVar4) {
						pGVar2 = GridMgr_TypeInfo->static_fields->I;
						if ((pGVar2 == (GridMgr_o *)0x0) || (__this_02 = (System_Collections_Generic_Dictionary_object__object__o *)pGVar2->PieceColDict,__this_02 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)) goto LAB_180743e81;
						pIVar7 = System_Collections_Generic_Dictionary<object,_object>__get_Item(__this_02,pIVar7,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__);
						(*(this->klass->vtable)._13_OnEnemyTouch.methodPtr)(this,pIVar7);
					}
					uVar8 = (ulonglong)((uint)uVar8 + 1);
					uVar10 = uVar10 + 1;
					lVar9 = lVar9 + 8;
				} while ((longlong)uVar10 < (longlong)iVar5);
			}
			pCVar1 = ColMgr_TypeInfo->static_fields->I;
			if (pCVar1 != (ColMgr_o *)0x0) {
				ColMgr__ReleaseColAlloc(pCVar1,aiStackX_8[0]);
				ObstacleObj__OnFrameEnd(this);
				return;
			}
		}
	LAB_180743e81:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x743ED0 Offset: 0x7432D0 VA: 0x180743ED0
	public void OnFrameEnd()
	{
		// Ghidra: void ObstacleObj__OnFrameEnd(ObstacleObj_o *this, MethodInfo *method)
		int32_t *piVar1;
		undefined8 uVar2;
		System_Collections_Generic_List_BallObj__o *__this_00;
		Player_o *pPVar3;
		CharBattleInst_o *__this_01;
		BattleSaveData_o *pBVar4;
		GameMgr_o *pGVar5;
		code *pcVar6;
		bool bVar7;
		int32_t iVar8;
		MEC_CoroutineHandle_o MVar9;
		System_Collections_Generic_List_BallObj__o *pSVar10;
		Il2CppObject *pIVar11;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Vector3_o *pUVar12;
		int iVar13;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_1834435e0 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Contains__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_RemoveAt__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Item__);
			FUN_1802b54c0();
			DAT_1834435e0 = '\x01';
		}
		pSVar10 = this->TouchingBalls;
		iVar13 = 0;
		if (pSVar10 != (System_Collections_Generic_List_BallObj__o *)0x0) {
			while (__this_00 = this->TouchedBallsThisFrame, iVar13 < pSVar10->_size) {
				pSVar10 = this->TouchingBalls;
				if ((pSVar10 == (System_Collections_Generic_List_BallObj__o *)0x0) || (pIVar11 = (Il2CppObject *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar10,iVar13,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BallObj>_get_Item__),__this_00 == (System_Collections_Generic_List_BallObj__o *)0x0)) goto LAB_18074428d;
				bVar7 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)__this_00,pIVar11,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<BallObj>_Contains__);
				if (!bVar7) {
					pSVar10 = this->TouchingBalls;
					if (pSVar10 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_18074428d;
					System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)pSVar10,iVar13,(MethodInfo_13D6940 *)Method_System_Collections_Generic_List<BallObj>_RemoveAt__);
					iVar13 = iVar13 + -1;
				}
				pSVar10 = this->TouchingBalls;
				iVar13 = iVar13 + 1;
				if (pSVar10 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_18074428d;
			}
			if (__this_00 != (System_Collections_Generic_List_BallObj__o *)0x0) {
				iVar13 = __this_00->_size;
				piVar1 = &__this_00->_version;
				*piVar1 = *piVar1 + 1;
				__this_00->_size = 0;
				if (0 < iVar13) {
					System_Array__Clear((System_Array_o *)__this_00->_items,0,iVar13);
				}
				if ((this->_isTouchingPlayer != false) && (this->_touchedPlayerThisFrame == false)) {
					this->_isTouchingPlayer = false;
					if (this->Type == 0) {
						__this_01 = CharBattleInst_TypeInfo->static_fields->I;
						if (__this_01 == (CharBattleInst_o *)0x0) goto LAB_18074428d;
						iVar8 = CharBattleInst__GetTimeMode(__this_01);
						if (iVar8 != 1) {
							pPVar3 = Player_TypeInfo->static_fields->I;
							if (pPVar3 == (Player_o *)0x0) goto LAB_18074428d;
							pPVar3->IsOverridingInput = false;
							pPVar3 = Player_TypeInfo->static_fields->I;
							if (pPVar3 == (Player_o *)0x0) goto LAB_18074428d;
							pPVar3->SpeedMult = 1.0;
						}
					}
					else if (this->Type == 1) {
						pPVar3 = Player_TypeInfo->static_fields->I;
						if (pPVar3 == (Player_o *)0x0) goto LAB_18074428d;
						pPVar3->SpeedMult = 1.0;
					}
				}
				this->_touchedPlayerThisFrame = false;
				bVar7 = BallUtl__IsBallObstacle(this->Type);
				if (!bVar7) {
					return;
				}
				pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar4 != (BattleSaveData_o *)0x0) {
					if (30.0 < pBVar4->ElapsedTime - this->CreationTime) {
						if (this->_isAnimating != false) {
							return;
						}
						if (DAT_1834435e6 == '\0') {
							FUN_1802b54c0(&MEC_Timing_TypeInfo);
							DAT_1834435e6 = '\x01';
						}
						MVar9._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
						MEC_Timing__KillCoroutines(MVar9);
						if (DAT_1834435e7 == '\0') {
							FUN_1802b54c0(&ObstacleObj_<_AnimateExit>d__31_TypeInfo);
							DAT_1834435e7 = '\x01';
						}
						pIVar11 = (Il2CppObject *)thunk_FUN_1802f0450(ObstacleObj_<_AnimateExit>d__31_TypeInfo);
						Mathk__Log__ICF1633(pIVar11);
						*(undefined4 *)&pIVar11[1].klass = 0;
						pIVar11[1].monitor = this;
						thunk_FUN_180331db0(&pIVar11[1].monitor);
						MVar9 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pIVar11);
						this->_curAnim._id = (int32_t)MVar9._id;
						return;
					}
					__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (__this_02 != (UnityEngine_Transform_o *)0x0) {
						pUVar12 = UnityEngine_Transform__get_position(aUStack_28,__this_02);
						pGVar5 = GameMgr_TypeInfo->static_fields->I;
						if (pGVar5 != (GameMgr_o *)0x0) {
							uVar2._0_4_ = pUVar12->x;
							uVar2._4_4_ = pUVar12->y;
							aUStack_28[0].x = (float)uVar2 + 0.0;
							aUStack_28[0].z = pUVar12->z + 0.0;
							aUStack_28[0].y = pGVar5->_battleDeltaTime * 0.8 + pUVar12->y;
							UnityEngine_Transform__set_position(__this_02,aUStack_28);
							return;
						}
					}
				}
			}
		}
	LAB_18074428d:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x7442A0 Offset: 0x7436A0 VA: 0x1807442A0 Slot: 12
	public virtual void OnHit(BallObj b)
	{
		// Ghidra: void ObstacleObj__OnHit(ObstacleObj_o *this, BallObj_o *b, MethodInfo *method)
		int32_t *piVar1;
		float *pfVar2;
		ulonglong uVar3;
		ulonglong uVar4;
		uint uVar5;
		System_Collections_Generic_List_BallObj__o *pSVar6;
		BallObj_array *pBVar7;
		FXMgr_o *pFVar8;
		GridMgr_o *pGVar9;
		CamMgr_o *pCVar10;
		DelegateUtl_NoArgsEvent_o *pDVar11;
		AudioMgr_o *pAVar12;
		BallVFXController_o *pBVar13;
		code *pcVar14;
		float fVar15;
		MethodInfo *pMVar16;
		bool bVar17;
		UnityEngine_Transform_o *pUVar18;
		UnityEngine_Vector3_o *pUVar19;
		UnityEngine_Vector2_o aimDir;
		float fVar20;
		float fVar21;
		float fVar22;
		UnityEngine_Vector3_o UStack_58;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_1834435e1 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Contains__);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9053/*"event:/ball/teleport"*/);
			FUN_1802b54c0(&StringLiteral_9004/*"event:/ball/ice_slide"*/);
			FUN_1802b54c0(&StringLiteral_9039/*"event:/ball/quicksand_slide"*/);
			DAT_1834435e1 = '\x01';
		}
		pSVar6 = this->TouchingBalls;
		if (pSVar6 != (System_Collections_Generic_List_BallObj__o *)0x0) {
			bVar17 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)pSVar6,(Il2CppObject *)b,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<BallObj>_Contains__);
			if (!bVar17) {
				pSVar6 = this->TouchingBalls;
				if (pSVar6 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_180744a22;
				FUN_180001f30(pSVar6,b,Method_System_Collections_Generic_List<BallObj>_Add__);
			}
			pMVar16 = Method_System_Collections_Generic_List<BallObj>_Add__;
			pSVar6 = this->TouchedBallsThisFrame;
			if (pSVar6 != (System_Collections_Generic_List_BallObj__o *)0x0) {
				piVar1 = &pSVar6->_version;
				*piVar1 = *piVar1 + 1;
				pBVar7 = pSVar6->_items;
				if (pBVar7 != (BallObj_array *)0x0) {
					uVar5 = pSVar6->_size;
					if (uVar5 < *(uint *)&pBVar7->max_length) {
						pSVar6->_size = uVar5 + 1;
						if (*(uint *)&pBVar7->max_length <= uVar5) {
							FUN_1802b5700();
							pcVar14 = (code *)swi(3);
							(*pcVar14)();
							return;
						}
						pBVar7->m_Items[(int)uVar5] = b;
						thunk_FUN_180331db0(pBVar7->m_Items + (int)uVar5);
					}
					else {
						System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar6,(Il2CppObject *)b,(MethodInfo_13CF940 *)pMVar16->klass->rgctx_data[0xe].method);
					}
					if (this->Type == 0) {
						if (b == (BallObj_o *)0x0) goto LAB_180744a22;
						pfVar2 = &b->SpeedMult;
						if (2.0 < *pfVar2 || *pfVar2 == 2.0) {
							return;
						}
						pfVar2 = &b->SpeedMult;
						if (*pfVar2 <= 2.25 && *pfVar2 != 2.25) {
							pFVar8 = FXMgr_TypeInfo->static_fields->I;
							pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b);
							if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_180744a22;
							pUVar19 = UnityEngine_Transform__get_position(aUStack_48,pUVar18);
							UStack_58.z = b->AimDir.z;
							uVar4._0_4_ = b->AimDir.x;
							uVar4._4_4_ = b->AimDir.y;
							UStack_58._0_8_ = uVar4;
							if (pFVar8 == (FXMgr_o *)0x0) goto LAB_180744a22;
							UStack_58.x = pUVar19->x;
							UStack_58.y = pUVar19->y;
							UStack_58.z = pUVar19->z;
							FXMgr__CreateImpactPart(pFVar8,&UStack_58,(UnityEngine_Vector2_o)(uVar4 ^ 0x8000000080000000));
							pAVar12 = AudioMgr_TypeInfo->static_fields->I;
							pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b);
							if (pAVar12 == (AudioMgr_o *)0x0) goto LAB_180744a22;
							AudioMgr__PlayEvent(pAVar12,"event:/ball/ice_slide",pUVar18,1.0);
						}
						b->SpeedMult = 2.0;
					}
					else if (this->Type == 1) {
						if (b == (BallObj_o *)0x0) goto LAB_180744a22;
						fVar20 = b->SpeedMult;
						if (fVar20 <= 0.3) {
							return;
						}
						if (0.9 < fVar20) {
							pFVar8 = FXMgr_TypeInfo->static_fields->I;
							pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b);
							if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_180744a22;
							pUVar19 = UnityEngine_Transform__get_position(aUStack_48,pUVar18);
							UStack_58.z = b->AimDir.z;
							uVar3._0_4_ = b->AimDir.x;
							uVar3._4_4_ = b->AimDir.y;
							UStack_58._0_8_ = uVar3;
							if (pFVar8 == (FXMgr_o *)0x0) goto LAB_180744a22;
							UStack_58.x = pUVar19->x;
							UStack_58.y = pUVar19->y;
							UStack_58.z = pUVar19->z;
							FXMgr__CreateImpactPart(pFVar8,&UStack_58,(UnityEngine_Vector2_o)(uVar3 ^ 0x8000000080000000));
							pAVar12 = AudioMgr_TypeInfo->static_fields->I;
							pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b);
							if (pAVar12 == (AudioMgr_o *)0x0) goto LAB_180744a22;
							AudioMgr__PlayEvent(pAVar12,"event:/ball/quicksand_slide",pUVar18,1.0);
						}
						b->SpeedMult = 0.3;
					}
					else {
						if (this->Type != 2) {
							if (this->Type == 3) {
								if (bVar17) {
									return;
								}
								aimDir = Mathk__UnseededRandomOnUnitCircle();
								if (b != (BallObj_o *)0x0) {
									BallObj__SetAimDir(b,aimDir);
									pFVar8 = FXMgr_TypeInfo->static_fields->I;
									pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b);
									if ((pUVar18 != (UnityEngine_Transform_o *)0x0) && (pUVar19 = UnityEngine_Transform__get_position(aUStack_48,pUVar18),pFVar8 != (FXMgr_o *)0x0)) {
										UStack_58.x = pUVar19->x;
										UStack_58.y = pUVar19->y;
										UStack_58.z = pUVar19->z;
										FXMgr__CreateImpactPart(pFVar8,&UStack_58,aimDir);
										return;
									}
								}
							}
							else {
								if (this->Type != 7) {
									return;
								}
								pFVar8 = FXMgr_TypeInfo->static_fields->I;
								pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
								if ((pUVar18 != (UnityEngine_Transform_o *)0x0) && (pUVar19 = UnityEngine_Transform__get_position(aUStack_48,pUVar18),pFVar8 != (FXMgr_o *)0x0)) {
									UStack_58.x = pUVar19->x;
									UStack_58.y = pUVar19->y;
									UStack_58.z = pUVar19->z;
									FXMgr__CreatePartSys(pFVar8,0,&UStack_58);
									pGVar9 = GridMgr_TypeInfo->static_fields->I;
									if (pGVar9 != (GridMgr_o *)0x0) {
										fVar20 = UnityEngine_Random__Range(pGVar9->LeftBorderX,pGVar9->RightBorderX);
										pCVar10 = CamMgr_TypeInfo->static_fields->I;
										if (pCVar10 != (CamMgr_o *)0x0) {
											fVar21 = CamMgr__GetMinY(pCVar10);
											pCVar10 = CamMgr_TypeInfo->static_fields->I;
											if (pCVar10 != (CamMgr_o *)0x0) {
												fVar22 = CamMgr__GetMaxY(pCVar10);
												fVar21 = UnityEngine_Random__Range(fVar21,fVar22);
												pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
												if (pUVar18 != (UnityEngine_Transform_o *)0x0) {
													pUVar19 = UnityEngine_Transform__get_position(aUStack_48,pUVar18);
													fVar22 = pUVar19->z;
													if (b != (BallObj_o *)0x0) {
														fVar15 = pUVar19->y;
														b->LobStartPos.x = pUVar19->x;
														b->LobStartPos.y = fVar15;
														b->LobStartPos.z = fVar22;
														b->LobTgtPos.x = (float)(int)CONCAT44(fVar21,fVar20);
														b->LobTgtPos.y = (float)(int)(CONCAT44(fVar21,fVar20) >> 0x20);
														b->LobTgtPos.z = 0.0;
														b->CurLobPct = 0.0;
														b->CurLobHeight = 10.0;
														b->CurLobLen = 1.0;
														BallObj__SetState(b,4);
														pDVar11 = b->OnAboutToTeleport;
														if (pDVar11 != (DelegateUtl_NoArgsEvent_o *)0x0) {
															(*(code *)pDVar11->super.super.invoke_impl)(pDVar11->super.super.method_code);
														}
														ObstacleObj__AnimatePulse(this);
														pAVar12 = AudioMgr_TypeInfo->static_fields->I;
														pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b);
														if (pAVar12 != (AudioMgr_o *)0x0) {
															AudioMgr__PlayEvent(pAVar12,"event:/ball/teleport",pUVar18,1.0);
															pFVar8 = FXMgr_TypeInfo->static_fields->I;
															pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b);
															if ((pUVar18 != (UnityEngine_Transform_o *)0x0) && (pUVar19 = UnityEngine_Transform__get_position(aUStack_48,pUVar18),pFVar8 != (FXMgr_o *)0x0)) {
																UStack_58.x = pUVar19->x;
																UStack_58.y = pUVar19->y;
																UStack_58.z = pUVar19->z;
																FXMgr__CreatePartSys(pFVar8,0x34,&UStack_58);
																pBVar13 = b->VFX;
																bVar17 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar13,(UnityEngine_Object_o *)0x0);
																if (!bVar17) {
																	return;
																}
																pBVar13 = b->VFX;
																if (pBVar13 != (BallVFXController_o *)0x0) {
																	BallVFXController__SetNonTrailActive(pBVar13,false);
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
							goto LAB_180744a22;
						}
						if (!bVar17) {
							if (b == (BallObj_o *)0x0) goto LAB_180744a22;
							BallObj__LightOnFire(b,10,0x15);
						}
					}
					return;
				}
			}
		}
	LAB_180744a22:
		FUN_1802b5710();
		pcVar14 = (code *)swi(3);
		(*pcVar14)();
		return;
	}

	// RVA: 0x743E90 Offset: 0x743290 VA: 0x180743E90 Slot: 13
	public virtual void OnEnemyTouch(GridPieceObj p)
	{
		// Ghidra: void ObstacleObj__OnEnemyTouch(ObstacleObj_o *this, GridPieceObj_o *p, MethodInfo *method)
		bool bVar1;

		bVar1 = BallUtl__IsBallObstacle(this->Type);
		if (bVar1) {
			ObstacleObj__ActivateBallObstacle(this,p);
		}
		return;
	}

	// RVA: 0x744A30 Offset: 0x743E30 VA: 0x180744A30 Slot: 14
	public virtual void OnPlayerTouch()
	{
		// Ghidra: void ObstacleObj__OnPlayerTouch(ObstacleObj_o *this, MethodInfo *method)
		UpgradeMgr_o *pUVar1;
		Player_o *pPVar2;
		TimeMgr_o *pTVar3;
		CamMgr_o *__this_00;
		GridMgr_o *__this_01;
		CharBattleInst_o *__this_02;
		FXMgr_o *__this_03;
		AudioMgr_o *__this_04;
		code *pcVar4;
		bool bVar5;
		ulonglong uVar6;
		bool bVar7;
		int32_t iVar8;
		PlayerStatusEffect_o *__this_05;
		UnityEngine_Transform_o *pUVar9;
		UnityEngine_Vector3_o *pUVar10;
		float fVar11;
		float fVar12;
		UnityEngine_Vector3_o UStack_48;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_1834435e2 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&PlayerStatusEffect_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9004/*"event:/ball/ice_slide"*/);
			DAT_1834435e2 = '\x01';
		}
		bVar5 = true;
		pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
		if (pUVar1 == (UpgradeMgr_o *)0x0) goto LAB_18074506d;
		if (pUVar1->AvoidObstacles == false) {
			if (this->Type == 0) {
				if (this->_isTouchingPlayer == false) {
					__this_02 = CharBattleInst_TypeInfo->static_fields->I;
					if (__this_02 != (CharBattleInst_o *)0x0) {
						iVar8 = CharBattleInst__GetTimeMode(__this_02);
						if (iVar8 == 1) goto LAB_180745024;
						pPVar2 = Player_TypeInfo->static_fields->I;
						if (pPVar2 != (Player_o *)0x0) {
							if (pPVar2->_isMoving == false) {
								bVar5 = false;
								goto LAB_180745024;
							}
							pPVar2 = Player_TypeInfo->static_fields->I;
							if (pPVar2 != (Player_o *)0x0) {
								pPVar2->IsOverridingInput = true;
								pPVar2 = Player_TypeInfo->static_fields->I;
								if (pPVar2 != (Player_o *)0x0) {
									pPVar2->SpeedMult = 2.0;
									pPVar2 = Player_TypeInfo->static_fields->I;
									if (pPVar2 != (Player_o *)0x0) {
										fVar12 = pPVar2->_lastMoveDir.y;
										pPVar2->InputXOverride = pPVar2->_lastMoveDir.x;
										pPVar2 = Player_TypeInfo->static_fields->I;
										if (pPVar2 != (Player_o *)0x0) {
											pPVar2->InputYOverride = fVar12;
											__this_03 = FXMgr_TypeInfo->static_fields->I;
											pPVar2 = Player_TypeInfo->static_fields->I;
											if ((pPVar2 != (Player_o *)0x0) && (pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar2),pUVar9 != (UnityEngine_Transform_o *)0x0)) {
												pUVar10 = UnityEngine_Transform__get_position(aUStack_38,pUVar9);
												pPVar2 = Player_TypeInfo->static_fields->I;
												if ((pPVar2 != (Player_o *)0x0) && (uVar6._0_4_ = pPVar2->InputXOverride,uVar6._4_4_ = pPVar2->InputYOverride, __this_03 != (FXMgr_o *)0x0)) {
													UStack_48.x = pUVar10->x;
													UStack_48.y = pUVar10->y;
													UStack_48.z = pUVar10->z;
													FXMgr__CreateImpactPart(__this_03,&UStack_48,(UnityEngine_Vector2_o)(uVar6 ^ 0x8000000080000000));
													__this_04 = AudioMgr_TypeInfo->static_fields->I;
													pPVar2 = Player_TypeInfo->static_fields->I;
													if ((pPVar2 != (Player_o *)0x0) && (pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar2), __this_04 != (AudioMgr_o *)0x0)) {
														AudioMgr__PlayEvent(__this_04,"event:/ball/ice_slide",pUVar9,1.0);
														goto LAB_180745024;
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
					pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
						pUVar10 = UnityEngine_Transform__get_position(&UStack_48,pUVar9);
						fVar12 = pUVar10->y;
						__this_00 = CamMgr_TypeInfo->static_fields->I;
						if (__this_00 != (CamMgr_o *)0x0) {
							fVar11 = CamMgr__GetMinY(__this_00);
							pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
								pUVar10 = UnityEngine_Transform__get_localScale(&UStack_48,pUVar9);
								if (fVar12 <= fVar11 + pUVar10->y) {
									pPVar2 = Player_TypeInfo->static_fields->I;
									if (pPVar2 == (Player_o *)0x0) goto LAB_18074506d;
									if (pPVar2->InputXOverride == 0.0) {
										__this_01 = GridMgr_TypeInfo->static_fields->I;
										if (__this_01 == (GridMgr_o *)0x0) goto LAB_18074506d;
										fVar12 = GridMgr__GetScrollSpeed(__this_01);
										if (fVar12 <= 0.0) {
											pPVar2 = Player_TypeInfo->static_fields->I;
											iVar8 = Mathk__RandomSign();
											if (pPVar2 == (Player_o *)0x0) goto LAB_18074506d;
											pPVar2->InputXOverride = (float)iVar8;
										}
									}
								}
								goto LAB_180745024;
							}
						}
					}
				}
				goto LAB_18074506d;
			}
			if (this->Type == 1) {
				pPVar2 = Player_TypeInfo->static_fields->I;
				if (pPVar2 == (Player_o *)0x0) goto LAB_18074506d;
				pPVar2->SpeedMult = 0.3;
			}
			else {
				if (this->Type == 2) {
					pTVar3 = TimeMgr_TypeInfo->static_fields->I;
					if (pTVar3 != (TimeMgr_o *)0x0) {
						if (pTVar3->_gameTime - this->_lastDamagePlayerTime < 1.0) goto LAB_180745024;
						__this_05 = (PlayerStatusEffect_o *)thunk_FUN_1802f0450(PlayerStatusEffect_TypeInfo);
						PlayerStatusEffect___ctor(__this_05,4,3.0);
						if (__this_05 != (PlayerStatusEffect_o *)0x0) {
							__this_05->MinIntensity = 2;
							__this_05->MaxIntensity = 2;
							pPVar2 = Player_TypeInfo->static_fields->I;
							if (pPVar2 != (Player_o *)0x0) {
								Player__ApplyStatusEffect(pPVar2,__this_05);
								pTVar3 = TimeMgr_TypeInfo->static_fields->I;
								if (pTVar3 != (TimeMgr_o *)0x0) {
									this->_lastDamagePlayerTime = pTVar3->_gameTime;
									goto LAB_180745024;
								}
							}
						}
					}
	LAB_18074506d:
					FUN_1802b5710();
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				if (this->Type == 7) {
					ObstacleObj__AnimatePulse(this);
					pPVar2 = Player_TypeInfo->static_fields->I;
					if (pPVar2 == (Player_o *)0x0) goto LAB_18074506d;
					Player__RunTeleport(pPVar2,this);
				}
			}
		}
	LAB_180745024:
		bVar7 = BallUtl__IsBallObstacle(this->Type);
		if (bVar7) {
			ObstacleObj__ActivateBallObstacle(this,(GridPieceObj_o *)0x0);
		}
		if (bVar5) {
			this->_isTouchingPlayer = true;
			this->_touchedPlayerThisFrame = true;
		}
		return;
	}

	// RVA: 0x742AB0 Offset: 0x741EB0 VA: 0x180742AB0
	private void ActivateBallObstacle(GridPieceObj p)
	{
		// Ghidra: void ObstacleObj__ActivateBallObstacle(ObstacleObj_o *this, GridPieceObj_o *p, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		float fVar3;
		BattleSaveData_o *pBVar4;
		HeroInst_o *pHVar5;
		AudioMgr_o *pAVar6;
		GridMgr_o *pGVar7;
		UnityEngine_Vector3_StaticFields *pUVar8;
		GridPieceInst_o *__this_00;
		code *pcVar9;
		undefined8 uVar10;
		bool bVar11;
		int32_t iVar12;
		int32_t iVar13;
		int iVar14;
		longlong lVar15;
		UnityEngine_Transform_o *pUVar16;
		UnityEngine_Vector3_o *pUVar17;
		StatusEffect_o *__this_01;
		UnityEngine_Vector3_o UStack_58;
		FMODUnity_EventReference_o aFStack_48 [2];

		if (DAT_1834435e3 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&StatusEffect_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8955/*"event:/ball/hit/glacier"*/);
			DAT_1834435e3 = '\x01';
		}
		pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_180743686;
		if (pBVar4->ElapsedTime <= this->CreationTime + 0.5) {
			return;
		}
		if (this->BallSrc != (HeroInst_o *)0x0) {
			if (this->Type == 4) {
				pAVar6 = AudioMgr_TypeInfo->static_fields->I;
				pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pAVar6 == (AudioMgr_o *)0x0) goto LAB_180743686;
				AudioMgr__PlayEvent(pAVar6,"event:/ball/hit/glacier",pUVar16,1.0);
				pHVar5 = this->BallSrc;
				pGVar7 = GridMgr_TypeInfo->static_fields->I;
				if ((pGVar7 == (GridMgr_o *)0x0) || (pHVar5 == (HeroInst_o *)0x0)) goto LAB_180743686;
				iVar12 = pHVar5->GetRangeProperty(0x81,pGVar7->MiscRndThreadSafe) /*virtual slot 7*/;
				bVar11 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)p,(UnityEngine_Object_o *)0x0);
				if (bVar11) {
					pHVar5 = this->BallSrc;
					pGVar7 = GridMgr_TypeInfo->static_fields->I;
					if (pHVar5 == (HeroInst_o *)0x0) goto LAB_180743686;
					iVar13 = HeroInst__GetDamageType(pHVar5);
					pHVar5 = this->BallSrc;
					pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if ((pUVar16 == (UnityEngine_Transform_o *)0x0) || (pUVar17 = UnityEngine_Transform__get_position(&UStack_58,pUVar16),pGVar7 == (GridMgr_o *)0x0)) goto LAB_180743686;
					aFStack_48[0].Guid.Data1 = (int32_t)pUVar17->x;
					aFStack_48[0].Guid.Data2 = (int32_t)pUVar17->y;
					aFStack_48[0].Guid.Data3 = (int32_t)pUVar17->z;
					GridMgr__DamagePiece(pGVar7,p,iVar12,iVar13,pHVar5,false,(UnityEngine_Vector3_o *)aFStack_48,1);
				}
				pHVar5 = this->BallSrc;
				pGVar7 = GridMgr_TypeInfo->static_fields->I;
				pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_180743686;
				pUVar17 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aFStack_48,pUVar16);
				uVar10._0_4_ = pUVar17->x;
				uVar10._4_4_ = pUVar17->y;
				fVar3 = pUVar17->z;
				if (DAT_183441fc1 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441fc1 = '\x01';
				}
				pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
				if (pGVar7 == (GridMgr_o *)0x0) goto LAB_180743686;
				aFStack_48[0].Guid.Data1 = (int32_t)(pUVar8->upVector).x;
				aFStack_48[0].Guid.Data2 = (int32_t)(pUVar8->upVector).y;
				aFStack_48[0].Guid.Data3 = (int32_t)(pUVar8->upVector).z;
				UStack_58._0_8_ = uVar10;
				UStack_58.z = fVar3;
				GridMgr__RunAOE(pGVar7,p,(BallObj_o *)0x0,pHVar5,&UStack_58,(UnityEngine_Vector3_o *)aFStack_48,false,false);
				bVar11 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)p,(UnityEngine_Object_o *)0x0);
				if (bVar11) {
					if (p == (GridPieceObj_o *)0x0) goto LAB_180743686;
					if ((p->Inst != (GridPieceInst_o *)0x0) && (0 < ((p->Inst)->fields).CurHealth)) {
						iVar12 = p->Type;
						bVar11 = StatUtl__IsStoneAlly(iVar12);
						if (!bVar11) {
							pHVar5 = this->BallSrc;
							if (pHVar5 == (HeroInst_o *)0x0) goto LAB_180743686;
							iVar14 = (*(pHVar5->klass->vtable)._5_GetProperty.methodPtr)(pHVar5,4,0xffffffff);
							__this_01 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
							StatusEffect___ctor(__this_01,1,(float)iVar14 * 0.1);
							pHVar5 = this->BallSrc;
							if ((pHVar5 == (HeroInst_o *)0x0) || (iVar12 = (*(pHVar5->klass->vtable)._5_GetProperty.methodPtr)(pHVar5,0x3b,0xffffffff), __this_01 == (StatusEffect_o *)0x0)) goto LAB_180743686;
							__this_01->MinIntensity = iVar12;
	LAB_1807435f6:
							__this_00 = p->Inst;
							if (__this_00 == (GridPieceInst_o *)0x0) goto LAB_180743686;
							GridPieceInst__ApplyStatusEffect(__this_00,__this_01,this->BallSrc);
						}
					}
				}
			}
			else if (this->Type == 5) {
				pHVar5 = this->BallSrc;
				pAVar6 = AudioMgr_TypeInfo->static_fields->I;
				if (((pHVar5 == (HeroInst_o *)0x0) || (lVar15 = (*(pHVar5->klass->vtable)._4_GetInfo.methodPtr)(), lVar15 == 0)) || (lVar15 = *(longlong *)(lVar15 + 0x148), lVar15 == 0)) goto LAB_180743686;
				if (*(int *)(lVar15 + 0x18) == 0) {
	LAB_18074368c:
					FUN_1802b5700();
					pcVar9 = (code *)swi(3);
					(*pcVar9)();
					return;
				}
				uVar10 = *(undefined8 *)(lVar15 + 0x20);
				fVar3 = *(float *)(lVar15 + 0x28);
				iVar12 = *(int32_t *)(lVar15 + 0x2c);
				pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pAVar6 == (AudioMgr_o *)0x0) goto LAB_180743686;
				aFStack_48[0].Guid._0_8_ = uVar10;
				aFStack_48[0].Guid.Data3 = (int32_t)fVar3;
				aFStack_48[0].Guid.Data4 = iVar12;
				AudioMgr__PlayEvent(pAVar6,aFStack_48,pUVar16,1.0);
				pHVar5 = this->BallSrc;
				pGVar7 = GridMgr_TypeInfo->static_fields->I;
				if ((pGVar7 == (GridMgr_o *)0x0) || (pHVar5 == (HeroInst_o *)0x0)) goto LAB_180743686;
				iVar12 = pHVar5->GetRangeProperty(0x95,pGVar7->MiscRndThreadSafe) /*virtual slot 7*/;
				bVar11 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)p,(UnityEngine_Object_o *)0x0);
				if (bVar11) {
					pHVar5 = this->BallSrc;
					pGVar7 = GridMgr_TypeInfo->static_fields->I;
					if (pHVar5 == (HeroInst_o *)0x0) goto LAB_180743686;
					iVar13 = HeroInst__GetDamageType(pHVar5);
					pHVar5 = this->BallSrc;
					pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if ((pUVar16 == (UnityEngine_Transform_o *)0x0) || (pUVar17 = UnityEngine_Transform__get_position(&UStack_58,pUVar16),pGVar7 == (GridMgr_o *)0x0)) goto LAB_180743686;
					aFStack_48[0].Guid.Data1 = (int32_t)pUVar17->x;
					aFStack_48[0].Guid.Data2 = (int32_t)pUVar17->y;
					aFStack_48[0].Guid.Data3 = (int32_t)pUVar17->z;
					GridMgr__DamagePiece(pGVar7,p,iVar12,iVar13,pHVar5,false,(UnityEngine_Vector3_o *)aFStack_48,1);
				}
				pHVar5 = this->BallSrc;
				pGVar7 = GridMgr_TypeInfo->static_fields->I;
				pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_180743686;
				pUVar17 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aFStack_48,pUVar16);
				uVar2._0_4_ = pUVar17->x;
				uVar2._4_4_ = pUVar17->y;
				fVar3 = pUVar17->z;
				if (DAT_183441fc1 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441fc1 = '\x01';
				}
				pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
				if (pGVar7 == (GridMgr_o *)0x0) goto LAB_180743686;
				aFStack_48[0].Guid.Data1 = (int32_t)(pUVar8->upVector).x;
				aFStack_48[0].Guid.Data2 = (int32_t)(pUVar8->upVector).y;
				aFStack_48[0].Guid.Data3 = (int32_t)(pUVar8->upVector).z;
				UStack_58._0_8_ = uVar2;
				UStack_58.z = fVar3;
				GridMgr__RunAOE(pGVar7,p,(BallObj_o *)0x0,pHVar5,&UStack_58,(UnityEngine_Vector3_o *)aFStack_48,false,false);
				bVar11 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)p,(UnityEngine_Object_o *)0x0);
				if (bVar11) {
					if (p == (GridPieceObj_o *)0x0) goto LAB_180743686;
					if ((p->Inst != (GridPieceInst_o *)0x0) && (0 < ((p->Inst)->fields).CurHealth)) {
						iVar12 = p->Type;
						bVar11 = StatUtl__IsStoneAlly(iVar12);
						if (!bVar11) {
							pHVar5 = this->BallSrc;
							__this_01 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
							StatusEffect___ctor(__this_01,0,pHVar5);
							goto LAB_1807435f6;
						}
					}
				}
			}
			else if (this->Type == 6) {
				pHVar5 = this->BallSrc;
				pAVar6 = AudioMgr_TypeInfo->static_fields->I;
				if (((pHVar5 == (HeroInst_o *)0x0) || (lVar15 = (*(pHVar5->klass->vtable)._4_GetInfo.methodPtr)(), lVar15 == 0)) || (lVar15 = *(longlong *)(lVar15 + 0x148), lVar15 == 0)) goto LAB_180743686;
				if (*(int *)(lVar15 + 0x18) == 0) goto LAB_18074368c;
				uVar10 = *(undefined8 *)(lVar15 + 0x20);
				fVar3 = *(float *)(lVar15 + 0x28);
				iVar12 = *(int32_t *)(lVar15 + 0x2c);
				pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pAVar6 == (AudioMgr_o *)0x0) goto LAB_180743686;
				aFStack_48[0].Guid._0_8_ = uVar10;
				aFStack_48[0].Guid.Data3 = (int32_t)fVar3;
				aFStack_48[0].Guid.Data4 = iVar12;
				AudioMgr__PlayEvent(pAVar6,aFStack_48,pUVar16,1.0);
				pHVar5 = this->BallSrc;
				pGVar7 = GridMgr_TypeInfo->static_fields->I;
				if ((pGVar7 == (GridMgr_o *)0x0) || (pHVar5 == (HeroInst_o *)0x0)) goto LAB_180743686;
				iVar12 = pHVar5->GetRangeProperty(0x97,pGVar7->MiscRndThreadSafe) /*virtual slot 7*/;
				bVar11 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)p,(UnityEngine_Object_o *)0x0);
				if (bVar11) {
					pHVar5 = this->BallSrc;
					pGVar7 = GridMgr_TypeInfo->static_fields->I;
					if (pHVar5 == (HeroInst_o *)0x0) goto LAB_180743686;
					iVar13 = HeroInst__GetDamageType(pHVar5);
					pHVar5 = this->BallSrc;
					pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if ((pUVar16 == (UnityEngine_Transform_o *)0x0) || (pUVar17 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aFStack_48,pUVar16),pGVar7 == (GridMgr_o *)0x0)) goto LAB_180743686;
					UStack_58.x = pUVar17->x;
					UStack_58.y = pUVar17->y;
					UStack_58.z = pUVar17->z;
					GridMgr__DamagePiece(pGVar7,p,iVar12,iVar13,pHVar5,false,&UStack_58,1);
				}
				pHVar5 = this->BallSrc;
				pGVar7 = GridMgr_TypeInfo->static_fields->I;
				pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_180743686;
				pUVar17 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aFStack_48,pUVar16);
				uVar1._0_4_ = (int32_t)pUVar17->x;
				uVar1._4_4_ = (int32_t)pUVar17->y;
				fVar3 = pUVar17->z;
				if (DAT_183441fc1 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441fc1 = '\x01';
				}
				pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
				if (pGVar7 == (GridMgr_o *)0x0) goto LAB_180743686;
				UStack_58.x = (pUVar8->upVector).x;
				UStack_58.y = (pUVar8->upVector).y;
				UStack_58.z = (pUVar8->upVector).z;
				aFStack_48[0].Guid._0_8_ = uVar1;
				aFStack_48[0].Guid.Data3 = (int32_t)fVar3;
				GridMgr__RunAOE(pGVar7,p,(BallObj_o *)0x0,pHVar5,(UnityEngine_Vector3_o *)aFStack_48,&UStack_58,false,false);
				bVar11 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)p,(UnityEngine_Object_o *)0x0);
				if (bVar11) {
					if (p == (GridPieceObj_o *)0x0) goto LAB_180743686;
					if ((p->Inst != (GridPieceInst_o *)0x0) && (0 < ((p->Inst)->fields).CurHealth)) {
						iVar12 = p->Type;
						bVar11 = StatUtl__IsStoneAlly(iVar12);
						if (!bVar11) {
							pHVar5 = this->BallSrc;
							__this_01 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
							StatusEffect___ctor(__this_01,2,pHVar5);
							goto LAB_1807435f6;
						}
					}
				}
			}
		}
		pGVar7 = GridMgr_TypeInfo->static_fields->I;
		if (pGVar7 != (GridMgr_o *)0x0) {
			GridMgr__RemoveObstacle(pGVar7,this);
			return;
		}
	LAB_180743686:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		(*pcVar9)();
		return;
	}

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 15
	public virtual bool ShouldScrollWithBoard()
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	// RVA: 0x7436A0 Offset: 0x742AA0 VA: 0x1807436A0
	public void AnimateEntry()
	{
		// Ghidra: void ObstacleObj__AnimateEntry(ObstacleObj_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;

		if (DAT_1834435e4 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834435e4 = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		if (DAT_1834435e5 == '\0') {
			FUN_1802b54c0(&ObstacleObj_<_AnimateEntry>d__28_TypeInfo);
			DAT_1834435e5 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(ObstacleObj_<_AnimateEntry>d__28_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_curAnim._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(ObstacleObj.<_AnimateEntry>d__28))]
	// RVA: 0x745150 Offset: 0x744550 VA: 0x180745150
	private IEnumerator<float> _AnimateEntry()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * ObstacleObj___AnimateEntry(ObstacleObj_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834435e5 == '\0') {
			FUN_1802b54c0(&ObstacleObj_<_AnimateEntry>d__28_TypeInfo);
			DAT_1834435e5 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(ObstacleObj_<_AnimateEntry>d__28_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x743750 Offset: 0x742B50 VA: 0x180743750
	public void AnimateExit()
	{
		// Ghidra: void ObstacleObj__AnimateExit(ObstacleObj_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;

		if (DAT_1834435e6 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834435e6 = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		if (DAT_1834435e7 == '\0') {
			FUN_1802b54c0(&ObstacleObj_<_AnimateExit>d__31_TypeInfo);
			DAT_1834435e7 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(ObstacleObj_<_AnimateExit>d__31_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_curAnim._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(ObstacleObj.<_AnimateExit>d__31))]
	// RVA: 0x7451C0 Offset: 0x7445C0 VA: 0x1807451C0
	private IEnumerator<float> _AnimateExit()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * ObstacleObj___AnimateExit(ObstacleObj_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834435e7 == '\0') {
			FUN_1802b54c0(&ObstacleObj_<_AnimateExit>d__31_TypeInfo);
			DAT_1834435e7 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(ObstacleObj_<_AnimateExit>d__31_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x743800 Offset: 0x742C00 VA: 0x180743800
	public void AnimatePulse()
	{
		// Ghidra: void ObstacleObj__AnimatePulse(ObstacleObj_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;

		if (DAT_1834435e8 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834435e8 = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		if (DAT_1834435e9 == '\0') {
			FUN_1802b54c0(&ObstacleObj_<_AnimatePulse>d__33_TypeInfo);
			DAT_1834435e9 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(ObstacleObj_<_AnimatePulse>d__33_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_curAnim._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(ObstacleObj.<_AnimatePulse>d__33))]
	// RVA: 0x745230 Offset: 0x744630 VA: 0x180745230
	private IEnumerator<float> _AnimatePulse()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * ObstacleObj___AnimatePulse(ObstacleObj_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834435e9 == '\0') {
			FUN_1802b54c0(&ObstacleObj_<_AnimatePulse>d__33_TypeInfo);
			DAT_1834435e9 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(ObstacleObj_<_AnimatePulse>d__33_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x7429F0 Offset: 0x741DF0 VA: 0x1807429F0
	public void .ctor()
	{
		// Ghidra: void ObstacleObj___ctor__ICF2(ObstacleObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_Collections_Generic_List_BallObj__o *pSVar1;

		if (DAT_1834435ea == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<BallObj>_TypeInfo);
			DAT_1834435ea = '\x01';
		}
		pSVar1 = (System_Collections_Generic_List_BallObj__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<BallObj>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar1,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<BallObj>__ctor__);
		this->TouchingBalls = pSVar1;
		thunk_FUN_180331db0(&this->TouchingBalls,pSVar1);
		pSVar1 = (System_Collections_Generic_List_BallObj__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<BallObj>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar1,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<BallObj>__ctor__);
		this->TouchedBallsThisFrame = pSVar1;
		thunk_FUN_180331db0(&this->TouchedBallsThisFrame);
		this->_size = 1.0;
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class ObstacleObj.<_AnimateEntry>d__28 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 362
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public ObstacleObj <>4__this; // 0x18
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

	// RVA: 0x74BC60 Offset: 0x74B060 VA: 0x18074BC60 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool ObstacleObj_<_AnimateEntry>d__28__MoveNext(ObstacleObj___AnimateEntry_d__28_o *this, MethodInfo *method)
		int iVar1;
		ObstacleObj_o *__this_00;
		TimeMgr_o *pTVar2;
		UnityEngine_Vector3_StaticFields *pUVar3;
		code *pcVar4;
		undefined uVar5;
		UnityEngine_Transform_o *__this_01;
		float fVar6;
		float fVar7;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_1834435eb == '\0') {
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_1834435eb = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (__this_00 == (ObstacleObj_o *)0x0) goto LAB_18074bde9;
			__this_00->_isAnimating = true;
			pTVar2 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_18074bde9;
			this->_startTime_5__2 = pTVar2->_gameTime;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar2 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar2 != (TimeMgr_o *)0x0) {
			if (0.25 <= pTVar2->_gameTime - this->_startTime_5__2) {
				if (__this_00 != (ObstacleObj_o *)0x0) {
					__this_00->_isAnimating = false;
					return false;
				}
			}
			else {
				fVar6 = TimeMgr__GetPct(pTVar2,this->_startTime_5__2,0.25);
				if (__this_00 != (ObstacleObj_o *)0x0) {
					__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					if (DAT_183441c9d == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441c9d = '\x01';
					}
					pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
					aUStack_28[0].x = (pUVar3->oneVector).x;
					aUStack_28[0].y = (pUVar3->oneVector).y;
					fVar7 = (float)aUStack_28[0]._0_8_;
					aUStack_28[0].z = (pUVar3->oneVector).z * fVar6;
					if (__this_01 != (UnityEngine_Transform_o *)0x0) {
						aUStack_28[0].y = SUB84(aUStack_28[0]._0_8_,4) * fVar6;
						aUStack_28[0].x = fVar7 * fVar6;
						UnityEngine_Transform__set_localScale(__this_01,aUStack_28);
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
		}
	LAB_18074bde9:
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
	// RVA: 0x74BDF0 Offset: 0x74B1F0 VA: 0x18074BDF0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void ObstacleObj_<_AnimateEntry>d__28__System_Collections_IEnumerator_Reset(ObstacleObj___AnimateEntry_d__28_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_ObstacleObj_<_AnimateEntry>d__28_System_Collections_IEnumerator_Reset__);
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
private sealed class ObstacleObj.<_AnimateExit>d__31 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 363
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public ObstacleObj <>4__this; // 0x18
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

	// RVA: 0x74BE30 Offset: 0x74B230 VA: 0x18074BE30 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool ObstacleObj_<_AnimateExit>d__31__MoveNext(ObstacleObj___AnimateExit_d__31_o *this, MethodInfo *method)
		int iVar1;
		ObstacleObj_o *ob;
		TimeMgr_o *pTVar2;
		UnityEngine_Vector3_StaticFields *pUVar3;
		GridMgr_o *__this_00;
		code *pcVar4;
		undefined uVar5;
		UnityEngine_Transform_o *__this_01;
		float fVar6;
		float fVar7;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_1834435ec == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_1834435ec = '\x01';
		}
		iVar1 = this->__1__state;
		ob = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (ob == (ObstacleObj_o *)0x0) goto LAB_18074c00d;
			ob->_isAnimating = true;
			pTVar2 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_18074c00d;
			this->_startTime_5__2 = pTVar2->_gameTime;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar2 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar2 != (TimeMgr_o *)0x0) {
			if (0.25 <= pTVar2->_gameTime - this->_startTime_5__2) {
				__this_00 = GridMgr_TypeInfo->static_fields->I;
				if ((__this_00 != (GridMgr_o *)0x0) && (GridMgr__RemoveObstacle(__this_00,ob), ob != (ObstacleObj_o *)0x0)) {
					ob->_isAnimating = false;
					return false;
				}
			}
			else {
				fVar6 = TimeMgr__GetPct(pTVar2,this->_startTime_5__2,0.25);
				if (ob != (ObstacleObj_o *)0x0) {
					__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)ob);
					if (DAT_183441c9d == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441c9d = '\x01';
					}
					fVar6 = 1.0 - fVar6;
					pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
					aUStack_28[0].x = (pUVar3->oneVector).x;
					aUStack_28[0].y = (pUVar3->oneVector).y;
					fVar7 = (float)aUStack_28[0]._0_8_;
					aUStack_28[0].z = fVar6 * (pUVar3->oneVector).z;
					if (__this_01 != (UnityEngine_Transform_o *)0x0) {
						aUStack_28[0].y = fVar6 * SUB84(aUStack_28[0]._0_8_,4);
						aUStack_28[0].x = fVar6 * fVar7;
						UnityEngine_Transform__set_localScale(__this_01,aUStack_28);
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
		}
	LAB_18074c00d:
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
	// RVA: 0x74C020 Offset: 0x74B420 VA: 0x18074C020 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void ObstacleObj_<_AnimateExit>d__31__System_Collections_IEnumerator_Reset(ObstacleObj___AnimateExit_d__31_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_ObstacleObj_<_AnimateExit>d__31_System_Collections_IEnumerator_Reset__);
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
private sealed class ObstacleObj.<_AnimatePulse>d__33 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 364
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public ObstacleObj <>4__this; // 0x18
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

	// RVA: 0x74C060 Offset: 0x74B460 VA: 0x18074C060 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool ObstacleObj_<_AnimatePulse>d__33__MoveNext(ObstacleObj___AnimatePulse_d__33_o *this, MethodInfo *method)
		int iVar1;
		ObstacleObj_o *__this_00;
		TimeMgr_o *pTVar2;
		AnimCurveMgr_o *pAVar3;
		UnityEngine_AnimationCurve_o *__this_01;
		UnityEngine_Vector3_StaticFields *pUVar4;
		code *pcVar5;
		undefined uVar6;
		UnityEngine_Transform_o *pUVar7;
		float fVar8;
		float fVar9;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_1834435ed == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_1834435ed = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (__this_00 == (ObstacleObj_o *)0x0) goto LAB_18074c2d6;
			__this_00->_isAnimating = true;
			pTVar2 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_18074c2d6;
			this->_startTime_5__2 = pTVar2->_gameTime;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar2 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar2 != (TimeMgr_o *)0x0) {
			if (pTVar2->_gameTime - this->_startTime_5__2 < 0.3) {
				fVar8 = TimeMgr__GetPct(pTVar2,this->_startTime_5__2,0.3);
				if (__this_00 != (ObstacleObj_o *)0x0) {
					pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					fVar9 = __this_00->_size;
					pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
					if ((pAVar3 != (AnimCurveMgr_o *)0x0) && (__this_01 = pAVar3->CrvBouncePulse,__this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
						fVar8 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar8);
						if (DAT_183441c9d == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441c9d = '\x01';
						}
						pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
						fVar9 = fVar9 - fVar8 * 0.125;
						aUStack_38[0].x = (pUVar4->oneVector).x;
						aUStack_38[0].y = (pUVar4->oneVector).y;
						fVar8 = (float)aUStack_38[0]._0_8_;
						aUStack_38[0].z = fVar9 * (pUVar4->oneVector).z;
						if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
							aUStack_38[0].y = fVar9 * SUB84(aUStack_38[0]._0_8_,4);
							aUStack_38[0].x = fVar9 * fVar8;
							UnityEngine_Transform__set_localScale(pUVar7,aUStack_38);
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
			else if (__this_00 != (ObstacleObj_o *)0x0) {
				pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				if (DAT_183441c9d == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441c9d = '\x01';
				}
				fVar8 = __this_00->_size;
				pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
				aUStack_38[0].x = (pUVar4->oneVector).x;
				aUStack_38[0].y = (pUVar4->oneVector).y;
				fVar9 = (float)aUStack_38[0]._0_8_;
				aUStack_38[0].z = fVar8 * (pUVar4->oneVector).z;
				if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
					aUStack_38[0].y = fVar8 * SUB84(aUStack_38[0]._0_8_,4);
					aUStack_38[0].x = fVar8 * fVar9;
					UnityEngine_Transform__set_localScale(pUVar7,aUStack_38);
					__this_00->_isAnimating = false;
					return false;
				}
			}
		}
	LAB_18074c2d6:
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
	// RVA: 0x74C2E0 Offset: 0x74B6E0 VA: 0x18074C2E0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void ObstacleObj_<_AnimatePulse>d__33__System_Collections_IEnumerator_Reset(ObstacleObj___AnimatePulse_d__33_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_ObstacleObj_<_AnimatePulse>d__33_System_Collections_IEnumerator_Reset__);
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
