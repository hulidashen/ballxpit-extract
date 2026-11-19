// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjEggSac（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjEggSac : GridPieceObj // TypeDefIndex: 586
{
	// Fields
	public GridPieceType SpawnedType; // 0x1A0
	public int MinSpawned; // 0x1A4
	public int MaxSpawned; // 0x1A8
	public float SpawnRange; // 0x1AC
	private List<Vector3> _spawnPos; // 0x1B0

	// Methods

	// RVA: 0x414D50 Offset: 0x414150 VA: 0x180414D50 Slot: 57
	public override void Die(bool runDeathAnim)
	{
		// Ghidra: void GridPieceObjEggSac__Die(GridPieceObjEggSac_o *this, bool runDeathAnim, MethodInfo *method)
		Il2CppClass *pIVar1;
		Il2CppObject *msg;

		if (DAT_183441fad == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441fad = '\x01';
		}
		pIVar1 = (Il2CppClass *)this->super.Inst;
		GridPieceObj__Die((GridPieceObj_o *)this,runDeathAnim);
		if (DAT_183441fae == '\0') {
			FUN_1802b54c0(&GridPieceObjEggSac_<_SpawnBabies>d__6_TypeInfo);
			DAT_183441fae = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEggSac_<_SpawnBabies>d__6_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		msg[2].klass = pIVar1;
		thunk_FUN_180331db0(msg + 2);
		MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjEggSac.<_SpawnBabies>d__6))]
	// RVA: 0x414ED0 Offset: 0x4142D0 VA: 0x180414ED0
	private IEnumerator<float> _SpawnBabies(GridPieceInst inst)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjEggSac___SpawnBabies(GridPieceObjEggSac_o *this, GridPieceInst_o *inst, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441fae == '\0') {
			FUN_1802b54c0(&GridPieceObjEggSac_<_SpawnBabies>d__6_TypeInfo);
			DAT_183441fae = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEggSac_<_SpawnBabies>d__6_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		msg[2].klass = (Il2CppClass *)inst;
		thunk_FUN_180331db0(msg + 2,inst);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x414E20 Offset: 0x414220 VA: 0x180414E20 Slot: 58
	public override void PlayBreakSFX()
	{
		// Ghidra: void GridPieceObjEggSac__PlayBreakSFX(GridPieceObjEggSac_o *this, MethodInfo *method)
		AudioMgr_o *__this_00;
		code *pcVar1;
		UnityEngine_Transform_o *tgtXfm;

		if (DAT_183441faf == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9822/*"event:/enemy/break_egg_sac"*/);
			DAT_183441faf = '\x01';
		}
		GridPieceObj__PlayBreakSFX((GridPieceObj_o *)this);
		__this_00 = AudioMgr_TypeInfo->static_fields->I;
		tgtXfm = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (AudioMgr_o *)0x0) {
			AudioMgr__PlayEvent(__this_00,"event:/enemy/break_egg_sac",tgtXfm,1.0);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x414F60 Offset: 0x414360 VA: 0x180414F60
	public void .ctor()
	{
		// Ghidra: void GridPieceObjEggSac___ctor(GridPieceObjEggSac_o *this, MethodInfo *method)
		System_Collections_Generic_List_Vector3__o *__this_00;

		if (DAT_183441fb0 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector3>_TypeInfo);
			DAT_183441fb0 = '\x01';
		}
		this->SpawnedType = 2;
		this->MinSpawned = 3;
		this->MaxSpawned = 5;
		this->SpawnRange = 1.0;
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
private sealed class GridPieceObjEggSac.<_SpawnBabies>d__6 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 585
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjEggSac <>4__this; // 0x18
	public GridPieceInst inst; // 0x20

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

	// RVA: 0x422F00 Offset: 0x422300 VA: 0x180422F00 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjEggSac_<_SpawnBabies>d__6__MoveNext(GridPieceObjEggSac___SpawnBabies_d__6_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		undefined8 uVar2;
		uint uVar3;
		int iVar4;
		int32_t type;
		int32_t numTurns;
		GridPieceObjEggSac_o *__this_00;
		System_Collections_Generic_List_Vector3__o *pSVar5;
		GridMgr_o *pGVar6;
		ThreadSafeRandom_o *pTVar7;
		InfoDB_o *pIVar8;
		GridPieceInfo_array *pGVar9;
		GridPieceInfo_o *pGVar10;
		code *pcVar11;
		bool bVar12;
		undefined uVar13;
		int32_t iVar14;
		UnityEngine_Transform_o *pUVar15;
		UnityEngine_Vector3_o *pUVar16;
		GridPieceInst_o *pGVar17;
		GridPieceObj_o *__this_01;
		int iVar18;
		float fVar19;
		float fVar20;
		float fVar21;
		float fVar22;
		float fVar23;
		UnityEngine_Vector3_o UStack_d8;
		UnityEngine_Vector3_o UStack_c8;
		UnityEngine_Vector3_o UStack_b8;
		UnityEngine_Vector3_o aUStack_a8 [10];

		if (DAT_183441fb1 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&GridPieceInst_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_get_Item__);
			DAT_183441fb1 = '\x01';
		}
		iVar18 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar18 == 0) {
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
		}
		if (iVar18 != 1) {
			return false;
		}
		this->__1__state = -1;
		if ((__this_00 != (GridPieceObjEggSac_o *)0x0) && (pSVar5 = __this_00->_spawnPos,pSVar5 != (System_Collections_Generic_List_Vector3__o *)0x0)) {
			piVar1 = &pSVar5->_version;
			*piVar1 = *piVar1 + 1;
			iVar18 = 0;
			pSVar5->_size = 0;
			pGVar6 = GridMgr_TypeInfo->static_fields->I;
			if ((pGVar6 != (GridMgr_o *)0x0) && (pTVar7 = pGVar6->MiscRndThreadSafe, pTVar7 != (ThreadSafeRandom_o *)0x0)) {
				iVar14 = ThreadSafeRandom__RandomRange(pTVar7,__this_00->MinSpawned,__this_00->MaxSpawned + 1);
				pIVar8 = InfoDB_TypeInfo->static_fields->I;
				if ((pIVar8 != (InfoDB_o *)0x0) && (pGVar9 = pIVar8->GridPieces, pGVar9 != (GridPieceInfo_array *)0x0)) {
					uVar3 = __this_00->SpawnedType;
					if (*(uint *)&pGVar9->max_length <= uVar3) {
						FUN_1802b5700();
						pcVar11 = (code *)swi(3);
						uVar13 = (*pcVar11)();
						return (bool)uVar13;
					}
					pGVar10 = pGVar9->m_Items[(int)uVar3];
					pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
						pUVar16 = UnityEngine_Transform__get_position(&UStack_b8,pUVar15);
						pGVar6 = GridMgr_TypeInfo->static_fields->I;
						if ((pGVar6 != (GridMgr_o *)0x0) && (pGVar10 != (GridPieceInfo_o *)0x0)) {
							fVar23 = pUVar16->x - __this_00->SpawnRange;
							fVar19 = pGVar10->GridWidth * 0.5 + pGVar6->LeftBorderX;
							if (fVar23 <= fVar19) {
								fVar23 = fVar19;
							}
							pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
							if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
								pUVar16 = UnityEngine_Transform__get_position(&UStack_b8,pUVar15);
								pGVar6 = GridMgr_TypeInfo->static_fields->I;
								if (pGVar6 != (GridMgr_o *)0x0) {
									fVar19 = pUVar16->x + __this_00->SpawnRange;
									fVar21 = pGVar6->RightBorderX - pGVar10->GridWidth * 0.5;
									if (fVar21 <= fVar19) {
										fVar19 = fVar21;
									}
									pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
									if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
										pUVar16 = UnityEngine_Transform__get_position(&UStack_b8,pUVar15);
										pGVar6 = GridMgr_TypeInfo->static_fields->I;
										if (pGVar6 != (GridMgr_o *)0x0) {
											fVar21 = pUVar16->y - __this_00->SpawnRange;
											fVar20 = pGVar10->GridHeight * 0.5 + pGVar6->BottomBorderY + 1.0;
											if (fVar21 <= fVar20) {
												fVar21 = fVar20;
											}
											pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
											if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
												pUVar16 = UnityEngine_Transform__get_position(&UStack_b8,pUVar15);
												pGVar6 = GridMgr_TypeInfo->static_fields->I;
												if (pGVar6 != (GridMgr_o *)0x0) {
													fVar20 = pUVar16->y + __this_00->SpawnRange;
													fVar22 = (pGVar6->TopBorderY - pGVar10->GridHeight * 0.5) - 1.125;
													if (fVar22 <= fVar20) {
														fVar20 = fVar22;
													}
													for (; fVar22 = fVar21, fVar23 <= fVar19;
															fVar23 = fVar23 + pGVar10->GridWidth) {
														for (; fVar22 <= fVar20; fVar22 = fVar22 + pGVar10->GridHeight) {
															pGVar6 = GridMgr_TypeInfo->static_fields->I;
															if (pGVar6 == (GridMgr_o *)0x0) goto LAB_18042360f;
															bVar12 = GridMgr__HasPieceInWorldBounds(pGVar6,fVar23 - pGVar10->GridWidth * 0.5,fVar22 - pGVar10->GridHeight * 0.5,pGVar10->GridWidth * 0.5 + fVar23,pGVar10->GridHeight * 0.5 + fVar22);
															if (!bVar12) {
																if (__this_00->_spawnPos == (System_Collections_Generic_List_Vector3__o *)0x0) goto LAB_18042360f;
																UStack_d8.z = 0.0;
																UStack_d8.y = fVar22;
																UStack_d8.x = fVar23;
																FUN_180003a00();
															}
														}
													}
													while (pSVar5 = __this_00->_spawnPos,pSVar5 != (System_Collections_Generic_List_Vector3__o *)0x0) {
														if (pSVar5->_size <= iVar18) {
															return false;
														}
														iVar4 = pSVar5->_size;
														pGVar6 = GridMgr_TypeInfo->static_fields->I;
														if ((pGVar6 == (GridMgr_o *)0x0) || (pTVar7 = pGVar6->MiscRndThreadSafe,pTVar7 == (ThreadSafeRandom_o *)0x0)) break;
														fVar23 = ThreadSafeRandom__RandomValue(pTVar7);
														if (fVar23 < (float)iVar14 / (float)(iVar4 - iVar18)) {
															pGVar17 = this->inst;
															type = __this_00->SpawnedType;
															if (pGVar17 == (GridPieceInst_o *)0x0) break;
															fVar23 = pGVar17->X;
															fVar19 = pGVar17->Y;
															numTurns = pGVar17->SpawnTurn;
															pGVar6 = GridMgr_TypeInfo->static_fields->I;
															if (pGVar6 == (GridMgr_o *)0x0) break;
															fVar21 = GridMgr__GetDefaultMoveSpeed(pGVar6);
															pGVar17 = (GridPieceInst_o *)thunk_FUN_1802f0450(GridPieceInst_TypeInfo);
															GridPieceInst___ctor(pGVar17,type,fVar23,fVar19,numTurns,fVar21);
															pGVar6 = GridMgr_TypeInfo->static_fields->I;
															if (pGVar6 == (GridMgr_o *)0x0) break;
															__this_01 = GridMgr__CreatePiece(pGVar6,pGVar17,false);
															pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
															if (pUVar15 == (UnityEngine_Transform_o *)0x0) break;
															pUVar16 = UnityEngine_Transform__get_position(aUStack_a8,pUVar15);
															pSVar5 = __this_00->_spawnPos;
															uVar2._0_4_ = pUVar16->x;
															uVar2._4_4_ = pUVar16->y;
															fVar23 = pUVar16->z;
															if ((pSVar5 == (System_Collections_Generic_List_Vector3__o *)0x0) || (System_Collections_Generic_List<Vector3>__get_Item(&UStack_d8,pSVar5,iVar18,(MethodInfo_13CDBD0 *)Method_System_Collections_Generic_List<Vector3>_get_Item__), __this_01 == (GridPieceObj_o *)0x0)) break;
															UStack_c8.x = UStack_d8.x;
															UStack_c8.y = UStack_d8.y;
															UStack_c8.z = UStack_d8.z;
															UStack_b8._0_8_ = uVar2;
															UStack_b8.z = fVar23;
															GridPieceObj__RunJustSpawned(__this_01,&UStack_b8,&UStack_c8);
															iVar14 = iVar14 + -1;
														}
														iVar18 = iVar18 + 1;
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
	LAB_18042360f:
		FUN_1802b5710();
		pcVar11 = (code *)swi(3);
		uVar13 = (*pcVar11)();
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
	// RVA: 0x423620 Offset: 0x422A20 VA: 0x180423620 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjEggSac_<_SpawnBabies>d__6__System_Collections_IEnumerator_Reset(GridPieceObjEggSac___SpawnBabies_d__6_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjEggSac_<_SpawnBabies>d__6_System_Collections_IEnumerator_Reset__);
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
