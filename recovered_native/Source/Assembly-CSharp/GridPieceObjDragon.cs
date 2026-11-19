// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjDragon（另含 6 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjDragon : GridPieceObj // TypeDefIndex: 581
{
	// Fields
	public static GridPieceObjDragon I; // 0x0
	public DragonPhase CurPhase; // 0x1A0
	private DragonPhase _prevPhase; // 0x1A4
	private BoxRangeViz _dangerMarker; // 0x1A8
	public Transform ShootXfm; // 0x1B0
	public PartSys ShootPart; // 0x1B8
	public Animator AnimController; // 0x1C0
	private List<Vector3> _spawnPos; // 0x1C8
	private CoroutineHandle _phaseAnim; // 0x1D0
	public Collider2D[] ExtraCols; // 0x1D8
	private CoroutineHandle _updateAnim; // 0x1E0
	private EventInstance _lungeSfx; // 0x1E8
	private PartSys _lungeTrail; // 0x1F0
	private PartSys _wallBurstPart1; // 0x1F8
	private PartSys _wallBurstPart2; // 0x200
	private const int kBallsPerBurst = 8;
	private const int kArrowsPerArc = 12;
	private const int kArrowsPerLine = 18;

	// Methods

	// RVA: 0x413110 Offset: 0x412510 VA: 0x180413110 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjDragon__Init(GridPieceObjDragon_o *this, GridPieceInst_o *inst, MethodInfo *method)
		UnityEngine_Behaviour_o *__this_00;
		TimeMgr_o *pTVar1;
		GridMgr_o *pGVar2;
		UnityEngine_Quaternion_StaticFields *pUVar3;
		GridSpriteObj_o *__this_01;
		code *pcVar4;
		System_Action_o *pSVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		UnityEngine_Transform_o *pUVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;
		UnityEngine_Quaternion_o UStack_18;

		if (DAT_183441f8e == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Method_GridPieceObjDragon_MyUpdate__);
			FUN_1802b54c0(&Method_GridPieceObjDragon_OnGameSpeedChanged__);
			FUN_1802b54c0(&GridPieceObjDragon_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441f8e = '\x01';
		}
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		GridPieceObjDragon_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(GridPieceObjDragon_TypeInfo->static_fields,this);
		__this_00 = (UnityEngine_Behaviour_o *)this->AnimController;
		if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
			UnityEngine_Behaviour__set_enabled(__this_00,true);
			pTVar1 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar1 != (TimeMgr_o *)0x0) {
				pDVar6 = pTVar1->OnGameSpeedChanged;
				pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_GridPieceObjDragon_OnGameSpeedChanged__);
				pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar5);
				if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pTVar1->OnGameSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
					pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
				}
				else {
					pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
					if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar8 = pDVar6;
					}
					if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar6);
						pcVar4 = (code *)swi(3);
						(*pcVar4)();
						return;
					}
					pTVar1->OnGameSpeedChanged = pDVar8;
					pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
					if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar8 = pDVar6;
					}
					if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
						pcVar4 = (code *)swi(3);
						(*pcVar4)();
						return;
					}
				}
				thunk_FUN_180331db0(&pTVar1->OnGameSpeedChanged,pDVar8);
				pGVar2 = GridMgr_TypeInfo->static_fields->I;
				if (pGVar2 != (GridMgr_o *)0x0) {
					pDVar6 = pGVar2->OnTacticsStateChanged;
					pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
					System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_GridPieceObjDragon_OnGameSpeedChanged__);
					pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar5);
					if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						pGVar2->OnTacticsStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
					}
					else {
						pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
						if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar8 = pDVar6;
						}
						if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar6);
							pcVar4 = (code *)swi(3);
							(*pcVar4)();
							return;
						}
						pGVar2->OnTacticsStateChanged = pDVar8;
						pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
						if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar8 = pDVar6;
						}
						if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
							pcVar4 = (code *)swi(3);
							(*pcVar4)();
							return;
						}
					}
					thunk_FUN_180331db0(&pGVar2->OnTacticsStateChanged);
					pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (DAT_183441ca0 == '\0') {
						FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
						DAT_183441ca0 = '\x01';
					}
					pUVar3 = UnityEngine_Quaternion_TypeInfo->static_fields;
					if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
						UStack_18.x = (pUVar3->identityQuaternion).x;
						UStack_18.y = (pUVar3->identityQuaternion).y;
						UStack_18.z = (pUVar3->identityQuaternion).z;
						UStack_18.w = (pUVar3->identityQuaternion).w;
						UnityEngine_Transform__set_localRotation(pUVar7,&UStack_18);
						__this_01 = this->super.SpriteObj;
						if (__this_01 != (GridSpriteObj_o *)0x0) {
							pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01);
							if (DAT_183441ca0 == '\0') {
								FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
								DAT_183441ca0 = '\x01';
							}
							pUVar3 = UnityEngine_Quaternion_TypeInfo->static_fields;
							if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
								UStack_18.x = (pUVar3->identityQuaternion).x;
								UStack_18.y = (pUVar3->identityQuaternion).y;
								UStack_18.z = (pUVar3->identityQuaternion).z;
								UStack_18.w = (pUVar3->identityQuaternion).w;
								UnityEngine_Transform__set_localRotation(pUVar7,&UStack_18);
								pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
								System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_GridPieceObjDragon_MyUpdate__);
								MECUtl__RunEmulateUpdate(pSVar5,(UnityEngine_MonoBehaviour_o *)this,&this->_updateAnim,0);
								return;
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

	[IteratorStateMachine(typeof(GridPieceObjDragon.<_AnimateEntry>d__16))]
	// RVA: 0x413D10 Offset: 0x413110 VA: 0x180413D10 Slot: 24
	public override IEnumerator<float> _AnimateEntry(float delay = 0)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjDragon___AnimateEntry(GridPieceObjDragon_o *this, float delay, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441f8f == '\0') {
			FUN_1802b54c0(&GridPieceObjDragon_<_AnimateEntry>d__16_TypeInfo);
			DAT_183441f8f = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjDragon_<_AnimateEntry>d__16_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x412BB0 Offset: 0x411FB0 VA: 0x180412BB0 Slot: 63
	public override bool CanApplyStatusEffect(StatusEffect ef)
	{
		// Ghidra: bool GridPieceObjDragon__CanApplyStatusEffect(GridPieceObjDragon_o *this, StatusEffect_o *ef, MethodInfo *method)
		int32_t ef_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_183441f90 == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_183441f90 = '\x01';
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
				bVar2 = GridPieceObj__CanApplyStatusEffect((GridPieceObj_o *)this,ef);
				return bVar2;
			}
		}
		return false;
	}

	// RVA: 0x413570 Offset: 0x412970 VA: 0x180413570 Slot: 18
	public override void RegisterColliders()
	{
		// Ghidra: void GridPieceObjDragon__RegisterColliders(GridPieceObjDragon_o *this, MethodInfo *method)
		GridMgr_o *pGVar1;
		System_Collections_Generic_Dictionary_object__object__o *__this_00;
		code *pcVar2;
		UnityEngine_Collider2D_array *pUVar3;
		uint uVar4;
		longlong lVar5;

		if (DAT_183441f91 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Add__);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_183441f91 = '\x01';
		}
		GridPieceObj__RegisterColliders((GridPieceObj_o *)this);
		pUVar3 = this->ExtraCols;
		uVar4 = 0;
		if (pUVar3 != (UnityEngine_Collider2D_array *)0x0) {
			lVar5 = 0x20;
			do {
				if (*(int *)&pUVar3->max_length <= (int)uVar4) {
					return;
				}
				pGVar1 = GridMgr_TypeInfo->static_fields->I;
				if ((pGVar1 == (GridMgr_o *)0x0) || (pUVar3 = this->ExtraCols, pUVar3 == (UnityEngine_Collider2D_array *)0x0)) break;
				if (*(uint *)&pUVar3->max_length <= uVar4) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)pGVar1->PieceColDict;
				if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) break;
				System_Collections_Generic_Dictionary<object,_object>__Add(__this_00,*(Il2CppObject **)((longlong)pUVar3->m_Items + lVar5 + -0x20),(Il2CppObject *)this,(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Add__);
				pUVar3 = this->ExtraCols;
				uVar4 = uVar4 + 1;
				lVar5 = lVar5 + 8;
			} while (pUVar3 != (UnityEngine_Collider2D_array *)0x0);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x413490 Offset: 0x412890 VA: 0x180413490
	private void MyUpdate()
	{
		// Ghidra: void GridPieceObjWhale__MyUpdate__ICF7(GridPieceObjWhale_o *this, MethodInfo *method)
		// 注意: 这段机器码被 7 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->DestroyTouchingPieces() /*virtual slot 26*/;
		return;
	}

	// RVA: 0x412C50 Offset: 0x412050 VA: 0x180412C50 Slot: 26
	public override void DestroyTouchingPieces()
	{
		// Ghidra: void GridPieceObjDragon__DestroyTouchingPieces(GridPieceObjDragon_o *this, MethodInfo *method)
		ColMgr_o *pCVar1;
		System_Collections_Generic_List_Collider2D____o *__this_00;
		GridMgr_o *pGVar2;
		System_Collections_Generic_Dictionary_object__int__o *__this_01;
		System_Collections_Generic_Dictionary_object__object__o *__this_02;
		code *pcVar3;
		bool bVar4;
		char cVar5;
		int32_t idx;
		int32_t iVar6;
		int64_t iVar7;
		Il2CppObject *pIVar8;
		UnityEngine_Collider2D_array *pUVar9;
		longlong lVar10;
		uint uVar11;
		longlong lVar12;
		longlong lVar13;
		uint uVar14;

		if (DAT_183441f92 == '\0') {
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
			DAT_183441f92 = '\x01';
		}
		pCVar1 = ColMgr_TypeInfo->static_fields->I;
		if (pCVar1 != (ColMgr_o *)0x0) {
			idx = ColMgr__GetAvailColAlloc(pCVar1);
			pUVar9 = this->ExtraCols;
			uVar14 = 0;
			if (pUVar9 != (UnityEngine_Collider2D_array *)0x0) {
				lVar12 = 0x20;
				while ((int)uVar14 < *(int *)&pUVar9->max_length) {
					pUVar9 = this->ExtraCols;
					pCVar1 = ColMgr_TypeInfo->static_fields->I;
					if (pUVar9 == (UnityEngine_Collider2D_array *)0x0) goto LAB_180412f89;
					if (*(uint *)&pUVar9->max_length <= uVar14) {
	LAB_180412f8f:
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
					if (pCVar1 == (ColMgr_o *)0x0) goto LAB_180412f89;
					iVar6 = ColMgr__OverlapCollider(pCVar1,*(UnityEngine_Collider2D_o **)((longlong)pUVar9->m_Items + lVar12 + -0x20),ColMgr_TypeInfo->static_fields->kLayerMaskEnemies,idx);
					if (0 < iVar6) {
						uVar11 = 0;
						lVar10 = 0;
						if (0 < iVar6) {
							lVar13 = 0x20;
							do {
								pCVar1 = ColMgr_TypeInfo->static_fields->I;
								if (((pCVar1 == (ColMgr_o *)0x0) || (__this_00 = pCVar1->ColAlloc,__this_00 == (System_Collections_Generic_List_Collider2D____o *)0x0)) || (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,idx,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Collider2D[]>_get_Item__), iVar7 == 0)) goto LAB_180412f89;
								if (*(uint *)(iVar7 + 0x18) <= uVar11) goto LAB_180412f8f;
								pIVar8 = *(Il2CppObject **)(lVar13 + iVar7);
								pGVar2 = GridMgr_TypeInfo->static_fields->I;
								if ((pGVar2 == (GridMgr_o *)0x0) || (__this_01 = (System_Collections_Generic_Dictionary_object__int__o *)pGVar2->PieceColDict,__this_01 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)) goto LAB_180412f89;
								bVar4 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_01,pIVar8,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
								if (bVar4) {
									pGVar2 = GridMgr_TypeInfo->static_fields->I;
									if (((pGVar2 == (GridMgr_o *)0x0) || (__this_02 = (System_Collections_Generic_Dictionary_object__object__o *)pGVar2->PieceColDict,__this_02 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)) || (pIVar8 = System_Collections_Generic_Dictionary<object,_object>__get_Item(__this_02,pIVar8,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__), pIVar8 == (Il2CppObject *)0x0)) goto LAB_180412f89;
									cVar5 = (*pIVar8->klass->vtable[0x33].methodPtr)(pIVar8);
									if (cVar5 == '\0') {
										if ((GridPieceInst_o *)pIVar8[6].monitor == (GridPieceInst_o *)0x0) goto LAB_180412f89;
										GridPieceInst__InstantKill((GridPieceInst_o *)pIVar8[6].monitor,false);
									}
								}
								uVar11 = uVar11 + 1;
								lVar10 = lVar10 + 1;
								lVar13 = lVar13 + 8;
							} while (lVar10 < iVar6);
						}
					}
					pUVar9 = this->ExtraCols;
					uVar14 = uVar14 + 1;
					lVar12 = lVar12 + 8;
					if (pUVar9 == (UnityEngine_Collider2D_array *)0x0) goto LAB_180412f89;
				}
				pCVar1 = ColMgr_TypeInfo->static_fields->I;
				if (pCVar1 != (ColMgr_o *)0x0) {
					ColMgr__ReleaseColAlloc(pCVar1,idx);
					return;
				}
			}
		}
	LAB_180412f89:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x413690 Offset: 0x412A90 VA: 0x180413690 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjDragon__Reset(GridPieceObjDragon_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		TimeMgr_o *pTVar1;
		GridMgr_o *pGVar2;
		BoxRangeViz_o *x;
		FXMgr_o *pFVar3;
		PartSys_o *pPVar4;
		code *pcVar5;
		bool bVar6;
		System_Action_o *pSVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;
		DelegateUtl_NoArgsEvent_o *pDVar9;
		DelegateUtl_NoArgsEvent_o *pDVar10;

		if (DAT_183441f93 == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Method_GridPieceObjDragon_OnGameSpeedChanged__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f93 = '\x01';
		}
		GridPieceObj__Reset((GridPieceObj_o *)this);
		pTVar1 = TimeMgr_TypeInfo->static_fields->I;
		bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0);
		pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
		if (bVar6) {
			pTVar1 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar1 == (TimeMgr_o *)0x0) goto LAB_180413b0d;
			pDVar8 = pTVar1->OnGameSpeedChanged;
			pSVar7 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar7,(Il2CppObject *)this,(intptr_t)Method_GridPieceObjDragon_OnGameSpeedChanged__);
			pDVar8 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar7);
			if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pTVar1->OnGameSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar9 = pDVar10;
				if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar9 = pDVar8;
				}
				if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar8);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				pTVar1->OnGameSpeedChanged = pDVar9;
				pDVar9 = pDVar10;
				if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar9 = pDVar8;
				}
				if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar8,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
			}
			thunk_FUN_180331db0(&pTVar1->OnGameSpeedChanged);
		}
		pGVar2 = GridMgr_TypeInfo->static_fields->I;
		bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar2,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			pGVar2 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar2 == (GridMgr_o *)0x0) goto LAB_180413b0d;
			pDVar8 = pGVar2->OnTacticsStateChanged;
			pSVar7 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar7,(Il2CppObject *)this,(intptr_t)Method_GridPieceObjDragon_OnGameSpeedChanged__);
			pDVar8 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar7);
			if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pGVar2->OnTacticsStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar9 = pDVar10;
				if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar9 = pDVar8;
				}
				if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar8);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				pGVar2->OnTacticsStateChanged = pDVar9;
				if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar10 = pDVar8;
				}
				if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar8,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
			}
			thunk_FUN_180331db0(&pGVar2->OnTacticsStateChanged);
		}
		x = this->_dangerMarker;
		bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			pFVar3 = FXMgr_TypeInfo->static_fields->I;
			if (pFVar3 == (FXMgr_o *)0x0) goto LAB_180413b0d;
			FXMgr__RemoveBoxRangeViz(pFVar3,this->_dangerMarker);
			this->_dangerMarker = (BoxRangeViz_o *)0x0;
			thunk_FUN_180331db0(&this->_dangerMarker);
		}
		pPVar4 = this->_lungeTrail;
		bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pPVar4,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			pFVar3 = FXMgr_TypeInfo->static_fields->I;
			if (pFVar3 == (FXMgr_o *)0x0) goto LAB_180413b0d;
			FXMgr__RemovePartSys(pFVar3,this->_lungeTrail);
			this->_lungeTrail = (PartSys_o *)0x0;
			thunk_FUN_180331db0(&this->_lungeTrail);
		}
		pPVar4 = this->_wallBurstPart1;
		bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pPVar4,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			pFVar3 = FXMgr_TypeInfo->static_fields->I;
			if (pFVar3 == (FXMgr_o *)0x0) goto LAB_180413b0d;
			FXMgr__RemovePartSys(pFVar3,this->_wallBurstPart1);
			this->_wallBurstPart1 = (PartSys_o *)0x0;
			thunk_FUN_180331db0(&this->_wallBurstPart1);
		}
		pPVar4 = this->_wallBurstPart2;
		bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pPVar4,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			pFVar3 = FXMgr_TypeInfo->static_fields->I;
			if (pFVar3 == (FXMgr_o *)0x0) {
	LAB_180413b0d:
				FUN_1802b5710();
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			FXMgr__RemovePartSys(pFVar3,this->_wallBurstPart2);
			this->_wallBurstPart2 = (PartSys_o *)0x0;
			thunk_FUN_180331db0(&this->_wallBurstPart2);
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_updateAnim._id;
		MEC_Timing__KillCoroutines(handle);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_phaseAnim._id);
		return;
	}

	// RVA: 0x4134B0 Offset: 0x4128B0 VA: 0x1804134B0
	private void OnGameSpeedChanged()
	{
		// Ghidra: void GridPieceObjDragon__OnGameSpeedChanged(GridPieceObjDragon_o *this, MethodInfo *method)
		GridMgr_o *__this_00;
		TimeMgr_o *pTVar1;
		UnityEngine_Animator_o *pUVar2;
		code *pcVar3;
		int32_t iVar4;

		if (DAT_183441f94 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441f94 = '\x01';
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

	// RVA: 0x413B40 Offset: 0x412F40 VA: 0x180413B40
	public void SetPhase(DragonPhase ph)
	{
		// Ghidra: void GridPieceObjDragon__SetPhase(GridPieceObjDragon_o *this, int32_t ph, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		GridPieceObjDragon___RunLunge_d__27_c *pGVar2;

		if (DAT_183441f95 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f95 = '\x01';
		}
		if (ph != 0) {
			this->_prevPhase = ph;
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_phaseAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		this->CurPhase = ph;
		if (ph == 0) {
			pGVar2 = (GridPieceObjDragon___RunLunge_d__27_c *)GridPieceObjDragon_<_RunIdle>d__26_TypeInfo;
			if (DAT_183441f96 == '\0') {
				FUN_1802b54c0(&GridPieceObjDragon_<_RunIdle>d__26_TypeInfo);
				DAT_183441f96 = '\x01';
				pGVar2 = (GridPieceObjDragon___RunLunge_d__27_c *)GridPieceObjDragon_<_RunIdle>d__26_TypeInfo;
			}
		}
		else if (ph == 1) {
			pGVar2 = GridPieceObjDragon_<_RunLunge>d__27_TypeInfo;
			if (DAT_183441f97 == '\0') {
				FUN_1802b54c0(&GridPieceObjDragon_<_RunLunge>d__27_TypeInfo);
				DAT_183441f97 = '\x01';
				pGVar2 = GridPieceObjDragon_<_RunLunge>d__27_TypeInfo;
			}
		}
		else if (ph == 2) {
			pGVar2 = (GridPieceObjDragon___RunLunge_d__27_c *)GridPieceObjDragon_<_RunFireballBurst>d__29_TypeInfo;
			if (DAT_183441f98 == '\0') {
				FUN_1802b54c0(&GridPieceObjDragon_<_RunFireballBurst>d__29_TypeInfo);
				DAT_183441f98 = '\x01';
				pGVar2 = (GridPieceObjDragon___RunLunge_d__27_c *)GridPieceObjDragon_<_RunFireballBurst>d__29_TypeInfo;
			}
		}
		else if (ph == 3) {
			pGVar2 = (GridPieceObjDragon___RunLunge_d__27_c *)GridPieceObjDragon_<_RunFireballWave>d__31_TypeInfo;
			if (DAT_183441f99 == '\0') {
				FUN_1802b54c0(&GridPieceObjDragon_<_RunFireballWave>d__31_TypeInfo);
				DAT_183441f99 = '\x01';
				pGVar2 = (GridPieceObjDragon___RunLunge_d__27_c *)GridPieceObjDragon_<_RunFireballWave>d__31_TypeInfo;
			}
		}
		else {
			if (ph != 4) {
				return;
			}
			pGVar2 = (GridPieceObjDragon___RunLunge_d__27_c *)GridPieceObjDragon_<_RunFireballLine>d__33_TypeInfo;
			if (DAT_183441f9a == '\0') {
				FUN_1802b54c0(&GridPieceObjDragon_<_RunFireballLine>d__33_TypeInfo);
				DAT_183441f9a = '\x01';
				pGVar2 = (GridPieceObjDragon___RunLunge_d__27_c *)GridPieceObjDragon_<_RunFireballLine>d__33_TypeInfo;
			}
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
		return;
	}

	// RVA: 0x413670 Offset: 0x412A70 VA: 0x180413670 Slot: 66
	public override void ResetRot()
	{
		// Ghidra: void GridPieceObjDragon__ResetRot(GridPieceObjDragon_o *this, MethodInfo *method)
		if (this->CurPhase != 1) {
			GridPieceObj__ResetRot((GridPieceObj_o *)this);
			return;
		}
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjDragon.<_RunIdle>d__26))]
	// RVA: 0x413ED0 Offset: 0x4132D0 VA: 0x180413ED0
	private IEnumerator<float> _RunIdle()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjDragon___RunIdle(GridPieceObjDragon_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441f96 == '\0') {
			FUN_1802b54c0(&GridPieceObjDragon_<_RunIdle>d__26_TypeInfo);
			DAT_183441f96 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjDragon_<_RunIdle>d__26_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjDragon.<_RunLunge>d__27))]
	// RVA: 0x413F40 Offset: 0x413340 VA: 0x180413F40
	private IEnumerator<float> _RunLunge()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjDragon___RunLunge(GridPieceObjDragon_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441f97 == '\0') {
			FUN_1802b54c0(&GridPieceObjDragon_<_RunLunge>d__27_TypeInfo);
			DAT_183441f97 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjDragon_<_RunLunge>d__27_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjDragon.<_RunFireballBurst>d__29))]
	// RVA: 0x413D80 Offset: 0x413180 VA: 0x180413D80
	private IEnumerator<float> _RunFireballBurst()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjDragon___RunFireballBurst(GridPieceObjDragon_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441f98 == '\0') {
			FUN_1802b54c0(&GridPieceObjDragon_<_RunFireballBurst>d__29_TypeInfo);
			DAT_183441f98 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjDragon_<_RunFireballBurst>d__29_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjDragon.<_RunFireballWave>d__31))]
	// RVA: 0x413E60 Offset: 0x413260 VA: 0x180413E60
	private IEnumerator<float> _RunFireballWave()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjDragon___RunFireballWave(GridPieceObjDragon_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441f99 == '\0') {
			FUN_1802b54c0(&GridPieceObjDragon_<_RunFireballWave>d__31_TypeInfo);
			DAT_183441f99 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjDragon_<_RunFireballWave>d__31_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjDragon.<_RunFireballLine>d__33))]
	// RVA: 0x413DF0 Offset: 0x4131F0 VA: 0x180413DF0
	private IEnumerator<float> _RunFireballLine()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjDragon___RunFireballLine(GridPieceObjDragon_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441f9a == '\0') {
			FUN_1802b54c0(&GridPieceObjDragon_<_RunFireballLine>d__33_TypeInfo);
			DAT_183441f9a = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjDragon_<_RunFireballLine>d__33_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x412FA0 Offset: 0x4123A0 VA: 0x180412FA0 Slot: 57
	public override void Die(bool runDeathAnim)
	{
		// Ghidra: void GridPieceObjDragon__Die(GridPieceObjDragon_o *this, bool runDeathAnim, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		AudioMgr_o *pAVar1;
		GameMgr_o *__this_00;
		UnityEngine_Behaviour_o *__this_01;
		code *pcVar2;
		bool bVar3;

		if (DAT_183441f9b == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9207/*"event:/boss/dragon_prince_die"*/);
			DAT_183441f9b = '\x01';
		}
		GridPieceObj__Die((GridPieceObj_o *)this,runDeathAnim);
		handle._id = (MEC_CoroutineHandle_Fields)this->_phaseAnim._id;
		MEC_Timing__KillCoroutines(handle);
		pAVar1 = AudioMgr_TypeInfo->static_fields->I;
		if (pAVar1 == (AudioMgr_o *)0x0) goto LAB_180413108;
		AudioMgr__PlayEvent(pAVar1,"event:/boss/dragon_prince_die",(UnityEngine_Transform_o *)0x0,1.0);
		bVar3 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&this->_lungeSfx);
		if (bVar3) {
			__this_00 = GameMgr_TypeInfo->static_fields->I;
			if (__this_00 == (GameMgr_o *)0x0) goto LAB_180413108;
			GameMgr__DeregisterLoopingSFX(__this_00,(FMOD_Studio_EventInstance_o)this->_lungeSfx.handle);
			pAVar1 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar1 == (AudioMgr_o *)0x0) goto LAB_180413108;
			AudioMgr__StopEventInst(pAVar1,(FMOD_Studio_EventInstance_o)this->_lungeSfx.handle);
		}
		__this_01 = (UnityEngine_Behaviour_o *)this->AnimController;
		if (__this_01 != (UnityEngine_Behaviour_o *)0x0) {
			UnityEngine_Behaviour__set_enabled(__this_01,false);
			return;
		}
	LAB_180413108:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x413D00 Offset: 0x413100 VA: 0x180413D00 Slot: 78
	public override bool ShouldAffectFrontEnemyY()
	{
		// Ghidra: bool GridPieceObjDragon__ShouldAffectFrontEnemyY(GridPieceObjDragon_o *this, MethodInfo *method)
		return this->CurPhase != 1;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 38
	public override void RunHitTilt(Vector2 hitNormal, Vector3 hitOffset, float intensity = 1, float len = 0.2)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x413FB0 Offset: 0x4133B0 VA: 0x180413FB0
	public void .ctor()
	{
		// Ghidra: void GridPieceObjDragon___ctor(GridPieceObjDragon_o *this, MethodInfo *method)
		System_Collections_Generic_List_Vector3__o *__this_00;

		if (DAT_183441f9c == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector3>_TypeInfo);
			DAT_183441f9c = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_Vector3__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector3>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector3>__ctor__);
		this->_spawnPos = __this_00;
		thunk_FUN_180331db0(&this->_spawnPos);
		GridPieceObj___ctor((GridPieceObj_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceObjDragon.<_AnimateEntry>d__16 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 575
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjDragon <>4__this; // 0x18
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

	// RVA: 0x415B20 Offset: 0x414F20 VA: 0x180415B20 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjDragon_<_AnimateEntry>d__16__MoveNext(GridPieceObjDragon___AnimateEntry_d__16_o *this, MethodInfo *method)
		float *pfVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		int iVar4;
		GridPieceObjDragon_o *__this_00;
		GridPieceInst_o *pGVar5;
		UnityEngine_Behaviour_o *__this_01;
		InGameUI_o *__this_02;
		code *pcVar6;
		float fVar7;
		undefined uVar8;
		MEC_CoroutineHandle_o MVar9;
		UnityEngine_Transform_o *pUVar10;
		UnityEngine_Vector3_o *pUVar11;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		float fVar12;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183441f9d == '\0') {
			FUN_1802b54c0(&InGameUI_TypeInfo);
			DAT_183441f9d = '\x01';
		}
		iVar4 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar4 == 0) {
			this->__1__state = -1;
			if ((__this_00 == (GridPieceObjDragon_o *)0x0) || (pGVar5 = __this_00->super.Inst, pGVar5 == (GridPieceInst_o *)0x0)) goto LAB_180415e49;
			GridPieceInst__SetState(pGVar5,4);
			pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_180415e49;
			pUVar11 = UnityEngine_Transform__get_position(aUStack_28,pUVar10);
			fVar12 = pUVar11->z;
			fVar7 = pUVar11->y;
			this->_tgtPos_5__2.x = pUVar11->x;
			this->_tgtPos_5__2.y = fVar7;
			this->_tgtPos_5__2.z = fVar12;
			__this_01 = (UnityEngine_Behaviour_o *)__this_00->super.Col;
			if (__this_01 == (UnityEngine_Behaviour_o *)0x0) goto LAB_180415e49;
			UnityEngine_Behaviour__set_enabled(__this_01,false);
			uVar2._0_4_ = this->_tgtPos_5__2.x;
			uVar2._4_4_ = this->_tgtPos_5__2.y;
			aUStack_28[0].z = this->_tgtPos_5__2.z + 0.0;
			aUStack_28[0].y = (float)((ulonglong)uVar2 >> 0x20) + 15.0;
			aUStack_28[0].x = (float)uVar2 + 0.0;
			GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,aUStack_28);
			__this_02 = InGameUI_TypeInfo->static_fields->I;
			if (__this_02 == (InGameUI_o *)0x0) goto LAB_180415e49;
			InGameUI__ActivateBossBar(__this_02,(GridPieceObj_o *)__this_00);
		}
		else {
			if (iVar4 != 1) {
				return false;
			}
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjDragon_o *)0x0) goto LAB_180415e49;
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
					if (DAT_183441f95 == '\0') {
						FUN_1802b54c0(&MEC_Timing_TypeInfo);
						DAT_183441f95 = '\x01';
					}
					MVar9._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
					MEC_Timing__KillCoroutines(MVar9);
					__this_00->CurPhase = 0;
					if (DAT_183441f96 == '\0') {
						FUN_1802b54c0(&GridPieceObjDragon_<_RunIdle>d__26_TypeInfo);
						DAT_183441f96 = '\x01';
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjDragon_<_RunIdle>d__26_TypeInfo);
					Mathk__Log__ICF1633(msg);
					*(undefined4 *)&msg[1].klass = 0;
					msg[1].monitor = __this_00;
					thunk_FUN_180331db0(&msg[1].monitor);
					gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
					coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
					MVar9 = MEC_Timing__RunCoroutine(coroutine);
					__this_00->_phaseAnim._id = (int32_t)MVar9._id;
					__this_00->_prevPhase = 5;
					return false;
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
	LAB_180415e49:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		uVar8 = (*pcVar6)();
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
	// RVA: 0x415E50 Offset: 0x415250 VA: 0x180415E50 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjDragon_<_AnimateEntry>d__16__System_Collections_IEnumerator_Reset(GridPieceObjDragon___AnimateEntry_d__16_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjDragon_<_AnimateEntry>d__16_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjDragon.<_RunFireballBurst>d__29 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 576
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjDragon <>4__this; // 0x18
	private int <i>5__2; // 0x20
	private int <j>5__3; // 0x24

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

	// RVA: 0x41E3D0 Offset: 0x41D7D0 VA: 0x18041E3D0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjDragon_<_RunFireballBurst>d__29__MoveNext(GridPieceObjDragon___RunFireballBurst_d__29_o *this, MethodInfo *method)
		int32_t *piVar1;
		undefined8 uVar2;
		UnityEngine_Vector2_Fields v;
		int iVar3;
		GridPieceObjDragon_o *__this_00;
		Player_o *__this_01;
		GridPieceInst_o *shooter;
		PoolMgr_o *__this_02;
		PartSys_o *pPVar4;
		AudioMgr_o *__this_03;
		GameMgr_o *pGVar5;
		code *pcVar6;
		undefined uVar7;
		MEC_CoroutineHandle_o MVar8;
		UnityEngine_Transform_o *pUVar9;
		UnityEngine_Vector2_Fields *pUVar10;
		UnityEngine_Vector3_o *pUVar11;
		UnityEngine_Vector2_o dir;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		float fVar12;
		UnityEngine_Vector2_Fields UStack_58;
		float fStack_50;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_183441f9e == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9228/*"event:/boss/dragon_prince_shoot_fireball"*/);
			DAT_183441f9e = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			pGVar5 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar5 != (GameMgr_o *)0x0) {
				fVar12 = GameMgr__WaitForBattleSeconds(pGVar5,1.0);
				this->__2__current = fVar12;
				this->__1__state = 1;
				return true;
			}
			goto LAB_18041e8b6;
		}
		if (iVar3 == 1) {
			this->_i_5__2 = 0;
	LAB_18041e48f:
			this->__1__state = -1;
			if (9 < this->_i_5__2) {
				if (__this_00 != (GridPieceObjDragon_o *)0x0) {
					if (DAT_183441f95 == '\0') {
						FUN_1802b54c0(&MEC_Timing_TypeInfo);
						DAT_183441f95 = '\x01';
					}
					MVar8._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
					MEC_Timing__KillCoroutines(MVar8);
					__this_00->CurPhase = 0;
					if (DAT_183441f96 == '\0') {
						FUN_1802b54c0(&GridPieceObjDragon_<_RunIdle>d__26_TypeInfo);
						DAT_183441f96 = '\x01';
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjDragon_<_RunIdle>d__26_TypeInfo);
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
				goto LAB_18041e8b6;
			}
			this->_j_5__3 = 0;
		}
		else {
			if (iVar3 != 2) {
				if (iVar3 != 3) {
					return false;
				}
				piVar1 = &this->_i_5__2;
				*piVar1 = *piVar1 + 1;
				goto LAB_18041e48f;
			}
			piVar1 = &this->_j_5__3;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
		}
		if (this->_j_5__3 < 8) {
			__this_01 = Player_TypeInfo->static_fields->I;
			if ((__this_01 != (Player_o *)0x0) && (pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01),pUVar9 != (UnityEngine_Transform_o *)0x0)) {
				pUVar10 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_48,pUVar9);
				UStack_58 = *pUVar10;
				fVar12 = pUVar10[1].x;
				if ((__this_00 != (GridPieceObjDragon_o *)0x0) && (pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar9 != (UnityEngine_Transform_o *)0x0)) {
					pUVar11 = UnityEngine_Transform__get_position(aUStack_48,pUVar9);
					uVar2._0_4_ = pUVar11->x;
					uVar2._4_4_ = pUVar11->y;
					fStack_50 = fVar12 - pUVar11->z;
					UStack_58.y = UStack_58.y - (float)((ulonglong)uVar2 >> 0x20);
					UStack_58.x = UStack_58.x - (float)uVar2;
					pUVar10 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_48,&UStack_58);
					v = *pUVar10;
					fStack_50 = pUVar10[1].x;
					UStack_58 = v;
					fVar12 = UnityEngine_Random__Range(-1.0,1.0);
					shooter = __this_00->super.Inst;
					__this_02 = PoolMgr_TypeInfo->static_fields->I;
					dir = Mathk__Rotate(v,fVar12 * 6.0);
					pUVar9 = __this_00->ShootXfm;
					if ((pUVar9 != (UnityEngine_Transform_o *)0x0) && (pUVar10 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_48,pUVar9),__this_02 != (PoolMgr_o *)0x0)) {
						UStack_58 = *pUVar10;
						fStack_50 = pUVar10[1].x;
						PoolMgr__CreateArrow(__this_02,8,shooter,dir,(UnityEngine_Vector3_o *)&UStack_58);
						pPVar4 = __this_00->ShootPart;
						if (pPVar4 != (PartSys_o *)0x0) {
							(*(pPVar4->klass->vtable)._7_Run.methodPtr)();
							__this_03 = AudioMgr_TypeInfo->static_fields->I;
							pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
							if (__this_03 != (AudioMgr_o *)0x0) {
								AudioMgr__PlayEvent(__this_03,"event:/boss/dragon_prince_shoot_fireball",pUVar9,1.0);
								pGVar5 = GameMgr_TypeInfo->static_fields->I;
								if (pGVar5 != (GameMgr_o *)0x0) {
									fVar12 = GameMgr__WaitForBattleSeconds(pGVar5,0.125);
									this->__2__current = fVar12;
									this->__1__state = 2;
									return true;
								}
							}
						}
					}
				}
			}
		}
		else {
			pGVar5 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar5 != (GameMgr_o *)0x0) {
				fVar12 = GameMgr__WaitForBattleSeconds(pGVar5,2.0);
				this->__2__current = fVar12;
				this->__1__state = 3;
				return true;
			}
		}
	LAB_18041e8b6:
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
	// RVA: 0x41E8C0 Offset: 0x41DCC0 VA: 0x18041E8C0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjDragon_<_RunFireballBurst>d__29__System_Collections_IEnumerator_Reset(GridPieceObjDragon___RunFireballBurst_d__29_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjDragon_<_RunFireballBurst>d__29_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjDragon.<_RunFireballLine>d__33 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 577
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjDragon <>4__this; // 0x18
	private int <i>5__2; // 0x20
	private int <j>5__3; // 0x24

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

	// RVA: 0x41E900 Offset: 0x41DD00 VA: 0x18041E900 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjDragon_<_RunFireballLine>d__33__MoveNext(GridPieceObjDragon___RunFireballLine_d__33_o *this, MethodInfo *method)
		int32_t *piVar1;
		undefined8 uVar2;
		UnityEngine_Vector2_Fields dir;
		int iVar3;
		GridPieceObjDragon_o *__this_00;
		Player_o *__this_01;
		GridPieceInst_o *shooter;
		PoolMgr_o *__this_02;
		PartSys_o *pPVar4;
		AudioMgr_o *__this_03;
		GameMgr_o *pGVar5;
		code *pcVar6;
		undefined uVar7;
		MEC_CoroutineHandle_o MVar8;
		UnityEngine_Transform_o *pUVar9;
		UnityEngine_Vector2_Fields *pUVar10;
		UnityEngine_Vector3_o *pUVar11;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		float fVar12;
		UnityEngine_Vector2_Fields UStack_48;
		float fStack_40;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_183441f9f == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9228/*"event:/boss/dragon_prince_shoot_fireball"*/);
			DAT_183441f9f = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			pGVar5 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar5 != (GameMgr_o *)0x0) {
				fVar12 = GameMgr__WaitForBattleSeconds(pGVar5,1.0);
				this->__2__current = fVar12;
				this->__1__state = 1;
				return true;
			}
			goto LAB_18041ed72;
		}
		if (iVar3 == 1) {
			this->_i_5__2 = 0;
	LAB_18041e9b5:
			this->__1__state = -1;
			if (7 < this->_i_5__2) {
				if (__this_00 != (GridPieceObjDragon_o *)0x0) {
					if (DAT_183441f95 == '\0') {
						FUN_1802b54c0(&MEC_Timing_TypeInfo);
						DAT_183441f95 = '\x01';
					}
					MVar8._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
					MEC_Timing__KillCoroutines(MVar8);
					__this_00->CurPhase = 0;
					if (DAT_183441f96 == '\0') {
						FUN_1802b54c0(&GridPieceObjDragon_<_RunIdle>d__26_TypeInfo);
						DAT_183441f96 = '\x01';
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjDragon_<_RunIdle>d__26_TypeInfo);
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
				goto LAB_18041ed72;
			}
			this->_j_5__3 = 0;
		}
		else {
			if (iVar3 != 2) {
				if (iVar3 != 3) {
					return false;
				}
				piVar1 = &this->_i_5__2;
				*piVar1 = *piVar1 + 1;
				goto LAB_18041e9b5;
			}
			piVar1 = &this->_j_5__3;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
		}
		if (this->_j_5__3 < 0x12) {
			__this_01 = Player_TypeInfo->static_fields->I;
			if ((__this_01 != (Player_o *)0x0) && (pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01),pUVar9 != (UnityEngine_Transform_o *)0x0)) {
				pUVar10 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_38,pUVar9);
				UStack_48 = *pUVar10;
				fVar12 = pUVar10[1].x;
				if ((__this_00 != (GridPieceObjDragon_o *)0x0) && (pUVar9 = __this_00->ShootXfm, pUVar9 != (UnityEngine_Transform_o *)0x0)) {
					pUVar11 = UnityEngine_Transform__get_position(aUStack_38,pUVar9);
					uVar2._0_4_ = pUVar11->x;
					uVar2._4_4_ = pUVar11->y;
					fStack_40 = fVar12 - pUVar11->z;
					UStack_48.y = UStack_48.y - (float)((ulonglong)uVar2 >> 0x20);
					UStack_48.x = UStack_48.x - (float)uVar2;
					pUVar10 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_38,&UStack_48);
					dir = *pUVar10;
					fStack_40 = pUVar10[1].x;
					pUVar9 = __this_00->ShootXfm;
					shooter = __this_00->super.Inst;
					__this_02 = PoolMgr_TypeInfo->static_fields->I;
					UStack_48 = dir;
					if ((pUVar9 != (UnityEngine_Transform_o *)0x0) && (pUVar10 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_38,pUVar9),__this_02 != (PoolMgr_o *)0x0)) {
						UStack_48 = *pUVar10;
						fStack_40 = pUVar10[1].x;
						PoolMgr__CreateArrow(__this_02,8,shooter,(UnityEngine_Vector2_o)dir,(UnityEngine_Vector3_o *)&UStack_48);
						pPVar4 = __this_00->ShootPart;
						if (pPVar4 != (PartSys_o *)0x0) {
							(*(pPVar4->klass->vtable)._7_Run.methodPtr)();
							__this_03 = AudioMgr_TypeInfo->static_fields->I;
							pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
							if (__this_03 != (AudioMgr_o *)0x0) {
								AudioMgr__PlayEvent(__this_03,"event:/boss/dragon_prince_shoot_fireball",pUVar9,1.0);
								pGVar5 = GameMgr_TypeInfo->static_fields->I;
								if (pGVar5 != (GameMgr_o *)0x0) {
									fVar12 = GameMgr__WaitForBattleSeconds(pGVar5,0.25);
									this->__2__current = fVar12;
									this->__1__state = 2;
									return true;
								}
							}
						}
					}
				}
			}
		}
		else {
			pGVar5 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar5 != (GameMgr_o *)0x0) {
				fVar12 = GameMgr__WaitForBattleSeconds(pGVar5,1.5);
				this->__2__current = fVar12;
				this->__1__state = 3;
				return true;
			}
		}
	LAB_18041ed72:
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
	// RVA: 0x41ED80 Offset: 0x41E180 VA: 0x18041ED80 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjDragon_<_RunFireballLine>d__33__System_Collections_IEnumerator_Reset(GridPieceObjDragon___RunFireballLine_d__33_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjDragon_<_RunFireballLine>d__33_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjDragon.<_RunFireballWave>d__31 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 578
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjDragon <>4__this; // 0x18
	private int <i>5__2; // 0x20
	private float <baseOffset>5__3; // 0x24
	private float <waveDir>5__4; // 0x28
	private int <j>5__5; // 0x2C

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

	// RVA: 0x41EDC0 Offset: 0x41E1C0 VA: 0x18041EDC0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjDragon_<_RunFireballWave>d__31__MoveNext(GridPieceObjDragon___RunFireballWave_d__31_o *this, MethodInfo *method)
		int32_t *piVar1;
		float fVar2;
		undefined8 uVar3;
		UnityEngine_Vector2_Fields v;
		int iVar4;
		GridPieceObjDragon_o *__this_00;
		Player_o *__this_01;
		GridPieceInst_o *shooter;
		PoolMgr_o *__this_02;
		PartSys_o *pPVar5;
		AudioMgr_o *__this_03;
		GameMgr_o *pGVar6;
		code *pcVar7;
		undefined uVar8;
		uint uVar9;
		MEC_CoroutineHandle_o MVar10;
		UnityEngine_Transform_o *pUVar11;
		UnityEngine_Vector2_Fields *pUVar12;
		UnityEngine_Vector3_o *pUVar13;
		UnityEngine_Vector2_o dir;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		float fVar14;
		UnityEngine_Vector2_Fields UStack_68;
		float fStack_60;
		UnityEngine_Vector3_o aUStack_58 [6];

		if (DAT_183441fa0 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9228/*"event:/boss/dragon_prince_shoot_fireball"*/);
			DAT_183441fa0 = '\x01';
		}
		iVar4 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar4 == 0) {
			this->__1__state = -1;
			pGVar6 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar6 != (GameMgr_o *)0x0) {
				fVar14 = GameMgr__WaitForBattleSeconds(pGVar6,1.0);
				this->__2__current = fVar14;
				this->__1__state = 1;
				return true;
			}
			goto LAB_18041f30f;
		}
		if (iVar4 == 1) {
			this->_i_5__2 = 0;
	LAB_18041ee8a:
			this->__1__state = -1;
			if (7 < this->_i_5__2) {
				if (__this_00 != (GridPieceObjDragon_o *)0x0) {
					if (DAT_183441f95 == '\0') {
						FUN_1802b54c0(&MEC_Timing_TypeInfo);
						DAT_183441f95 = '\x01';
					}
					MVar10._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
					MEC_Timing__KillCoroutines(MVar10);
					__this_00->CurPhase = 0;
					if (DAT_183441f96 == '\0') {
						FUN_1802b54c0(&GridPieceObjDragon_<_RunIdle>d__26_TypeInfo);
						DAT_183441f96 = '\x01';
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjDragon_<_RunIdle>d__26_TypeInfo);
					Mathk__Log__ICF1633(msg);
					*(undefined4 *)&msg[1].klass = 0;
					msg[1].monitor = __this_00;
					thunk_FUN_180331db0(&msg[1].monitor);
					gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
					coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
					MVar10 = MEC_Timing__RunCoroutine(coroutine);
					__this_00->_phaseAnim._id = (int32_t)MVar10._id;
					return false;
				}
				goto LAB_18041f30f;
			}
			fVar14 = UnityEngine_Random__Range(-1.0,1.0);
			this->_baseOffset_5__3 = fVar14 * 10.0;
			uVar9 = this->_i_5__2 & 0x80000001;
			if ((int)uVar9 < 0) {
				uVar9 = (uVar9 - 1 | 0xfffffffe) + 1;
			}
			this->_j_5__5 = 0;
			this->_waveDir_5__4 = (float)(uVar9 * 2 + -1);
		}
		else {
			if (iVar4 != 2) {
				if (iVar4 != 3) {
					return false;
				}
				piVar1 = &this->_i_5__2;
				*piVar1 = *piVar1 + 1;
				goto LAB_18041ee8a;
			}
			piVar1 = &this->_j_5__5;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
		}
		if (this->_j_5__5 < 0xc) {
			__this_01 = Player_TypeInfo->static_fields->I;
			if ((__this_01 != (Player_o *)0x0) && (pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01),pUVar11 != (UnityEngine_Transform_o *)0x0)) {
				pUVar12 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_58,pUVar11);
				UStack_68 = *pUVar12;
				fVar14 = pUVar12[1].x;
				if ((__this_00 != (GridPieceObjDragon_o *)0x0) && (pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar11 != (UnityEngine_Transform_o *)0x0)) {
					pUVar13 = UnityEngine_Transform__get_position(aUStack_58,pUVar11);
					uVar3._0_4_ = pUVar13->x;
					uVar3._4_4_ = pUVar13->y;
					fStack_60 = fVar14 - pUVar13->z;
					UStack_68.y = UStack_68.y - (float)((ulonglong)uVar3 >> 0x20);
					UStack_68.x = UStack_68.x - (float)uVar3;
					pUVar12 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_58,&UStack_68);
					v = *pUVar12;
					fStack_60 = pUVar12[1].x;
					iVar4 = this->_j_5__5;
					shooter = __this_00->super.Inst;
					__this_02 = PoolMgr_TypeInfo->static_fields->I;
					fVar14 = this->_baseOffset_5__3;
					fVar2 = this->_waveDir_5__4;
					UStack_68 = v;
					dir = Mathk__Rotate(v,fVar14 + ((float)iVar4 - 6.0) * 10.0 * fVar2);
					pUVar11 = __this_00->ShootXfm;
					if ((pUVar11 != (UnityEngine_Transform_o *)0x0) && (pUVar12 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_58,pUVar11),__this_02 != (PoolMgr_o *)0x0)) {
						UStack_68 = *pUVar12;
						fStack_60 = pUVar12[1].x;
						PoolMgr__CreateArrow(__this_02,8,shooter,dir,(UnityEngine_Vector3_o *)&UStack_68);
						pPVar5 = __this_00->ShootPart;
						if (pPVar5 != (PartSys_o *)0x0) {
							(*(pPVar5->klass->vtable)._7_Run.methodPtr)();
							__this_03 = AudioMgr_TypeInfo->static_fields->I;
							pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
							if (__this_03 != (AudioMgr_o *)0x0) {
								AudioMgr__PlayEvent(__this_03,"event:/boss/dragon_prince_shoot_fireball",pUVar11,1.0);
								pGVar6 = GameMgr_TypeInfo->static_fields->I;
								if (pGVar6 != (GameMgr_o *)0x0) {
									fVar14 = GameMgr__WaitForBattleSeconds(pGVar6,0.25);
									this->__2__current = fVar14;
									this->__1__state = 2;
									return true;
								}
							}
						}
					}
				}
			}
		}
		else {
			pGVar6 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar6 != (GameMgr_o *)0x0) {
				fVar14 = GameMgr__WaitForBattleSeconds(pGVar6,2.5);
				this->__2__current = fVar14;
				this->__1__state = 3;
				return true;
			}
		}
	LAB_18041f30f:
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
	// RVA: 0x41F320 Offset: 0x41E720 VA: 0x18041F320 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjDragon_<_RunFireballWave>d__31__System_Collections_IEnumerator_Reset(GridPieceObjDragon___RunFireballWave_d__31_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjDragon_<_RunFireballWave>d__31_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjDragon.<_RunIdle>d__26 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 579
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjDragon <>4__this; // 0x18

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

	// RVA: 0x41FCA0 Offset: 0x41F0A0 VA: 0x18041FCA0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjDragon_<_RunIdle>d__26__MoveNext(GridPieceObjDragon___RunIdle_d__26_o *this, MethodInfo *method)
		GridPieceObjDragon_o *__this_00;
		GridMgr_o *pGVar1;
		ThreadSafeRandom_o *pTVar2;
		code *pcVar3;
		undefined uVar4;
		int iVar5;
		float fVar6;

		if (DAT_183441fa1 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_183441fa1 = '\x01';
		}
		iVar5 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar5 == 0) {
			this->__1__state = -1;
			pGVar1 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar1 != (GridMgr_o *)0x0) {
				fVar6 = GridMgr__WaitForTurns(pGVar1,2.0);
				this->__2__current = fVar6;
				this->__1__state = 1;
				return true;
			}
		}
		else {
			if (iVar5 != 1) {
				return false;
			}
			this->__1__state = -1;
			pGVar1 = GridMgr_TypeInfo->static_fields->I;
			if (((pGVar1 != (GridMgr_o *)0x0) && (pTVar2 = pGVar1->MiscRndThreadSafe, pTVar2 != (ThreadSafeRandom_o *)0x0)) && (iVar5 = ThreadSafeRandom__RandomRange(pTVar2,1,5),__this_00 != (GridPieceObjDragon_o *)0x0)) {
				while( true ) {
					if (iVar5 != __this_00->_prevPhase) {
						GridPieceObjDragon__SetPhase(__this_00,iVar5);
						return false;
					}
					pGVar1 = GridMgr_TypeInfo->static_fields->I;
					if ((pGVar1 == (GridMgr_o *)0x0) || (pTVar2 = pGVar1->MiscRndThreadSafe, pTVar2 == (ThreadSafeRandom_o *)0x0)) break;
					iVar5 = ThreadSafeRandom__RandomRange(pTVar2,1,5);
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
	// RVA: 0x41FE20 Offset: 0x41F220 VA: 0x18041FE20 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjDragon_<_RunIdle>d__26__System_Collections_IEnumerator_Reset(GridPieceObjDragon___RunIdle_d__26_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjDragon_<_RunIdle>d__26_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjDragon.<_RunLunge>d__27 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 580
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjDragon <>4__this; // 0x18
	private float <startTime>5__2; // 0x20
	private Vector3 <ogPos>5__3; // 0x24
	private Vector3 <tgtPos>5__4; // 0x30
	private int <numLunges>5__5; // 0x3C
	private Vector3 <retStartPos>5__6; // 0x40
	private float <retLen>5__7; // 0x4C
	private int <i>5__8; // 0x50
	private CardinalDir <tgtDir>5__9; // 0x54
	private Vector3 <startPos>5__10; // 0x58
	private float <len>5__11; // 0x64
	private bool <enteredWall>5__12; // 0x68
	private bool <exitedWall>5__13; // 0x69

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

	// RVA: 0x4206A0 Offset: 0x41FAA0 VA: 0x1804206A0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjDragon_<_RunLunge>d__27__MoveNext(GridPieceObjDragon___RunLunge_d__27_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		int iVar4;
		GridPieceObjDragon_o *__this_00;
		GridMgr_o *pGVar5;
		Player_o *pPVar6;
		FXMgr_o *pFVar7;
		GameMgr_o *pGVar8;
		UnityEngine_Vector3_StaticFields *pUVar9;
		UnityEngine_Quaternion_StaticFields *pUVar10;
		UnityEngine_Animator_o *pUVar11;
		BattleSaveData_o *pBVar12;
		code *pcVar13;
		ulonglong uVar14;
		ulonglong uVar15;
		ulonglong uVar16;
		bool bVar17;
		undefined uVar18;
		int32_t iVar19;
		int32_t iVar20;
		MEC_CoroutineHandle_o MVar21;
		FMOD_Studio_EventInstance_o inst;
		PartSys_o *pPVar22;
		UnityEngine_Vector2_o from;
		UnityEngine_Vector3_o *pUVar23;
		UnityEngine_Vector2_o to;
		BoxRangeViz_o *pBVar24;
		UnityEngine_Transform_o *pUVar25;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		System_String_o *name;
		AudioMgr_o *pAVar26;
		undefined8 uVar27;
		float fVar28;
		float fVar29;
		float fStackX_8;
		float fStackX_c;
		UnityEngine_Vector3_o UStack_a8;
		UnityEngine_Quaternion_o aUStack_98 [7];

		if (DAT_183441fa2 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10598/*"IsLunging"*/);
			FUN_1802b54c0(&StringLiteral_10031/*"IsAnticipating"*/);
			FUN_1802b54c0(&StringLiteral_9390/*"ScreenY"*/);
			FUN_1802b54c0(&StringLiteral_9221/*"event:/boss/dragon_prince_lunge_warn"*/);
			FUN_1802b54c0(&StringLiteral_9235/*"event:/boss/dragon_prince_wall_burst"*/);
			FUN_1802b54c0(&StringLiteral_9383/*"ScreenX"*/);
			FUN_1802b54c0(&StringLiteral_9214/*"event:/boss/dragon_prince_lunge_loop"*/);
			DAT_183441fa2 = '\x01';
		}
		__this_00 = this->__4__this;
		uVar16 = aUStack_98[0]._0_8_;
		switch(this->__1__state) {
		case 0:
			this->__1__state = -1;
			pGVar8 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar8 != (GameMgr_o *)0x0) {
				fVar29 = GameMgr__WaitForBattleSeconds(pGVar8,0.5);
				this->__2__current = fVar29;
				this->__1__state = 1;
				return true;
			}
			goto code_r0x000180422048;
		case 1:
			this->__1__state = -1;
			pFVar7 = FXMgr_TypeInfo->static_fields->I;
			if ((__this_00 != (GridPieceObjDragon_o *)0x0) && (pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),uVar16 = aUStack_98[0]._0_8_, pUVar25 != (UnityEngine_Transform_o *)0x0)) {
				pUVar23 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_98,pUVar25);
				uVar2._0_4_ = pUVar23->x;
				uVar2._4_4_ = pUVar23->y;
				fVar29 = pUVar23->z;
				pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				uVar16 = aUStack_98[0]._0_8_;
				if (pUVar25 != (UnityEngine_Transform_o *)0x0) {
					pUVar23 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_98,pUVar25);
					UStack_a8.x = pUVar23->x;
					UStack_a8.y = pUVar23->y;
					fVar28 = pUVar23->z;
					if (DAT_183441fc0 == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441fc0 = '\x01';
					}
					pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
					uVar16._0_4_ = (pUVar9->downVector).x;
					uVar16._4_4_ = (pUVar9->downVector).y;
					if (pFVar7 != (FXMgr_o *)0x0) {
						UStack_a8.y = (float)(uVar16 >> 0x20) * 30.0 + UStack_a8.y;
						UStack_a8.x = (float)uVar16 * 30.0 + UStack_a8.x;
						UStack_a8.z = (pUVar9->downVector).z * 30.0 + fVar28;
						aUStack_98[0]._0_8_ = uVar2;
						aUStack_98[0].z = fVar29;
						pBVar24 = FXMgr__CreateBoxRangeViz(pFVar7,(UnityEngine_Vector3_o *)aUStack_98,&UStack_a8,2.0);
						__this_00->_dangerMarker = pBVar24;
						thunk_FUN_180331db0(&__this_00->_dangerMarker,pBVar24);
						pUVar11 = __this_00->AnimController;
						uVar16 = aUStack_98[0]._0_8_;
						if (pUVar11 != (UnityEngine_Animator_o *)0x0) {
							UnityEngine_Animator__SetBool(pUVar11,"IsAnticipating",true);
							pAVar26 = AudioMgr_TypeInfo->static_fields->I;
							pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
							uVar16 = aUStack_98[0]._0_8_;
							if (pAVar26 != (AudioMgr_o *)0x0) {
								AudioMgr__PlayEvent(pAVar26,"event:/boss/dragon_prince_lunge_warn",pUVar25,1.0);
								pGVar8 = GameMgr_TypeInfo->static_fields->I;
								uVar16 = aUStack_98[0]._0_8_;
								if (pGVar8 != (GameMgr_o *)0x0) {
									fVar29 = GameMgr__WaitForBattleSeconds(pGVar8,0.7);
									this->__2__current = fVar29;
									this->__1__state = 2;
									return true;
								}
							}
						}
					}
				}
			}
			goto code_r0x000180422048;
		case 2:
			this->__1__state = -1;
			if ((__this_00 == (GridPieceObjDragon_o *)0x0) || (pUVar11 = __this_00->AnimController, pUVar11 == (UnityEngine_Animator_o *)0x0)) goto code_r0x000180422048;
			UnityEngine_Animator__SetBool(pUVar11,"IsAnticipating",false);
			pUVar11 = __this_00->AnimController;
			uVar16 = aUStack_98[0]._0_8_;
			if (pUVar11 == (UnityEngine_Animator_o *)0x0) goto code_r0x000180422048;
			UnityEngine_Animator__SetBool(pUVar11,"IsLunging",true);
			pAVar26 = AudioMgr_TypeInfo->static_fields->I;
			uVar16 = aUStack_98[0]._0_8_;
			if (pAVar26 == (AudioMgr_o *)0x0) goto code_r0x000180422048;
			inst = AudioMgr__PlayEventCustomStop(pAVar26,"event:/boss/dragon_prince_lunge_loop");
			__this_00->_lungeSfx.handle = (intptr_t)inst.handle;
			pGVar8 = GameMgr_TypeInfo->static_fields->I;
			uVar16 = aUStack_98[0]._0_8_;
			if (pGVar8 == (GameMgr_o *)0x0) goto code_r0x000180422048;
			GameMgr__RegisterLoopingSFX(pGVar8,inst);
			pFVar7 = FXMgr_TypeInfo->static_fields->I;
			pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			uVar16 = aUStack_98[0]._0_8_;
			if (pFVar7 == (FXMgr_o *)0x0) goto code_r0x000180422048;
			pPVar22 = FXMgr__AttachPartSys(pFVar7,0x1f,pUVar25);
			__this_00->_lungeTrail = pPVar22;
			thunk_FUN_180331db0(&__this_00->_lungeTrail);
			pPVar22 = __this_00->_lungeTrail;
			uVar16 = aUStack_98[0]._0_8_;
			if ((pPVar22 == (PartSys_o *)0x0) || (pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar22),uVar16 = aUStack_98[0]._0_8_, pUVar25 == (UnityEngine_Transform_o *)0x0)) goto code_r0x000180422048;
			aUStack_98[0].z = 0.0;
			aUStack_98[0]._0_8_ = 0xc040000000000000;
			UnityEngine_Transform__set_localPosition(pUVar25,(UnityEngine_Vector3_o *)aUStack_98);
			pBVar24 = __this_00->_dangerMarker;
			uVar16 = aUStack_98[0]._0_8_;
			if (pBVar24 == (BoxRangeViz_o *)0x0) goto code_r0x000180422048;
			BoxRangeViz__FadeOutAndRemove(pBVar24);
			pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
			uVar16 = aUStack_98[0]._0_8_;
			if (pBVar12 == (BattleSaveData_o *)0x0) goto code_r0x000180422048;
			this->_startTime_5__2 = pBVar12->ElapsedTime;
			pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			uVar16 = aUStack_98[0]._0_8_;
			if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180422048;
			pUVar23 = UnityEngine_Transform__get_position(&UStack_a8,pUVar25);
			uVar3._0_4_ = pUVar23->x;
			uVar3._4_4_ = pUVar23->y;
			fVar29 = pUVar23->z;
			aUStack_98[0].y = (float)(uVar3 >> 0x20);
			this->_ogPos_5__3.x = (float)(int)uVar3;
			this->_ogPos_5__3.y = (float)(int)(uVar3 >> 0x20);
			aUStack_98[0].x = (float)uVar3;
			this->_ogPos_5__3.z = fVar29;
			uVar27 = CONCAT44(aUStack_98[0].y - 40.0,aUStack_98[0].x + 0.0);
			this->_tgtPos_5__4.x = (float)(int)uVar27;
			this->_tgtPos_5__4.y = (float)(int)((ulonglong)uVar27 >> 0x20);
			this->_tgtPos_5__4.z = fVar29 + 0.0;
			aUStack_98[0]._0_8_ = uVar3;
			break;
		case 3:
			this->__1__state = -1;
			break;
		case 4:
			this->_enteredWall_5__12 = false;
			this->_exitedWall_5__13 = false;
		case 5:
			this->__1__state = -1;
			pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar12 != (BattleSaveData_o *)0x0) {
				fVar29 = this->_len_5__11;
				if (fVar29 <= pBVar12->ElapsedTime - this->_startTime_5__2) {
					if (__this_00 != (GridPieceObjDragon_o *)0x0) {
						pPVar22 = __this_00->_wallBurstPart2;
						if (pPVar22 != (PartSys_o *)0x0) {
							PartSys__DetachAndRemove(pPVar22,true);
						}
						__this_00->_wallBurstPart2 = (PartSys_o *)0x0;
						thunk_FUN_180331db0(&__this_00->_wallBurstPart2,0);
						FMOD_Studio_EventInstance__setParameterByName((FMOD_Studio_EventInstance_o)&__this_00->_lungeSfx,"ScreenY",-1.0,false);
						pBVar24 = __this_00->_dangerMarker;
						uVar16 = aUStack_98[0]._0_8_;
						if (pBVar24 != (BoxRangeViz_o *)0x0) {
							BoxRangeViz__FadeOutAndRemove(pBVar24);
							pGVar8 = GameMgr_TypeInfo->static_fields->I;
							uVar16 = aUStack_98[0]._0_8_;
							if (pGVar8 != (GameMgr_o *)0x0) {
								fVar29 = GameMgr__WaitForBattleSeconds(pGVar8,0.5);
								this->__2__current = fVar29;
								this->__1__state = 6;
								return true;
							}
						}
					}
					goto code_r0x000180422048;
				}
				fVar29 = (pBVar12->ElapsedTime - this->_startTime_5__2) / fVar29;
				if (__this_00 == (GridPieceObjDragon_o *)0x0) goto code_r0x000180422048;
				pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				uVar16._0_4_ = this->_tgtPos_5__4.x;
				uVar16._4_4_ = this->_tgtPos_5__4.y;
				UStack_a8.x = this->_startPos_5__10.x;
				UStack_a8.y = this->_startPos_5__10.y;
				if (fVar29 < 0.0) {
					fVar28 = 0.0;
				}
				else {
					fVar28 = fVar29;
					if (1.0 < fVar29) {
						fVar28 = 1.0;
					}
				}
				aUStack_98[0].x = (float)uVar16;
				aUStack_98[0].y = (float)(uVar16 >> 0x20);
				if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180422048;
				aUStack_98[0]._0_8_ = CONCAT44((aUStack_98[0].y - UStack_a8.y) * fVar28 + UStack_a8.y,(aUStack_98[0].x - UStack_a8.x) * fVar28 + UStack_a8.x);
				aUStack_98[0].z = (this->_tgtPos_5__4.z - this->_startPos_5__10.z) * fVar28 + this->_startPos_5__10.z;
				UnityEngine_Transform__set_position(pUVar25,(UnityEngine_Vector3_o *)aUStack_98);
				iVar20 = this->_tgtDir_5__9;
				bVar17 = Mathk__IsHorizontal(iVar20);
				iVar4 = this->_tgtDir_5__9;
				if (!bVar17) {
					if (iVar4 == 2) {
						if (fVar29 < 0.0) {
							fVar29 = 0.0;
						}
						else if (1.0 < fVar29) {
							fVar29 = -1.0;
							goto code_r0x000180420eea;
						}
						fVar29 = fVar29 * -2.0 + 1.0;
					}
					else {
						if (iVar4 != 0) goto code_r0x000180421796;
						if (fVar29 < 0.0) {
							fVar29 = 0.0;
						}
						else if (1.0 < fVar29) {
							fVar29 = 1.0;
						}
						fVar29 = (fVar29 + fVar29) - 1.0;
					}
	code_r0x000180420eea:
					FMOD_Studio_EventInstance__setParameterByName((FMOD_Studio_EventInstance_o)&__this_00->_lungeSfx,"ScreenY",fVar29,false);
					this->__1__state = 5;
					this->__2__current = 0.0;
					return true;
				}
				if (iVar4 == 3) {
					if (fVar29 < 0.0) {
						fVar29 = 0.0;
					}
					else if (1.0 < fVar29) {
						fVar29 = 1.0;
					}
					FMOD_Studio_EventInstance__setParameterByName((FMOD_Studio_EventInstance_o)&__this_00->_lungeSfx,"ScreenX",fVar29 * -2.0 + 1.0,false);
					if (this->_enteredWall_5__12 == false) {
						pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						uVar16 = aUStack_98[0]._0_8_;
						if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180422048;
						pUVar23 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_98,pUVar25);
						fVar29 = pUVar23->x;
						pGVar5 = GridMgr_TypeInfo->static_fields->I;
						uVar16 = aUStack_98[0]._0_8_;
						if (pGVar5 == (GridMgr_o *)0x0) goto code_r0x000180422048;
						if (fVar29 <= pGVar5->RightBorderX + 3.0) {
							pFVar7 = FXMgr_TypeInfo->static_fields->I;
							pGVar5 = GridMgr_TypeInfo->static_fields->I;
							uVar16 = aUStack_98[0]._0_8_;
							if (pGVar5 == (GridMgr_o *)0x0) goto code_r0x000180422048;
							fVar29 = pGVar5->RightBorderX;
							pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
							uVar16 = aUStack_98[0]._0_8_;
							if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180422048;
							pUVar23 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_98,pUVar25);
							uVar16 = aUStack_98[0]._0_8_;
							if (pFVar7 == (FXMgr_o *)0x0) goto code_r0x000180422048;
							aUStack_98[0]._0_8_ = CONCAT44(pUVar23->y,fVar29 + 0.5);
							aUStack_98[0].z = -1.5;
							pPVar22 = FXMgr__CreatePartSys(pFVar7,0x20,(UnityEngine_Vector3_o *)aUStack_98);
							__this_00->_wallBurstPart1 = pPVar22;
							thunk_FUN_180331db0(&__this_00->_wallBurstPart1);
							pPVar22 = __this_00->_wallBurstPart1;
							uVar16 = aUStack_98[0]._0_8_;
							if ((pPVar22 == (PartSys_o *)0x0) || (pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar22),uVar16 = aUStack_98[0]._0_8_, pUVar25 == (UnityEngine_Transform_o *)0x0)) goto code_r0x000180422048;
							aUStack_98[0].z = 0.0;
							aUStack_98[0]._0_8_ = 0;
							UnityEngine_Transform__set_localEulerAngles(pUVar25,(UnityEngine_Vector3_o *)aUStack_98);
							pAVar26 = AudioMgr_TypeInfo->static_fields->I;
							pGVar5 = GridMgr_TypeInfo->static_fields->I;
							uVar16 = aUStack_98[0]._0_8_;
							if ((pGVar5 == (GridMgr_o *)0x0) || (pAVar26 == (AudioMgr_o *)0x0)) goto code_r0x000180422048;
							aUStack_98[0]._0_8_ = ZEXT48((uint)(pGVar5->RightBorderX + 0.5));
							aUStack_98[0].z = 0.0;
							AudioMgr__PlayEvent(pAVar26,"event:/boss/dragon_prince_wall_burst",(UnityEngine_Vector3_o *)aUStack_98);
							this->_enteredWall_5__12 = true;
						}
					}
					if (this->_exitedWall_5__13 != false) goto code_r0x000180421796;
					pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					uVar16 = aUStack_98[0]._0_8_;
					if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180422048;
					pUVar23 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_98,pUVar25);
					fVar29 = pUVar23->x;
					pGVar5 = GridMgr_TypeInfo->static_fields->I;
					uVar16 = aUStack_98[0]._0_8_;
					if (pGVar5 == (GridMgr_o *)0x0) goto code_r0x000180422048;
					if (pGVar5->LeftBorderX + 3.0 < fVar29) goto code_r0x000180421796;
					pFVar7 = FXMgr_TypeInfo->static_fields->I;
					pGVar5 = GridMgr_TypeInfo->static_fields->I;
					uVar16 = aUStack_98[0]._0_8_;
					if (pGVar5 == (GridMgr_o *)0x0) goto code_r0x000180422048;
					fVar29 = pGVar5->LeftBorderX;
					pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					uVar16 = aUStack_98[0]._0_8_;
					if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180422048;
					pUVar23 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_98,pUVar25);
					uVar16 = aUStack_98[0]._0_8_;
					if (pFVar7 == (FXMgr_o *)0x0) goto code_r0x000180422048;
					aUStack_98[0]._0_8_ = CONCAT44(pUVar23->y,fVar29 - 1.0);
					aUStack_98[0].z = -1.5;
					pPVar22 = FXMgr__CreatePartSys(pFVar7,0x20,(UnityEngine_Vector3_o *)aUStack_98);
					__this_00->_wallBurstPart2 = pPVar22;
					thunk_FUN_180331db0(&__this_00->_wallBurstPart2);
					pPVar22 = __this_00->_wallBurstPart2;
					uVar16 = aUStack_98[0]._0_8_;
					if ((pPVar22 == (PartSys_o *)0x0) || (pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar22),uVar16 = aUStack_98[0]._0_8_, pUVar25 == (UnityEngine_Transform_o *)0x0)) goto code_r0x000180422048;
					aUStack_98[0].z = 0.0;
					aUStack_98[0]._0_8_ = 0x4334000000000000;
					UnityEngine_Transform__set_localEulerAngles(pUVar25,(UnityEngine_Vector3_o *)aUStack_98);
					pAVar26 = AudioMgr_TypeInfo->static_fields->I;
					pGVar5 = GridMgr_TypeInfo->static_fields->I;
					uVar16 = aUStack_98[0]._0_8_;
					if (pGVar5 == (GridMgr_o *)0x0) goto code_r0x000180422048;
					fVar29 = pGVar5->LeftBorderX - 1.0;
				}
				else {
					if (this->_tgtDir_5__9 != 1) goto code_r0x000180421796;
					if (fVar29 < 0.0) {
						fVar29 = 0.0;
					}
					else if (1.0 < fVar29) {
						fVar29 = 1.0;
					}
					FMOD_Studio_EventInstance__setParameterByName((FMOD_Studio_EventInstance_o)&__this_00->_lungeSfx,"ScreenX",(fVar29 + fVar29) - 1.0,false);
					if (this->_enteredWall_5__12 == false) {
						pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						uVar16 = aUStack_98[0]._0_8_;
						if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180422048;
						pUVar23 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_98,pUVar25);
						fVar29 = pUVar23->x;
						pGVar5 = GridMgr_TypeInfo->static_fields->I;
						uVar16 = aUStack_98[0]._0_8_;
						if (pGVar5 == (GridMgr_o *)0x0) goto code_r0x000180422048;
						if (pGVar5->LeftBorderX - 3.0 <= fVar29) {
							pFVar7 = FXMgr_TypeInfo->static_fields->I;
							pGVar5 = GridMgr_TypeInfo->static_fields->I;
							uVar16 = aUStack_98[0]._0_8_;
							if (pGVar5 == (GridMgr_o *)0x0) goto code_r0x000180422048;
							fVar29 = pGVar5->LeftBorderX;
							pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
							uVar16 = aUStack_98[0]._0_8_;
							if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180422048;
							pUVar23 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_98,pUVar25);
							uVar16 = aUStack_98[0]._0_8_;
							if (pFVar7 == (FXMgr_o *)0x0) goto code_r0x000180422048;
							aUStack_98[0]._0_8_ = CONCAT44(pUVar23->y,fVar29 - 1.0);
							aUStack_98[0].z = -1.5;
							pPVar22 = FXMgr__CreatePartSys(pFVar7,0x20,(UnityEngine_Vector3_o *)aUStack_98);
							__this_00->_wallBurstPart1 = pPVar22;
							thunk_FUN_180331db0(&__this_00->_wallBurstPart1,pPVar22);
							pAVar26 = AudioMgr_TypeInfo->static_fields->I;
							pGVar5 = GridMgr_TypeInfo->static_fields->I;
							uVar16 = aUStack_98[0]._0_8_;
							if ((pGVar5 == (GridMgr_o *)0x0) || (pAVar26 == (AudioMgr_o *)0x0)) goto code_r0x000180422048;
							aUStack_98[0]._0_8_ = ZEXT48((uint)(pGVar5->LeftBorderX - 1.0));
							aUStack_98[0].z = 0.0;
							AudioMgr__PlayEvent(pAVar26,"event:/boss/dragon_prince_wall_burst",(UnityEngine_Vector3_o *)aUStack_98);
							pPVar22 = __this_00->_wallBurstPart1;
							uVar16 = aUStack_98[0]._0_8_;
							if ((pPVar22 == (PartSys_o *)0x0) || (pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar22),uVar16 = aUStack_98[0]._0_8_, pUVar25 == (UnityEngine_Transform_o *)0x0)) goto code_r0x000180422048;
							aUStack_98[0].z = 0.0;
							aUStack_98[0]._0_8_ = 0x4334000000000000;
							UnityEngine_Transform__set_localEulerAngles(pUVar25,(UnityEngine_Vector3_o *)aUStack_98);
							this->_enteredWall_5__12 = true;
						}
					}
					if (this->_exitedWall_5__13 != false) goto code_r0x000180421796;
					pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					uVar16 = aUStack_98[0]._0_8_;
					if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180422048;
					pUVar23 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_98,pUVar25);
					fVar29 = pUVar23->x;
					pGVar5 = GridMgr_TypeInfo->static_fields->I;
					uVar16 = aUStack_98[0]._0_8_;
					if (pGVar5 == (GridMgr_o *)0x0) goto code_r0x000180422048;
					if (fVar29 < pGVar5->RightBorderX - 3.0) goto code_r0x000180421796;
					pFVar7 = FXMgr_TypeInfo->static_fields->I;
					pGVar5 = GridMgr_TypeInfo->static_fields->I;
					uVar16 = aUStack_98[0]._0_8_;
					if (pGVar5 == (GridMgr_o *)0x0) goto code_r0x000180422048;
					fVar29 = pGVar5->RightBorderX;
					pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					uVar16 = aUStack_98[0]._0_8_;
					if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180422048;
					pUVar23 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_98,pUVar25);
					uVar16 = aUStack_98[0]._0_8_;
					if (pFVar7 == (FXMgr_o *)0x0) goto code_r0x000180422048;
					aUStack_98[0]._0_8_ = CONCAT44(pUVar23->y,fVar29 + 0.5);
					aUStack_98[0].z = -1.5;
					pPVar22 = FXMgr__CreatePartSys(pFVar7,0x20,(UnityEngine_Vector3_o *)aUStack_98);
					__this_00->_wallBurstPart2 = pPVar22;
					thunk_FUN_180331db0(&__this_00->_wallBurstPart2);
					pPVar22 = __this_00->_wallBurstPart2;
					uVar16 = aUStack_98[0]._0_8_;
					if ((pPVar22 == (PartSys_o *)0x0) || (pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar22),uVar16 = aUStack_98[0]._0_8_, pUVar25 == (UnityEngine_Transform_o *)0x0)) goto code_r0x000180422048;
					aUStack_98[0].z = 0.0;
					aUStack_98[0]._0_8_ = 0;
					UnityEngine_Transform__set_localEulerAngles(pUVar25,(UnityEngine_Vector3_o *)aUStack_98);
					pAVar26 = AudioMgr_TypeInfo->static_fields->I;
					pGVar5 = GridMgr_TypeInfo->static_fields->I;
					uVar16 = aUStack_98[0]._0_8_;
					if (pGVar5 == (GridMgr_o *)0x0) goto code_r0x000180422048;
					fVar29 = pGVar5->RightBorderX + 0.5;
				}
				uVar16 = aUStack_98[0]._0_8_;
				if (pAVar26 != (AudioMgr_o *)0x0) {
					aUStack_98[0].z = 0.0;
					aUStack_98[0]._0_8_ = (ulonglong)(uint)fVar29;
					AudioMgr__PlayEvent(pAVar26,"event:/boss/dragon_prince_wall_burst",(UnityEngine_Vector3_o *)aUStack_98);
					this->_exitedWall_5__13 = true;
					pPVar22 = __this_00->_wallBurstPart1;
					if (pPVar22 != (PartSys_o *)0x0) {
						PartSys__DetachAndRemove(pPVar22,true);
					}
					__this_00->_wallBurstPart1 = (PartSys_o *)0x0;
					thunk_FUN_180331db0(&__this_00->_wallBurstPart1,0);
	code_r0x000180421796:
					this->__1__state = 5;
					this->__2__current = 0.0;
					return true;
				}
			}
			goto code_r0x000180422048;
		case 6:
			iVar20 = this->_tgtDir_5__9;
			this->__1__state = -1;
			this->_startPos_5__10.x = 0.0;
			this->_startPos_5__10.y = 0.0;
			this->_startPos_5__10.z = 0.0;
			piVar1 = &this->_i_5__8;
			*piVar1 = *piVar1 + 1;
			goto code_r0x000180421867;
		case 7:
			this->__1__state = -1;
			goto code_r0x000180421dfd;
		default:
			goto LAB_180421ff8;
		}
		pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
		uVar16 = aUStack_98[0]._0_8_;
		if (pBVar12 != (BattleSaveData_o *)0x0) {
			if (2.0 <= pBVar12->ElapsedTime - this->_startTime_5__2) {
				if (__this_00 != (GridPieceObjDragon_o *)0x0) {
					FMOD_Studio_EventInstance__setParameterByName((FMOD_Studio_EventInstance_o)&__this_00->_lungeSfx,"ScreenY",-1.0,false);
					this->_numLunges_5__5 = 5;
					iVar20 = 2;
					this->_i_5__8 = 0;
	code_r0x000180421867:
					if (this->_i_5__8 < this->_numLunges_5__5) {
						iVar19 = UnityEngine_Random__Range__ICF2(0,4);
						this->_tgtDir_5__9 = iVar19;
						if (this->_i_5__8 == this->_numLunges_5__5 + -2) {
							fVar29 = UnityEngine_Random__get_value();
							iVar19 = 3;
							if (0.5 <= fVar29) {
								iVar19 = 1;
							}
							this->_tgtDir_5__9 = iVar19;
						}
						if (iVar20 == this->_tgtDir_5__9) {
							iVar20 = this->_tgtDir_5__9;
							iVar20 = Mathk__GetOpposite(iVar20);
							this->_tgtDir_5__9 = iVar20;
						}
						if (this->_i_5__8 == this->_numLunges_5__5 + -1) {
							this->_tgtDir_5__9 = 0;
						}
						iVar20 = this->_tgtDir_5__9;
						from = Mathk__GetDirOffset(iVar20);
						bVar17 = Mathk__IsHorizontal(this->_tgtDir_5__9);
						fStackX_8 = from.x;
						fStackX_c = from.y;
						if (bVar17) {
							pPVar6 = Player_TypeInfo->static_fields->I;
							uVar16 = aUStack_98[0]._0_8_;
							if ((pPVar6 == (Player_o *)0x0) || (pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar6),uVar16 = aUStack_98[0]._0_8_, pUVar25 == (UnityEngine_Transform_o *)0x0)) goto code_r0x000180422048;
							pUVar23 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_98,pUVar25);
							uVar27 = CONCAT44(pUVar23->y,(float)((uint)fStackX_8 ^ 0x80000000) * 40.0);
							this->_startPos_5__10.x = (float)(int)uVar27;
							this->_startPos_5__10.y = (float)(int)((ulonglong)uVar27 >> 0x20);
							this->_startPos_5__10.z = 0.0;
							uVar15._0_4_ = this->_startPos_5__10.x;
							uVar15._4_4_ = this->_startPos_5__10.y;
							this->_tgtPos_5__4.x = (float)(int)(uVar15 ^ 0x80000000);
							this->_tgtPos_5__4.y = (float)(int)((uVar15 ^ 0x80000000) >> 0x20);
							this->_tgtPos_5__4.z = 0.0;
							fVar29 = this->_startPos_5__10.x;
							fVar29 = fVar29 + fVar29;
							uVar16 = aUStack_98[0]._0_8_;
							if (__this_00 == (GridPieceObjDragon_o *)0x0) goto code_r0x000180422048;
							FMOD_Studio_EventInstance__setParameterByName((FMOD_Studio_EventInstance_o)&__this_00->_lungeSfx,"ScreenY",0.0,false);
							name = "ScreenX";
						}
						else {
							pPVar6 = Player_TypeInfo->static_fields->I;
							uVar16 = aUStack_98[0]._0_8_;
							if ((pPVar6 == (Player_o *)0x0) || (pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar6),uVar16 = aUStack_98[0]._0_8_, pUVar25 == (UnityEngine_Transform_o *)0x0)) goto code_r0x000180422048;
							pUVar23 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_98,pUVar25);
							uVar27 = CONCAT44((float)((uint)fStackX_c ^ 0x80000000) * 40.0,pUVar23->x);
							this->_startPos_5__10.x = (float)(int)uVar27;
							this->_startPos_5__10.y = (float)(int)((ulonglong)uVar27 >> 0x20);
							this->_startPos_5__10.z = 0.0;
							uVar14._0_4_ = this->_startPos_5__10.x;
							uVar14._4_4_ = this->_startPos_5__10.y;
							this->_tgtPos_5__4.x = (float)(int)(uVar14 ^ 0x8000000000000000);
							this->_tgtPos_5__4.y = (float)(int)((uVar14 ^ 0x8000000000000000) >> 0x20);
							this->_tgtPos_5__4.z = 0.0;
							fVar29 = this->_startPos_5__10.y;
							fVar29 = fVar29 + fVar29;
							uVar16 = aUStack_98[0]._0_8_;
							if (__this_00 == (GridPieceObjDragon_o *)0x0) goto code_r0x000180422048;
							FMOD_Studio_EventInstance__setParameterByName((FMOD_Studio_EventInstance_o)&__this_00->_lungeSfx,"ScreenX",0.0,false);
							name = "ScreenY";
						}
						FMOD_Studio_EventInstance__setParameterByName((FMOD_Studio_EventInstance_o)&__this_00->_lungeSfx,name,-2.0,false);
						this->_len_5__11 = (float)((uint)fVar29 & 0x7fffffff) / 20.0;
						to.fields = (UnityEngine_Vector2_Fields)FUN_1803a79e0(0);
						fVar29 = UnityEngine_Vector2__SignedAngle(from,to);
						pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						uVar16 = aUStack_98[0]._0_8_;
						if (pUVar25 != (UnityEngine_Transform_o *)0x0) {
							aUStack_98[0]._0_8_ = 0;
							aUStack_98[0].z = (float)((uint)fVar29 ^ 0x80000000);
							UnityEngine_Transform__set_localEulerAngles(pUVar25,(UnityEngine_Vector3_o *)aUStack_98);
							pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
							uVar16 = aUStack_98[0]._0_8_;
							if (pBVar12 != (BattleSaveData_o *)0x0) {
								this->_startTime_5__2 = pBVar12->ElapsedTime;
								pFVar7 = FXMgr_TypeInfo->static_fields->I;
								if (pFVar7 != (FXMgr_o *)0x0) {
									aUStack_98[0].x = this->_tgtPos_5__4.x;
									aUStack_98[0].y = this->_tgtPos_5__4.y;
									aUStack_98[0].z = this->_tgtPos_5__4.z;
									UStack_a8.x = this->_startPos_5__10.x;
									UStack_a8.y = this->_startPos_5__10.y;
									UStack_a8.z = this->_startPos_5__10.z;
									pBVar24 = FXMgr__CreateBoxRangeViz(pFVar7,&UStack_a8,(UnityEngine_Vector3_o *)aUStack_98,2.0);
									__this_00->_dangerMarker = pBVar24;
									thunk_FUN_180331db0(&__this_00->_dangerMarker,pBVar24);
									pGVar8 = GameMgr_TypeInfo->static_fields->I;
									uVar16 = aUStack_98[0]._0_8_;
									if (pGVar8 != (GameMgr_o *)0x0) {
										fVar29 = GameMgr__WaitForBattleSeconds(pGVar8,1.0);
										this->__2__current = fVar29;
										this->__1__state = 4;
										return true;
									}
								}
							}
						}
					}
					else {
						uVar16 = aUStack_98[0]._0_8_;
						if ((__this_00 != (GridPieceObjDragon_o *)0x0) && (pGVar8 = GameMgr_TypeInfo->static_fields->I, pGVar8 != (GameMgr_o *)0x0)) {
							GameMgr__DeregisterLoopingSFX(pGVar8,(FMOD_Studio_EventInstance_o)__this_00->_lungeSfx.handle);
							pAVar26 = AudioMgr_TypeInfo->static_fields->I;
							uVar16 = aUStack_98[0]._0_8_;
							if (pAVar26 != (AudioMgr_o *)0x0) {
								AudioMgr__StopEventInst(pAVar26,(FMOD_Studio_EventInstance_o)__this_00->_lungeSfx.handle);
								pFVar7 = FXMgr_TypeInfo->static_fields->I;
								uVar16 = aUStack_98[0]._0_8_;
								if (pFVar7 != (FXMgr_o *)0x0) {
									FXMgr__RemovePartSys(pFVar7,__this_00->_lungeTrail);
									__this_00->_lungeTrail = (PartSys_o *)0x0;
									thunk_FUN_180331db0(&__this_00->_lungeTrail);
									aUStack_98[0].x = this->_ogPos_5__3.x;
									aUStack_98[0].y = this->_ogPos_5__3.y;
									fVar29 = this->_ogPos_5__3.z;
									if (DAT_183441fc1 == '\0') {
										FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
										DAT_183441fc1 = '\x01';
									}
									pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
									UStack_a8.x = (pUVar9->upVector).x;
									UStack_a8.y = (pUVar9->upVector).y;
									fVar28 = (pUVar9->upVector).z;
									uVar27 = CONCAT44(SUB84(UStack_a8._0_8_,4) * 10.0 + aUStack_98[0].y,(float)UStack_a8._0_8_ * 10.0 + aUStack_98[0].x);
									this->_retStartPos_5__6.x = (float)(int)uVar27;
									this->_retStartPos_5__6.y = (float)(int)((ulonglong)uVar27 >> 0x20);
									this->_retStartPos_5__6.z = fVar28 * 10.0 + fVar29;
									pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
									if (DAT_183441ca0 == '\0') {
										FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
										DAT_183441ca0 = '\x01';
									}
									pUVar10 = UnityEngine_Quaternion_TypeInfo->static_fields;
									uVar16 = aUStack_98[0]._0_8_;
									if (pUVar25 != (UnityEngine_Transform_o *)0x0) {
										aUStack_98[0].x = (pUVar10->identityQuaternion).x;
										aUStack_98[0].y = (pUVar10->identityQuaternion).y;
										aUStack_98[0].z = (pUVar10->identityQuaternion).z;
										aUStack_98[0].w = (pUVar10->identityQuaternion).w;
										UnityEngine_Transform__set_rotation(pUVar25,aUStack_98);
										pUVar11 = __this_00->AnimController;
										uVar16 = aUStack_98[0]._0_8_;
										if (pUVar11 != (UnityEngine_Animator_o *)0x0) {
											UnityEngine_Animator__SetBool(pUVar11,"IsLunging",false);
											pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
											uVar16 = aUStack_98[0]._0_8_;
											if (pBVar12 != (BattleSaveData_o *)0x0) {
												this->_startTime_5__2 = pBVar12->ElapsedTime;
												this->_retLen_5__7 = 3.0;
	code_r0x000180421dfd:
												pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
												uVar16 = aUStack_98[0]._0_8_;
												if (pBVar12 != (BattleSaveData_o *)0x0) {
													fVar29 = this->_retLen_5__7;
													if (pBVar12->ElapsedTime - this->_startTime_5__2 < fVar29) {
														fVar29 = (pBVar12->ElapsedTime - this->_startTime_5__2) / fVar29;
														if (__this_00 != (GridPieceObjDragon_o *)0x0) {
															pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
															uVar16._0_4_ = this->_ogPos_5__3.x;
															uVar16._4_4_ = this->_ogPos_5__3.y;
															UStack_a8.x = this->_retStartPos_5__6.x;
															UStack_a8.y = this->_retStartPos_5__6.y;
															if (fVar29 < 0.0) {
																fVar29 = 0.0;
															}
															else if (1.0 < fVar29) {
																fVar29 = 1.0;
															}
															aUStack_98[0].x = (float)uVar16;
															aUStack_98[0].y = (float)(uVar16 >> 0x20);
															if (pUVar25 != (UnityEngine_Transform_o *)0x0) {
																aUStack_98[0].y = (aUStack_98[0].y - UStack_a8.y) * fVar29 + UStack_a8.y;
																aUStack_98[0].x = (aUStack_98[0].x - UStack_a8.x) * fVar29 + UStack_a8.x;
																aUStack_98[0].z = (this->_ogPos_5__3.z - this->_retStartPos_5__6.z) * fVar29 + this->_retStartPos_5__6.z;
																UnityEngine_Transform__set_position(pUVar25,(UnityEngine_Vector3_o *)aUStack_98);
																this->__1__state = 7;
																this->__2__current = 0.0;
																return true;
															}
														}
													}
													else if ((__this_00 != (GridPieceObjDragon_o *)0x0) && (pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),uVar16 = aUStack_98[0]._0_8_,pUVar25 != (UnityEngine_Transform_o *)0x0)) {
														aUStack_98[0].z = this->_ogPos_5__3.z;
														aUStack_98[0].x = this->_ogPos_5__3.x;
														aUStack_98[0].y = this->_ogPos_5__3.y;
														UnityEngine_Transform__set_position(pUVar25,(UnityEngine_Vector3_o *)aUStack_98);
														if (DAT_183441f95 == '\0') {
															FUN_1802b54c0(&MEC_Timing_TypeInfo);
															DAT_183441f95 = '\x01';
														}
														MVar21._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
														MEC_Timing__KillCoroutines(MVar21);
														__this_00->CurPhase = 0;
														if (DAT_183441f96 == '\0') {
															FUN_1802b54c0(&GridPieceObjDragon_<_RunIdle>d__26_TypeInfo);
															DAT_183441f96 = '\x01';
														}
														msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjDragon_<_RunIdle>d__26_TypeInfo);
														Mathk__Log__ICF1633(msg);
														*(undefined4 *)&msg[1].klass = 0;
														msg[1].monitor = __this_00;
														thunk_FUN_180331db0(&msg[1].monitor);
														gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
														coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
														MVar21 = MEC_Timing__RunCoroutine(coroutine);
														__this_00->_phaseAnim._id = (int32_t)MVar21._id;
	LAB_180421ff8:
														return false;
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
				fVar29 = (pBVar12->ElapsedTime - this->_startTime_5__2) * 0.5;
				if (__this_00 != (GridPieceObjDragon_o *)0x0) {
					pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					uVar16._0_4_ = this->_tgtPos_5__4.x;
					uVar16._4_4_ = this->_tgtPos_5__4.y;
					UStack_a8.x = this->_ogPos_5__3.x;
					UStack_a8.y = this->_ogPos_5__3.y;
					if (fVar29 < 0.0) {
						fVar28 = 0.0;
					}
					else {
						fVar28 = fVar29;
						if (1.0 < fVar29) {
							fVar28 = 1.0;
						}
					}
					aUStack_98[0].x = (float)uVar16;
					aUStack_98[0].y = (float)(uVar16 >> 0x20);
					aUStack_98[0].x = (aUStack_98[0].x - UStack_a8.x) * fVar28 + UStack_a8.x;
					if (pUVar25 != (UnityEngine_Transform_o *)0x0) {
						aUStack_98[0].y = (aUStack_98[0].y - UStack_a8.y) * fVar28 + UStack_a8.y;
						aUStack_98[0].z = (this->_tgtPos_5__4.z - this->_ogPos_5__3.z) * fVar28 + this->_ogPos_5__3.z;
						UnityEngine_Transform__set_position(pUVar25,(UnityEngine_Vector3_o *)aUStack_98);
						if (fVar29 < 0.0) {
							fVar29 = 0.0;
						}
						else if (1.0 < fVar29) {
							fVar29 = 1.0;
						}
						FMOD_Studio_EventInstance__setParameterByName((FMOD_Studio_EventInstance_o)&__this_00->_lungeSfx,"ScreenY",fVar29 * -1.75 + 0.75,false);
						this->__1__state = 3;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
		}
	code_r0x000180422048:
		aUStack_98[0]._0_8_ = uVar16;
		FUN_1802b5710();
		pcVar13 = (code *)swi(3);
		uVar18 = (*pcVar13)();
		return (bool)uVar18;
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
	// RVA: 0x422070 Offset: 0x421470 VA: 0x180422070 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjDragon_<_RunLunge>d__27__System_Collections_IEnumerator_Reset(GridPieceObjDragon___RunLunge_d__27_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjDragon_<_RunLunge>d__27_System_Collections_IEnumerator_Reset__);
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
