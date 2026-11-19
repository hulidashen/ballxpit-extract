// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjOwl（另含 8 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjOwl : GridPieceObj // TypeDefIndex: 647
{
	// Fields
	public static GridPieceObjOwl I; // 0x0
	public Animator AnimController; // 0x1A0
	public bool IsFlying; // 0x1A8
	public Collider2D FlyingCol; // 0x1B0
	public AnimEventEmitter EvEmitter; // 0x1B8
	public OwlPhase CurPhase; // 0x1C0
	private OwlPhase _prevPhase; // 0x1C4
	private List<Vector3> _spawnPos; // 0x1C8
	private bool _isTransitioning; // 0x1D0
	private CoroutineHandle _phaseAnim; // 0x1D4
	private CoroutineHandle _flyAnim; // 0x1D8
	private CoroutineHandle _updateAnim; // 0x1DC
	private BoxRangeViz _dangerMarker; // 0x1E0
	public Transform LaserShootXfm; // 0x1E8
	public Transform[] ArrowShootXfm; // 0x1F0
	public float MaxSpeed; // 0x1F8
	public Vector2 Velocity; // 0x1FC
	public Vector2 TgtVelocity; // 0x204
	private float _nextXChangeTime; // 0x20C
	private float _nextYChangeTime; // 0x210
	private const OwlPhase kDebugPhase = 6;
	private const int kArrowsPerArc = 3;
	private const float kFlyHeight = -1.5;
	private const float kFlyTime = 1;

	// Methods

	// RVA: 0x436360 Offset: 0x435760 VA: 0x180436360
	private void Awake()
	{
		// Ghidra: void GridPieceObjOwl__Awake(GridPieceObjOwl_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		AnimEventEmitter_o *pAVar4;
		code *pcVar5;
		System_Delegate_o *b;
		AnimEventEmitter_AnimEvent_o *pAVar6;
		AnimEventEmitter_AnimEvent_o *pAVar7;
		uint uVar8;

		if (DAT_18344203c == '\0') {
			FUN_1802b54c0(&AnimEventEmitter_AnimEvent_TypeInfo);
			FUN_1802b54c0(&Method_GridPieceObjOwl_OnEventEmitted__);
			DAT_18344203c = '\x01';
		}
		pAVar4 = this->EvEmitter;
		if (pAVar4 == (AnimEventEmitter_o *)0x0) {
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		pAVar6 = pAVar4->OnEventEmitted;
		b = (System_Delegate_o *)thunk_FUN_1802f0450(AnimEventEmitter_AnimEvent_TypeInfo);
		System_Action<int>___ctor__ICF43();
		pAVar6 = (AnimEventEmitter_AnimEvent_o *)System_Delegate__Combine((System_Delegate_o *)pAVar6,b);
		if (pAVar6 == (AnimEventEmitter_AnimEvent_o *)0x0) {
			pAVar4->OnEventEmitted = (AnimEventEmitter_AnimEvent_o *)0x0;
		}
		else {
			pAVar7 = (AnimEventEmitter_AnimEvent_o *)0x0;
			if (pAVar6->klass == AnimEventEmitter_AnimEvent_TypeInfo) {
				pAVar7 = pAVar6;
			}
			if (pAVar7 == (AnimEventEmitter_AnimEvent_o *)0x0) {
				FUN_1802b4830(pAVar6,AnimEventEmitter_AnimEvent_TypeInfo);
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			pAVar4->OnEventEmitted = pAVar7;
			pAVar7 = (AnimEventEmitter_AnimEvent_o *)0x0;
			if (pAVar6->klass == AnimEventEmitter_AnimEvent_TypeInfo) {
				pAVar7 = pAVar6;
			}
			if (pAVar7 == (AnimEventEmitter_AnimEvent_o *)0x0) {
				FUN_1802b4830(pAVar6,AnimEventEmitter_AnimEvent_TypeInfo);
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
		}
		if (_DAT_183459b48 != 0) {
			uVar8 = (uint)((ulonglong)&pAVar4->OnEventEmitted >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x436B20 Offset: 0x435F20 VA: 0x180436B20 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjOwl__Init(GridPieceObjOwl_o *this, GridPieceInst_o *inst, MethodInfo *method)
		UnityEngine_Behaviour_o *pUVar1;
		TimeMgr_o *pTVar2;
		GridMgr_o *pGVar3;
		UnityEngine_Animator_o *__this_00;
		code *pcVar4;
		int32_t iVar5;
		System_Action_o *pSVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;
		float value;

		if (DAT_18344203d == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Method_GridPieceObjOwl_MyUpdate__);
			FUN_1802b54c0(&Method_GridPieceObjOwl_OnGameSpeedChanged__);
			FUN_1802b54c0(&GridPieceObjOwl_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_18344203d = '\x01';
		}
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		GridPieceObjOwl_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(GridPieceObjOwl_TypeInfo->static_fields,this);
		pUVar1 = (UnityEngine_Behaviour_o *)this->AnimController;
		if (pUVar1 != (UnityEngine_Behaviour_o *)0x0) {
			UnityEngine_Behaviour__set_enabled(pUVar1,true);
			GridPieceObjOwl__SetFlying(this,true,true);
			pUVar1 = (UnityEngine_Behaviour_o *)this->FlyingCol;
			if (pUVar1 != (UnityEngine_Behaviour_o *)0x0) {
				UnityEngine_Behaviour__set_enabled(pUVar1,false);
				this->_prevPhase = 6;
				pTVar2 = TimeMgr_TypeInfo->static_fields->I;
				if (pTVar2 != (TimeMgr_o *)0x0) {
					pDVar7 = pTVar2->OnGameSpeedChanged;
					pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
					System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_GridPieceObjOwl_OnGameSpeedChanged__);
					pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar6);
					if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						pTVar2->OnGameSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
						pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
					}
					else {
						pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
						if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar8 = pDVar7;
						}
						if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar7);
							pcVar4 = (code *)swi(3);
							(*pcVar4)();
							return;
						}
						pTVar2->OnGameSpeedChanged = pDVar8;
						pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
						if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar8 = pDVar7;
						}
						if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
							pcVar4 = (code *)swi(3);
							(*pcVar4)();
							return;
						}
					}
					thunk_FUN_180331db0(&pTVar2->OnGameSpeedChanged,pDVar8);
					pGVar3 = GridMgr_TypeInfo->static_fields->I;
					if (pGVar3 != (GridMgr_o *)0x0) {
						pDVar7 = pGVar3->OnTacticsStateChanged;
						pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
						System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_GridPieceObjOwl_OnGameSpeedChanged__);
						pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar6);
						if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							pGVar3->OnTacticsStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
						}
						else {
							pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
							if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar8 = pDVar7;
							}
							if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar7);
								pcVar4 = (code *)swi(3);
								(*pcVar4)();
								return;
							}
							pGVar3->OnTacticsStateChanged = pDVar8;
							pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
							if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar8 = pDVar7;
							}
							if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
								pcVar4 = (code *)swi(3);
								(*pcVar4)();
								return;
							}
						}
						thunk_FUN_180331db0(&pGVar3->OnTacticsStateChanged);
						if (DAT_183442042 == '\0') {
							FUN_1802b54c0(&GridMgr_TypeInfo);
							FUN_1802b54c0(&TimeMgr_TypeInfo);
							DAT_183442042 = '\x01';
						}
						pGVar3 = GridMgr_TypeInfo->static_fields->I;
						if (pGVar3 != (GridMgr_o *)0x0) {
							iVar5 = GridMgr__GetTacticsState(pGVar3);
							__this_00 = this->AnimController;
							if (iVar5 == 0) {
								if (__this_00 == (UnityEngine_Animator_o *)0x0) goto LAB_180436e83;
								value = 0.0;
							}
							else {
								pTVar2 = TimeMgr_TypeInfo->static_fields->I;
								if ((pTVar2 == (TimeMgr_o *)0x0) || (__this_00 == (UnityEngine_Animator_o *)0x0)) goto LAB_180436e83;
								value = pTVar2->_gameSpeed;
							}
							UnityEngine_Animator__set_speed(__this_00,value);
							pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
							System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_GridPieceObjOwl_MyUpdate__);
							MECUtl__RunEmulateUpdate(pSVar6,(UnityEngine_MonoBehaviour_o *)this,&this->_updateAnim,0);
							return;
						}
					}
				}
			}
		}
	LAB_180436e83:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x437740 Offset: 0x436B40 VA: 0x180437740 Slot: 18
	public override void RegisterColliders()
	{
		// Ghidra: void GridPieceObjOwl__RegisterColliders(GridPieceObjOwl_o *this, MethodInfo *method)
		GridMgr_o *pGVar1;
		System_Collections_Generic_Dictionary_object__object__o *__this_00;
		code *pcVar2;

		if (DAT_18344203e == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Add__);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_18344203e = '\x01';
		}
		GridPieceObj__RegisterColliders((GridPieceObj_o *)this);
		pGVar1 = GridMgr_TypeInfo->static_fields->I;
		if ((pGVar1 != (GridMgr_o *)0x0) && (__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)pGVar1->PieceColDict,__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0)) {
			System_Collections_Generic_Dictionary<object,_object>__Add(__this_00,(Il2CppObject *)this->FlyingCol,(Il2CppObject *)this,(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Add__);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4364D0 Offset: 0x4358D0 VA: 0x1804364D0 Slot: 19
	public override void DeregisterColliders()
	{
		// Ghidra: void GridPieceObjOwl__DeregisterColliders(GridPieceObjOwl_o *this, MethodInfo *method)
		GridMgr_o *pGVar1;
		System_Collections_Generic_Dictionary_object__object__o *__this_00;
		code *pcVar2;

		if (DAT_18344203f == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Remove__);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_18344203f = '\x01';
		}
		GridPieceObj__DeregisterColliders((GridPieceObj_o *)this);
		pGVar1 = GridMgr_TypeInfo->static_fields->I;
		if ((pGVar1 != (GridMgr_o *)0x0) && (__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)pGVar1->PieceColDict,__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0)) {
			System_Collections_Generic_Dictionary<object,_object>__Remove(__this_00,(Il2CppObject *)this->FlyingCol,(MethodInfo_1008720 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Remove__);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjOwl.<_AnimateEntry>d__25))]
	// RVA: 0x437FC0 Offset: 0x4373C0 VA: 0x180437FC0 Slot: 24
	public override IEnumerator<float> _AnimateEntry(float delay = 0)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjOwl___AnimateEntry(GridPieceObjOwl_o *this, float delay, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442040 == '\0') {
			FUN_1802b54c0(&GridPieceObjOwl_<_AnimateEntry>d__25_TypeInfo);
			DAT_183442040 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjOwl_<_AnimateEntry>d__25_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x4377E0 Offset: 0x436BE0 VA: 0x1804377E0 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjOwl__Reset(GridPieceObjOwl_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		TimeMgr_o *pTVar1;
		GridMgr_o *pGVar2;
		BoxRangeViz_o *x;
		FXMgr_o *__this_00;
		code *pcVar3;
		bool bVar4;
		System_Action_o *pSVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;

		if (DAT_183442041 == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Method_GridPieceObjOwl_OnGameSpeedChanged__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442041 = '\x01';
		}
		GridPieceObj__Reset((GridPieceObj_o *)this);
		handle._id = (MEC_CoroutineHandle_Fields)this->_flyAnim._id;
		MEC_Timing__KillCoroutines(handle);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_phaseAnim._id);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_updateAnim._id);
		pTVar1 = TimeMgr_TypeInfo->static_fields->I;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			pTVar1 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar1 == (TimeMgr_o *)0x0) goto LAB_180437b19;
			pDVar6 = pTVar1->OnGameSpeedChanged;
			pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_GridPieceObjOwl_OnGameSpeedChanged__);
			pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar5);
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pTVar1->OnGameSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
				if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar7 = pDVar6;
				}
				if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar6);
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				pTVar1->OnGameSpeedChanged = pDVar7;
				pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
				if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar7 = pDVar6;
				}
				if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
			}
			thunk_FUN_180331db0(&pTVar1->OnGameSpeedChanged);
		}
		pGVar2 = GridMgr_TypeInfo->static_fields->I;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar2,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			pGVar2 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar2 == (GridMgr_o *)0x0) goto LAB_180437b19;
			pDVar6 = pGVar2->OnTacticsStateChanged;
			pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_GridPieceObjOwl_OnGameSpeedChanged__);
			pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar5);
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pGVar2->OnTacticsStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
				if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar7 = pDVar6;
				}
				if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar6);
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				pGVar2->OnTacticsStateChanged = pDVar7;
				pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
				if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar7 = pDVar6;
				}
				if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
			}
			thunk_FUN_180331db0(&pGVar2->OnTacticsStateChanged);
		}
		x = this->_dangerMarker;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			__this_00 = FXMgr_TypeInfo->static_fields->I;
			if (__this_00 == (FXMgr_o *)0x0) {
	LAB_180437b19:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			FXMgr__RemoveBoxRangeViz(__this_00,this->_dangerMarker);
			this->_dangerMarker = (BoxRangeViz_o *)0x0;
			thunk_FUN_180331db0(&this->_dangerMarker,0);
		}
		return;
	}

	// RVA: 0x4375F0 Offset: 0x4369F0 VA: 0x1804375F0
	private void OnGameSpeedChanged()
	{
		// Ghidra: void GridPieceObjOwl__OnGameSpeedChanged(GridPieceObjOwl_o *this, MethodInfo *method)
		GridMgr_o *__this_00;
		TimeMgr_o *pTVar1;
		UnityEngine_Animator_o *pUVar2;
		code *pcVar3;
		int32_t iVar4;

		if (DAT_183442042 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183442042 = '\x01';
		}
		__this_00 = GridMgr_TypeInfo->static_fields->I;
		if (__this_00 != (GridMgr_o *)0x0) {
			iVar4 = GridMgr__GetTacticsState(__this_00);
			if (iVar4 == 0) {
				pUVar2 = this->AnimController;
				if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
					UnityEngine_Animator__set_speed(pUVar2,0.0);
					return;
				}
			}
			else {
				pTVar1 = TimeMgr_TypeInfo->static_fields->I;
				if ((pTVar1 != (TimeMgr_o *)0x0) && (pUVar2 = this->AnimController, pUVar2 != (UnityEngine_Animator_o *)0x0)) {
					UnityEngine_Animator__set_speed(pUVar2,pTVar1->_gameSpeed);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 51
	public override bool ShouldDestroyPieceOnTouch()
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	// RVA: 0x437D10 Offset: 0x437110 VA: 0x180437D10
	public void SetPhase(OwlPhase ph)
	{
		// Ghidra: void GridPieceObjOwl__SetPhase(GridPieceObjOwl_o *this, int32_t ph, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		GridPieceObjOwl___RunSpawn_d__43_c *pGVar2;

		if (DAT_183442043 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442043 = '\x01';
		}
		if (ph != 0) {
			this->_prevPhase = ph;
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_phaseAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		this->CurPhase = ph;
		switch(ph) {
		case 0:
			pGVar2 = (GridPieceObjOwl___RunSpawn_d__43_c *)GridPieceObjOwl_<_RunIdle>d__38_TypeInfo;
			if (DAT_18344204b == '\0') {
				FUN_1802b54c0(&GridPieceObjOwl_<_RunIdle>d__38_TypeInfo);
				DAT_18344204b = '\x01';
				pGVar2 = (GridPieceObjOwl___RunSpawn_d__43_c *)GridPieceObjOwl_<_RunIdle>d__38_TypeInfo;
			}
			break;
		case 1:
			pGVar2 = (GridPieceObjOwl___RunSpawn_d__43_c *)GridPieceObjOwl_<_RunFlyingShootingArc>d__40_TypeInfo;
			if (DAT_18344204c == '\0') {
				FUN_1802b54c0(&GridPieceObjOwl_<_RunFlyingShootingArc>d__40_TypeInfo);
				DAT_18344204c = '\x01';
				pGVar2 = (GridPieceObjOwl___RunSpawn_d__43_c *)GridPieceObjOwl_<_RunFlyingShootingArc>d__40_TypeInfo;
			}
			break;
		case 2:
			pGVar2 = (GridPieceObjOwl___RunSpawn_d__43_c *)GridPieceObjOwl_<_RunLaser>d__41_TypeInfo;
			if (DAT_18344204d == '\0') {
				FUN_1802b54c0(&GridPieceObjOwl_<_RunLaser>d__41_TypeInfo);
				DAT_18344204d = '\x01';
				pGVar2 = (GridPieceObjOwl___RunSpawn_d__43_c *)GridPieceObjOwl_<_RunLaser>d__41_TypeInfo;
			}
			break;
		case 3:
			pGVar2 = (GridPieceObjOwl___RunSpawn_d__43_c *)GridPieceObjOwl_<_RunDashing>d__42_TypeInfo;
			if (DAT_18344204e == '\0') {
				FUN_1802b54c0(&GridPieceObjOwl_<_RunDashing>d__42_TypeInfo);
				DAT_18344204e = '\x01';
				pGVar2 = (GridPieceObjOwl___RunSpawn_d__43_c *)GridPieceObjOwl_<_RunDashing>d__42_TypeInfo;
			}
			break;
		case 4:
			pGVar2 = GridPieceObjOwl_<_RunSpawn>d__43_TypeInfo;
			if (DAT_18344204f == '\0') {
				FUN_1802b54c0(&GridPieceObjOwl_<_RunSpawn>d__43_TypeInfo);
				DAT_18344204f = '\x01';
				pGVar2 = GridPieceObjOwl_<_RunSpawn>d__43_TypeInfo;
			}
			break;
		case 5:
			pGVar2 = (GridPieceObjOwl___RunSpawn_d__43_c *)GridPieceObjOwl_<_RunFlyingShootingMagic>d__44_TypeInfo;
			if (DAT_183442050 == '\0') {
				FUN_1802b54c0(&GridPieceObjOwl_<_RunFlyingShootingMagic>d__44_TypeInfo);
				DAT_183442050 = '\x01';
				pGVar2 = (GridPieceObjOwl___RunSpawn_d__43_c *)GridPieceObjOwl_<_RunFlyingShootingMagic>d__44_TypeInfo;
			}
			break;
		default:
			goto LAB_180437edc;
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(pGVar2);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
		MVar1 = MEC_Timing__RunCoroutine(coroutine);
		this->_phaseAnim._id = (int32_t)MVar1._id;
	LAB_180437edc:
		return;
	}

	// RVA: 0x436460 Offset: 0x435860 VA: 0x180436460 Slot: 63
	public override bool CanApplyStatusEffect(StatusEffect ef)
	{
		// Ghidra: bool GridPieceObjOwl__CanApplyStatusEffect(GridPieceObjOwl_o *this, StatusEffect_o *ef, MethodInfo *method)
		int32_t ef_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_183442044 == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_183442044 = '\x01';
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

	// RVA: 0x436EC0 Offset: 0x4362C0 VA: 0x180436EC0
	private void MyUpdate()
	{
		// Ghidra: void GridPieceObjOwl__MyUpdate(GridPieceObjOwl_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		undefined8 uVar3;
		GridPieceInst_o *pGVar4;
		GridMgr_o *pGVar5;
		TimeMgr_o *pTVar6;
		BattleSaveData_o *pBVar7;
		code *pcVar8;
		bool bVar9;
		int32_t iVar10;
		UnityEngine_Transform_o *pUVar11;
		UnityEngine_Vector3_o *pUVar12;
		float fVar13;
		float fVar14;
		float fVar15;
		float fVar16;
		UnityEngine_Vector3_o UStack_b8;
		UnityEngine_Vector3_o UStack_a8;
		UnityEngine_Vector3_o aUStack_98 [12];

		if (DAT_183442045 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183442045 = '\x01';
		}
		if (this->IsFlying == false) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			this->DestroyTouchingPieces() /*virtual slot 26*/;
			return;
		}
		pGVar4 = this->super.Inst;
		if (pGVar4 == (GridPieceInst_o *)0x0) goto LAB_180437531;
		if (pGVar4->CurState == 4) {
			return;
		}
		if (((this->CurPhase != 0) && (this->CurPhase != 1)) && (this->CurPhase != 5)) {
			return;
		}
		if (this->_isTransitioning != false) {
			return;
		}
		pGVar5 = GridMgr_TypeInfo->static_fields->I;
		if (pGVar5 == (GridMgr_o *)0x0) goto LAB_180437531;
		bVar9 = GridMgr__ShouldTimeMoveForward(pGVar5);
		if (!bVar9) {
			return;
		}
		fVar13 = this->Velocity.x;
		fVar15 = this->Velocity.y;
		pTVar6 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_180437531;
		fVar1 = pTVar6->_gameDeltaTime;
		pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_180437531;
		pUVar12 = UnityEngine_Transform__get_position(&UStack_a8,pUVar11);
		UStack_b8.x = pUVar12->x;
		UStack_b8.y = pUVar12->y;
		fVar2 = pUVar12->z;
		fVar16 = fVar13 * fVar1 + (float)UStack_b8._0_8_;
		fVar15 = fVar15 * fVar1 + SUB84(UStack_b8._0_8_,4);
		fVar13 = GridPieceObjOwl__GetMaxX(this);
		if (fVar13 <= fVar16) {
			this->TgtVelocity.x = (float)((uint)this->MaxSpeed ^ 0x80000000);
	LAB_180437112:
			pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_180437531;
			fVar13 = pBVar7->ElapsedTime;
			fVar14 = UnityEngine_Random__Range(0.5,4.0);
			this->_nextXChangeTime = fVar14 + fVar13;
		}
		else {
			if (DAT_183442047 == '\0') {
				FUN_1802b54c0(&GridMgr_TypeInfo);
				DAT_183442047 = '\x01';
			}
			pGVar5 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar5 == (GridMgr_o *)0x0) goto LAB_180437531;
			if (fVar16 <= pGVar5->LeftBorderX + 5.0) {
				this->TgtVelocity.x = this->MaxSpeed;
				goto LAB_180437112;
			}
		}
		if (DAT_183442047 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_183442047 = '\x01';
		}
		pGVar5 = GridMgr_TypeInfo->static_fields->I;
		if (pGVar5 == (GridMgr_o *)0x0) goto LAB_180437531;
		fVar13 = pGVar5->LeftBorderX + 5.0;
		fVar14 = GridPieceObjOwl__GetMaxX(this);
		if ((fVar13 <= fVar16) && (fVar13 = fVar16, fVar14 < fVar16)) {
			fVar13 = fVar14;
		}
		pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_180437531;
		fVar16 = pBVar7->ElapsedTime;
		if (this->_nextXChangeTime <= fVar16) {
			fVar14 = UnityEngine_Random__Range(0.5,4.0);
			this->_nextXChangeTime = fVar14 + fVar16;
			fVar16 = this->TgtVelocity.x;
			if (fVar16 == 0.0) {
				iVar10 = Mathk__RandomSign();
				fVar16 = (float)iVar10;
			}
			else {
				fVar16 = (float)((uint)fVar16 ^ 0x80000000);
			}
			this->TgtVelocity.x = fVar16;
		}
		fVar16 = GridPieceObjOwl__GetMaxY(this);
		if (fVar16 <= fVar15) {
			this->TgtVelocity.y = (float)((uint)this->MaxSpeed ^ 0x80000000);
	LAB_1804372a2:
			pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_180437531;
			fVar16 = pBVar7->ElapsedTime;
			fVar14 = UnityEngine_Random__Range(0.5,3.0);
			this->_nextYChangeTime = fVar14 + fVar16;
		}
		else {
			fVar16 = GridPieceObjOwl__GetMinY(this);
			if (fVar15 <= fVar16) {
				this->TgtVelocity.y = this->MaxSpeed;
				goto LAB_1804372a2;
			}
		}
		pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_180437531;
		fVar16 = pBVar7->ElapsedTime;
		if (this->_nextYChangeTime <= fVar16) {
			fVar14 = UnityEngine_Random__Range(0.5,3.0);
			this->_nextYChangeTime = fVar14 + fVar16;
			if (this->TgtVelocity.y == 0.0) {
				iVar10 = Mathk__RandomSign();
				fVar16 = (float)iVar10;
			}
			else {
				fVar16 = UnityEngine_Random__get_value();
				if (0.5 <= fVar16) {
					this->TgtVelocity.y = 0.0;
					goto LAB_180437390;
				}
				fVar16 = (float)((uint)this->TgtVelocity.y ^ 0x80000000);
			}
			this->TgtVelocity.y = fVar16;
		}
	LAB_180437390:
		fVar16 = GridPieceObjOwl__GetMinY(this);
		fVar14 = GridPieceObjOwl__GetMaxY(this);
		if ((fVar16 <= fVar15) && (fVar16 = fVar15, fVar14 < fVar15)) {
			fVar16 = fVar14;
		}
		pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar11 == (UnityEngine_Transform_o *)0x0) {
	LAB_180437531:
			FUN_1802b5710();
			pcVar8 = (code *)swi(3);
			(*pcVar8)();
			return;
		}
		UStack_b8.y = fVar16;
		UStack_b8.x = fVar13;
		UStack_b8.z = fVar1 * 0.0 + fVar2;
		UnityEngine_Transform__set_position(pUVar11,&UStack_b8);
		fVar13 = this->TgtVelocity.x - this->Velocity.x;
		fVar15 = this->TgtVelocity.y - this->Velocity.y;
		if (9.999999e-11 <= fVar15 * fVar15 + fVar13 * fVar13) {
			pTVar6 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_180437531;
			UStack_b8.y = this->TgtVelocity.y;
			UStack_b8.x = this->TgtVelocity.x;
			UStack_a8.y = this->Velocity.y;
			UStack_a8.x = this->Velocity.x;
			UStack_b8.z = 0.0;
			UStack_a8.z = 0.0;
			pUVar12 = UnityEngine_Vector3__Slerp(aUStack_98,&UStack_a8,&UStack_b8,pTVar6->_gameDeltaTime);
			uVar3._0_4_ = pUVar12->x;
			uVar3._4_4_ = pUVar12->y;
			this->Velocity.x = (float)uVar3;
			this->Velocity.y = (float)((ulonglong)uVar3 >> 0x20);
		}
		return;
	}

	// RVA: 0x436560 Offset: 0x435960 VA: 0x180436560 Slot: 26
	public override void DestroyTouchingPieces()
	{
		// Ghidra: void GridPieceObjOwl__DestroyTouchingPieces(GridPieceObjOwl_o *this, MethodInfo *method)
		ColMgr_o *pCVar1;
		System_Collections_Generic_List_Collider2D____o *__this_00;
		GridMgr_o *pGVar2;
		System_Collections_Generic_Dictionary_object__int__o *__this_01;
		System_Collections_Generic_Dictionary_object__object__o *__this_02;
		code *pcVar3;
		bool bVar4;
		char cVar5;
		int32_t iVar6;
		int64_t iVar7;
		Il2CppObject *pIVar8;
		ulonglong uVar9;
		ulonglong uVar10;
		longlong lVar11;
		int32_t aiStackX_8 [2];

		if (DAT_183442046 == '\0') {
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
			DAT_183442046 = '\x01';
		}
		uVar9 = 0;
		aiStackX_8[0] = 0;
		GridPieceObj__DestroyTouchingPieces((GridPieceObj_o *)this);
		if (this->IsFlying == false) {
			return;
		}
		pCVar1 = ColMgr_TypeInfo->static_fields->I;
		if (pCVar1 != (ColMgr_o *)0x0) {
			iVar6 = ColMgr__OverlapCollider(pCVar1,this->FlyingCol,ColMgr_TypeInfo->static_fields->kLayerMaskEnemies,aiStackX_8);
			if (0 < iVar6) {
				lVar11 = 0x20;
				uVar10 = uVar9;
				do {
					pCVar1 = ColMgr_TypeInfo->static_fields->I;
					if (((pCVar1 == (ColMgr_o *)0x0) || (__this_00 = pCVar1->ColAlloc,__this_00 == (System_Collections_Generic_List_Collider2D____o *)0x0)) || (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,aiStackX_8[0],(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Collider2D[]>_get_Item__),iVar7 == 0)) goto LAB_1804367f5;
					if (*(uint *)(iVar7 + 0x18) <= (uint)uVar10) {
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
					pIVar8 = *(Il2CppObject **)(lVar11 + iVar7);
					pGVar2 = GridMgr_TypeInfo->static_fields->I;
					if ((pGVar2 == (GridMgr_o *)0x0) || (__this_01 = (System_Collections_Generic_Dictionary_object__int__o *)pGVar2->PieceColDict,__this_01 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)) goto LAB_1804367f5;
					bVar4 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_01,pIVar8,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
					if (bVar4) {
						pGVar2 = GridMgr_TypeInfo->static_fields->I;
						if (((pGVar2 == (GridMgr_o *)0x0) || (__this_02 = (System_Collections_Generic_Dictionary_object__object__o *)pGVar2->PieceColDict,__this_02 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)) || (pIVar8 = System_Collections_Generic_Dictionary<object,_object>__get_Item(__this_02,pIVar8,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__), pIVar8 == (Il2CppObject *)0x0)) goto LAB_1804367f5;
						cVar5 = (*pIVar8->klass->vtable[0x33].methodPtr)(pIVar8);
						if (cVar5 == '\0') {
							if ((GridPieceInst_o *)pIVar8[6].monitor == (GridPieceInst_o *)0x0) goto LAB_1804367f5;
							GridPieceInst__InstantKill((GridPieceInst_o *)pIVar8[6].monitor,false);
						}
					}
					uVar10 = (ulonglong)((uint)uVar10 + 1);
					uVar9 = uVar9 + 1;
					lVar11 = lVar11 + 8;
				} while ((longlong)uVar9 < (longlong)iVar6);
			}
			pCVar1 = ColMgr_TypeInfo->static_fields->I;
			if (pCVar1 != (ColMgr_o *)0x0) {
				ColMgr__ReleaseColAlloc(pCVar1,aiStackX_8[0]);
				return;
			}
		}
	LAB_1804367f5:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x436A30 Offset: 0x435E30 VA: 0x180436A30
	private float GetMinX()
	{
		// Ghidra: float GridPieceObjOwl__GetMinX(GridPieceObjOwl_o *this, MethodInfo *method)
		GridMgr_o *pGVar1;
		code *pcVar2;
		float fVar3;

		if (DAT_183442047 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_183442047 = '\x01';
		}
		pGVar1 = GridMgr_TypeInfo->static_fields->I;
		if (pGVar1 != (GridMgr_o *)0x0) {
			return pGVar1->LeftBorderX + 5.0;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar3 = (float)(*pcVar2)();
		return fVar3;
	}

	// RVA: 0x436940 Offset: 0x435D40 VA: 0x180436940
	private float GetMaxX()
	{
		// Ghidra: float GridPieceObjOwl__GetMaxX(GridPieceObjOwl_o *this, MethodInfo *method)
		GridMgr_o *pGVar1;
		code *pcVar2;
		float fVar3;

		if (DAT_183442048 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_183442048 = '\x01';
		}
		pGVar1 = GridMgr_TypeInfo->static_fields->I;
		if (pGVar1 != (GridMgr_o *)0x0) {
			return pGVar1->RightBorderX - 5.0;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar3 = (float)(*pcVar2)();
		return fVar3;
	}

	// RVA: 0x436AA0 Offset: 0x435EA0 VA: 0x180436AA0
	private float GetMinY()
	{
		// Ghidra: float GridPieceObjOwl__GetMinY(GridPieceObjOwl_o *this, MethodInfo *method)
		GridMgr_o *__this_00;
		code *pcVar1;
		float fVar2;

		if (DAT_183442049 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_183442049 = '\x01';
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

	// RVA: 0x4369B0 Offset: 0x435DB0 VA: 0x1804369B0
	private float GetMaxY()
	{
		// Ghidra: float GridPieceObjOwl__GetMaxY(GridPieceObjOwl_o *this, MethodInfo *method)
		GridMgr_o *__this_00;
		code *pcVar1;
		float fVar2;

		if (DAT_18344204a == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_18344204a = '\x01';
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

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 23
	public override void UpdateWalk()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjOwl.<_RunIdle>d__38))]
	// RVA: 0x438180 Offset: 0x437580 VA: 0x180438180
	private IEnumerator<float> _RunIdle()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjOwl___RunIdle(GridPieceObjOwl_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344204b == '\0') {
			FUN_1802b54c0(&GridPieceObjOwl_<_RunIdle>d__38_TypeInfo);
			DAT_18344204b = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjOwl_<_RunIdle>d__38_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjOwl.<_RunFlyingShootingArc>d__40))]
	// RVA: 0x4380A0 Offset: 0x4374A0 VA: 0x1804380A0
	private IEnumerator<float> _RunFlyingShootingArc()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjOwl___RunFlyingShootingArc(GridPieceObjOwl_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344204c == '\0') {
			FUN_1802b54c0(&GridPieceObjOwl_<_RunFlyingShootingArc>d__40_TypeInfo);
			DAT_18344204c = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjOwl_<_RunFlyingShootingArc>d__40_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjOwl.<_RunLaser>d__41))]
	// RVA: 0x4381F0 Offset: 0x4375F0 VA: 0x1804381F0
	private IEnumerator<float> _RunLaser()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjOwl___RunLaser(GridPieceObjOwl_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344204d == '\0') {
			FUN_1802b54c0(&GridPieceObjOwl_<_RunLaser>d__41_TypeInfo);
			DAT_18344204d = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjOwl_<_RunLaser>d__41_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjOwl.<_RunDashing>d__42))]
	// RVA: 0x438030 Offset: 0x437430 VA: 0x180438030
	private IEnumerator<float> _RunDashing()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjOwl___RunDashing(GridPieceObjOwl_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344204e == '\0') {
			FUN_1802b54c0(&GridPieceObjOwl_<_RunDashing>d__42_TypeInfo);
			DAT_18344204e = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjOwl_<_RunDashing>d__42_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjOwl.<_RunSpawn>d__43))]
	// RVA: 0x438260 Offset: 0x437660 VA: 0x180438260
	private IEnumerator<float> _RunSpawn()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjOwl___RunSpawn(GridPieceObjOwl_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344204f == '\0') {
			FUN_1802b54c0(&GridPieceObjOwl_<_RunSpawn>d__43_TypeInfo);
			DAT_18344204f = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjOwl_<_RunSpawn>d__43_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjOwl.<_RunFlyingShootingMagic>d__44))]
	// RVA: 0x438110 Offset: 0x437510 VA: 0x180438110
	private IEnumerator<float> _RunFlyingShootingMagic()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjOwl___RunFlyingShootingMagic(GridPieceObjOwl_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442050 == '\0') {
			FUN_1802b54c0(&GridPieceObjOwl_<_RunFlyingShootingMagic>d__44_TypeInfo);
			DAT_183442050 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjOwl_<_RunFlyingShootingMagic>d__44_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x437B50 Offset: 0x436F50 VA: 0x180437B50
	private void SetFlying(bool isFlying, bool immediate = False)
	{
		// Ghidra: void GridPieceObjOwl__SetFlying(GridPieceObjOwl_o *this, bool isFlying, bool immediate, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		UnityEngine_Behaviour_o *__this_00;
		GridSpriteObj_o *__this_01;
		UnityEngine_Animator_o *__this_02;
		code *pcVar1;
		GridPieceObj_Fields *pGVar2;
		MEC_CoroutineHandle_o MVar3;
		Il2CppObject *msg;
		UnityEngine_Transform_o *__this_03;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183442051 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10535/*"IsLanding"*/);
			DAT_183442051 = '\x01';
		}
		if (this->IsFlying != isFlying) {
			MVar3._id = (MEC_CoroutineHandle_Fields)this->_flyAnim._id;
			MEC_Timing__KillCoroutines(MVar3);
			if (immediate) {
				__this_00 = (UnityEngine_Behaviour_o *)this->super.Col;
				this->IsFlying = isFlying;
				if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
					UnityEngine_Behaviour__set_enabled(__this_00,!isFlying);
					__this_01 = this->super.SpriteObj;
					pGVar2 = &this->super;
					(pGVar2->_defaultSpritePos).x = 0.0;
					(pGVar2->_defaultSpritePos).y = 0.0;
					this->super._defaultSpritePos.z = -1.5;
					if ((__this_01 != (GridSpriteObj_o *)0x0) && (__this_03 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01),__this_03 != (UnityEngine_Transform_o *)0x0)) {
						UStack_18.z = this->super._defaultSpritePos.z;
						pGVar2 = &this->super;
						UStack_18.x = (pGVar2->_defaultSpritePos).x;
						UStack_18.y = (pGVar2->_defaultSpritePos).y;
						UnityEngine_Transform__set_localPosition(__this_03,&UStack_18);
						__this_02 = this->AnimController;
						if (__this_02 != (UnityEngine_Animator_o *)0x0) {
							UnityEngine_Animator__SetBool(__this_02,"IsLanding",!isFlying);
							return;
						}
					}
				}
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			if ((bool)DAT_183442052 == immediate) {
				FUN_1802b54c0(&GridPieceObjOwl_<_TransitionFlying>d__48_TypeInfo);
				DAT_183442052 = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjOwl_<_TransitionFlying>d__48_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[2].klass = (Il2CppClass *)this;
			thunk_FUN_180331db0(msg + 2);
			*(bool *)&msg[1].monitor = isFlying;
			MVar3 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			this->_flyAnim._id = (int32_t)MVar3._id;
		}
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjOwl.<_TransitionFlying>d__48))]
	// RVA: 0x4382D0 Offset: 0x4376D0 VA: 0x1804382D0
	private IEnumerator<float> _TransitionFlying(bool newFlying)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjOwl___TransitionFlying(GridPieceObjOwl_o *this, bool newFlying, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442052 == '\0') {
			FUN_1802b54c0(&GridPieceObjOwl_<_TransitionFlying>d__48_TypeInfo);
			DAT_183442052 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjOwl_<_TransitionFlying>d__48_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		*(bool *)&msg[1].monitor = newFlying;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x437F10 Offset: 0x437310 VA: 0x180437F10
	private void SetSortLayer(SortLayerType t)
	{
		// Ghidra: void GridPieceObjOwl__SetSortLayer(GridPieceObjOwl_o *this, int32_t t, MethodInfo *method)
		GridSpriteObj_o *pGVar1;
		longlong lVar2;
		code *pcVar3;
		SubGridPieceObj_array *pSVar4;
		uint uVar5;
		longlong lVar6;

		pGVar1 = this->super.SpriteObj;
		if (pGVar1 != (GridSpriteObj_o *)0x0) {
			GridSpriteObj__SetSortLayer(pGVar1,t);
			pSVar4 = this->super.Children;
			uVar5 = 0;
			if (pSVar4 != (SubGridPieceObj_array *)0x0) {
				lVar6 = 0x20;
				while( true ) {
					if (*(int *)&pSVar4->max_length <= (int)uVar5) {
						return;
					}
					if (pSVar4 == (SubGridPieceObj_array *)0x0) break;
					if (*(uint *)&pSVar4->max_length <= uVar5) {
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
					lVar2 = *(longlong *)((longlong)pSVar4->m_Items + lVar6 + -0x20);
					if ((lVar2 == 0) || (pGVar1 = *(GridSpriteObj_o **)(lVar2 + 0x70), pGVar1 == (GridSpriteObj_o *)0x0)) break;
					GridSpriteObj__SetSortLayer(pGVar1,t);
					pSVar4 = this->super.Children;
					uVar5 = uVar5 + 1;
					lVar6 = lVar6 + 8;
					if (pSVar4 == (SubGridPieceObj_array *)0x0) break;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x436920 Offset: 0x435D20 VA: 0x180436920 Slot: 44
	public override float GetCharLocalTopZ()
	{
		// Ghidra: float GridPieceObjOwl__GetCharLocalTopZ(GridPieceObjOwl_o *this, MethodInfo *method)
		return this->super._defaultSpritePos.z - 2.0;
	}

	// RVA: 0x436810 Offset: 0x435C10 VA: 0x180436810 Slot: 57
	public override void Die(bool runDeathAnim)
	{
		// Ghidra: void GridPieceObjOwl__Die(GridPieceObjOwl_o *this, bool runDeathAnim, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		AudioMgr_o *__this_00;
		UnityEngine_Animator_o *__this_01;
		code *pcVar1;

		if (DAT_183442053 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14871/*"Die"*/);
			FUN_1802b54c0(&StringLiteral_9311/*"event:/boss/owllord_die"*/);
			DAT_183442053 = '\x01';
		}
		GridPieceObj__Die((GridPieceObj_o *)this,runDeathAnim);
		handle._id = (MEC_CoroutineHandle_Fields)this->_updateAnim._id;
		MEC_Timing__KillCoroutines(handle);
		__this_00 = AudioMgr_TypeInfo->static_fields->I;
		if (__this_00 != (AudioMgr_o *)0x0) {
			AudioMgr__PlayEvent(__this_00,"event:/boss/owllord_die",(UnityEngine_Transform_o *)0x0,1.0);
			__this_01 = this->AnimController;
			if (__this_01 != (UnityEngine_Animator_o *)0x0) {
				UnityEngine_Animator__SetTrigger(__this_01,"Die");
				MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_phaseAnim._id);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4376B0 Offset: 0x436AB0 VA: 0x1804376B0 Slot: 83
	public override void PlayHitSFX(Vector3 hitPos)
	{
		// Ghidra: void GridPieceObjOwl__PlayHitSFX(GridPieceObjOwl_o *this, UnityEngine_Vector3_o *hitPos, MethodInfo *method)
		AudioMgr_o *__this_00;
		code *pcVar1;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183442054 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9325/*"event:/boss/owllord_hit"*/);
			DAT_183442054 = '\x01';
		}
		__this_00 = AudioMgr_TypeInfo->static_fields->I;
		if (__this_00 != (AudioMgr_o *)0x0) {
			UStack_18.x = hitPos->x;
			UStack_18.y = hitPos->y;
			UStack_18.z = hitPos->z;
			AudioMgr__PlayEvent(__this_00,"event:/boss/owllord_hit",&UStack_18);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x437540 Offset: 0x436940 VA: 0x180437540
	private void OnEventEmitted(AnimEventId animId)
	{
		// Ghidra: void GridPieceObjOwl__OnEventEmitted(GridPieceObjOwl_o *this, int32_t animId, MethodInfo *method)
		AudioMgr_o *__this_00;
		code *pcVar1;
		UnityEngine_Transform_o *tgtXfm;

		if (DAT_183442055 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9318/*"event:/boss/owllord_flap"*/);
			DAT_183442055 = '\x01';
		}
		if ((animId == 3) && (this->CurPhase != 3)) {
			__this_00 = AudioMgr_TypeInfo->static_fields->I;
			tgtXfm = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_00 == (AudioMgr_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			AudioMgr__PlayEvent(__this_00,"event:/boss/owllord_flap",tgtXfm,1.0);
		}
		return;
	}

	// RVA: 0x438350 Offset: 0x437750 VA: 0x180438350
	public void .ctor()
	{
		// Ghidra: void GridPieceObjOwl___ctor(GridPieceObjOwl_o *this, MethodInfo *method)
		System_Collections_Generic_List_Vector3__o *__this_00;

		if (DAT_183442056 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector3>_TypeInfo);
			DAT_183442056 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_Vector3__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector3>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector3>__ctor__);
		this->_spawnPos = __this_00;
		thunk_FUN_180331db0(&this->_spawnPos);
		this->MaxSpeed = 3.0;
		this->Velocity.x = 1.0;
		this->Velocity.y = 1.0;
		this->TgtVelocity.x = 1.0;
		this->TgtVelocity.y = 1.0;
		GridPieceObj___ctor((GridPieceObj_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceObjOwl.<_AnimateEntry>d__25 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 639
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjOwl <>4__this; // 0x18
	private Vector3 <tgtPos>5__2; // 0x20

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

	// RVA: 0x43DE60 Offset: 0x43D260 VA: 0x18043DE60 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjOwl_<_AnimateEntry>d__25__MoveNext(GridPieceObjOwl___AnimateEntry_d__25_o *this, MethodInfo *method)
		float *pfVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		int iVar4;
		GridPieceObjOwl_o *__this_00;
		GridPieceInst_o *pGVar5;
		UnityEngine_Behaviour_o *__this_01;
		InGameUI_o *__this_02;
		GridMgr_o *pGVar6;
		ThreadSafeRandom_o *__this_03;
		code *pcVar7;
		float fVar8;
		undefined uVar9;
		int32_t ph;
		UnityEngine_Transform_o *pUVar10;
		UnityEngine_Vector3_o *pUVar11;
		float fVar12;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183442057 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&InGameUI_TypeInfo);
			DAT_183442057 = '\x01';
		}
		iVar4 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar4 == 0) {
			this->__1__state = -1;
			if ((__this_00 == (GridPieceObjOwl_o *)0x0) || (pGVar5 = __this_00->super.Inst, pGVar5 == (GridPieceInst_o *)0x0)) goto LAB_18043e10b;
			GridPieceInst__SetState(pGVar5,4);
			pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_18043e10b;
			pUVar11 = UnityEngine_Transform__get_position(aUStack_28,pUVar10);
			fVar12 = pUVar11->z;
			fVar8 = pUVar11->y;
			this->_tgtPos_5__2.x = pUVar11->x;
			this->_tgtPos_5__2.y = fVar8;
			this->_tgtPos_5__2.z = fVar12;
			__this_01 = (UnityEngine_Behaviour_o *)__this_00->super.Col;
			if (__this_01 == (UnityEngine_Behaviour_o *)0x0) goto LAB_18043e10b;
			UnityEngine_Behaviour__set_enabled(__this_01,false);
			uVar2._0_4_ = this->_tgtPos_5__2.x;
			uVar2._4_4_ = this->_tgtPos_5__2.y;
			aUStack_28[0].z = this->_tgtPos_5__2.z + 0.0;
			aUStack_28[0].y = (float)((ulonglong)uVar2 >> 0x20) + 15.0;
			aUStack_28[0].x = (float)uVar2 + 0.0;
			GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,aUStack_28);
			__this_02 = InGameUI_TypeInfo->static_fields->I;
			if (__this_02 == (InGameUI_o *)0x0) goto LAB_18043e10b;
			InGameUI__ActivateBossBar(__this_02,(GridPieceObj_o *)__this_00);
		}
		else {
			if (iVar4 != 1) {
				return false;
			}
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjOwl_o *)0x0) goto LAB_18043e10b;
		}
		pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
		if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
			pUVar11 = UnityEngine_Transform__get_position(aUStack_28,pUVar10);
			fVar12 = pUVar11->y;
			pfVar1 = &this->_tgtPos_5__2.y;
			if (fVar12 < *pfVar1 || fVar12 == *pfVar1) {
				aUStack_28[0].x = this->_tgtPos_5__2.x;
				aUStack_28[0].y = this->_tgtPos_5__2.y;
				aUStack_28[0].z = this->_tgtPos_5__2.z;
				GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,aUStack_28);
				pGVar5 = __this_00->super.Inst;
				if (pGVar5 != (GridPieceInst_o *)0x0) {
					GridPieceInst__SetState(pGVar5,0);
					pGVar6 = GridMgr_TypeInfo->static_fields->I;
					if ((pGVar6 != (GridMgr_o *)0x0) && (__this_03 = pGVar6->MiscRndThreadSafe, __this_03 != (ThreadSafeRandom_o *)0x0)) {
						ph = ThreadSafeRandom__RandomRange(__this_03,1,6);
						GridPieceObjOwl__SetPhase(__this_00,ph);
						return false;
					}
				}
			}
			else {
				fVar12 = UnityEngine_Time__get_deltaTime();
				pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
					pUVar11 = UnityEngine_Transform__get_position(aUStack_28,pUVar10);
					uVar3._0_4_ = pUVar11->x;
					uVar3._4_4_ = pUVar11->y;
					aUStack_28[0].z = pUVar11->z;
					aUStack_28[0].x = (float)uVar3;
					aUStack_28[0].y = (float)((ulonglong)uVar3 >> 0x20) - fVar12 * 3.0;
					GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,aUStack_28);
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
	LAB_18043e10b:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar9 = (*pcVar7)();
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
	// RVA: 0x43E120 Offset: 0x43D520 VA: 0x18043E120 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjOwl_<_AnimateEntry>d__25__System_Collections_IEnumerator_Reset(GridPieceObjOwl___AnimateEntry_d__25_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjOwl_<_AnimateEntry>d__25_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjOwl.<_RunDashing>d__42 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 640
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjOwl <>4__this; // 0x18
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

	// RVA: 0x443D40 Offset: 0x443140 VA: 0x180443D40 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjOwl_<_RunDashing>d__42__MoveNext(GridPieceObjOwl___RunDashing_d__42_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		undefined8 uVar1;
		uint uVar2;
		GridPieceObjOwl_o *__this_00;
		Player_o *__this_01;
		FXMgr_o *__this_02;
		UnityEngine_Vector3_StaticFields *pUVar3;
		AudioMgr_o *__this_03;
		UnityEngine_Animator_o *pUVar4;
		GameMgr_o *pGVar5;
		UnityEngine_Behaviour_o *pUVar6;
		GridSpriteObj_o *pGVar7;
		GridMgr_o *pGVar8;
		BattleSaveData_o *pBVar9;
		code *pcVar10;
		undefined8 uVar11;
		GridPieceObj_Fields *pGVar12;
		undefined uVar13;
		MEC_CoroutineHandle_o MVar14;
		BoxRangeViz_o *pBVar15;
		UnityEngine_Vector3_o *pUVar16;
		UnityEngine_Transform_o *pUVar17;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		float fVar18;
		float fVar19;
		float fVar20;
		float fVar21;
		UnityEngine_Vector3_o UStack_78;
		UnityEngine_Vector3_o aUStack_68 [6];

		if (DAT_183442058 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10255/*"IsDashing"*/);
			FUN_1802b54c0(&StringLiteral_9304/*"event:/boss/owllord_dash"*/);
			DAT_183442058 = '\x01';
		}
		uVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (5 < uVar2) {
			return false;
		}
		fVar18 = 1.0;
		switch(uVar2) {
		case 0:
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjOwl_o *)0x0) goto code_r0x0001804448b0;
			GridPieceObjOwl__SetFlying(__this_00,true,false);
			pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar9 == (BattleSaveData_o *)0x0) goto code_r0x0001804448b0;
			this->_startTime_5__2 = pBVar9->ElapsedTime;
			pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001804448b0;
			pUVar16 = UnityEngine_Transform__get_position(aUStack_68,pUVar17);
			fVar20 = pUVar16->z;
			fVar19 = pUVar16->y;
			this->_startPos_5__3.x = pUVar16->x;
			this->_startPos_5__3.y = fVar19;
			this->_startPos_5__3.z = fVar20;
			pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001804448b0;
			pUVar16 = UnityEngine_Transform__get_position(aUStack_68,pUVar17);
			fVar19 = pUVar16->y;
			fVar20 = pUVar16->z;
			this->_tgtPos_5__4.x = pUVar16->x;
			this->_tgtPos_5__4.y = fVar19;
			this->_tgtPos_5__4.z = fVar20;
			break;
		case 1:
			this->__1__state = -1;
			break;
		case 2:
			this->__1__state = -1;
			if ((__this_00 == (GridPieceObjOwl_o *)0x0) || (pUVar4 = __this_00->AnimController, pUVar4 == (UnityEngine_Animator_o *)0x0)) goto code_r0x0001804448b0;
			UnityEngine_Animator__SetBool(pUVar4,"IsDashing",true);
			pBVar15 = __this_00->_dangerMarker;
			if (pBVar15 == (BoxRangeViz_o *)0x0) goto code_r0x0001804448b0;
			BoxRangeViz__FadeOutAndRemove(pBVar15);
			pUVar6 = (UnityEngine_Behaviour_o *)__this_00->FlyingCol;
			if (pUVar6 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x0001804448b0;
			UnityEngine_Behaviour__set_enabled(pUVar6,true);
			pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001804448b0;
			pUVar16 = UnityEngine_Transform__get_position(aUStack_68,pUVar17);
			fVar18 = pUVar16->z;
			fVar20 = pUVar16->y;
			this->_startPos_5__3.x = pUVar16->x;
			this->_startPos_5__3.y = fVar20;
			this->_startPos_5__3.z = fVar18;
			pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001804448b0;
			pUVar16 = UnityEngine_Transform__get_position(aUStack_68,pUVar17);
			UStack_78.x = pUVar16->x;
			UStack_78.y = pUVar16->y;
			uVar11 = CONCAT44(SUB84(UStack_78._0_8_,4) - 20.0,(float)UStack_78._0_8_ + 0.0);
			this->_tgtPos_5__4.x = (float)(int)uVar11;
			this->_tgtPos_5__4.y = (float)(int)((ulonglong)uVar11 >> 0x20);
			this->_tgtPos_5__4.z = 0.0;
			pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar9 == (BattleSaveData_o *)0x0) goto code_r0x0001804448b0;
			this->_startTime_5__2 = pBVar9->ElapsedTime;
			__this_03 = AudioMgr_TypeInfo->static_fields->I;
			if (__this_03 == (AudioMgr_o *)0x0) goto code_r0x0001804448b0;
			AudioMgr__PlayEvent(__this_03,"event:/boss/owllord_dash",(UnityEngine_Transform_o *)0x0,1.0);
			pGVar8 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar8 == (GridMgr_o *)0x0) goto code_r0x0001804448b0;
			GridMgr__AddTacticsBlocker(pGVar8,(GridPieceObj_o *)__this_00);
			goto code_r0x0001804443a2;
		case 3:
			this->__1__state = -1;
	code_r0x0001804443a2:
			pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar9 != (BattleSaveData_o *)0x0) {
				if (pBVar9->ElapsedTime - this->_startTime_5__2 < 3.0) {
					if (__this_00 != (GridPieceObjOwl_o *)0x0) {
						fVar20 = (pBVar9->ElapsedTime - this->_startTime_5__2) / 3.0;
						fVar18 = fVar20 * 8.0;
						if (fVar18 < 0.0) {
							fVar18 = 0.0;
						}
						else if (1.0 < fVar18) {
							fVar18 = 1.0;
						}
						__this_00->super._defaultSpritePos.z = fVar18 * 1.5 - 1.5;
						pGVar7 = __this_00->super.SpriteObj;
						if ((pGVar7 != (GridSpriteObj_o *)0x0) && (pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar7),pUVar17 != (UnityEngine_Transform_o *)0x0)) {
							aUStack_68[0].z = __this_00->super._defaultSpritePos.z;
							pGVar12 = &__this_00->super;
							aUStack_68[0].x = (pGVar12->_defaultSpritePos).x;
							aUStack_68[0].y = (pGVar12->_defaultSpritePos).y;
							UnityEngine_Transform__set_localPosition(pUVar17,aUStack_68);
							pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
							aUStack_68[0].x = this->_tgtPos_5__4.x;
							aUStack_68[0].y = this->_tgtPos_5__4.y;
							UStack_78.x = this->_startPos_5__3.x;
							UStack_78.y = this->_startPos_5__3.y;
							if (fVar20 < 0.0) {
								fVar20 = 0.0;
							}
							else if (1.0 < fVar20) {
								fVar20 = 1.0;
							}
							if (pUVar17 != (UnityEngine_Transform_o *)0x0) {
								aUStack_68[0].y = (aUStack_68[0].y - UStack_78.y) * fVar20 + UStack_78.y;
								aUStack_68[0].x = (aUStack_68[0].x - UStack_78.x) * fVar20 + UStack_78.x;
								aUStack_68[0].z = (this->_tgtPos_5__4.z - this->_startPos_5__3.z) * fVar20 + this->_startPos_5__3.z;
								UnityEngine_Transform__set_position(pUVar17,aUStack_68);
								__this_00->DestroyTouchingPieces() /*virtual slot 26*/;
								this->__1__state = 3;
								this->__2__current = 0.0;
								return true;
							}
						}
					}
				}
				else if ((__this_00 != (GridPieceObjOwl_o *)0x0) && (pUVar4 = __this_00->AnimController, pUVar4 != (UnityEngine_Animator_o *)0x0)) {
					UnityEngine_Animator__SetBool(pUVar4,"IsDashing",false);
					pGVar5 = GameMgr_TypeInfo->static_fields->I;
					if (pGVar5 != (GameMgr_o *)0x0) {
						fVar18 = GameMgr__WaitForBattleSeconds(pGVar5,3.0);
						this->__2__current = fVar18;
						this->__1__state = 4;
						return true;
					}
				}
			}
			goto code_r0x0001804448b0;
		case 4:
			this->__1__state = -1;
			if ((__this_00 == (GridPieceObjOwl_o *)0x0) || (pUVar6 = (UnityEngine_Behaviour_o *)__this_00->FlyingCol,pUVar6 == (UnityEngine_Behaviour_o *)0x0)) goto code_r0x0001804448b0;
			UnityEngine_Behaviour__set_enabled(pUVar6,false);
			aUStack_68[0].x = this->_startPos_5__3.x;
			aUStack_68[0].y = this->_startPos_5__3.y;
			fVar18 = this->_startPos_5__3.z;
			fVar20 = this->_startPos_5__3.z;
			this->_tgtPos_5__4.x = (float)aUStack_68[0]._0_8_;
			this->_tgtPos_5__4.y = SUB84(aUStack_68[0]._0_8_,4);
			this->_tgtPos_5__4.z = fVar20;
			uVar11 = CONCAT44(SUB84(aUStack_68[0]._0_8_,4) - -15.0,(float)aUStack_68[0]._0_8_ - 0.0);
			this->_startPos_5__3.x = (float)(int)uVar11;
			this->_startPos_5__3.y = (float)(int)((ulonglong)uVar11 >> 0x20);
			this->_startPos_5__3.z = fVar18 - 0.0;
			pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar9 == (BattleSaveData_o *)0x0) goto code_r0x0001804448b0;
			this->_startTime_5__2 = pBVar9->ElapsedTime;
			__this_00->super._defaultSpritePos.z = -1.5;
			pGVar7 = __this_00->super.SpriteObj;
			if ((pGVar7 == (GridSpriteObj_o *)0x0) || (pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar7),pUVar17 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001804448b0;
			aUStack_68[0].z = __this_00->super._defaultSpritePos.z;
			pGVar12 = &__this_00->super;
			aUStack_68[0].x = (pGVar12->_defaultSpritePos).x;
			aUStack_68[0].y = (pGVar12->_defaultSpritePos).y;
			UnityEngine_Transform__set_localPosition(pUVar17,aUStack_68);
			pGVar8 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar8 == (GridMgr_o *)0x0) goto code_r0x0001804448b0;
			GridMgr__RemoveTacticsBlocker(pGVar8,(GridPieceObj_o *)__this_00);
			goto code_r0x0001804446a9;
		case 5:
			this->__1__state = -1;
	code_r0x0001804446a9:
			pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar9 != (BattleSaveData_o *)0x0) {
				if (pBVar9->ElapsedTime - this->_startTime_5__2 < 3.0) {
					fVar18 = (pBVar9->ElapsedTime - this->_startTime_5__2) / 3.0;
					if (__this_00 != (GridPieceObjOwl_o *)0x0) {
						pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						aUStack_68[0].x = this->_tgtPos_5__4.x;
						aUStack_68[0].y = this->_tgtPos_5__4.y;
						UStack_78.x = this->_startPos_5__3.x;
						UStack_78.y = this->_startPos_5__3.y;
						if (fVar18 < 0.0) {
							fVar18 = 0.0;
						}
						else if (1.0 < fVar18) {
							fVar18 = 1.0;
						}
						if (pUVar17 != (UnityEngine_Transform_o *)0x0) {
							aUStack_68[0].y = (aUStack_68[0].y - UStack_78.y) * fVar18 + UStack_78.y;
							aUStack_68[0].x = (aUStack_68[0].x - UStack_78.x) * fVar18 + UStack_78.x;
							aUStack_68[0].z = (this->_tgtPos_5__4.z - this->_startPos_5__3.z) * fVar18 + this->_startPos_5__3.z;
							UnityEngine_Transform__set_position(pUVar17,aUStack_68);
							this->__1__state = 5;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
				else if (__this_00 != (GridPieceObjOwl_o *)0x0) {
					if (DAT_183442043 == '\0') {
						FUN_1802b54c0(&MEC_Timing_TypeInfo);
						DAT_183442043 = '\x01';
					}
					MVar14._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
					MEC_Timing__KillCoroutines(MVar14);
					__this_00->CurPhase = 0;
					if (DAT_18344204b == '\0') {
						FUN_1802b54c0(&GridPieceObjOwl_<_RunIdle>d__38_TypeInfo);
						DAT_18344204b = '\x01';
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjOwl_<_RunIdle>d__38_TypeInfo);
					Mathk__Log__ICF1633(msg);
					*(undefined4 *)&msg[1].klass = 0;
					msg[1].monitor = __this_00;
					thunk_FUN_180331db0(&msg[1].monitor);
					gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
					coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
					MVar14 = MEC_Timing__RunCoroutine(coroutine);
					__this_00->_phaseAnim._id = (int32_t)MVar14._id;
					return false;
				}
			}
			goto code_r0x0001804448b0;
		}
		pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar9 != (BattleSaveData_o *)0x0) {
			if (3.0 <= pBVar9->ElapsedTime - this->_startTime_5__2) {
				__this_02 = FXMgr_TypeInfo->static_fields->I;
				if ((__this_00 != (GridPieceObjOwl_o *)0x0) && (pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar17 != (UnityEngine_Transform_o *)0x0)) {
					pUVar16 = UnityEngine_Transform__get_position(aUStack_68,pUVar17);
					uVar11._0_4_ = pUVar16->x;
					uVar11._4_4_ = pUVar16->y;
					fVar18 = pUVar16->z;
					pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					if (pUVar17 != (UnityEngine_Transform_o *)0x0) {
						pUVar16 = UnityEngine_Transform__get_position(aUStack_68,pUVar17);
						UStack_78.x = pUVar16->x;
						UStack_78.y = pUVar16->y;
						fVar20 = pUVar16->z;
						if (DAT_183441fc0 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441fc0 = '\x01';
						}
						pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
						aUStack_68[0].x = (pUVar3->downVector).x;
						aUStack_68[0].y = (pUVar3->downVector).y;
						if (__this_02 != (FXMgr_o *)0x0) {
							UStack_78.y = SUB84(aUStack_68[0]._0_8_,4) * 30.0 + UStack_78.y;
							UStack_78.x = (float)aUStack_68[0]._0_8_ * 30.0 + UStack_78.x;
							UStack_78.z = (pUVar3->downVector).z * 30.0 + fVar20;
							aUStack_68[0]._0_8_ = uVar11;
							aUStack_68[0].z = fVar18;
							pBVar15 = FXMgr__CreateBoxRangeViz(__this_02,aUStack_68,&UStack_78,6.0);
							__this_00->_dangerMarker = pBVar15;
							thunk_FUN_180331db0(&__this_00->_dangerMarker,pBVar15);
							pGVar5 = GameMgr_TypeInfo->static_fields->I;
							if (pGVar5 != (GameMgr_o *)0x0) {
								fVar18 = GameMgr__WaitForBattleSeconds(pGVar5,2.0);
								this->__2__current = fVar18;
								this->__1__state = 2;
								return true;
							}
						}
					}
				}
			}
			else {
				__this_01 = Player_TypeInfo->static_fields->I;
				if ((__this_01 != (Player_o *)0x0) && (pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01),pUVar17 != (UnityEngine_Transform_o *)0x0)) {
					pUVar16 = UnityEngine_Transform__get_position(aUStack_68,pUVar17);
					this->_tgtPos_5__4.x = pUVar16->x;
					if ((__this_00 != (GridPieceObjOwl_o *)0x0) && (pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar17 != (UnityEngine_Transform_o *)0x0)) {
						pUVar16 = UnityEngine_Transform__get_position(aUStack_68,pUVar17);
						UStack_78.x = pUVar16->x;
						UStack_78.y = pUVar16->y;
						fVar20 = pUVar16->z;
						pGVar5 = GameMgr_TypeInfo->static_fields->I;
						if (pGVar5 != (GameMgr_o *)0x0) {
							fVar21 = __this_00->MaxSpeed * pGVar5->_battleDeltaTime;
							fVar19 = this->_tgtPos_5__4.x;
							pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
							if (pUVar17 != (UnityEngine_Transform_o *)0x0) {
								pUVar16 = UnityEngine_Transform__get_position(aUStack_68,pUVar17);
								if ((float)((uint)(fVar19 - pUVar16->x) & 0x7fffffff) <= fVar21) {
									uVar1._0_4_ = this->_tgtPos_5__4.x;
									uVar1._4_4_ = this->_tgtPos_5__4.y;
									fVar19 = (float)uVar1;
									fVar18 = (float)((ulonglong)uVar1 >> 0x20);
									fVar20 = this->_tgtPos_5__4.z;
								}
								else {
									fVar19 = this->_tgtPos_5__4.x;
									pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
									if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001804448b0;
									pUVar16 = UnityEngine_Transform__get_position(aUStack_68,pUVar17);
									if (fVar19 - pUVar16->x < 0.0) {
										fVar18 = -1.0;
									}
									fVar19 = fVar18 * fVar21 + UStack_78.x;
									fVar18 = SUB84(UStack_78._0_8_,4);
									UStack_78.y = fVar18;
									UStack_78.x = fVar19;
								}
								pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
								if (pUVar17 != (UnityEngine_Transform_o *)0x0) {
									UStack_78.y = fVar18;
									UStack_78.x = fVar19;
									UStack_78.z = fVar20;
									UnityEngine_Transform__set_position(pUVar17,&UStack_78);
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
	code_r0x0001804448b0:
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		uVar13 = (*pcVar10)();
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
	// RVA: 0x4448D0 Offset: 0x443CD0 VA: 0x1804448D0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjOwl_<_RunDashing>d__42__System_Collections_IEnumerator_Reset(GridPieceObjOwl___RunDashing_d__42_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjOwl_<_RunDashing>d__42_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjOwl.<_RunFlyingShootingArc>d__40 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 641
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjOwl <>4__this; // 0x18
	private int <i>5__2; // 0x20
	private int <xDir>5__3; // 0x24
	private int <j>5__4; // 0x28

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

	// RVA: 0x444B70 Offset: 0x443F70 VA: 0x180444B70 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjOwl_<_RunFlyingShootingArc>d__40__MoveNext(GridPieceObjOwl___RunFlyingShootingArc_d__40_o *this, MethodInfo *method)
		int32_t *piVar1;
		undefined8 uVar2;
		int iVar3;
		GridPieceObjOwl_o *__this_00;
		Player_o *__this_01;
		PoolMgr_o *__this_02;
		AudioMgr_o *__this_03;
		GameMgr_o *pGVar4;
		code *pcVar5;
		undefined uVar6;
		uint uVar7;
		MEC_CoroutineHandle_o MVar8;
		UnityEngine_Vector3_o *pUVar9;
		UnityEngine_Transform_o *pUVar10;
		UnityEngine_Vector2_o v;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		UnityEngine_Transform_array *pUVar11;
		float fVar12;
		float fVar13;
		float fVar14;
		UnityEngine_Vector2_Fields UStackX_8;
		UnityEngine_Vector3_o UStack_58;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_183442059 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9332/*"event:/boss/owllord_shoot_arrow_holy"*/);
			DAT_183442059 = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjOwl_o *)0x0) goto LAB_18044502e;
			GridPieceObjOwl__SetFlying(__this_00,true,false);
			this->_i_5__2 = 0;
	LAB_180444c4b:
			if (9 < this->_i_5__2) {
				if (__this_00 != (GridPieceObjOwl_o *)0x0) {
					if (DAT_183442043 == '\0') {
						FUN_1802b54c0(&MEC_Timing_TypeInfo);
						DAT_183442043 = '\x01';
					}
					MVar8._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
					MEC_Timing__KillCoroutines(MVar8);
					__this_00->CurPhase = 0;
					if (DAT_18344204b == '\0') {
						FUN_1802b54c0(&GridPieceObjOwl_<_RunIdle>d__38_TypeInfo);
						DAT_18344204b = '\x01';
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjOwl_<_RunIdle>d__38_TypeInfo);
					Mathk__Log__ICF1633(msg);
					*(undefined4 *)&msg[1].klass = 0;
					msg[1].monitor = __this_00;
					thunk_FUN_180331db0(&msg[1].monitor);
					gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
					coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
					MVar8 = MEC_Timing__RunCoroutine(coroutine);
					__this_00->_phaseAnim._id = (int32_t)MVar8._id;
					return false;
				}
				goto LAB_18044502e;
			}
			uVar7 = this->_i_5__2 & 0x80000001;
			if ((int)uVar7 < 0) {
				uVar7 = (uVar7 - 1 | 0xfffffffe) + 1;
			}
			this->_j_5__4 = 0;
			this->_xDir_5__3 = uVar7 * 2 + -1;
		}
		else {
			if (iVar3 != 1) {
				if (iVar3 != 2) {
					return false;
				}
				piVar1 = &this->_i_5__2;
				*piVar1 = *piVar1 + 1;
				this->__1__state = -1;
				goto LAB_180444c4b;
			}
			piVar1 = &this->_j_5__4;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
		}
		if ((__this_00 != (GridPieceObjOwl_o *)0x0) && (pUVar11 = __this_00->ArrowShootXfm, pUVar11 != (UnityEngine_Transform_array *)0x0)) {
			if (this->_j_5__4 < *(int *)&pUVar11->max_length) {
				if (this->_xDir_5__3 < 1) {
					pUVar11 = __this_00->ArrowShootXfm;
					uVar7 = (*(int *)&pUVar11->max_length - this->_j_5__4) - 1;
				}
				else {
					uVar7 = this->_j_5__4;
					pUVar11 = __this_00->ArrowShootXfm;
				}
				if (*(uint *)&pUVar11->max_length <= uVar7) {
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					uVar6 = (*pcVar5)();
					return (bool)uVar6;
				}
				if (pUVar11->m_Items[(int)uVar7] != (UnityEngine_Transform_o *)0x0) {
					pUVar9 = UnityEngine_Transform__get_position(aUStack_48,pUVar11->m_Items[(int)uVar7]);
					UStack_58.x = pUVar9->x;
					UStack_58.y = pUVar9->y;
					fVar12 = (float)UStack_58._0_8_;
					fVar14 = SUB84(UStack_58._0_8_,4);
					fVar13 = pUVar9->z;
					aUStack_48[0]._0_8_ = UStack_58._0_8_;
					aUStack_48[0].z = fVar13;
					__this_01 = Player_TypeInfo->static_fields->I;
					if ((__this_01 != (Player_o *)0x0) && (pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01),pUVar10 != (UnityEngine_Transform_o *)0x0)) {
						pUVar9 = UnityEngine_Transform__get_position(aUStack_48,pUVar10);
						uVar2._0_4_ = pUVar9->x;
						uVar2._4_4_ = pUVar9->y;
						UStackX_8 = (UnityEngine_Vector2_Fields) CONCAT44(pUVar9->y + (float)((uint)fVar14 ^ 0x80000000),(float)uVar2 + (float)((uint)fVar12 ^ 0x80000000));
						v = UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&UStackX_8);
						UStackX_8 = (UnityEngine_Vector2_Fields) Mathk__Rotate(v,((float)uVar7 - 1.5) * 7.0);
						__this_02 = PoolMgr_TypeInfo->static_fields->I;
						if (__this_02 != (PoolMgr_o *)0x0) {
							UStack_58.y = UStack_58.y + UStackX_8.y;
							UStack_58.x = UStack_58.x + UStackX_8.x;
							UStack_58.z = fVar13 + 0.0;
							PoolMgr__CreateArrow(__this_02,0xd,__this_00->super.Inst,(UnityEngine_Vector2_o)UStackX_8,&UStack_58);
							__this_03 = AudioMgr_TypeInfo->static_fields->I;
							pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
							if (__this_03 != (AudioMgr_o *)0x0) {
								AudioMgr__PlayEvent(__this_03,"event:/boss/owllord_shoot_arrow_holy",pUVar10,1.0);
								pGVar4 = GameMgr_TypeInfo->static_fields->I;
								if (pGVar4 != (GameMgr_o *)0x0) {
									fVar13 = GameMgr__WaitForBattleSeconds(pGVar4,0.125);
									this->__2__current = fVar13;
									this->__1__state = 1;
									return true;
								}
							}
						}
					}
				}
			}
			else {
				pGVar4 = GameMgr_TypeInfo->static_fields->I;
				if (pGVar4 != (GameMgr_o *)0x0) {
					fVar13 = GameMgr__WaitForBattleSeconds(pGVar4,1.0);
					this->__2__current = fVar13;
					this->__1__state = 2;
					return true;
				}
			}
		}
	LAB_18044502e:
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
	// RVA: 0x445040 Offset: 0x444440 VA: 0x180445040 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjOwl_<_RunFlyingShootingArc>d__40__System_Collections_IEnumerator_Reset(GridPieceObjOwl___RunFlyingShootingArc_d__40_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjOwl_<_RunFlyingShootingArc>d__40_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjOwl.<_RunFlyingShootingMagic>d__44 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 642
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjOwl <>4__this; // 0x18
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

	// RVA: 0x445080 Offset: 0x444480 VA: 0x180445080 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjOwl_<_RunFlyingShootingMagic>d__44__MoveNext(GridPieceObjOwl___RunFlyingShootingMagic_d__44_o *this, MethodInfo *method)
		int32_t *piVar1;
		undefined8 uVar2;
		int iVar3;
		GridPieceObjOwl_o *__this_00;
		AudioMgr_o *__this_01;
		UnityEngine_Transform_array *pUVar4;
		GridPieceInst_o *shooter;
		PoolMgr_o *__this_02;
		GameMgr_o *__this_03;
		code *pcVar5;
		undefined uVar6;
		MEC_CoroutineHandle_o MVar7;
		UnityEngine_Transform_o *pUVar8;
		UnityEngine_Vector3_o *pUVar9;
		UnityEngine_Vector2_o UVar10;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		uint uVar11;
		longlong lVar12;
		float fVar13;
		UnityEngine_Vector3_o UStack_98;
		UnityEngine_Vector3_o aUStack_88 [8];

		if (DAT_18344205a == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9339/*"event:/boss/owllord_shoot_arrow_homing"*/);
			DAT_18344205a = '\x01';
		}
		iVar3 = this->__1__state;
		uVar11 = 0;
		__this_00 = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjOwl_o *)0x0) goto LAB_180445455;
			GridPieceObjOwl__SetFlying(__this_00,true,false);
			this->_i_5__2 = 0;
		}
		else {
			if (iVar3 != 1) {
				return false;
			}
			piVar1 = &this->_i_5__2;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
		}
		if (this->_i_5__2 < 8) {
			__this_01 = AudioMgr_TypeInfo->static_fields->I;
			if ((__this_00 != (GridPieceObjOwl_o *)0x0) && (pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),__this_01 != (AudioMgr_o *)0x0)) {
				AudioMgr__PlayEvent(__this_01,"event:/boss/owllord_shoot_arrow_homing",pUVar8,1.0);
				lVar12 = 0x20;
				while (pUVar4 = __this_00->ArrowShootXfm,pUVar4 != (UnityEngine_Transform_array *)0x0) {
					if (*(int *)&pUVar4->max_length <= (int)uVar11) {
						__this_03 = GameMgr_TypeInfo->static_fields->I;
						if (__this_03 != (GameMgr_o *)0x0) {
							fVar13 = GameMgr__WaitForBattleSeconds(__this_03,2.0);
							this->__2__current = fVar13;
							this->__1__state = 1;
							return true;
						}
						break;
					}
					if (*(uint *)&pUVar4->max_length <= uVar11) {
						FUN_1802b5700();
						pcVar5 = (code *)swi(3);
						uVar6 = (*pcVar5)();
						return (bool)uVar6;
					}
					pUVar8 = *(UnityEngine_Transform_o **)((longlong)pUVar4->m_Items + lVar12 + -0x20);
					if (pUVar8 == (UnityEngine_Transform_o *)0x0) break;
					pUVar9 = UnityEngine_Transform__get_position(aUStack_88,pUVar8);
					shooter = __this_00->super.Inst;
					uVar2._0_4_ = pUVar9->x;
					uVar2._4_4_ = pUVar9->y;
					fVar13 = pUVar9->z;
					__this_02 = PoolMgr_TypeInfo->static_fields->I;
					UVar10.fields = (UnityEngine_Vector2_Fields)FUN_1803a79e0(0);
					UVar10 = Mathk__Rotate(UVar10,((float)uVar11 - 1.5) * 7.0);
					if (__this_02 == (PoolMgr_o *)0x0) break;
					UStack_98._0_8_ = uVar2;
					UStack_98.z = fVar13;
					PoolMgr__CreateArrow(__this_02,3,shooter,UVar10,&UStack_98);
					uVar11 = uVar11 + 1;
					lVar12 = lVar12 + 8;
				}
			}
		}
		else if (__this_00 != (GridPieceObjOwl_o *)0x0) {
			if (DAT_183442043 == '\0') {
				FUN_1802b54c0(&MEC_Timing_TypeInfo);
				DAT_183442043 = '\x01';
			}
			MVar7._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
			MEC_Timing__KillCoroutines(MVar7);
			__this_00->CurPhase = 0;
			if (DAT_18344204b == '\0') {
				FUN_1802b54c0(&GridPieceObjOwl_<_RunIdle>d__38_TypeInfo);
				DAT_18344204b = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjOwl_<_RunIdle>d__38_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[1].monitor = __this_00;
			thunk_FUN_180331db0(&msg[1].monitor);
			gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
			MVar7 = MEC_Timing__RunCoroutine(coroutine);
			__this_00->_phaseAnim._id = (int32_t)MVar7._id;
			return false;
		}
	LAB_180445455:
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
	// RVA: 0x445470 Offset: 0x444870 VA: 0x180445470 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjOwl_<_RunFlyingShootingMagic>d__44__System_Collections_IEnumerator_Reset(GridPieceObjOwl___RunFlyingShootingMagic_d__44_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjOwl_<_RunFlyingShootingMagic>d__44_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjOwl.<_RunIdle>d__38 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 643
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjOwl <>4__this; // 0x18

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

	// RVA: 0x446350 Offset: 0x445750 VA: 0x180446350 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjOwl_<_RunIdle>d__38__MoveNext(GridPieceObjOwl___RunIdle_d__38_o *this, MethodInfo *method)
		GridPieceObjOwl_o *__this_00;
		GridMgr_o *pGVar1;
		ThreadSafeRandom_o *pTVar2;
		code *pcVar3;
		undefined uVar4;
		int iVar5;
		float fVar6;

		if (DAT_18344205b == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_18344205b = '\x01';
		}
		iVar5 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar5 == 0) {
			this->__1__state = -1;
			if (__this_00 != (GridPieceObjOwl_o *)0x0) {
				GridPieceObjOwl__SetFlying(__this_00,true,false);
				pGVar1 = GridMgr_TypeInfo->static_fields->I;
				if (pGVar1 != (GridMgr_o *)0x0) {
					fVar6 = GridMgr__WaitForTurns(pGVar1,2.0);
					this->__2__current = fVar6;
					this->__1__state = 1;
					return true;
				}
			}
		}
		else if (iVar5 == 1) {
			this->__1__state = -1;
			if (__this_00 != (GridPieceObjOwl_o *)0x0) {
				GridPieceObjOwl__SetFlying(__this_00,false,false);
				pGVar1 = GridMgr_TypeInfo->static_fields->I;
				if (pGVar1 != (GridMgr_o *)0x0) {
					fVar6 = GridMgr__WaitForTurns(pGVar1,2.0);
					this->__2__current = fVar6;
					this->__1__state = 2;
					return true;
				}
			}
		}
		else {
			if (iVar5 != 2) {
				return false;
			}
			this->__1__state = -1;
			pGVar1 = GridMgr_TypeInfo->static_fields->I;
			if (((pGVar1 != (GridMgr_o *)0x0) && (pTVar2 = pGVar1->MiscRndThreadSafe, pTVar2 != (ThreadSafeRandom_o *)0x0)) && (iVar5 = ThreadSafeRandom__RandomRange(pTVar2,1,6),__this_00 != (GridPieceObjOwl_o *)0x0)) {
				while( true ) {
					if (__this_00->_prevPhase != iVar5) {
						GridPieceObjOwl__SetPhase(__this_00,iVar5);
						return false;
					}
					pGVar1 = GridMgr_TypeInfo->static_fields->I;
					if ((pGVar1 == (GridMgr_o *)0x0) || (pTVar2 = pGVar1->MiscRndThreadSafe, pTVar2 == (ThreadSafeRandom_o *)0x0)) break;
					iVar5 = ThreadSafeRandom__RandomRange(pTVar2,1,6);
				}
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
	// RVA: 0x446570 Offset: 0x445970 VA: 0x180446570 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjOwl_<_RunIdle>d__38__System_Collections_IEnumerator_Reset(GridPieceObjOwl___RunIdle_d__38_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjOwl_<_RunIdle>d__38_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjOwl.<_RunLaser>d__41 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 644
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjOwl <>4__this; // 0x18
	private int <i>5__2; // 0x20
	private float <waitTime>5__3; // 0x24
	private EnemyLaserObj <laser>5__4; // 0x28
	private float <startTime>5__5; // 0x30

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

	// RVA: 0x4474D0 Offset: 0x4468D0 VA: 0x1804474D0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjOwl_<_RunLaser>d__41__MoveNext(GridPieceObjOwl___RunLaser_d__41_o *this, MethodInfo *method)
		int32_t *piVar1;
		undefined8 uVar2;
		UnityEngine_Vector2_Fields UVar3;
		undefined8 uVar4;
		int iVar5;
		GridPieceObjOwl_o *__this_00;
		Player_o *pPVar6;
		FXMgr_o *__this_01;
		GridPieceInst_o *__this_02;
		BattleSaveData_o *pBVar7;
		CharBattleInst_o *__this_03;
		GameMgr_o *__this_04;
		code *pcVar8;
		undefined uVar9;
		int32_t iVar10;
		MEC_CoroutineHandle_o MVar11;
		UnityEngine_Transform_o *pUVar12;
		UnityEngine_Vector3_o *pUVar13;
		UnityEngine_Vector2_Fields *pUVar14;
		EnemyLaserObj_o *pEVar15;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		float fVar16;
		UnityEngine_Vector2_Fields UStackX_8;
		UnityEngine_Vector2_Fields UStack_58;
		float fStack_50;
		UnityEngine_Vector3_o aUStack_48 [2];

		if (DAT_18344205c == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			DAT_18344205c = '\x01';
		}
		iVar5 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar5 == 0) {
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjOwl_o *)0x0) goto LAB_180447a42;
			GridPieceObjOwl__SetFlying(__this_00,false,false);
	LAB_1804475c8:
			if (__this_00->_isTransitioning != false) {
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
			this->_i_5__2 = 0;
	LAB_180447609:
			if (4 < this->_i_5__2) {
				if (__this_00 != (GridPieceObjOwl_o *)0x0) {
					if (DAT_183442043 == '\0') {
						FUN_1802b54c0(&MEC_Timing_TypeInfo);
						DAT_183442043 = '\x01';
					}
					MVar11._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
					MEC_Timing__KillCoroutines(MVar11);
					__this_00->CurPhase = 0;
					if (DAT_18344204b == '\0') {
						FUN_1802b54c0(&GridPieceObjOwl_<_RunIdle>d__38_TypeInfo);
						DAT_18344204b = '\x01';
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjOwl_<_RunIdle>d__38_TypeInfo);
					Mathk__Log__ICF1633(msg);
					*(undefined4 *)&msg[1].klass = 0;
					msg[1].monitor = __this_00;
					thunk_FUN_180331db0(&msg[1].monitor);
					gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
					coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
					MVar11 = MEC_Timing__RunCoroutine(coroutine);
					__this_00->_phaseAnim._id = (int32_t)MVar11._id;
					return false;
				}
				goto LAB_180447a42;
			}
			pPVar6 = Player_TypeInfo->static_fields->I;
			if ((pPVar6 == (Player_o *)0x0) || (pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar6),pUVar12 == (UnityEngine_Transform_o *)0x0)) goto LAB_180447a42;
			pUVar13 = UnityEngine_Transform__get_position(aUStack_48,pUVar12);
			UStack_58.x = pUVar13->x;
			UStack_58.y = pUVar13->y;
			fVar16 = pUVar13->z;
			if ((__this_00 == (GridPieceObjOwl_o *)0x0) || (pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar12 == (UnityEngine_Transform_o *)0x0)) goto LAB_180447a42;
			pUVar13 = UnityEngine_Transform__get_position(aUStack_48,pUVar12);
			uVar2._0_4_ = pUVar13->x;
			uVar2._4_4_ = pUVar13->y;
			fStack_50 = fVar16 - pUVar13->z;
			UStack_58.y = UStack_58.y - (float)((ulonglong)uVar2 >> 0x20);
			UStack_58.x = UStack_58.x - (float)uVar2;
			pUVar14 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_48,&UStack_58,0);
			UVar3 = *pUVar14;
			fVar16 = pUVar14[1].x;
			this->_waitTime_5__3 = 2.5;
			pUVar12 = __this_00->LaserShootXfm;
			__this_01 = FXMgr_TypeInfo->static_fields->I;
			__this_02 = __this_00->super.Inst;
			if ((__this_02 == (GridPieceInst_o *)0x0) || (iVar10 = GridPieceInst__GetArrowDamage(__this_02),__this_01 == (FXMgr_o *)0x0)) goto LAB_180447a42;
			UStack_58 = UVar3;
			fStack_50 = fVar16;
			pEVar15 = FXMgr__CreateEnemyLaser(__this_01,4,(GridPieceObj_o *)__this_00,pUVar12,(UnityEngine_Vector3_o *)&UStack_58,2.5,1.0,iVar10 * 3);
			this->_laser_5__4 = pEVar15;
			thunk_FUN_180331db0(&this->_laser_5__4,pEVar15);
			pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_180447a42;
			this->_startTime_5__5 = pBVar7->ElapsedTime;
		}
		else {
			if (iVar5 == 1) {
				this->__1__state = -1;
				if (__this_00 == (GridPieceObjOwl_o *)0x0) goto LAB_180447a42;
				goto LAB_1804475c8;
			}
			if (iVar5 != 2) {
				if (iVar5 != 3) {
					return false;
				}
				this->__1__state = -1;
				this->_laser_5__4 = (EnemyLaserObj_o *)0x0;
				thunk_FUN_180331db0(&this->_laser_5__4);
				piVar1 = &this->_i_5__2;
				*piVar1 = *piVar1 + 1;
				goto LAB_180447609;
			}
			this->__1__state = -1;
		}
		pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_180447a42;
		fVar16 = this->_waitTime_5__3;
		if (fVar16 <= pBVar7->ElapsedTime - this->_startTime_5__5) {
			__this_04 = GameMgr_TypeInfo->static_fields->I;
			if (__this_04 == (GameMgr_o *)0x0) goto LAB_180447a42;
			fVar16 = GameMgr__WaitForBattleSeconds(__this_04,3.2);
			this->__2__current = fVar16;
			this->__1__state = 3;
		}
		else {
			if ((pBVar7->ElapsedTime - this->_startTime_5__5) / fVar16 < 0.25) {
				__this_03 = CharBattleInst_TypeInfo->static_fields->I;
				if (__this_03 == (CharBattleInst_o *)0x0) goto LAB_180447a42;
				iVar10 = CharBattleInst__GetTimeMode(__this_03);
				if (iVar10 != 1) {
					pPVar6 = Player_TypeInfo->static_fields->I;
					if ((pPVar6 == (Player_o *)0x0) || (pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar6),pUVar12 == (UnityEngine_Transform_o *)0x0)) {
	LAB_180447a42:
						FUN_1802b5710();
						pcVar8 = (code *)swi(3);
						uVar9 = (*pcVar8)();
						return (bool)uVar9;
					}
					pUVar13 = UnityEngine_Transform__get_position(aUStack_48,pUVar12);
					UStack_58.x = pUVar13->x;
					UStack_58.y = pUVar13->y;
					fStack_50 = pUVar13->z;
					if ((__this_00 == (GridPieceObjOwl_o *)0x0) || (pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar12 == (UnityEngine_Transform_o *)0x0)) goto LAB_180447a42;
					pUVar13 = UnityEngine_Transform__get_position(aUStack_48,pUVar12);
					uVar4._0_4_ = pUVar13->x;
					uVar4._4_4_ = pUVar13->y;
					UStackX_8 = (UnityEngine_Vector2_Fields) CONCAT44(UStack_58.y - (float)((ulonglong)uVar4 >> 0x20),UStack_58.x - (float)uVar4);
					UStackX_8 = (UnityEngine_Vector2_Fields) UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&UStackX_8);
					pEVar15 = this->_laser_5__4;
					if (pEVar15 == (EnemyLaserObj_o *)0x0) goto LAB_180447a42;
					fStack_50 = 0.0;
					UStack_58 = UStackX_8;
					EnemyLaserObj__SetAimDir(pEVar15,(UnityEngine_Vector3_o *)&UStack_58);
				}
			}
			this->__1__state = 2;
			this->__2__current = 0.0;
		}
		return true;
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
	// RVA: 0x447A50 Offset: 0x446E50 VA: 0x180447A50 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjOwl_<_RunLaser>d__41__System_Collections_IEnumerator_Reset(GridPieceObjOwl___RunLaser_d__41_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjOwl_<_RunLaser>d__41_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjOwl.<_RunSpawn>d__43 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 645
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjOwl <>4__this; // 0x18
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

	// RVA: 0x4483E0 Offset: 0x4477E0 VA: 0x1804483E0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjOwl_<_RunSpawn>d__43__MoveNext(GridPieceObjOwl___RunSpawn_d__43_o *this, MethodInfo *method)
		int32_t *piVar1;
		int iVar2;
		GridPieceObjOwl_o *__this_00;
		GridMgr_o *__this_01;
		InfoDB_o *pIVar3;
		GridPieceInfo_array *pGVar4;
		GameMgr_o *pGVar5;
		code *pcVar6;
		undefined uVar7;
		MEC_CoroutineHandle_o MVar8;
		uint uVar9;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		longlong lVar10;
		float fVar11;

		if (DAT_18344205d == '\0') {
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_18344205d = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if (__this_00 != (GridPieceObjOwl_o *)0x0) {
				GridPieceObjOwl__SetFlying(__this_00,false,false);
				pGVar5 = GameMgr_TypeInfo->static_fields->I;
				if (pGVar5 != (GameMgr_o *)0x0) {
					fVar11 = GameMgr__WaitForBattleSeconds(pGVar5,2.0);
					this->__2__current = fVar11;
					this->__1__state = 1;
					return true;
				}
			}
		}
		else {
			if (iVar2 == 1) {
				this->_i_5__2 = 0;
			}
			else {
				if (iVar2 != 2) {
					if (iVar2 == 3) {
						this->__1__state = -1;
						if (__this_00 == (GridPieceObjOwl_o *)0x0) goto LAB_180448713;
						if (DAT_183442043 == '\0') {
							FUN_1802b54c0(&MEC_Timing_TypeInfo);
							DAT_183442043 = '\x01';
						}
						MVar8._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
						MEC_Timing__KillCoroutines(MVar8);
						__this_00->CurPhase = 0;
						if (DAT_18344204b == '\0') {
							FUN_1802b54c0(&GridPieceObjOwl_<_RunIdle>d__38_TypeInfo);
							DAT_18344204b = '\x01';
						}
						msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjOwl_<_RunIdle>d__38_TypeInfo);
						Mathk__Log__ICF1633(msg);
						*(undefined4 *)&msg[1].klass = 0;
						msg[1].monitor = __this_00;
						thunk_FUN_180331db0(&msg[1].monitor);
						gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
						coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
						MVar8 = MEC_Timing__RunCoroutine(coroutine);
						__this_00->_phaseAnim._id = (int32_t)MVar8._id;
					}
					return false;
				}
				piVar1 = &this->_i_5__2;
				*piVar1 = *piVar1 + 1;
			}
			this->__1__state = -1;
			if (this->_i_5__2 < 3) {
				fVar11 = UnityEngine_Random__get_value();
				uVar9 = 0x27;
				if (0.6 <= fVar11) {
					uVar9 = 0x1c;
				}
				__this_01 = GridMgr_TypeInfo->static_fields->I;
				pIVar3 = InfoDB_TypeInfo->static_fields->I;
				if ((pIVar3 != (InfoDB_o *)0x0) && (pGVar4 = pIVar3->GridPieces, pGVar4 != (GridPieceInfo_array *)0x0)) {
					if (*(uint *)&pGVar4->max_length <= uVar9) {
						FUN_1802b5700();
						pcVar6 = (code *)swi(3);
						uVar7 = (*pcVar6)();
						return (bool)uVar7;
					}
					if ((__this_00 != (GridPieceObjOwl_o *)0x0) && (__this_01 != (GridMgr_o *)0x0)) {
						lVar10 = 0x158;
						if (0.6 <= fVar11) {
							lVar10 = 0x100;
						}
						GridMgr__SpawnFromBoss(__this_01,(GridPieceObj_o *)__this_00,4,*(GridPieceInfo_o **)((longlong)pGVar4->m_Items + lVar10 + -0x20),5.0,__this_00->_spawnPos);
						pGVar5 = GameMgr_TypeInfo->static_fields->I;
						if (pGVar5 != (GameMgr_o *)0x0) {
							fVar11 = GameMgr__WaitForBattleSeconds(pGVar5,1.5);
							this->__2__current = fVar11;
							this->__1__state = 2;
							return true;
						}
					}
				}
			}
			else {
				pGVar5 = GameMgr_TypeInfo->static_fields->I;
				if (pGVar5 != (GameMgr_o *)0x0) {
					fVar11 = GameMgr__WaitForBattleSeconds(pGVar5,5.0);
					this->__2__current = fVar11;
					this->__1__state = 3;
					return true;
				}
			}
		}
	LAB_180448713:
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
	// RVA: 0x448720 Offset: 0x447B20 VA: 0x180448720 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjOwl_<_RunSpawn>d__43__System_Collections_IEnumerator_Reset(GridPieceObjOwl___RunSpawn_d__43_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjOwl_<_RunSpawn>d__43_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjOwl.<_TransitionFlying>d__48 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 646
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public bool newFlying; // 0x18
	public GridPieceObjOwl <>4__this; // 0x20
	private float <startTime>5__2; // 0x28
	private Vector3 <startPos>5__3; // 0x2C
	private Vector3 <tgtPos>5__4; // 0x38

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

	// RVA: 0x448AE0 Offset: 0x447EE0 VA: 0x180448AE0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjOwl_<_TransitionFlying>d__48__MoveNext(GridPieceObjOwl___TransitionFlying_d__48_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float fVar1;
		float fVar2;
		float fVar3;
		undefined8 uVar4;
		bool bVar5;
		int iVar6;
		GridPieceObjOwl_o *__this_00;
		UnityEngine_Vector3_StaticFields *pUVar7;
		GridSpriteObj_o *__this_01;
		UnityEngine_Behaviour_o *pUVar8;
		UnityEngine_Animator_o *pUVar9;
		BattleSaveData_o *pBVar10;
		GridMgr_o *pGVar11;
		code *pcVar12;
		GridPieceObj_Fields *pGVar13;
		undefined uVar14;
		UnityEngine_Transform_o *__this_02;
		float fVar15;
		undefined8 uVar16;
		float fStack_48;
		float fStack_44;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_18344205e == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10535/*"IsLanding"*/);
			DAT_18344205e = '\x01';
		}
		iVar6 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar6 == 0) {
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjOwl_o *)0x0) goto LAB_180448f5b;
			if (this->newFlying != false) {
				pUVar8 = (UnityEngine_Behaviour_o *)__this_00->super.Col;
				__this_00->IsFlying = true;
				if (pUVar8 == (UnityEngine_Behaviour_o *)0x0) goto LAB_180448f5b;
				UnityEngine_Behaviour__set_enabled(pUVar8,false);
			}
			__this_00->_isTransitioning = true;
			pGVar11 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar11 == (GridMgr_o *)0x0) goto LAB_180448f5b;
			GridMgr__AddTacticsBlocker(pGVar11,(GridPieceObj_o *)__this_00);
			pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_180448f5b;
			this->_startTime_5__2 = pBVar10->ElapsedTime;
			if (this->newFlying != false) {
				pUVar9 = __this_00->AnimController;
				if (pUVar9 == (UnityEngine_Animator_o *)0x0) goto LAB_180448f5b;
				UnityEngine_Animator__SetBool(pUVar9,"IsLanding",false);
				goto LAB_180448c42;
			}
	LAB_180448ca8:
			bVar5 = this->newFlying;
			pGVar13 = &__this_00->super;
			fVar1 = (pGVar13->_defaultSpritePos).y;
			fVar15 = __this_00->super._defaultSpritePos.z;
			this->_startPos_5__3.x = (pGVar13->_defaultSpritePos).x;
			this->_startPos_5__3.y = fVar1;
			this->_startPos_5__3.z = fVar15;
			if (bVar5 == false) {
				if (DAT_183441b81 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441b81 = '\x01';
				}
				pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
				uVar16._0_4_ = (pUVar7->zeroVector).x;
				uVar16._4_4_ = (pUVar7->zeroVector).y;
				fVar15 = (pUVar7->zeroVector).z;
			}
			else {
				fVar15 = -1.5;
				uVar16 = 0;
			}
			this->_tgtPos_5__4.x = (float)(int)uVar16;
			this->_tgtPos_5__4.y = (float)(int)((ulonglong)uVar16 >> 0x20);
			this->_tgtPos_5__4.z = fVar15;
	LAB_180448d0e:
			pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_180448f5b;
			if (pBVar10->ElapsedTime - this->_startTime_5__2 < 1.0) {
				uVar4._0_4_ = this->_tgtPos_5__4.x;
				uVar4._4_4_ = this->_tgtPos_5__4.y;
				fVar15 = pBVar10->ElapsedTime - this->_startTime_5__2;
				aUStack_38[0].x = this->_startPos_5__3.x;
				aUStack_38[0].y = this->_startPos_5__3.y;
				if (fVar15 < 0.0) {
					fVar15 = 0.0;
				}
				else if (1.0 < fVar15) {
					fVar15 = 1.0;
				}
				fStack_48 = (float)uVar4;
				fStack_44 = (float)((ulonglong)uVar4 >> 0x20);
				fVar1 = this->_tgtPos_5__4.z;
				fVar2 = this->_startPos_5__3.z;
				fVar3 = this->_startPos_5__3.z;
				if (__this_00 != (GridPieceObjOwl_o *)0x0) {
					__this_01 = __this_00->super.SpriteObj;
					pGVar13 = &__this_00->super;
					uVar16 = CONCAT44((fStack_44 - aUStack_38[0].y) * fVar15 + aUStack_38[0].y,(fStack_48 - aUStack_38[0].x) * fVar15 + aUStack_38[0].x);
					(pGVar13->_defaultSpritePos).x = (float)(int)uVar16;
					(pGVar13->_defaultSpritePos).y = (float)(int)((ulonglong)uVar16 >> 0x20);
					__this_00->super._defaultSpritePos.z = (fVar1 - fVar2) * fVar15 + fVar3;
					if ((__this_01 != (GridSpriteObj_o *)0x0) && (__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01),__this_02 != (UnityEngine_Transform_o *)0x0)) {
						aUStack_38[0].z = __this_00->super._defaultSpritePos.z;
						pGVar13 = &__this_00->super;
						aUStack_38[0].x = (pGVar13->_defaultSpritePos).x;
						aUStack_38[0].y = (pGVar13->_defaultSpritePos).y;
						UnityEngine_Transform__set_localPosition(__this_02,aUStack_38);
						this->__1__state = 2;
						this->__2__current = 0.0;
						return true;
					}
				}
				goto LAB_180448f5b;
			}
			fVar15 = this->_tgtPos_5__4.z;
			if (__this_00 == (GridPieceObjOwl_o *)0x0) goto LAB_180448f5b;
			fVar1 = this->_tgtPos_5__4.y;
			pGVar13 = &__this_00->super;
			(pGVar13->_defaultSpritePos).x = this->_tgtPos_5__4.x;
			(pGVar13->_defaultSpritePos).y = fVar1;
			__this_00->super._defaultSpritePos.z = fVar15;
			if (this->newFlying == false) {
				GridPieceObjOwl__SetSortLayer(__this_00,3);
				pUVar8 = (UnityEngine_Behaviour_o *)__this_00->super.Col;
				if (pUVar8 == (UnityEngine_Behaviour_o *)0x0) goto LAB_180448f5b;
				UnityEngine_Behaviour__set_enabled(pUVar8,true);
				__this_00->IsFlying = false;
			}
			else {
				GridPieceObjOwl__SetSortLayer(__this_00,6);
			}
			if (this->newFlying == false) {
				pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_180448f5b;
				this->_startTime_5__2 = pBVar10->ElapsedTime;
				pUVar9 = __this_00->AnimController;
				if (pUVar9 == (UnityEngine_Animator_o *)0x0) goto LAB_180448f5b;
				UnityEngine_Animator__SetBool(pUVar9,"IsLanding",this->newFlying == false);
				goto LAB_180448eda;
			}
		}
		else {
			if (iVar6 == 1) {
				this->__1__state = -1;
	LAB_180448c42:
				pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_180448f5b;
				if (pBVar10->ElapsedTime - this->_startTime_5__2 < 0.5) {
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
				if ((pBVar10 == (BattleSaveData_o *)0x0) || (this->_startTime_5__2 = pBVar10->ElapsedTime,__this_00 == (GridPieceObjOwl_o *)0x0)) goto LAB_180448f5b;
				goto LAB_180448ca8;
			}
			if (iVar6 == 2) {
				this->__1__state = -1;
				goto LAB_180448d0e;
			}
			if (iVar6 != 3) {
				return false;
			}
			this->__1__state = -1;
	LAB_180448eda:
			pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_180448f5b;
			if (pBVar10->ElapsedTime - this->_startTime_5__2 < 0.5) {
				this->__1__state = 3;
				this->__2__current = 0.0;
				return true;
			}
		}
		pGVar11 = GridMgr_TypeInfo->static_fields->I;
		if ((pGVar11 != (GridMgr_o *)0x0) && (GridMgr__RemoveTacticsBlocker(pGVar11,(GridPieceObj_o *)__this_00),__this_00 != (GridPieceObjOwl_o *)0x0)) {
			__this_00->_isTransitioning = false;
			return false;
		}
	LAB_180448f5b:
		FUN_1802b5710();
		pcVar12 = (code *)swi(3);
		uVar14 = (*pcVar12)();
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
	// RVA: 0x448F70 Offset: 0x448370 VA: 0x180448F70 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjOwl_<_TransitionFlying>d__48__System_Collections_IEnumerator_Reset(GridPieceObjOwl___TransitionFlying_d__48_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjOwl_<_TransitionFlying>d__48_System_Collections_IEnumerator_Reset__);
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
