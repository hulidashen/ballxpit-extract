// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjWhale（另含 7 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjWhale : GridPieceObj // TypeDefIndex: 754
{
	// Fields
	public static GridPieceObjWhale I; // 0x0
	public WhalePhase CurPhase; // 0x1A0
	private WhalePhase _prevPhase; // 0x1A4
	private CoroutineHandle _updateAnim; // 0x1A8
	private CoroutineHandle _phaseAnim; // 0x1AC
	public GridPieceObjWhaleBaby[] Babies; // 0x1B0
	private CoroutineHandle[] _babyDashAnims; // 0x1B8
	private BoxRangeViz[] _punchMarker; // 0x1C0
	private float[] kMaxBabyX; // 0x1C8
	private float[] kEntryBabyX; // 0x1D0
	private float[] kBabyY; // 0x1D8

	// Methods

	// RVA: 0x45D9E0 Offset: 0x45CDE0 VA: 0x18045D9E0
	private void Awake()
	{
		// Ghidra: void GridPieceObjWhale__Awake(GridPieceObjWhale_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		GridPieceObjWhaleBaby_array *pGVar4;
		code *pcVar5;
		BoxRangeViz_array *pBVar6;
		MEC_CoroutineHandle_array *pMVar7;
		uint uVar8;

		if (DAT_183442152 == '\0') {
			FUN_1802b54c0(&BoxRangeViz___TypeInfo);
			FUN_1802b54c0(&MEC_CoroutineHandle___TypeInfo);
			DAT_183442152 = '\x01';
		}
		pGVar4 = this->Babies;
		if (pGVar4 != (GridPieceObjWhaleBaby_array *)0x0) {
			pBVar6 = (BoxRangeViz_array *)FUN_1802b4870(BoxRangeViz___TypeInfo,*(undefined4 *)&pGVar4->max_length);
			this->_punchMarker = pBVar6;
			thunk_FUN_180331db0(&this->_punchMarker,pBVar6);
			pGVar4 = this->Babies;
			if (pGVar4 != (GridPieceObjWhaleBaby_array *)0x0) {
				pMVar7 = (MEC_CoroutineHandle_array *)FUN_1802b4870(MEC_CoroutineHandle___TypeInfo,*(undefined4 *)&pGVar4->max_length);
				this->_babyDashAnims = pMVar7;
				if (_DAT_183459b48 != 0) {
					uVar8 = (uint)((ulonglong)&this->_babyDashAnims >> 0xc);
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
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x45E110 Offset: 0x45D510 VA: 0x18045E110 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjWhale__Init(GridPieceObjWhale_o *this, GridPieceInst_o *inst, MethodInfo *method)
		UnityEngine_Quaternion_StaticFields *pUVar1;
		GridSpriteObj_o *__this_00;
		code *pcVar2;
		UnityEngine_Transform_o *pUVar3;
		System_Action_o *__this_01;
		UnityEngine_Quaternion_o UStack_18;

		if (DAT_183442153 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Method_GridPieceObjWhale_MyUpdate__);
			FUN_1802b54c0(&GridPieceObjWhale_TypeInfo);
			DAT_183442153 = '\x01';
		}
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		GridPieceObjWhale_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(GridPieceObjWhale_TypeInfo->static_fields);
		pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (DAT_183441ca0 == '\0') {
			FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
			DAT_183441ca0 = '\x01';
		}
		pUVar1 = UnityEngine_Quaternion_TypeInfo->static_fields;
		if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
			UStack_18.x = (pUVar1->identityQuaternion).x;
			UStack_18.y = (pUVar1->identityQuaternion).y;
			UStack_18.z = (pUVar1->identityQuaternion).z;
			UStack_18.w = (pUVar1->identityQuaternion).w;
			UnityEngine_Transform__set_localRotation(pUVar3,&UStack_18);
			__this_00 = this->super.SpriteObj;
			if (__this_00 != (GridSpriteObj_o *)0x0) {
				pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				if (DAT_183441ca0 == '\0') {
					FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
					DAT_183441ca0 = '\x01';
				}
				pUVar1 = UnityEngine_Quaternion_TypeInfo->static_fields;
				if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
					UStack_18.x = (pUVar1->identityQuaternion).x;
					UStack_18.y = (pUVar1->identityQuaternion).y;
					UStack_18.z = (pUVar1->identityQuaternion).z;
					UStack_18.w = (pUVar1->identityQuaternion).w;
					UnityEngine_Transform__set_localRotation(pUVar3,&UStack_18);
					__this_01 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
					System_Action___ctor__ICF34(__this_01,(Il2CppObject *)this,(intptr_t)Method_GridPieceObjWhale_MyUpdate__);
					MECUtl__RunEmulateUpdate(__this_01,(UnityEngine_MonoBehaviour_o *)this,&this->_updateAnim,0);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x45DA80 Offset: 0x45CE80 VA: 0x18045DA80 Slot: 63
	public override bool CanApplyStatusEffect(StatusEffect ef)
	{
		// Ghidra: bool GridPieceObjWhale__CanApplyStatusEffect(GridPieceObjWhale_o *this, StatusEffect_o *ef, MethodInfo *method)
		int32_t ef_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_183442154 == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_183442154 = '\x01';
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
			bVar2 = GridPieceObj__CanApplyStatusEffect((GridPieceObj_o *)this,ef);
			return bVar2;
		}
		return false;
	}

	// RVA: 0x45DC50 Offset: 0x45D050 VA: 0x18045DC50
	private void InitChild(int i)
	{
		// Ghidra: void GridPieceObjWhale__InitChild(GridPieceObjWhale_o *this, int32_t i, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float moveSpeed;
		float y;
		float x;
		int32_t numTurns;
		GridPieceInst_o *pGVar1;
		SubGridPieceObj_array *pSVar2;
		SubGridPieceObj_o *pSVar3;
		GridPieceObjWhaleBaby_array *pGVar4;
		UnityEngine_Behaviour_o *__this_00;
		GridPieceObjWhaleBaby_o *pGVar5;
		code *pcVar6;
		longlong lVar7;
		GridPieceInst_o *__this_01;
		UnityEngine_GameObject_o *__this_02;

		if (DAT_183442155 == '\0') {
			FUN_1802b54c0(&GridPieceInst_TypeInfo);
			DAT_183442155 = '\x01';
		}
		pGVar1 = this->super.Inst;
		if (pGVar1 != (GridPieceInst_o *)0x0) {
			numTurns = pGVar1->SpawnTurn;
			moveSpeed = pGVar1->MaxSpeed;
			y = pGVar1->Y;
			x = pGVar1->X;
			__this_01 = (GridPieceInst_o *)thunk_FUN_1802f0450(GridPieceInst_TypeInfo);
			GridPieceInst___ctor(__this_01,10,x,y,numTurns,moveSpeed);
			pGVar1 = this->super.Inst;
			if ((pGVar1 != (GridPieceInst_o *)0x0) && (__this_01 != (GridPieceInst_o *)0x0)) {
				lVar7 = pGVar1->MaxHealth / 6;
				__this_01->MaxHealth = lVar7;
				__this_01->CurHealth = lVar7;
				GridPieceInst__InitChild(__this_01,i);
				pSVar2 = this->super.Children;
				if (pSVar2 != (SubGridPieceObj_array *)0x0) {
					if (*(uint *)&pSVar2->max_length <= (uint)i) {
	LAB_18045de86:
						FUN_1802b5700();
						pcVar6 = (code *)swi(3);
						(*pcVar6)();
						return;
					}
					pSVar3 = pSVar2->m_Items[i];
					if (pSVar3 != (SubGridPieceObj_o *)0x0) {
						pSVar3->Owner = (GridPieceObj_o *)this;
						thunk_FUN_180331db0(&pSVar3->Owner,this);
						pSVar2 = this->super.Children;
						if (pSVar2 != (SubGridPieceObj_array *)0x0) {
							if (*(uint *)&pSVar2->max_length <= (uint)i) goto LAB_18045de86;
							if (pSVar2->m_Items[i] != (SubGridPieceObj_o *)0x0) {
								(*(pSVar2->m_Items[i]->klass->vtable)._10_Init.methodPtr)();
								pGVar4 = this->Babies;
								if (pGVar4 != (GridPieceObjWhaleBaby_array *)0x0) {
									if (*(uint *)&pGVar4->max_length <= (uint)i) goto LAB_18045de86;
									if (pGVar4->m_Items[i] != (GridPieceObjWhaleBaby_o *)0x0) {
										__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pGVar4->m_Items[i]);
										if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
											UnityEngine_GameObject__SetActive(__this_02,true);
											pGVar4 = this->Babies;
											if (pGVar4 != (GridPieceObjWhaleBaby_array *)0x0) {
												if (*(uint *)&pGVar4->max_length <= (uint)i) goto LAB_18045de86;
												if ((pGVar4->m_Items[i] != (GridPieceObjWhaleBaby_o *)0x0) && (__this_00 = (UnityEngine_Behaviour_o *)(pGVar4->m_Items[i]->fields).super.super.Col,__this_00 != (UnityEngine_Behaviour_o *)0x0)) {
													UnityEngine_Behaviour__set_enabled(__this_00,true);
													pGVar4 = this->Babies;
													if (pGVar4 != (GridPieceObjWhaleBaby_array *)0x0) {
														if (*(uint *)&pGVar4->max_length <= (uint)i) goto LAB_18045de86;
														pGVar5 = pGVar4->m_Items[i];
														if (pGVar5 != (GridPieceObjWhaleBaby_o *)0x0) {
											/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
															pGVar5->RegisterColliders() /*virtual slot 18*/;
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
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x45E2A0 Offset: 0x45D6A0 VA: 0x18045E2A0 Slot: 18
	public override void RegisterColliders()
	{
		// Ghidra: void GridPieceObjWhale__RegisterColliders(GridPieceObjWhale_o *this, MethodInfo *method)
		GridMgr_o *pGVar1;
		System_Collections_Generic_Dictionary_object__object__o *__this_00;
		code *pcVar2;

		if (DAT_183442156 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Add__);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_183442156 = '\x01';
		}
		pGVar1 = GridMgr_TypeInfo->static_fields->I;
		if ((pGVar1 != (GridMgr_o *)0x0) && (__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)pGVar1->PieceColDict,__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0)) {
			System_Collections_Generic_Dictionary<object,_object>__Add(__this_00,(Il2CppObject *)this->super.Col,(Il2CppObject *)this,(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Add__);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x45DE90 Offset: 0x45D290 VA: 0x18045DE90 Slot: 15
	protected override void InitChildren()
	{
		// Ghidra: void GridPieceObjWhale__InitChildren(GridPieceObjWhale_o *this, MethodInfo *method)
		float x;
		float y;
		float moveSpeed;
		int32_t numTurns;
		GridPieceInst_o *pGVar1;
		longlong lVar2;
		longlong *plVar3;
		GridPieceObjWhaleBaby_array *pGVar4;
		UnityEngine_Component_o *__this_00;
		UnityEngine_Behaviour_o *__this_01;
		code *pcVar5;
		SubGridPieceObj_array *pSVar6;
		GridPieceInst_o *__this_02;
		UnityEngine_GameObject_o *__this_03;
		uint idx;
		longlong lVar7;

		idx = 0;
		pSVar6 = this->super.Children;
		if (pSVar6 != (SubGridPieceObj_array *)0x0) {
			lVar7 = 0x20;
			while( true ) {
				if (*(int *)&pSVar6->max_length <= (int)idx) {
					return;
				}
				if (DAT_183442155 == '\0') {
					FUN_1802b54c0(&GridPieceInst_TypeInfo);
					DAT_183442155 = '\x01';
				}
				pGVar1 = this->super.Inst;
				if (pGVar1 == (GridPieceInst_o *)0x0) break;
				x = pGVar1->X;
				y = pGVar1->Y;
				numTurns = pGVar1->SpawnTurn;
				moveSpeed = pGVar1->MaxSpeed;
				__this_02 = (GridPieceInst_o *)thunk_FUN_1802f0450(GridPieceInst_TypeInfo);
				GridPieceInst___ctor(__this_02,10,x,y,numTurns,moveSpeed);
				pGVar1 = this->super.Inst;
				if ((pGVar1 == (GridPieceInst_o *)0x0) || (__this_02 == (GridPieceInst_o *)0x0)) break;
				lVar2 = pGVar1->MaxHealth / 6;
				__this_02->MaxHealth = lVar2;
				__this_02->CurHealth = lVar2;
				GridPieceInst__InitChild(__this_02,idx);
				pSVar6 = this->super.Children;
				if (pSVar6 == (SubGridPieceObj_array *)0x0) break;
				if (*(uint *)&pSVar6->max_length <= idx) {
	LAB_18045e10a:
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				lVar2 = *(longlong *)((longlong)pSVar6->m_Items + lVar7 + -0x20);
				if (lVar2 == 0) break;
				*(GridPieceObjWhale_o **)(lVar2 + 0x1a0) = this;
				thunk_FUN_180331db0(lVar2 + 0x1a0,this);
				pSVar6 = this->super.Children;
				if (pSVar6 == (SubGridPieceObj_array *)0x0) break;
				if (*(uint *)&pSVar6->max_length <= idx) goto LAB_18045e10a;
				plVar3 = *(longlong **)((longlong)pSVar6->m_Items + lVar7 + -0x20);
				if (plVar3 == (longlong *)0x0) break;
				(**(code **)(*plVar3 + 0x1d8))();
				pGVar4 = this->Babies;
				if (pGVar4 == (GridPieceObjWhaleBaby_array *)0x0) break;
				if (*(uint *)&pGVar4->max_length <= idx) goto LAB_18045e10a;
				__this_00 = *(UnityEngine_Component_o **)((longlong)pGVar4->m_Items + lVar7 + -0x20);
				if ((__this_00 == (UnityEngine_Component_o *)0x0) || (__this_03 = UnityEngine_Component__get_gameObject(__this_00),__this_03 == (UnityEngine_GameObject_o *)0x0)) break;
				UnityEngine_GameObject__SetActive(__this_03,true);
				pGVar4 = this->Babies;
				if (pGVar4 == (GridPieceObjWhaleBaby_array *)0x0) break;
				if (*(uint *)&pGVar4->max_length <= idx) goto LAB_18045e10a;
				lVar2 = *(longlong *)((longlong)pGVar4->m_Items + lVar7 + -0x20);
				if ((lVar2 == 0) || (__this_01 = *(UnityEngine_Behaviour_o **)(lVar2 + 0x88),__this_01 == (UnityEngine_Behaviour_o *)0x0)) break;
				UnityEngine_Behaviour__set_enabled(__this_01,true);
				pGVar4 = this->Babies;
				if (pGVar4 == (GridPieceObjWhaleBaby_array *)0x0) break;
				if (*(uint *)&pGVar4->max_length <= idx) goto LAB_18045e10a;
				plVar3 = *(longlong **)((longlong)pGVar4->m_Items + lVar7 + -0x20);
				if (plVar3 == (longlong *)0x0) break;
				(**(code **)(*plVar3 + 600))(plVar3,*(undefined8 *)(*plVar3 + 0x260));
				pSVar6 = this->super.Children;
				idx = idx + 1;
				lVar7 = lVar7 + 8;
				if (pSVar6 == (SubGridPieceObj_array *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjWhale.<_AnimateEntry>d__14))]
	// RVA: 0x45E990 Offset: 0x45DD90 VA: 0x18045E990 Slot: 24
	public override IEnumerator<float> _AnimateEntry(float delay = 0)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjWhale___AnimateEntry(GridPieceObjWhale_o *this, float delay, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442157 == '\0') {
			FUN_1802b54c0(&GridPieceObjWhale_<_AnimateEntry>d__14_TypeInfo);
			DAT_183442157 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjWhale_<_AnimateEntry>d__14_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x45E580 Offset: 0x45D980 VA: 0x18045E580
	private void SetBabyDistPct(float pct)
	{
		// Ghidra: void GridPieceObjWhale__SetBabyDistPct(GridPieceObjWhale_o *this, float pct, MethodInfo *method)
		System_Single_array *pSVar1;
		GridPieceObjWhaleBaby_array *pGVar2;
		UnityEngine_Component_o *__this_00;
		code *pcVar3;
		GridPieceObjWhaleBaby_array *pGVar4;
		UnityEngine_Transform_o *__this_01;
		uint uVar5;
		uint uVar6;
		longlong lVar7;
		float fVar8;
		float fVar9;
		float fVar10;
		UnityEngine_Vector3_o aUStack_78 [9];

		uVar6 = 0;
		pGVar4 = this->Babies;
		if (pGVar4 != (GridPieceObjWhaleBaby_array *)0x0) {
			lVar7 = 0x20;
			do {
				if (*(int *)&pGVar4->max_length <= (int)uVar6) {
					return;
				}
				pSVar1 = this->kMaxBabyX;
				if (pSVar1 == (System_Single_array *)0x0) break;
				uVar5 = (int)uVar6 % *(int *)&pSVar1->max_length;
				if (*(uint *)&pSVar1->max_length <= uVar5) {
	LAB_18045e750:
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				fVar9 = pSVar1->m_Items[(int)uVar5];
				pSVar1 = this->kEntryBabyX;
				if (pSVar1 == (System_Single_array *)0x0) break;
				if (*(uint *)&pSVar1->max_length <= uVar5) goto LAB_18045e750;
				pGVar4 = this->Babies;
				fVar10 = pSVar1->m_Items[(int)uVar5];
				if (pGVar4 == (GridPieceObjWhaleBaby_array *)0x0) break;
				pGVar2 = this->Babies;
				if (*(int *)&pGVar4->max_length / 2 <= (int)uVar6) {
					fVar10 = fVar10 * -1.0;
					fVar9 = fVar9 * -1.0;
				}
				if (*(uint *)&pGVar2->max_length <= uVar6) goto LAB_18045e750;
				__this_00 = *(UnityEngine_Component_o **)((longlong)pGVar2->m_Items + lVar7 + -0x20);
				if (__this_00 == (UnityEngine_Component_o *)0x0) break;
				__this_01 = UnityEngine_Component__get_transform(__this_00);
				if (pct < 0.0) {
					fVar8 = 0.0;
				}
				else {
					fVar8 = pct;
					if (1.0 < pct) {
						fVar8 = 1.0;
					}
				}
				pSVar1 = this->kBabyY;
				if (pSVar1 == (System_Single_array *)0x0) break;
				if (*(uint *)&pSVar1->max_length <= uVar5) goto LAB_18045e750;
				if (__this_01 == (UnityEngine_Transform_o *)0x0) break;
				aUStack_78[0].z = 0.0;
				aUStack_78[0].y = pSVar1->m_Items[(int)uVar5];
				aUStack_78[0].x = (fVar9 - fVar10) * fVar8 + fVar10;
				UnityEngine_Transform__set_localPosition(__this_01,aUStack_78);
				pGVar4 = this->Babies;
				uVar6 = uVar6 + 1;
				lVar7 = lVar7 + 8;
			} while (pGVar4 != (GridPieceObjWhaleBaby_array *)0x0);
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x45E430 Offset: 0x45D830 VA: 0x18045E430
	private void SetBabyDistPct(int i, float pct)
	{
		// Ghidra: void GridPieceObjWhale__SetBabyDistPct(GridPieceObjWhale_o *this, int32_t i, float pct, MethodInfo *method)
		System_Single_array *pSVar1;
		GridPieceObjWhaleBaby_array *pGVar2;
		GridPieceObjWhaleBaby_array *pGVar3;
		GridPieceObjWhaleBaby_o *__this_00;
		code *pcVar4;
		UnityEngine_Transform_o *__this_01;
		uint uVar5;
		float fVar6;
		float fVar7;
		UnityEngine_Vector3_o aUStack_48 [5];

		pSVar1 = this->kMaxBabyX;
		if (pSVar1 != (System_Single_array *)0x0) {
			uVar5 = i % *(int *)&pSVar1->max_length;
			if (*(uint *)&pSVar1->max_length <= uVar5) {
	LAB_18045e579:
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			fVar6 = pSVar1->m_Items[(int)uVar5];
			pSVar1 = this->kEntryBabyX;
			if (pSVar1 != (System_Single_array *)0x0) {
				if (*(uint *)&pSVar1->max_length <= uVar5) goto LAB_18045e579;
				pGVar2 = this->Babies;
				fVar7 = pSVar1->m_Items[(int)uVar5];
				if (pGVar2 != (GridPieceObjWhaleBaby_array *)0x0) {
					pGVar3 = this->Babies;
					if (*(int *)&pGVar2->max_length / 2 <= i) {
						fVar7 = fVar7 * -1.0;
						fVar6 = fVar6 * -1.0;
					}
					if (*(uint *)&pGVar3->max_length <= (uint)i) goto LAB_18045e579;
					__this_00 = pGVar3->m_Items[i];
					if (__this_00 != (GridPieceObjWhaleBaby_o *)0x0) {
						__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						if (pct < 0.0) {
							pct = 0.0;
						}
						else if (1.0 < pct) {
							pct = 1.0;
						}
						pSVar1 = this->kBabyY;
						if (pSVar1 != (System_Single_array *)0x0) {
							if (*(uint *)&pSVar1->max_length <= uVar5) goto LAB_18045e579;
							if (__this_01 != (UnityEngine_Transform_o *)0x0) {
								aUStack_48[0].y = pSVar1->m_Items[(int)uVar5];
								aUStack_48[0].x = (fVar6 - fVar7) * pct + fVar7;
								aUStack_48[0].z = 0.0;
								UnityEngine_Transform__set_localPosition(__this_01,aUStack_48);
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

	// RVA: 0x3F78B0 Offset: 0x3F6CB0 VA: 0x1803F78B0 Slot: 30
	public override bool CanBeDamaged()
	{
		// Ghidra: bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3073 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return false;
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

	// RVA: 0x45E330 Offset: 0x45D730 VA: 0x18045E330 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjWhale__Reset(GridPieceObjWhale_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		MEC_CoroutineHandle_o handle;
		MEC_CoroutineHandle_Fields handle_00;
		code *pcVar1;
		MEC_CoroutineHandle_array *pMVar2;
		uint uVar3;
		longlong lVar4;

		if (DAT_183442158 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442158 = '\x01';
		}
		GridPieceObj__Reset((GridPieceObj_o *)this);
		handle._id = (MEC_CoroutineHandle_Fields)this->_updateAnim._id;
		MEC_Timing__KillCoroutines(handle);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_phaseAnim._id);
		pMVar2 = this->_babyDashAnims;
		uVar3 = 0;
		if (pMVar2 != (MEC_CoroutineHandle_array *)0x0) {
			lVar4 = 0x20;
			do {
				if (*(int *)&pMVar2->max_length <= (int)uVar3) {
					return;
				}
				pMVar2 = this->_babyDashAnims;
				if (pMVar2 == (MEC_CoroutineHandle_array *)0x0) break;
				if (*(uint *)&pMVar2->max_length <= uVar3) {
					FUN_1802b5700();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				handle_00._id = ((MEC_CoroutineHandle_Fields *)((longlong)&(((MEC_CoroutineHandle_array *)(pMVar2->m_Items + -8))->obj).klass + lVar4))->_id;
				MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)handle_00._id);
				pMVar2 = this->_babyDashAnims;
				uVar3 = uVar3 + 1;
				lVar4 = lVar4 + 4;
			} while (pMVar2 != (MEC_CoroutineHandle_array *)0x0);
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x45DB10 Offset: 0x45CF10 VA: 0x18045DB10 Slot: 57
	public override void Die(bool runDeathAnim)
	{
		// Ghidra: void GridPieceObjWhale__Die(GridPieceObjWhale_o *this, bool runDeathAnim, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		MEC_CoroutineHandle_o handle;
		MEC_CoroutineHandle_Fields handle_00;
		EnemyMeshController_o *pEVar1;
		UnityEngine_Animator_o *__this_00;
		code *pcVar2;
		MEC_CoroutineHandle_array *pMVar3;
		uint uVar4;
		longlong lVar5;

		if (DAT_183442159 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14871/*"Die"*/);
			DAT_183442159 = '\x01';
		}
		GridPieceObj__Die((GridPieceObj_o *)this,runDeathAnim);
		handle._id = (MEC_CoroutineHandle_Fields)this->_updateAnim._id;
		MEC_Timing__KillCoroutines(handle);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_phaseAnim._id);
		pMVar3 = this->_babyDashAnims;
		uVar4 = 0;
		if (pMVar3 != (MEC_CoroutineHandle_array *)0x0) {
			lVar5 = 0x20;
			do {
				if (*(int *)&pMVar3->max_length <= (int)uVar4) {
					pEVar1 = this->super.MeshController;
					if ((pEVar1 != (EnemyMeshController_o *)0x0) && (__this_00 = pEVar1->AnimController, __this_00 != (UnityEngine_Animator_o *)0x0)) {
						UnityEngine_Animator__SetTrigger(__this_00,"Die");
						return;
					}
					break;
				}
				pMVar3 = this->_babyDashAnims;
				if (pMVar3 == (MEC_CoroutineHandle_array *)0x0) break;
				if (*(uint *)&pMVar3->max_length <= uVar4) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				handle_00._id = ((MEC_CoroutineHandle_Fields *)((longlong)&(((MEC_CoroutineHandle_array *)(pMVar3->m_Items + -8))->obj).klass + lVar5))->_id;
				MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)handle_00._id);
				pMVar3 = this->_babyDashAnims;
				uVar4 = uVar4 + 1;
				lVar5 = lVar5 + 4;
			} while (pMVar3 != (MEC_CoroutineHandle_array *)0x0);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x45E760 Offset: 0x45DB60 VA: 0x18045E760
	public void SetPhase(WhalePhase ph)
	{
		// Ghidra: void GridPieceObjWhale__SetPhase(GridPieceObjWhale_o *this, int32_t ph, MethodInfo *method)
		int iVar1;
		MEC_CoroutineHandle_o MVar2;
		System_String_o *pSVar3;
		Il2CppObject *msg;
		GridPieceObjWhale___RunBabyDash_d__26_c *pGVar4;
		System_Enum_o SStack_28;
		int32_t iStack_18;

		if (DAT_18344215a == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&WhalePhase_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15514/*"whale phase: "*/);
			DAT_18344215a = '\x01';
		}
		if (ph != 0) {
			this->_prevPhase = ph;
		}
		MVar2._id = (MEC_CoroutineHandle_Fields)this->_phaseAnim._id;
		MEC_Timing__KillCoroutines(MVar2);
		this->CurPhase = ph;
		SStack_28.klass = (System_Enum_c *)WhalePhase_TypeInfo;
		SStack_28.monitor = (void *)0xffffffffffffffff;
		iStack_18 = ph;
		pSVar3 = System_Enum__ToString(&SStack_28);
		pSVar3 = System_String__Concat("whale phase: ",pSVar3);
		UnityEngine_Debug__Log((Il2CppObject *)pSVar3);
		iVar1 = this->CurPhase;
		if (iVar1 == 0) {
			pGVar4 = (GridPieceObjWhale___RunBabyDash_d__26_c *)GridPieceObjWhale_<_RunIdle>d__25_TypeInfo;
			if (DAT_18344215b == '\0') {
				FUN_1802b54c0(&GridPieceObjWhale_<_RunIdle>d__25_TypeInfo);
				DAT_18344215b = '\x01';
				pGVar4 = (GridPieceObjWhale___RunBabyDash_d__26_c *)GridPieceObjWhale_<_RunIdle>d__25_TypeInfo;
			}
		}
		else if (iVar1 == 1) {
			pGVar4 = GridPieceObjWhale_<_RunBabyDash>d__26_TypeInfo;
			if (DAT_18344215c == '\0') {
				FUN_1802b54c0(&GridPieceObjWhale_<_RunBabyDash>d__26_TypeInfo);
				DAT_18344215c = '\x01';
				pGVar4 = GridPieceObjWhale_<_RunBabyDash>d__26_TypeInfo;
			}
		}
		else if (iVar1 == 2) {
			pGVar4 = (GridPieceObjWhale___RunBabyDash_d__26_c *)GridPieceObjWhale_<_RunRespawning>d__28_TypeInfo;
			if (DAT_18344215e == '\0') {
				FUN_1802b54c0(&GridPieceObjWhale_<_RunRespawning>d__28_TypeInfo);
				DAT_18344215e = '\x01';
				pGVar4 = (GridPieceObjWhale___RunBabyDash_d__26_c *)GridPieceObjWhale_<_RunRespawning>d__28_TypeInfo;
			}
		}
		else if (iVar1 == 3) {
			pGVar4 = (GridPieceObjWhale___RunBabyDash_d__26_c *)GridPieceObjWhale_<_RunBabySpitting>d__29_TypeInfo;
			if (DAT_18344215f == '\0') {
				FUN_1802b54c0(&GridPieceObjWhale_<_RunBabySpitting>d__29_TypeInfo);
				DAT_18344215f = '\x01';
				pGVar4 = (GridPieceObjWhale___RunBabyDash_d__26_c *)GridPieceObjWhale_<_RunBabySpitting>d__29_TypeInfo;
			}
		}
		else {
			if (iVar1 != 4) {
				return;
			}
			pGVar4 = (GridPieceObjWhale___RunBabyDash_d__26_c *)GridPieceObjWhale_<_RunBigSpitting>d__30_TypeInfo;
			if (DAT_183442160 == '\0') {
				FUN_1802b54c0(&GridPieceObjWhale_<_RunBigSpitting>d__30_TypeInfo);
				DAT_183442160 = '\x01';
				pGVar4 = (GridPieceObjWhale___RunBabyDash_d__26_c *)GridPieceObjWhale_<_RunBigSpitting>d__30_TypeInfo;
			}
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(pGVar4);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		MVar2 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_phaseAnim._id = (int32_t)MVar2._id;
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjWhale.<_RunIdle>d__25))]
	// RVA: 0x45EBD0 Offset: 0x45DFD0 VA: 0x18045EBD0
	private IEnumerator<float> _RunIdle()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjWhale___RunIdle(GridPieceObjWhale_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344215b == '\0') {
			FUN_1802b54c0(&GridPieceObjWhale_<_RunIdle>d__25_TypeInfo);
			DAT_18344215b = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjWhale_<_RunIdle>d__25_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjWhale.<_RunBabyDash>d__26))]
	// RVA: 0x45EA80 Offset: 0x45DE80 VA: 0x18045EA80
	private IEnumerator<float> _RunBabyDash()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjWhale___RunBabyDash(GridPieceObjWhale_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344215c == '\0') {
			FUN_1802b54c0(&GridPieceObjWhale_<_RunBabyDash>d__26_TypeInfo);
			DAT_18344215c = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjWhale_<_RunBabyDash>d__26_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjWhale.<_RunBabyDashSingle>d__27))]
	// RVA: 0x45EA00 Offset: 0x45DE00 VA: 0x18045EA00
	private IEnumerator<float> _RunBabyDashSingle(int i)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjWhale___RunBabyDashSingle(GridPieceObjWhale_o *this, int32_t i, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344215d == '\0') {
			FUN_1802b54c0(&GridPieceObjWhale_<_RunBabyDashSingle>d__27_TypeInfo);
			DAT_18344215d = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjWhale_<_RunBabyDashSingle>d__27_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(int32_t *)&msg[2].klass = i;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjWhale.<_RunRespawning>d__28))]
	// RVA: 0x45EC40 Offset: 0x45E040 VA: 0x18045EC40
	private IEnumerator<float> _RunRespawning()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjWhale___RunRespawning(GridPieceObjWhale_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344215e == '\0') {
			FUN_1802b54c0(&GridPieceObjWhale_<_RunRespawning>d__28_TypeInfo);
			DAT_18344215e = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjWhale_<_RunRespawning>d__28_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjWhale.<_RunBabySpitting>d__29))]
	// RVA: 0x45EAF0 Offset: 0x45DEF0 VA: 0x18045EAF0
	private IEnumerator<float> _RunBabySpitting()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjWhale___RunBabySpitting(GridPieceObjWhale_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344215f == '\0') {
			FUN_1802b54c0(&GridPieceObjWhale_<_RunBabySpitting>d__29_TypeInfo);
			DAT_18344215f = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjWhale_<_RunBabySpitting>d__29_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjWhale.<_RunBigSpitting>d__30))]
	// RVA: 0x45EB60 Offset: 0x45DF60 VA: 0x18045EB60
	private IEnumerator<float> _RunBigSpitting()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjWhale___RunBigSpitting(GridPieceObjWhale_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442160 == '\0') {
			FUN_1802b54c0(&GridPieceObjWhale_<_RunBigSpitting>d__30_TypeInfo);
			DAT_183442160 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjWhale_<_RunBigSpitting>d__30_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x45ECB0 Offset: 0x45E0B0 VA: 0x18045ECB0
	public void .ctor()
	{
		// Ghidra: void GridPieceObjWhale___ctor(GridPieceObjWhale_o *this, MethodInfo *method)
		System_Single_array *pSVar1;

		if (DAT_183442161 == '\0') {
			FUN_1802b54c0(&float___TypeInfo);
			FUN_1802b54c0(&Field_<PrivateImplementationDetails>_73DA3AAE5025DDECF1285F5086301CC8FB4D5C7795AC0B12056823E16BBB6844);
			FUN_1802b54c0(&Field_<PrivateImplementationDetails>_8D25C87444962898E2B8D8DC45FEFD38943061AB36757AAE017544108C6B92DD);
			FUN_1802b54c0(&Field_<PrivateImplementationDetails>_C6E49B6C9130EC6932DFDFA1AA52B3EA79949A6C6CEBD592B8BFD2AE94C6D6B8);
			DAT_183442161 = '\x01';
		}
		pSVar1 = (System_Single_array *)FUN_1802b4870(float___TypeInfo,4);
		System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray((System_Array_o *)pSVar1,_Field_<PrivateImplementationDetails>_C6E49B6C9130EC6932DFDFA1AA52B3EA79949A6C6CEBD592B8BFD2AE94C6D6B8);
		this->kMaxBabyX = pSVar1;
		thunk_FUN_180331db0(&this->kMaxBabyX,pSVar1);
		pSVar1 = (System_Single_array *)FUN_1802b4870(float___TypeInfo,4);
		System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray((System_Array_o *)pSVar1,_Field_<PrivateImplementationDetails>_73DA3AAE5025DDECF1285F5086301CC8FB4D5C7795AC0B12056823E16BBB6844);
		this->kEntryBabyX = pSVar1;
		thunk_FUN_180331db0(&this->kEntryBabyX,pSVar1);
		pSVar1 = (System_Single_array *)FUN_1802b4870(float___TypeInfo,4);
		System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray((System_Array_o *)pSVar1,_Field_<PrivateImplementationDetails>_8D25C87444962898E2B8D8DC45FEFD38943061AB36757AAE017544108C6B92DD);
		this->kBabyY = pSVar1;
		thunk_FUN_180331db0(&this->kBabyY);
		GridPieceObj___ctor((GridPieceObj_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceObjWhale.<_AnimateEntry>d__14 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 747
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjWhale <>4__this; // 0x18
	private Vector3 <tgtPos>5__2; // 0x20
	private float <startTime>5__3; // 0x2C
	private float <len>5__4; // 0x30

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

	// RVA: 0x465D40 Offset: 0x465140 VA: 0x180465D40 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjWhale_<_AnimateEntry>d__14__MoveNext(GridPieceObjWhale___AnimateEntry_d__14_o *this, MethodInfo *method)
		float *pfVar1;
		int iVar2;
		GridPieceObjWhale_o *__this_00;
		UnityEngine_Behaviour_o *__this_01;
		InGameUI_o *__this_02;
		AnimCurveMgr_o *pAVar3;
		UnityEngine_AnimationCurve_o *__this_03;
		GridPieceInst_o *pGVar4;
		code *pcVar5;
		undefined8 uVar6;
		undefined uVar7;
		UnityEngine_Transform_o *pUVar8;
		UnityEngine_Vector3_o *pUVar9;
		float fVar10;
		UnityEngine_Vector3_o UStack_38;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183442162 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&InGameUI_TypeInfo);
			DAT_183442162 = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if ((__this_00 == (GridPieceObjWhale_o *)0x0) || (pGVar4 = __this_00->super.Inst, pGVar4 == (GridPieceInst_o *)0x0)) goto LAB_180466090;
			GridPieceInst__SetState(pGVar4,4);
			pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_180466090;
			pUVar9 = UnityEngine_Transform__get_position(&UStack_38,pUVar8);
			aUStack_28[0].x = pUVar9->x;
			aUStack_28[0].y = pUVar9->y;
			fVar10 = pUVar9->z;
			uVar6 = CONCAT44(SUB84(aUStack_28[0]._0_8_,4) + 3.0,(float)aUStack_28[0]._0_8_ + 0.0);
			this->_tgtPos_5__2.x = (float)(int)uVar6;
			this->_tgtPos_5__2.y = (float)(int)((ulonglong)uVar6 >> 0x20);
			this->_tgtPos_5__2.z = fVar10 + 0.0;
			__this_01 = (UnityEngine_Behaviour_o *)__this_00->super.Col;
			if (__this_01 == (UnityEngine_Behaviour_o *)0x0) goto LAB_180466090;
			UnityEngine_Behaviour__set_enabled(__this_01,true);
			aUStack_28[0].x = this->_tgtPos_5__2.x;
			aUStack_28[0].y = this->_tgtPos_5__2.y;
			UStack_38.z = this->_tgtPos_5__2.z + 0.0;
			UStack_38.y = SUB84(aUStack_28[0]._0_8_,4) + 15.0;
			UStack_38.x = (float)aUStack_28[0]._0_8_ + 0.0;
			GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,&UStack_38);
			__this_02 = InGameUI_TypeInfo->static_fields->I;
			if (__this_02 == (InGameUI_o *)0x0) goto LAB_180466090;
			InGameUI__ActivateBossBar(__this_02,(GridPieceObj_o *)__this_00);
			GridPieceObjWhale__SetBabyDistPct(__this_00,0.0);
	LAB_180465ed0:
			pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_180466090;
			pUVar9 = UnityEngine_Transform__get_position(aUStack_28,pUVar8);
			fVar10 = pUVar9->y;
			pfVar1 = &this->_tgtPos_5__2.y;
			if (*pfVar1 <= fVar10 && fVar10 != *pfVar1) {
				fVar10 = UnityEngine_Time__get_deltaTime();
				pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
					pUVar9 = UnityEngine_Transform__get_position(aUStack_28,pUVar8);
					uVar6._0_4_ = pUVar9->x;
					uVar6._4_4_ = pUVar9->y;
					UStack_38.z = pUVar9->z;
					UStack_38.x = (float)uVar6;
					UStack_38.y = (float)((ulonglong)uVar6 >> 0x20) - (fVar10 + fVar10);
					GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,&UStack_38);
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
				goto LAB_180466090;
			}
			UStack_38.x = this->_tgtPos_5__2.x;
			UStack_38.y = this->_tgtPos_5__2.y;
			UStack_38.z = this->_tgtPos_5__2.z;
			GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,&UStack_38);
			fVar10 = UnityEngine_Time__get_time();
			this->_startTime_5__3 = fVar10;
			this->_len_5__4 = 1.5;
		}
		else {
			if (iVar2 == 1) {
				this->__1__state = -1;
				if (__this_00 == (GridPieceObjWhale_o *)0x0) goto LAB_180466090;
				goto LAB_180465ed0;
			}
			if (iVar2 != 2) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar10 = UnityEngine_Time__get_time();
		if (this->_len_5__4 <= fVar10 - this->_startTime_5__3) {
			if (__this_00 != (GridPieceObjWhale_o *)0x0) {
				GridPieceObjWhale__SetBabyDistPct(__this_00,1.0);
				pGVar4 = __this_00->super.Inst;
				if (pGVar4 != (GridPieceInst_o *)0x0) {
					GridPieceInst__SetState(pGVar4,0);
					GridPieceObjWhale__SetPhase(__this_00,0);
					return false;
				}
			}
		}
		else {
			fVar10 = UnityEngine_Time__get_time();
			pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
			if (((pAVar3 != (AnimCurveMgr_o *)0x0) && (__this_03 = pAVar3->CrvEaseOut, __this_03 != (UnityEngine_AnimationCurve_o *)0x0)) && (fVar10 = UnityEngine_AnimationCurve__Evaluate(__this_03,(fVar10 - this->_startTime_5__3) / this->_len_5__4),__this_00 != (GridPieceObjWhale_o *)0x0)) {
				GridPieceObjWhale__SetBabyDistPct(__this_00,fVar10);
				this->__1__state = 2;
				this->__2__current = 0.0;
				return true;
			}
		}
	LAB_180466090:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar7 = (*pcVar5)();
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
	// RVA: 0x4660A0 Offset: 0x4654A0 VA: 0x1804660A0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjWhale_<_AnimateEntry>d__14__System_Collections_IEnumerator_Reset(GridPieceObjWhale___AnimateEntry_d__14_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjWhale_<_AnimateEntry>d__14_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjWhale.<_RunBabyDash>d__26 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 748
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjWhale <>4__this; // 0x18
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

	// RVA: 0x4695D0 Offset: 0x4689D0 VA: 0x1804695D0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjWhale_<_RunBabyDash>d__26__MoveNext(GridPieceObjWhale___RunBabyDash_d__26_o *this, MethodInfo *method)
		int32_t *piVar1;
		int iVar2;
		uint uVar3;
		GridPieceObjWhale_o *__this_00;
		GridPieceObjWhaleBaby_o *__this_01;
		GameMgr_o *__this_02;
		MEC_CoroutineHandle_array *pMVar4;
		GridPieceObjWhaleBaby_array *pGVar5;
		code *pcVar6;
		bool bVar7;
		undefined uVar8;
		MEC_CoroutineHandle_o MVar9;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		float fVar10;

		if (DAT_183442163 == '\0') {
			FUN_1802b54c0(&MEC_CoroutineHandle_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442163 = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			this->_i_5__2 = 0;
		}
		else {
			if (iVar2 != 1) {
				if (iVar2 != 2) {
					return false;
				}
				piVar1 = &this->_i_5__2;
				*piVar1 = *piVar1 + 1;
				this->__1__state = -1;
	LAB_180469753:
				do {
					if ((__this_00 == (GridPieceObjWhale_o *)0x0) || (pMVar4 = __this_00->_babyDashAnims, pMVar4 == (MEC_CoroutineHandle_array *)0x0)) goto LAB_180469853;
					if (*(int *)&pMVar4->max_length <= this->_i_5__2) {
						GridPieceObjWhale__SetPhase(__this_00,0);
						return false;
					}
					pGVar5 = __this_00->Babies;
					if (pGVar5 == (GridPieceObjWhaleBaby_array *)0x0) goto LAB_180469853;
					uVar3 = this->_i_5__2;
					if (*(uint *)&pGVar5->max_length <= uVar3) goto LAB_180469859;
					if (pGVar5->m_Items[(int)uVar3] == (GridPieceObjWhaleBaby_o *)0x0) goto LAB_180469853;
					bVar7 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pGVar5->m_Items[(int)uVar3]);
					if (bVar7) {
						pMVar4 = __this_00->_babyDashAnims;
						uVar3 = this->_i_5__2;
						if (pMVar4 == (MEC_CoroutineHandle_array *)0x0) goto LAB_180469853;
						if (*(uint *)&pMVar4->max_length <= uVar3) goto LAB_180469859;
						bVar7 = MEC_CoroutineHandle__get_IsValid((MEC_CoroutineHandle_o)((int)pMVar4 + (uVar3 + 8) * 4));
						if (bVar7) {
							pMVar4 = __this_00->_babyDashAnims;
							if (pMVar4 != (MEC_CoroutineHandle_array *)0x0) {
								uVar3 = this->_i_5__2;
								if (uVar3 < *(uint *)&pMVar4->max_length) {
									MVar9._id = (MEC_CoroutineHandle_Fields)pMVar4->m_Items[(int)uVar3]._id;
									fVar10 = MEC_Timing__WaitUntilDone(MVar9);
									this->__2__current = fVar10;
									this->__1__state = 2;
									return true;
								}
	LAB_180469859:
								FUN_1802b5700();
								pcVar6 = (code *)swi(3);
								uVar8 = (*pcVar6)();
								return (bool)uVar8;
							}
							goto LAB_180469853;
						}
					}
					piVar1 = &this->_i_5__2;
					*piVar1 = *piVar1 + 1;
				} while( true );
			}
			piVar1 = &this->_i_5__2;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
		}
		while( true ) {
			if ((__this_00 == (GridPieceObjWhale_o *)0x0) || (pGVar5 = __this_00->Babies, pGVar5 == (GridPieceObjWhaleBaby_array *)0x0)) goto LAB_180469853;
			if (*(int *)&pGVar5->max_length <= this->_i_5__2) {
				this->_i_5__2 = 0;
				goto LAB_180469753;
			}
			pGVar5 = __this_00->Babies;
			uVar3 = this->_i_5__2;
			if (*(uint *)&pGVar5->max_length <= uVar3) goto LAB_180469859;
			__this_01 = pGVar5->m_Items[(int)uVar3];
			if (__this_01 == (GridPieceObjWhaleBaby_o *)0x0) goto LAB_180469853;
			bVar7 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)__this_01);
			if (bVar7) break;
			piVar1 = &this->_i_5__2;
			*piVar1 = *piVar1 + 1;
		}
		pMVar4 = __this_00->_babyDashAnims;
		uVar3 = this->_i_5__2;
		coroutine = GridPieceObjWhale___RunBabyDashSingle(__this_00,this->_i_5__2);
		MVar9 = MEC_Timing__RunCoroutine(coroutine);
		if (pMVar4 != (MEC_CoroutineHandle_array *)0x0) {
			if (*(uint *)&pMVar4->max_length <= uVar3) goto LAB_180469859;
			pMVar4->m_Items[(int)uVar3]._id = (int32_t)MVar9._id;
			__this_02 = GameMgr_TypeInfo->static_fields->I;
			if (__this_02 != (GameMgr_o *)0x0) {
				fVar10 = GameMgr__WaitForBattleSeconds(__this_02,0.5);
				this->__2__current = fVar10;
				this->__1__state = 1;
				return true;
			}
		}
	LAB_180469853:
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
	// RVA: 0x469860 Offset: 0x468C60 VA: 0x180469860 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjWhale_<_RunBabyDash>d__26__System_Collections_IEnumerator_Reset(GridPieceObjWhale___RunBabyDash_d__26_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjWhale_<_RunBabyDash>d__26_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjWhale.<_RunBabyDashSingle>d__27 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 749
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjWhale <>4__this; // 0x18
	public int i; // 0x20
	private GridPieceObjWhaleBaby <punchChild>5__2; // 0x28
	private Vector3 <startEulerAngles>5__3; // 0x30
	private Vector3 <tgtEulerAngles>5__4; // 0x3C
	private Vector3 <startPunchPos>5__5; // 0x48
	private float <punchDist>5__6; // 0x54
	private Vector3 <tgtPunchPos>5__7; // 0x58
	private float <startTime>5__8; // 0x64
	private float <lastPct>5__9; // 0x68
	private bool <didHitLaunch>5__10; // 0x6C
	private bool <didHitRetract>5__11; // 0x6D
	private bool <didStartRetract>5__12; // 0x6E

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

	// RVA: 0x468720 Offset: 0x467B20 VA: 0x180468720 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjWhale_<_RunBabyDashSingle>d__27__MoveNext(GridPieceObjWhale___RunBabyDashSingle_d__27_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		uint uVar3;
		GridPieceObjWhale_o *pGVar4;
		GridPieceObjWhaleBaby_array *pGVar5;
		FXMgr_o *__this_00;
		CamMgr_o *pCVar6;
		AudioMgr_o *pAVar7;
		UnityEngine_Collider2D_o *pUVar8;
		Player_o *pPVar9;
		GridPieceInst_o *pGVar10;
		BoxRangeViz_array *pBVar11;
		BattleSaveData_o *pBVar12;
		GridPieceObjWhaleBaby_o *pGVar13;
		code *pcVar14;
		UnityEngine_Vector2_Fields from;
		bool bVar15;
		undefined uVar16;
		int32_t iVar17;
		UnityEngine_Vector3_o *pUVar18;
		UnityEngine_Vector2_o to;
		BoxRangeViz_o *pBVar19;
		longlong lVar20;
		UnityEngine_Vector2_Fields *pUVar21;
		UnityEngine_Transform_o *pUVar22;
		undefined8 uVar23;
		float fVar24;
		float fVar25;
		undefined8 uStackX_8;
		UnityEngine_Vector3_o UStack_a8;
		UnityEngine_Vector3_o UStack_98;
		UnityEngine_Vector3_o aUStack_88 [8];

		if (DAT_183442164 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9598/*"event:/boss/whale_dash_return"*/);
			FUN_1802b54c0(&StringLiteral_9591/*"event:/boss/whale_dash_charge"*/);
			FUN_1802b54c0(&StringLiteral_9584/*"event:/boss/whale_dash_attack"*/);
			DAT_183442164 = '\x01';
		}
		iVar2 = this->__1__state;
		pGVar4 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			uVar23 = UStack_98._0_8_;
			if ((pGVar4 == (GridPieceObjWhale_o *)0x0) || (pGVar5 = pGVar4->Babies, pGVar5 == (GridPieceObjWhaleBaby_array *)0x0)) goto LAB_18046956d;
			uVar3 = this->i;
			if (*(uint *)&pGVar5->max_length <= uVar3) goto LAB_180469583;
			this->_punchChild_5__2 = pGVar5->m_Items[(int)uVar3];
			thunk_FUN_180331db0(&this->_punchChild_5__2);
			pPVar9 = Player_TypeInfo->static_fields->I;
			uVar23 = UStack_98._0_8_;
			if (pPVar9 == (Player_o *)0x0) goto LAB_18046956d;
			pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar9);
			uVar23 = UStack_98._0_8_;
			if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_18046956d;
			pUVar18 = UnityEngine_Transform__get_position(&UStack_98,pUVar22);
			pGVar13 = this->_punchChild_5__2;
			UStack_a8.x = pUVar18->x;
			UStack_a8.y = pUVar18->y;
			UStack_a8.z = pUVar18->z;
			uVar23 = UStack_98._0_8_;
			if (pGVar13 == (GridPieceObjWhaleBaby_o *)0x0) goto LAB_18046956d;
			pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar13);
			uVar23 = UStack_98._0_8_;
			if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_18046956d;
			pUVar18 = UnityEngine_Transform__get_position(&UStack_98,pUVar22);
			UStack_98.x = pUVar18->x;
			UStack_98.y = pUVar18->y;
			UStack_98.z = pUVar18->z;
			uStackX_8 = CONCAT44(UStack_a8.y - SUB84(UStack_98._0_8_,4),UStack_a8.x - (float)UStack_98._0_8_);
			if (DAT_183441d85 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441d85 = '\x01';
			}
			from = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields;
			to = UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&uStackX_8);
			fVar24 = UnityEngine_Vector2__SignedAngle((UnityEngine_Vector2_o)from,to);
			pGVar13 = this->_punchChild_5__2;
			uVar23 = UStack_98._0_8_;
			if (pGVar13 == (GridPieceObjWhaleBaby_o *)0x0) goto LAB_18046956d;
			pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar13);
			uVar23 = UStack_98._0_8_;
			if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_18046956d;
			pUVar18 = UnityEngine_Transform__get_localEulerAngles(&UStack_98,pUVar22);
			fVar1 = pUVar18->y;
			fVar25 = pUVar18->z;
			this->_startEulerAngles_5__3.x = pUVar18->x;
			this->_startEulerAngles_5__3.y = fVar1;
			this->_startEulerAngles_5__3.z = fVar25;
			pGVar13 = this->_punchChild_5__2;
			this->_tgtEulerAngles_5__4.x = 0.0;
			this->_tgtEulerAngles_5__4.y = 0.0;
			this->_tgtEulerAngles_5__4.z = fVar24;
			uVar23 = UStack_98._0_8_;
			if (pGVar13 == (GridPieceObjWhaleBaby_o *)0x0) goto LAB_18046956d;
			pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar13);
			uVar23 = UStack_98._0_8_;
			if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_18046956d;
			UStack_a8.z = this->_tgtEulerAngles_5__4.z;
			UStack_a8.x = this->_tgtEulerAngles_5__4.x;
			UStack_a8.y = this->_tgtEulerAngles_5__4.y;
			UnityEngine_Transform__set_localEulerAngles(pUVar22,&UStack_a8);
			pGVar13 = this->_punchChild_5__2;
			uVar23 = UStack_98._0_8_;
			if (pGVar13 == (GridPieceObjWhaleBaby_o *)0x0) goto LAB_18046956d;
			pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar13);
			uVar23 = UStack_98._0_8_;
			if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_18046956d;
			pUVar18 = UnityEngine_Transform__get_position(&UStack_98,pUVar22);
			fVar24 = pUVar18->z;
			fVar25 = pUVar18->y;
			this->_startPunchPos_5__5.x = pUVar18->x;
			this->_startPunchPos_5__5.y = fVar25;
			this->_startPunchPos_5__5.z = fVar24;
			pGVar13 = this->_punchChild_5__2;
			this->_punchDist_5__6 = 30.0;
			uVar23 = UStack_98._0_8_;
			if (pGVar13 == (GridPieceObjWhaleBaby_o *)0x0) goto LAB_18046956d;
			pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar13);
			uVar23 = UStack_98._0_8_;
			if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_18046956d;
			pUVar18 = UnityEngine_Transform__get_position(&UStack_98,pUVar22);
			pGVar13 = this->_punchChild_5__2;
			UStack_a8.x = pUVar18->x;
			UStack_a8.y = pUVar18->y;
			fVar24 = pUVar18->z;
			uVar23 = UStack_98._0_8_;
			if (pGVar13 == (GridPieceObjWhaleBaby_o *)0x0) goto LAB_18046956d;
			pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar13);
			uVar23 = UStack_98._0_8_;
			if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_18046956d;
			pUVar18 = UnityEngine_Transform__get_up(&UStack_98,pUVar22);
			fVar25 = this->_punchDist_5__6;
			aUStack_88[0].x = pUVar18->x;
			aUStack_88[0].y = pUVar18->y;
			fVar1 = pUVar18->z;
			uVar3 = this->i;
			uVar23 = CONCAT44(UStack_a8.y - SUB84(aUStack_88[0]._0_8_,4) * fVar25,UStack_a8.x - (float)aUStack_88[0]._0_8_ * fVar25);
			this->_tgtPunchPos_5__7.x = (float)(int)uVar23;
			this->_tgtPunchPos_5__7.y = (float)(int)((ulonglong)uVar23 >> 0x20);
			this->_tgtPunchPos_5__7.z = fVar24 - fVar1 * fVar25;
			pBVar11 = pGVar4->_punchMarker;
			__this_00 = FXMgr_TypeInfo->static_fields->I;
			pGVar13 = this->_punchChild_5__2;
			uVar23 = UStack_98._0_8_;
			if (pGVar13 == (GridPieceObjWhaleBaby_o *)0x0) goto LAB_18046956d;
			pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar13);
			uVar23 = UStack_98._0_8_;
			if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_18046956d;
			pUVar18 = UnityEngine_Transform__get_position(aUStack_88,pUVar22);
			uVar23 = UStack_98._0_8_;
			if (__this_00 == (FXMgr_o *)0x0) goto LAB_18046956d;
			UStack_a8.x = this->_tgtPunchPos_5__7.x;
			UStack_a8.y = this->_tgtPunchPos_5__7.y;
			UStack_a8.z = this->_tgtPunchPos_5__7.z;
			UStack_98.x = pUVar18->x;
			UStack_98.y = pUVar18->y;
			UStack_98.z = pUVar18->z;
			pBVar19 = FXMgr__CreateBoxRangeViz(__this_00,&UStack_98,&UStack_a8,1.0);
			uVar23 = UStack_98._0_8_;
			if (pBVar11 == (BoxRangeViz_array *)0x0) goto LAB_18046956d;
			if (pBVar19 != (BoxRangeViz_o *)0x0) {
				lVar20 = thunk_FUN_1802ef2d0(pBVar19,(((pBVar11->obj).klass)->_1).element_class);
				if (lVar20 == 0) {
					uVar23 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar23,0);
					pcVar14 = (code *)swi(3);
					uVar16 = (*pcVar14)();
					return (bool)uVar16;
				}
			}
			if (*(uint *)&pBVar11->max_length <= uVar3) goto LAB_180469583;
			pBVar11->m_Items[(int)uVar3] = pBVar19;
			thunk_FUN_180331db0(pBVar11->m_Items + (int)uVar3);
			pGVar13 = this->_punchChild_5__2;
			uVar23 = UStack_98._0_8_;
			if (pGVar13 == (GridPieceObjWhaleBaby_o *)0x0) goto LAB_18046956d;
			pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar13);
			uVar23 = UStack_98._0_8_;
			if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_18046956d;
			UStack_98.z = this->_startEulerAngles_5__3.z;
			UStack_98.x = this->_startEulerAngles_5__3.x;
			UStack_98.y = this->_startEulerAngles_5__3.y;
			UnityEngine_Transform__set_localEulerAngles(pUVar22,&UStack_98);
			pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
			uVar23 = UStack_98._0_8_;
			if (pBVar12 == (BattleSaveData_o *)0x0) goto LAB_18046956d;
			this->_startTime_5__8 = pBVar12->ElapsedTime;
			pGVar13 = this->_punchChild_5__2;
			pAVar7 = AudioMgr_TypeInfo->static_fields->I;
			uVar23 = UStack_98._0_8_;
			if (pGVar13 == (GridPieceObjWhaleBaby_o *)0x0) goto LAB_18046956d;
			pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar13);
			uVar23 = UStack_98._0_8_;
			if (pAVar7 == (AudioMgr_o *)0x0) goto LAB_18046956d;
			AudioMgr__PlayEvent(pAVar7,"event:/boss/whale_dash_charge",pUVar22,1.0);
	LAB_180468ca3:
			pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
			uVar23 = UStack_98._0_8_;
			if (pBVar12 == (BattleSaveData_o *)0x0) goto LAB_18046956d;
			if (1.0 <= pBVar12->ElapsedTime - this->_startTime_5__8) {
				pCVar6 = CamMgr_TypeInfo->static_fields->I;
				if (pCVar6 == (CamMgr_o *)0x0) goto LAB_18046956d;
				(*(pCVar6->klass->vtable)._10_ShakeScreen.methodPtr)();
				pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
				uVar23 = UStack_98._0_8_;
				if (pBVar12 == (BattleSaveData_o *)0x0) goto LAB_18046956d;
				this->_startTime_5__8 = pBVar12->ElapsedTime;
				this->_lastPct_5__9 = 0.0;
				this->_didHitLaunch_5__10 = false;
				this->_didHitRetract_5__11 = false;
				pGVar13 = this->_punchChild_5__2;
				pAVar7 = AudioMgr_TypeInfo->static_fields->I;
				uVar23 = UStack_98._0_8_;
				if (pGVar13 == (GridPieceObjWhaleBaby_o *)0x0) goto LAB_18046956d;
				pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar13);
				uVar23 = UStack_98._0_8_;
				if (pAVar7 == (AudioMgr_o *)0x0) goto LAB_18046956d;
				AudioMgr__PlayEvent(pAVar7,"event:/boss/whale_dash_attack",pUVar22,1.0);
				this->_didStartRetract_5__12 = false;
				goto LAB_180468e5d;
			}
			fVar24 = pBVar12->ElapsedTime;
			fVar25 = this->_startTime_5__8;
			pGVar13 = this->_punchChild_5__2;
			if (pGVar13 == (GridPieceObjWhaleBaby_o *)0x0) goto LAB_18046956d;
			pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar13);
			fVar24 = UnityEngine_Mathf__LerpAngle(this->_startEulerAngles_5__3.z,this->_tgtEulerAngles_5__4.z,(fVar24 - fVar25) * 4.0);
			uVar23 = UStack_98._0_8_;
			if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_18046956d;
			UStack_98.x = 0.0;
			UStack_98.y = 0.0;
			UStack_98.z = fVar24;
			UnityEngine_Transform__set_localEulerAngles(pUVar22,&UStack_98);
			this->__1__state = 1;
			this->__2__current = 0.0;
	LAB_180468d43:
			bVar15 = true;
		}
		else {
			if (iVar2 == 1) {
				this->__1__state = -1;
				goto LAB_180468ca3;
			}
			if (iVar2 == 2) {
				this->__1__state = -1;
	LAB_180468e5d:
				pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
				uVar23 = UStack_98._0_8_;
				if (pBVar12 == (BattleSaveData_o *)0x0) goto LAB_18046956d;
				if (pBVar12->ElapsedTime - this->_startTime_5__8 < 4.0) {
					fVar24 = (pBVar12->ElapsedTime - this->_startTime_5__8) * 0.25;
					if (fVar24 < 0.25) {
						pGVar13 = this->_punchChild_5__2;
						if (pGVar13 == (GridPieceObjWhaleBaby_o *)0x0) goto LAB_18046956d;
						pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar13);
						uVar23._0_4_ = this->_tgtPunchPos_5__7.x;
						uVar23._4_4_ = this->_tgtPunchPos_5__7.y;
						fVar25 = fVar24 * 4.0;
						UStack_a8.x = this->_startPunchPos_5__5.x;
						UStack_a8.y = this->_startPunchPos_5__5.y;
						if (fVar25 < 0.0) {
							fVar25 = 0.0;
						}
						else if (1.0 < fVar25) {
							fVar25 = 1.0;
						}
						UStack_98.x = (float)uVar23;
						UStack_98.y = SUB84(uVar23,4);
						UStack_98.x = (UStack_98.x - UStack_a8.x) * fVar25 + UStack_a8.x;
						if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_18046956d;
						UStack_98.y = (UStack_98.y - UStack_a8.y) * fVar25 + UStack_a8.y;
						UStack_98.z = (this->_tgtPunchPos_5__7.z - this->_startPunchPos_5__5.z) * fVar25 + this->_startPunchPos_5__5.z;
						UnityEngine_Transform__set_position(pUVar22,&UStack_98);
						pGVar13 = this->_punchChild_5__2;
						uVar23 = UStack_98._0_8_;
						if (pGVar13 == (GridPieceObjWhaleBaby_o *)0x0) goto LAB_18046956d;
						GridPieceObjWhaleBaby__SetColSize(pGVar13,(fVar24 - this->_lastPct_5__9) * 4.0 * this->_punchDist_5__6 + 1.0,1.0);
						pGVar13 = this->_punchChild_5__2;
						uVar23 = UStack_98._0_8_;
						if (pGVar13 == (GridPieceObjWhaleBaby_o *)0x0) goto LAB_18046956d;
						pUVar8 = pGVar13->super.super.Col;
						pPVar9 = Player_TypeInfo->static_fields->I;
						uVar23 = UStack_98._0_8_;
						if (pPVar9 == (Player_o *)0x0) goto LAB_18046956d;
						pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar9);
						uVar23 = UStack_98._0_8_;
						if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_18046956d;
						pUVar21 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_88,pUVar22);
						uVar23 = UStack_98._0_8_;
						if (pUVar8 == (UnityEngine_Collider2D_o *)0x0) goto LAB_18046956d;
						bVar15 = UnityEngine_Collider2D__OverlapPoint(pUVar8,(UnityEngine_Vector2_o)*pUVar21);
						if ((bVar15) && (this->_didHitLaunch_5__10 == false)) {
							pPVar9 = Player_TypeInfo->static_fields->I;
							uVar23 = UStack_98._0_8_;
							if ((pGVar4 == (GridPieceObjWhale_o *)0x0) || (pGVar10 = pGVar4->super.Inst, pGVar10 == (GridPieceInst_o *)0x0)) goto LAB_18046956d;
							iVar17 = GridPieceInst__GetMeleeDamage(pGVar10);
							uVar23 = UStack_98._0_8_;
							if (pPVar9 == (Player_o *)0x0) goto LAB_18046956d;
							Player__Damage(pPVar9,(float)iVar17,1);
							this->_didHitLaunch_5__10 = true;
						}
	LAB_18046934c:
						this->_lastPct_5__9 = fVar24;
						this->__1__state = 2;
						this->__2__current = 0.0;
					}
					else if (fVar24 < 0.75) {
						pGVar13 = this->_punchChild_5__2;
						if (pGVar13 == (GridPieceObjWhaleBaby_o *)0x0) goto LAB_18046956d;
						pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar13);
						uVar23 = UStack_98._0_8_;
						if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_18046956d;
						UStack_98.z = this->_tgtPunchPos_5__7.z;
						UStack_98.x = this->_tgtPunchPos_5__7.x;
						UStack_98.y = this->_tgtPunchPos_5__7.y;
						UnityEngine_Transform__set_position(pUVar22,&UStack_98);
						this->_lastPct_5__9 = fVar24;
						this->__1__state = 2;
						this->__2__current = 0.0;
					}
					else {
						if (this->_didStartRetract_5__12 == false) {
							pGVar13 = this->_punchChild_5__2;
							pAVar7 = AudioMgr_TypeInfo->static_fields->I;
							uVar23 = UStack_98._0_8_;
							if (pGVar13 == (GridPieceObjWhaleBaby_o *)0x0) goto LAB_18046956d;
							pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar13);
							uVar23 = UStack_98._0_8_;
							if (pAVar7 == (AudioMgr_o *)0x0) goto LAB_18046956d;
							AudioMgr__PlayEvent(pAVar7,"event:/boss/whale_dash_return",pUVar22,1.0);
							this->_didStartRetract_5__12 = true;
						}
						pGVar13 = this->_punchChild_5__2;
						uVar23 = UStack_98._0_8_;
						if (pGVar13 == (GridPieceObjWhaleBaby_o *)0x0) goto LAB_18046956d;
						pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar13);
						uVar23._0_4_ = this->_tgtPunchPos_5__7.x;
						uVar23._4_4_ = this->_tgtPunchPos_5__7.y;
						UStack_a8.x = this->_startPunchPos_5__5.x;
						UStack_a8.y = this->_startPunchPos_5__5.y;
						fVar25 = 1.0 - (fVar24 - 0.75) * 4.0;
						if (fVar25 < 0.0) {
							fVar25 = 0.0;
						}
						else if (1.0 < fVar25) {
							fVar25 = 1.0;
						}
						UStack_98.x = (float)uVar23;
						UStack_98.y = SUB84(uVar23,4);
						UStack_98.x = (UStack_98.x - UStack_a8.x) * fVar25 + UStack_a8.x;
						if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_18046956d;
						UStack_98.y = (UStack_98.y - UStack_a8.y) * fVar25 + UStack_a8.y;
						UStack_98.z = (this->_tgtPunchPos_5__7.z - this->_startPunchPos_5__5.z) * fVar25 + this->_startPunchPos_5__5.z;
						UnityEngine_Transform__set_position(pUVar22,&UStack_98);
						pGVar13 = this->_punchChild_5__2;
						uVar23 = UStack_98._0_8_;
						if (pGVar13 == (GridPieceObjWhaleBaby_o *)0x0) goto LAB_18046956d;
						GridPieceObjWhaleBaby__SetColSize(pGVar13,(fVar24 - this->_lastPct_5__9) * 4.0 * this->_punchDist_5__6 + 1.0,-1.0);
						pGVar13 = this->_punchChild_5__2;
						uVar23 = UStack_98._0_8_;
						if (pGVar13 == (GridPieceObjWhaleBaby_o *)0x0) goto LAB_18046956d;
						pUVar8 = pGVar13->super.super.Col;
						pPVar9 = Player_TypeInfo->static_fields->I;
						uVar23 = UStack_98._0_8_;
						if (pPVar9 == (Player_o *)0x0) goto LAB_18046956d;
						pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar9);
						uVar23 = UStack_98._0_8_;
						if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_18046956d;
						pUVar21 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_88,pUVar22);
						uVar23 = UStack_98._0_8_;
						if (pUVar8 == (UnityEngine_Collider2D_o *)0x0) goto LAB_18046956d;
						bVar15 = UnityEngine_Collider2D__OverlapPoint(pUVar8,(UnityEngine_Vector2_o)*pUVar21);
						if ((!bVar15) || (this->_didHitRetract_5__11 != false)) goto LAB_18046934c;
						pPVar9 = Player_TypeInfo->static_fields->I;
						uVar23 = UStack_98._0_8_;
						if ((pGVar4 == (GridPieceObjWhale_o *)0x0) || (pGVar10 = pGVar4->super.Inst, pGVar10 == (GridPieceInst_o *)0x0)) goto LAB_18046956d;
						iVar17 = GridPieceInst__GetMeleeDamage(pGVar10);
						uVar23 = UStack_98._0_8_;
						if (pPVar9 == (Player_o *)0x0) goto LAB_18046956d;
						Player__Damage(pPVar9,(float)iVar17,1);
						this->_lastPct_5__9 = fVar24;
						this->_didHitRetract_5__11 = true;
						this->__1__state = 2;
						this->__2__current = 0.0;
					}
					goto LAB_180468d43;
				}
				if ((pGVar4 == (GridPieceObjWhale_o *)0x0) || (pBVar11 = pGVar4->_punchMarker, pBVar11 == (BoxRangeViz_array *)0x0)) goto LAB_18046956d;
				uVar3 = this->i;
				if (*(uint *)&pBVar11->max_length <= uVar3) {
	LAB_180469583:
					FUN_1802b5700();
					pcVar14 = (code *)swi(3);
					uVar16 = (*pcVar14)();
					return (bool)uVar16;
				}
				pBVar19 = pBVar11->m_Items[(int)uVar3];
				bVar15 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar19,(UnityEngine_Object_o *)0x0);
				if (bVar15) {
					pBVar11 = pGVar4->_punchMarker;
					uVar23 = UStack_98._0_8_;
					if (pBVar11 == (BoxRangeViz_array *)0x0) goto LAB_18046956d;
					uVar3 = this->i;
					if (*(uint *)&pBVar11->max_length <= uVar3) goto LAB_180469583;
					if (pBVar11->m_Items[(int)uVar3] == (BoxRangeViz_o *)0x0) goto LAB_18046956d;
					BoxRangeViz__FadeOutAndRemove(pBVar11->m_Items[(int)uVar3]);
					pBVar11 = pGVar4->_punchMarker;
					uVar23 = UStack_98._0_8_;
					if (pBVar11 == (BoxRangeViz_array *)0x0) goto LAB_18046956d;
					uVar3 = this->i;
					if (*(uint *)&pBVar11->max_length <= uVar3) goto LAB_180469583;
					pBVar11->m_Items[(int)uVar3] = (BoxRangeViz_o *)0x0;
					thunk_FUN_180331db0(pBVar11->m_Items + (int)uVar3);
				}
				pGVar13 = this->_punchChild_5__2;
				uVar23 = UStack_98._0_8_;
				if (pGVar13 == (GridPieceObjWhaleBaby_o *)0x0) goto LAB_18046956d;
				pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar13);
				uVar23 = UStack_98._0_8_;
				if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_18046956d;
				UStack_98.z = this->_startPunchPos_5__5.z;
				UStack_98.x = this->_startPunchPos_5__5.x;
				UStack_98.y = this->_startPunchPos_5__5.y;
				UnityEngine_Transform__set_position(pUVar22,&UStack_98);
				pGVar13 = this->_punchChild_5__2;
				uVar23 = UStack_98._0_8_;
				if (pGVar13 == (GridPieceObjWhaleBaby_o *)0x0) goto LAB_18046956d;
				GridPieceObjWhaleBaby__SetColSize(pGVar13,1.0,1.0);
				pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
				uVar23 = UStack_98._0_8_;
				if (pBVar12 == (BattleSaveData_o *)0x0) goto LAB_18046956d;
				this->_startTime_5__8 = pBVar12->ElapsedTime;
	LAB_18046948e:
				pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
				uVar23 = UStack_98._0_8_;
				if (pBVar12 == (BattleSaveData_o *)0x0) goto LAB_18046956d;
				if (pBVar12->ElapsedTime - this->_startTime_5__8 < 0.25) {
					fVar24 = pBVar12->ElapsedTime;
					fVar25 = this->_startTime_5__8;
					pGVar13 = this->_punchChild_5__2;
					if (pGVar13 == (GridPieceObjWhaleBaby_o *)0x0) {
	LAB_18046956d:
						UStack_98._0_8_ = uVar23;
						FUN_1802b5710();
						pcVar14 = (code *)swi(3);
						uVar16 = (*pcVar14)();
						return (bool)uVar16;
					}
					pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar13);
					fVar24 = UnityEngine_Mathf__LerpAngle(this->_tgtEulerAngles_5__4.z,this->_startEulerAngles_5__3.z,(fVar24 - fVar25) * 4.0);
					uVar23 = UStack_98._0_8_;
					if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_18046956d;
					UStack_98.x = 0.0;
					UStack_98.y = 0.0;
					UStack_98.z = fVar24;
					UnityEngine_Transform__set_localEulerAngles(pUVar22,&UStack_98);
					this->__1__state = 3;
					this->__2__current = 0.0;
					goto LAB_180468d43;
				}
				pGVar13 = this->_punchChild_5__2;
				if (pGVar13 == (GridPieceObjWhaleBaby_o *)0x0) goto LAB_18046956d;
				pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar13);
				uVar23 = UStack_98._0_8_;
				if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_18046956d;
				UStack_98.z = this->_startEulerAngles_5__3.z;
				UStack_98.x = this->_startEulerAngles_5__3.x;
				UStack_98.y = this->_startEulerAngles_5__3.y;
				UnityEngine_Transform__set_localEulerAngles(pUVar22,&UStack_98);
			}
			else if (iVar2 == 3) {
				this->__1__state = -1;
				goto LAB_18046948e;
			}
			bVar15 = false;
		}
		return bVar15;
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
	// RVA: 0x469590 Offset: 0x468990 VA: 0x180469590 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjWhale_<_RunBabyDashSingle>d__27__System_Collections_IEnumerator_Reset(GridPieceObjWhale___RunBabyDashSingle_d__27_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjWhale_<_RunBabyDashSingle>d__27_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjWhale.<_RunBabySpitting>d__29 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 750
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjWhale <>4__this; // 0x18
	private int <j>5__2; // 0x20
	private int <i>5__3; // 0x24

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

	// RVA: 0x4698A0 Offset: 0x468CA0 VA: 0x1804698A0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjWhale_<_RunBabySpitting>d__29__MoveNext(GridPieceObjWhale___RunBabySpitting_d__29_o *this, MethodInfo *method)
		int32_t *piVar1;
		undefined8 uVar2;
		UnityEngine_Vector2_Fields v;
		int iVar3;
		uint uVar4;
		GridPieceObjWhale_o *__this_00;
		SubGridPieceObj_array *pSVar5;
		SubGridPieceObj_o *__this_01;
		Player_o *__this_02;
		PoolMgr_o *__this_03;
		GridPieceInst_o *shooter;
		AudioMgr_o *__this_04;
		GameMgr_o *pGVar6;
		code *pcVar7;
		bool bVar8;
		undefined uVar9;
		int32_t iVar10;
		UnityEngine_Transform_o *pUVar11;
		UnityEngine_Vector2_Fields *pUVar12;
		UnityEngine_Vector3_o *pUVar13;
		UnityEngine_Vector2_o dir;
		float fVar14;
		UnityEngine_Vector2_Fields UStack_58;
		float fStack_50;
		UnityEngine_Vector3_o aUStack_48 [4];

		if (DAT_183442165 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9794/*"event:/enemy/attack_shoot_waterdrop"*/);
			DAT_183442165 = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			pGVar6 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar6 == (GameMgr_o *)0x0) {
	LAB_180469d25:
				FUN_1802b5710();
				pcVar7 = (code *)swi(3);
				uVar9 = (*pcVar7)();
				return (bool)uVar9;
			}
			fVar14 = GameMgr__WaitForBattleSeconds(pGVar6,1.0);
			this->__2__current = fVar14;
			this->__1__state = 1;
	LAB_180469ca1:
			bVar8 = true;
		}
		else {
			if (iVar3 == 1) {
				this->__1__state = -1;
				this->_j_5__2 = 0;
				goto LAB_180469960;
			}
			if (iVar3 == 2) {
				piVar1 = &this->_i_5__3;
				*piVar1 = *piVar1 + 1;
				this->__1__state = -1;
	LAB_18046996e:
				while( true ) {
					if ((__this_00 == (GridPieceObjWhale_o *)0x0) || (pSVar5 = __this_00->super.Children, pSVar5 == (SubGridPieceObj_array *)0x0)) goto LAB_180469d25;
					if (this->_i_5__3 < *(int *)&pSVar5->max_length) break;
					piVar1 = &this->_j_5__2;
					*piVar1 = *piVar1 + 1;
	LAB_180469960:
					if (7 < this->_j_5__2) {
						if (__this_00 != (GridPieceObjWhale_o *)0x0) {
							GridPieceObjWhale__SetPhase(__this_00,0);
							goto LAB_180469ce3;
						}
						goto LAB_180469d25;
					}
					this->_i_5__3 = 0;
				}
				pSVar5 = __this_00->super.Children;
				uVar4 = this->_i_5__3;
				if (uVar4 < *(uint *)&pSVar5->max_length) {
					__this_01 = pSVar5->m_Items[(int)uVar4];
					if (__this_01 == (SubGridPieceObj_o *)0x0) goto LAB_180469d25;
					bVar8 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)__this_01);
					if (!bVar8) {
						piVar1 = &this->_i_5__3;
						*piVar1 = *piVar1 + 1;
						goto LAB_18046996e;
					}
					__this_02 = Player_TypeInfo->static_fields->I;
					if (__this_02 == (Player_o *)0x0) goto LAB_180469d25;
					pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_02);
					if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_180469d25;
					pUVar12 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_48,pUVar11);
					pSVar5 = __this_00->super.Children;
					UStack_58 = *pUVar12;
					fVar14 = pUVar12[1].x;
					if (pSVar5 == (SubGridPieceObj_array *)0x0) goto LAB_180469d25;
					uVar4 = this->_i_5__3;
					if (uVar4 < *(uint *)&pSVar5->max_length) {
						if (pSVar5->m_Items[(int)uVar4] == (SubGridPieceObj_o *)0x0) goto LAB_180469d25;
						pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar5->m_Items[(int)uVar4]);
						if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_180469d25;
						pUVar13 = UnityEngine_Transform__get_position(aUStack_48,pUVar11);
						uVar2._0_4_ = pUVar13->x;
						uVar2._4_4_ = pUVar13->y;
						fStack_50 = fVar14 - pUVar13->z;
						UStack_58.y = UStack_58.y - (float)((ulonglong)uVar2 >> 0x20);
						UStack_58.x = UStack_58.x - (float)uVar2;
						pUVar12 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_48,&UStack_58);
						v = *pUVar12;
						fStack_50 = pUVar12[1].x;
						__this_03 = PoolMgr_TypeInfo->static_fields->I;
						pSVar5 = __this_00->super.Children;
						UStack_58 = v;
						if (pSVar5 == (SubGridPieceObj_array *)0x0) goto LAB_180469d25;
						uVar4 = this->_i_5__3;
						if (uVar4 < *(uint *)&pSVar5->max_length) {
							if (pSVar5->m_Items[(int)uVar4] == (SubGridPieceObj_o *)0x0) goto LAB_180469d25;
							shooter = (pSVar5->m_Items[(int)uVar4]->fields).super.Inst;
							iVar10 = UnityEngine_Random__Range__ICF2(-0x28,0x28);
							dir = Mathk__Rotate(v,(float)iVar10);
							pSVar5 = __this_00->super.Children;
							if (pSVar5 == (SubGridPieceObj_array *)0x0) goto LAB_180469d25;
							uVar4 = this->_i_5__3;
							if (uVar4 < *(uint *)&pSVar5->max_length) {
								if (pSVar5->m_Items[(int)uVar4] == (SubGridPieceObj_o *)0x0) goto LAB_180469d25;
								pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar5->m_Items[(int)uVar4]);
								if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_180469d25;
								pUVar12 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_48,pUVar11);
								if (__this_03 == (PoolMgr_o *)0x0) goto LAB_180469d25;
								UStack_58 = *pUVar12;
								fStack_50 = pUVar12[1].x;
								PoolMgr__CreateArrow(__this_03,0xf,shooter,dir,(UnityEngine_Vector3_o *)&UStack_58);
								pSVar5 = __this_00->super.Children;
								__this_04 = AudioMgr_TypeInfo->static_fields->I;
								if (pSVar5 == (SubGridPieceObj_array *)0x0) goto LAB_180469d25;
								uVar4 = this->_i_5__3;
								if (uVar4 < *(uint *)&pSVar5->max_length) {
									if (pSVar5->m_Items[(int)uVar4] != (SubGridPieceObj_o *)0x0) {
										pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar5->m_Items[(int)uVar4]);
										if (__this_04 != (AudioMgr_o *)0x0) {
											AudioMgr__PlayEvent(__this_04,"event:/enemy/attack_shoot_waterdrop",pUVar11,1.0);
											pGVar6 = GameMgr_TypeInfo->static_fields->I;
											if (pGVar6 != (GameMgr_o *)0x0) {
												fVar14 = GameMgr__WaitForBattleSeconds(pGVar6,0.05);
												this->__2__current = fVar14;
												this->__1__state = 2;
												goto LAB_180469ca1;
											}
										}
									}
									goto LAB_180469d25;
								}
							}
						}
					}
				}
				FUN_1802b5700();
				pcVar7 = (code *)swi(3);
				uVar9 = (*pcVar7)();
				return (bool)uVar9;
			}
	LAB_180469ce3:
			bVar8 = false;
		}
		return bVar8;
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
	// RVA: 0x469D40 Offset: 0x469140 VA: 0x180469D40 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjWhale_<_RunBabySpitting>d__29__System_Collections_IEnumerator_Reset(GridPieceObjWhale___RunBabySpitting_d__29_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjWhale_<_RunBabySpitting>d__29_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjWhale.<_RunBigSpitting>d__30 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 751
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjWhale <>4__this; // 0x18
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

	// RVA: 0x469D80 Offset: 0x469180 VA: 0x180469D80 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjWhale_<_RunBigSpitting>d__30__MoveNext(GridPieceObjWhale___RunBigSpitting_d__30_o *this, MethodInfo *method)
		int32_t *piVar1;
		undefined8 uVar2;
		UnityEngine_Vector2_Fields dir;
		int iVar3;
		GridPieceObjWhale_o *__this_00;
		Player_o *__this_01;
		GridPieceInst_o *shooter;
		PoolMgr_o *__this_02;
		AudioMgr_o *__this_03;
		GameMgr_o *pGVar4;
		code *pcVar5;
		bool bVar6;
		undefined uVar7;
		UnityEngine_Transform_o *pUVar8;
		UnityEngine_Vector2_Fields *pUVar9;
		UnityEngine_Vector3_o *pUVar10;
		float fVar11;
		UnityEngine_Vector2_Fields UStack_48;
		float fStack_40;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_183442166 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9801/*"event:/enemy/attack_shoot_wave"*/);
			DAT_183442166 = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			pGVar4 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar4 == (GameMgr_o *)0x0) goto LAB_18046a0f7;
			fVar11 = GameMgr__WaitForBattleSeconds(pGVar4,1.0);
			this->__2__current = fVar11;
			this->__1__state = 1;
	LAB_18046a07c:
			bVar6 = true;
		}
		else {
			if (iVar3 == 1) {
				this->_j_5__2 = 0;
	LAB_180469e1c:
				this->__1__state = -1;
				if (this->_j_5__2 < 8) {
					__this_01 = Player_TypeInfo->static_fields->I;
					if (__this_01 == (Player_o *)0x0) {
	LAB_18046a0f7:
						FUN_1802b5710();
						pcVar5 = (code *)swi(3);
						uVar7 = (*pcVar5)();
						return (bool)uVar7;
					}
					pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01);
					if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_18046a0f7;
					pUVar9 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_38,pUVar8);
					UStack_48 = *pUVar9;
					fVar11 = pUVar9[1].x;
					if (__this_00 == (GridPieceObjWhale_o *)0x0) goto LAB_18046a0f7;
					pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_18046a0f7;
					pUVar10 = UnityEngine_Transform__get_position(aUStack_38,pUVar8);
					uVar2._0_4_ = pUVar10->x;
					uVar2._4_4_ = pUVar10->y;
					fStack_40 = fVar11 - pUVar10->z;
					UStack_48.y = UStack_48.y - (float)((ulonglong)uVar2 >> 0x20);
					UStack_48.x = UStack_48.x - (float)uVar2;
					pUVar9 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_38);
					dir = *pUVar9;
					fStack_40 = pUVar9[1].x;
					shooter = __this_00->super.Inst;
					__this_02 = PoolMgr_TypeInfo->static_fields->I;
					UStack_48 = dir;
					pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_18046a0f7;
					pUVar9 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_38,pUVar8);
					UStack_48 = *pUVar9;
					fVar11 = UStack_48.x;
					if (__this_02 == (PoolMgr_o *)0x0) goto LAB_18046a0f7;
					UStack_48.y = UStack_48.y - 5.5;
					UStack_48.x = fVar11 + 0.0;
					fStack_40 = pUVar9[1].x + 0.0;
					PoolMgr__CreateArrow(__this_02,0x10,shooter,(UnityEngine_Vector2_o)dir,(UnityEngine_Vector3_o *)&UStack_48);
					__this_03 = AudioMgr_TypeInfo->static_fields->I;
					pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_18046a0f7;
					pUVar9 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_38,pUVar8);
					if (__this_03 == (AudioMgr_o *)0x0) goto LAB_18046a0f7;
					UStack_48 = *pUVar9;
					fStack_40 = pUVar9[1].x;
					AudioMgr__PlayEvent(__this_03,"event:/enemy/attack_shoot_wave",(UnityEngine_Vector3_o *)&UStack_48);
					pGVar4 = GameMgr_TypeInfo->static_fields->I;
					if (pGVar4 == (GameMgr_o *)0x0) goto LAB_18046a0f7;
					fVar11 = GameMgr__WaitForBattleSeconds(pGVar4,1.5);
					this->__2__current = fVar11;
					this->__1__state = 2;
					goto LAB_18046a07c;
				}
				if (__this_00 == (GridPieceObjWhale_o *)0x0) goto LAB_18046a0f7;
				GridPieceObjWhale__SetPhase(__this_00,0);
			}
			else if (iVar3 == 2) {
				piVar1 = &this->_j_5__2;
				*piVar1 = *piVar1 + 1;
				goto LAB_180469e1c;
			}
			bVar6 = false;
		}
		return bVar6;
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
	// RVA: 0x46A100 Offset: 0x469500 VA: 0x18046A100 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjWhale_<_RunBigSpitting>d__30__System_Collections_IEnumerator_Reset(GridPieceObjWhale___RunBigSpitting_d__30_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjWhale_<_RunBigSpitting>d__30_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjWhale.<_RunIdle>d__25 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 752
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjWhale <>4__this; // 0x18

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

	// RVA: 0x46B0E0 Offset: 0x46A4E0 VA: 0x18046B0E0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjWhale_<_RunIdle>d__25__MoveNext(GridPieceObjWhale___RunIdle_d__25_o *this, MethodInfo *method)
		GridPieceObjWhale_o *__this_00;
		GridMgr_o *pGVar1;
		ThreadSafeRandom_o *pTVar2;
		SubGridPieceObj_array *pSVar3;
		code *pcVar4;
		undefined uVar5;
		int32_t ph;
		int iVar6;
		float fVar7;

		if (DAT_183442167 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_183442167 = '\x01';
		}
		iVar6 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar6 == 0) {
			this->__1__state = -1;
			pGVar1 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar1 != (GridMgr_o *)0x0) {
				fVar7 = GridMgr__WaitForTurns(pGVar1,1.0);
				this->__2__current = fVar7;
				this->__1__state = 1;
				return true;
			}
		}
		else {
			if (iVar6 != 1) {
				return false;
			}
			this->__1__state = -1;
			pGVar1 = GridMgr_TypeInfo->static_fields->I;
			if (((pGVar1 != (GridMgr_o *)0x0) && (pTVar2 = pGVar1->MiscRndThreadSafe, pTVar2 != (ThreadSafeRandom_o *)0x0)) && (ph = ThreadSafeRandom__RandomRange(pTVar2,1,5),__this_00 != (GridPieceObjWhale_o *)0x0)) {
				iVar6 = __this_00->GetNumActiveChildren() /*virtual slot 16*/;
				do {
					if (ph == 2) {
						pSVar3 = __this_00->super.Children;
						if (pSVar3 == (SubGridPieceObj_array *)0x0) break;
						if (iVar6 < *(int *)&pSVar3->max_length / 2) goto LAB_18046b229;
					}
					else {
	LAB_18046b229:
						if (ph != __this_00->_prevPhase) {
							if (iVar6 == 0) {
								ph = 2;
							}
							GridPieceObjWhale__SetPhase(__this_00,ph);
							return false;
						}
					}
					pGVar1 = GridMgr_TypeInfo->static_fields->I;
					if ((pGVar1 == (GridMgr_o *)0x0) || (pTVar2 = pGVar1->MiscRndThreadSafe, pTVar2 == (ThreadSafeRandom_o *)0x0)) break;
					ph = ThreadSafeRandom__RandomRange(pTVar2,1,5);
				} while( true );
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
	// RVA: 0x46B2C0 Offset: 0x46A6C0 VA: 0x18046B2C0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjWhale_<_RunIdle>d__25__System_Collections_IEnumerator_Reset(GridPieceObjWhale___RunIdle_d__25_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjWhale_<_RunIdle>d__25_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjWhale.<_RunRespawning>d__28 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 753
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjWhale <>4__this; // 0x18
	private List<int> <deadBabies>5__2; // 0x20
	private float <startTime>5__3; // 0x28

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

	// RVA: 0x46B500 Offset: 0x46A900 VA: 0x18046B500 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjWhale_<_RunRespawning>d__28__MoveNext(GridPieceObjWhale___RunRespawning_d__28_o *this, MethodInfo *method)
		GridPieceObjWhale_o *__this_00;
		GridPieceObjWhaleBaby_array *pGVar1;
		UnityEngine_Behaviour_o *__this_01;
		BattleSaveData_o *pBVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		int32_t iVar6;
		System_Collections_Generic_List_int__o *pSVar7;
		uint uVar8;
		int iVar9;
		longlong lVar10;
		float fVar11;

		if (DAT_183442168 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<int>_TypeInfo);
			DAT_183442168 = '\x01';
		}
		iVar9 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar9 == 0) {
			this->__1__state = -1;
			pSVar7 = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<int>_TypeInfo);
			System_Collections_Generic_List<int>___ctor__ICF2(pSVar7,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<int>__ctor__);
			this->_deadBabies_5__2 = pSVar7;
			thunk_FUN_180331db0();
			uVar8 = 0;
			if (__this_00 != (GridPieceObjWhale_o *)0x0) {
				lVar10 = 0x20;
				while (pGVar1 = __this_00->Babies, pGVar1 != (GridPieceObjWhaleBaby_array *)0x0) {
					if (*(int *)&pGVar1->max_length <= (int)uVar8) {
						pSVar7 = this->_deadBabies_5__2;
						iVar9 = 0;
						if (pSVar7 != (System_Collections_Generic_List_int__o *)0x0) goto LAB_18046b640;
						break;
					}
					if (*(uint *)&pGVar1->max_length <= uVar8) goto LAB_18046b80d;
					__this_01 = *(UnityEngine_Behaviour_o **)((longlong)pGVar1->m_Items + lVar10 + -0x20);
					if (__this_01 == (UnityEngine_Behaviour_o *)0x0) break;
					bVar4 = UnityEngine_Behaviour__get_isActiveAndEnabled(__this_01);
					if (!bVar4) {
						if (this->_deadBabies_5__2 == (System_Collections_Generic_List_int__o *)0x0) break;
						FUN_1800034e0();
					}
					uVar8 = uVar8 + 1;
					lVar10 = lVar10 + 8;
				}
			}
		}
		else {
			if (iVar9 != 1) {
				return false;
			}
			this->__1__state = -1;
	LAB_18046b71b:
			pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar2 != (BattleSaveData_o *)0x0) {
				if (0.5 <= pBVar2->ElapsedTime - this->_startTime_5__3) {
					if (__this_00 != (GridPieceObjWhale_o *)0x0) {
						GridPieceObjWhale__SetBabyDistPct(__this_00,1.0);
						GridPieceObjWhale__SetPhase(__this_00,0);
						return false;
					}
				}
				else {
					iVar9 = 0;
					fVar11 = pBVar2->ElapsedTime - this->_startTime_5__3;
					pSVar7 = this->_deadBabies_5__2;
					while (pSVar7 != (System_Collections_Generic_List_int__o *)0x0) {
						if (pSVar7->_size <= iVar9) {
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
						pSVar7 = this->_deadBabies_5__2;
						if ((pSVar7 == (System_Collections_Generic_List_int__o *)0x0) || (iVar6 = System_Collections_Generic_List<int>__get_Item(pSVar7,iVar9,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<int>_get_Item__),__this_00 == (GridPieceObjWhale_o *)0x0)) break;
						GridPieceObjWhale__SetBabyDistPct(__this_00,iVar6,fVar11 + fVar11);
						iVar9 = iVar9 + 1;
						pSVar7 = this->_deadBabies_5__2;
					}
				}
			}
		}
	LAB_18046b807:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar5 = (*pcVar3)();
		return (bool)uVar5;
	LAB_18046b640:
		if (pSVar7->_size <= iVar9) {
			pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar2 != (BattleSaveData_o *)0x0) {
				this->_startTime_5__3 = pBVar2->ElapsedTime;
				goto LAB_18046b71b;
			}
			goto LAB_18046b807;
		}
		pSVar7 = this->_deadBabies_5__2;
		pGVar1 = __this_00->Babies;
		if ((pSVar7 == (System_Collections_Generic_List_int__o *)0x0) || (uVar8 = System_Collections_Generic_List<int>__get_Item(pSVar7,iVar9,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<int>_get_Item__),pGVar1 == (GridPieceObjWhaleBaby_array *)0x0)) goto LAB_18046b807;
		if (*(uint *)&pGVar1->max_length <= uVar8) {
	LAB_18046b80d:
			FUN_1802b5700();
			pcVar3 = (code *)swi(3);
			uVar5 = (*pcVar3)();
			return (bool)uVar5;
		}
		pSVar7 = this->_deadBabies_5__2;
		if (pSVar7 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18046b807;
		iVar6 = System_Collections_Generic_List<int>__get_Item(pSVar7,iVar9,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<int>_get_Item__);
		GridPieceObjWhale__InitChild(__this_00,iVar6);
		pSVar7 = this->_deadBabies_5__2;
		if (pSVar7 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18046b807;
		iVar6 = System_Collections_Generic_List<int>__get_Item(pSVar7,iVar9,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<int>_get_Item__);
		GridPieceObjWhale__SetBabyDistPct(__this_00,iVar6,0.0);
		pSVar7 = this->_deadBabies_5__2;
		iVar9 = iVar9 + 1;
		if (pSVar7 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18046b807;
		goto LAB_18046b640;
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
	// RVA: 0x46B820 Offset: 0x46AC20 VA: 0x18046B820 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjWhale_<_RunRespawning>d__28__System_Collections_IEnumerator_Reset(GridPieceObjWhale___RunRespawning_d__28_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjWhale_<_RunRespawning>d__28_System_Collections_IEnumerator_Reset__);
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
