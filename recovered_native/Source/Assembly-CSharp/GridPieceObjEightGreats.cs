// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjEightGreats（另含 11 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjEightGreats : GridPieceObj // TypeDefIndex: 606
{
	// Fields
	public static GridPieceObjEightGreats I; // 0x0
	private CoroutineHandle _update; // 0x1A0
	private CoroutineHandle _phaseAnim; // 0x1A4
	public GridPieceObjEightBaby[] Babies; // 0x1A8
	public Material BabyMat; // 0x1B0
	public SubGridPieceObj MainBody; // 0x1B8
	public EGPhase CurPhase; // 0x1C0
	private EGPhase _prevPhase; // 0x1C4
	public EGMoveMode CurMoveMode; // 0x1C8
	private int _numActiveBabies; // 0x1CC
	private int _numPhasesSinceMoveChanged; // 0x1D0
	private float _revolveTheta; // 0x1D4
	private float _revolveDir; // 0x1D8
	public bool KilledBody; // 0x1DC
	private float[] _childRadius; // 0x1E0
	private EventInstance _curLoopingSFX; // 0x1E8
	private EventInstance _spinSFX; // 0x1F0
	public GameObject WrapperSpawnMarker; // 0x1F8
	public const float kOuterRadius = 3.7;
	public const float kInnerRadius = 1.375;
	public const float kModelScale = 1.25;
	public PartSys LandParts; // 0x200
	private List<Vector3> _spawnPos; // 0x208

	// Methods

	// RVA: 0x424710 Offset: 0x423B10 VA: 0x180424710 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjEightGreats__Init(GridPieceObjEightGreats_o *this, GridPieceInst_o *inst, MethodInfo *method)
		undefined8 uVar1;
		GridPieceObjEightBaby_array *pGVar2;
		UnityEngine_Component_o *__this_00;
		UnityEngine_Vector3_StaticFields *pUVar3;
		UnityEngine_GameObject_o *__this_01;
		code *pcVar4;
		System_Single_array *pSVar5;
		UnityEngine_Transform_o *pUVar6;
		uint uVar7;
		longlong lVar8;
		longlong lVar9;
		undefined8 uVar10;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_183441fc5 == '\0') {
			FUN_1802b54c0(&GridPieceObjEightGreats_TypeInfo);
			FUN_1802b54c0(&float___TypeInfo);
			DAT_183441fc5 = '\x01';
		}
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		GridPieceObjEightGreats_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0();
		if (this->_childRadius == (System_Single_array *)0x0) {
			pGVar2 = this->Babies;
			if (pGVar2 == (GridPieceObjEightBaby_array *)0x0) goto LAB_1804249ac;
			pSVar5 = (System_Single_array *)FUN_1802b4870(float___TypeInfo,*(undefined4 *)&pGVar2->max_length);
			this->_childRadius = pSVar5;
			thunk_FUN_180331db0();
		}
		pSVar5 = this->_childRadius;
		uVar7 = 0;
		if (pSVar5 != (System_Single_array *)0x0) {
			lVar8 = 0x20;
			lVar9 = 0x20;
			do {
				if (*(int *)&pSVar5->max_length <= (int)uVar7) {
					pGVar2 = this->Babies;
					if (pGVar2 != (GridPieceObjEightBaby_array *)0x0) {
						__this_01 = this->WrapperSpawnMarker;
						this->_numActiveBabies = *(int32_t *)&pGVar2->max_length;
						this->KilledBody = false;
						if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
							UnityEngine_GameObject__SetActive(__this_01,true);
							GridPieceObjEightGreats__SetTheta(this,0.0);
							this->_numPhasesSinceMoveChanged = 0;
							pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							if (DAT_183441c9d == '\0') {
								FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
								DAT_183441c9d = '\x01';
							}
							pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
							if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
								aUStack_38[0].x = (pUVar3->oneVector).x;
								aUStack_38[0].y = (pUVar3->oneVector).y;
								aUStack_38[0].z = (pUVar3->oneVector).z;
								UnityEngine_Transform__set_localScale(pUVar6,aUStack_38);
								return;
							}
						}
					}
					break;
				}
				pSVar5 = this->_childRadius;
				if (pSVar5 == (System_Single_array *)0x0) break;
				if (*(uint *)&pSVar5->max_length <= uVar7) {
	LAB_1804249b2:
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				*(undefined4 *)((longlong)pSVar5->m_Items + lVar9 + -0x20) = 0x3fb00000;
				pGVar2 = this->Babies;
				if (pGVar2 == (GridPieceObjEightBaby_array *)0x0) break;
				if (*(uint *)&pGVar2->max_length <= uVar7) goto LAB_1804249b2;
				__this_00 = *(UnityEngine_Component_o **)((longlong)pGVar2->m_Items + lVar8 + -0x20);
				if (__this_00 == (UnityEngine_Component_o *)0x0) break;
				pUVar6 = UnityEngine_Component__get_transform(__this_00);
				if (DAT_183441c9d == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441c9d = '\x01';
				}
				pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
				uVar1._0_4_ = (pUVar3->oneVector).x;
				uVar1._4_4_ = (pUVar3->oneVector).y;
				uVar10._0_4_ = (float)uVar1 * 1.25;
				if (pUVar6 == (UnityEngine_Transform_o *)0x0) break;
				uVar10._4_4_ = (pUVar3->oneVector).y * 1.25;
				aUStack_38[0]._0_8_ = uVar10;
				aUStack_38[0].z = (pUVar3->oneVector).z * 1.25;
				UnityEngine_Transform__set_localScale(pUVar6,aUStack_38);
				pSVar5 = this->_childRadius;
				uVar7 = uVar7 + 1;
				lVar9 = lVar9 + 4;
				lVar8 = lVar8 + 8;
			} while (pSVar5 != (System_Single_array *)0x0);
		}
	LAB_1804249ac:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x3F78B0 Offset: 0x3F6CB0 VA: 0x1803F78B0 Slot: 63
	public override bool CanApplyStatusEffect(StatusEffect ef)
	{
		// Ghidra: bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3073 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return false;
	}

	[IteratorStateMachine(typeof(GridPieceObjEightGreats.<_AnimateEntry>d__24))]
	// RVA: 0x4256D0 Offset: 0x424AD0 VA: 0x1804256D0 Slot: 24
	public override IEnumerator<float> _AnimateEntry(float delay = 0)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjEightGreats___AnimateEntry(GridPieceObjEightGreats_o *this, float delay, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441fc6 == '\0') {
			FUN_1802b54c0(&GridPieceObjEightGreats_<_AnimateEntry>d__24_TypeInfo);
			DAT_183441fc6 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightGreats_<_AnimateEntry>d__24_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)&msg[2].klass = delay;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x4237C0 Offset: 0x422BC0 VA: 0x1804237C0 Slot: 26
	public override void DestroyTouchingPieces()
	{
		// Ghidra: void GridPieceObjEightGreats__DestroyTouchingPieces(GridPieceObjEightGreats_o *this, MethodInfo *method)
		UnityEngine_Vector2_Fields point;
		ColMgr_o *pCVar1;
		System_Collections_Generic_List_Collider2D____o *pSVar2;
		GridMgr_o *pGVar3;
		System_Collections_Generic_Dictionary_object__int__o *__this_00;
		System_Collections_Generic_Dictionary_object__object__o *__this_01;
		code *pcVar4;
		bool bVar5;
		char cVar6;
		int32_t index;
		int32_t iVar7;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Vector2_Fields *pUVar8;
		UnityEngine_Collider2D_array *results;
		int64_t iVar9;
		Il2CppObject *pIVar10;
		ulonglong uVar11;
		ulonglong uVar12;
		longlong lVar13;
		UnityEngine_Vector3_o aUStack_48 [4];

		if (DAT_183441fc7 == '\0') {
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
			DAT_183441fc7 = '\x01';
		}
		pCVar1 = ColMgr_TypeInfo->static_fields->I;
		if (pCVar1 != (ColMgr_o *)0x0) {
			index = ColMgr__GetAvailColAlloc(pCVar1);
			__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_02 != (UnityEngine_Transform_o *)0x0) {
				pUVar8 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_48,__this_02);
				point = *pUVar8;
				pCVar1 = ColMgr_TypeInfo->static_fields->I;
				if ((pCVar1 != (ColMgr_o *)0x0) && (pSVar2 = pCVar1->ColAlloc,pSVar2 != (System_Collections_Generic_List_Collider2D____o *)0x0)) {
					results = (UnityEngine_Collider2D_array *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
					iVar7 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemies;
					uVar11 = 0;
					iVar7 = UnityEngine_Physics2D__OverlapCircleNonAlloc((UnityEngine_Vector2_o)point,5.0,results,iVar7);
					if (0 < iVar7) {
						lVar13 = 0x20;
						uVar12 = uVar11;
						do {
							pCVar1 = ColMgr_TypeInfo->static_fields->I;
							if ((pCVar1 == (ColMgr_o *)0x0) || (pSVar2 = pCVar1->ColAlloc,pSVar2 == (System_Collections_Generic_List_Collider2D____o *)0x0)) goto LAB_180423b12;
							iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
							if (iVar9 == 0) goto LAB_180423b12;
							if (*(uint *)(iVar9 + 0x18) <= (uint)uVar12) {
								FUN_1802b5700();
								pcVar4 = (code *)swi(3);
								(*pcVar4)();
								return;
							}
							pIVar10 = *(Il2CppObject **)(lVar13 + iVar9);
							pGVar3 = GridMgr_TypeInfo->static_fields->I;
							if ((pGVar3 == (GridMgr_o *)0x0) || (__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)pGVar3->PieceColDict,__this_00 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)) goto LAB_180423b12;
							bVar5 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_00,pIVar10,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
							if (bVar5) {
								pGVar3 = GridMgr_TypeInfo->static_fields->I;
								if ((pGVar3 == (GridMgr_o *)0x0) || (__this_01 = (System_Collections_Generic_Dictionary_object__object__o *)pGVar3->PieceColDict,__this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)) goto LAB_180423b12;
								pIVar10 = System_Collections_Generic_Dictionary<object,_object>__get_Item(__this_01,pIVar10,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__);
								if (pIVar10 == (Il2CppObject *)0x0) goto LAB_180423b12;
								cVar6 = (*pIVar10->klass->vtable[0x33].methodPtr)(pIVar10);
								if (cVar6 == '\0') {
									if ((GridPieceInst_o *)pIVar10[6].monitor == (GridPieceInst_o *)0x0) goto LAB_180423b12;
									GridPieceInst__InstantKill((GridPieceInst_o *)pIVar10[6].monitor,false);
								}
							}
							uVar12 = (ulonglong)((uint)uVar12 + 1);
							uVar11 = uVar11 + 1;
							lVar13 = lVar13 + 8;
						} while ((longlong)uVar11 < (longlong)iVar7);
					}
					pCVar1 = ColMgr_TypeInfo->static_fields->I;
					if (pCVar1 != (ColMgr_o *)0x0) {
						ColMgr__ReleaseColAlloc(pCVar1,index);
						return;
					}
				}
			}
		}
	LAB_180423b12:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x424040 Offset: 0x423440 VA: 0x180424040 Slot: 15
	protected override void InitChildren()
	{
		// Ghidra: void GridPieceObjEightGreats__InitChildren(GridPieceObjEightGreats_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		int32_t iVar4;
		MetaSaveData_o *__this_00;
		LevelMgr_o *pLVar5;
		GridPieceInst_o *pGVar6;
		longlong *plVar7;
		InfoDB_o *pIVar8;
		CharInfo_array *pCVar9;
		UnityEngine_Object_o *x;
		PlayerCharController_o *original;
		UnityEngine_Component_o *pUVar10;
		longlong lVar11;
		SubGridPieceObj_o *pSVar12;
		code *pcVar13;
		bool bVar14;
		LevelData_o *__this_01;
		GridPieceInst_o *pGVar15;
		longlong lVar16;
		UnityEngine_Transform_o *pUVar17;
		Il2CppObject *pIVar18;
		UnityEngine_GameObject_o *pUVar19;
		GridPieceObjEightBaby_array *pGVar20;
		uint idx;
		uint t;
		CharInfo_o *pCVar21;
		CharInfo_o *pCVar22;
		CharInfo_o *pCVar23;
		CharInfo_o *pCVar24;
		longlong lVar25;
		UnityEngine_Vector3_o aUStack_88 [8];

		if (DAT_183441fc8 == '\0') {
			FUN_1802b54c0(&GridPieceInst_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Object_Instantiate<PlayerCharController>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441fc8 = '\x01';
		}
		pCVar23 = (CharInfo_o *)0x0;
		__this_00 = MetaSaveData_TypeInfo->static_fields->I;
		pLVar5 = LevelMgr_TypeInfo->static_fields->I;
		if ((pLVar5 != (LevelMgr_o *)0x0) && (__this_00 != (MetaSaveData_o *)0x0)) {
			__this_01 = MetaSaveData__GetLvlData(__this_00,5,pLVar5->CurNGPlusLvl);
			pGVar20 = this->Babies;
			if (pGVar20 != (GridPieceObjEightBaby_array *)0x0) {
				lVar25 = 0x20;
				pCVar22 = pCVar23;
				pCVar21 = pCVar23;
				while( true ) {
					pGVar6 = this->super.Inst;
					idx = (uint)pCVar22;
					if (*(int *)&pGVar20->max_length <= (int)idx) break;
					if (pGVar6 == (GridPieceInst_o *)0x0) goto LAB_1804246f6;
					fVar1 = pGVar6->X;
					fVar2 = pGVar6->Y;
					iVar4 = pGVar6->SpawnTurn;
					fVar3 = pGVar6->MaxSpeed;
					pGVar15 = (GridPieceInst_o *)thunk_FUN_1802f0450(GridPieceInst_TypeInfo);
					GridPieceInst___ctor(pGVar15,8,fVar1,fVar2,iVar4,fVar3);
					pGVar6 = this->super.Inst;
					if ((pGVar6 == (GridPieceInst_o *)0x0) || (pGVar15 == (GridPieceInst_o *)0x0)) goto LAB_1804246f6;
					lVar16 = pGVar6->MaxHealth / 2;
					pGVar15->MaxHealth = lVar16;
					pGVar15->CurHealth = lVar16;
					GridPieceInst__InitChild(pGVar15,idx);
					pGVar20 = this->Babies;
					if (pGVar20 == (GridPieceObjEightBaby_array *)0x0) goto LAB_1804246f6;
					if (*(uint *)&pGVar20->max_length <= idx) {
	LAB_1804246fc:
						FUN_1802b5700();
						pcVar13 = (code *)swi(3);
						(*pcVar13)();
						return;
					}
					lVar16 = *(longlong *)((longlong)pGVar20->m_Items + lVar25 + -0x20);
					if (lVar16 == 0) goto LAB_1804246f6;
					*(GridPieceObjEightGreats_o **)(lVar16 + 0x1a0) = this;
					thunk_FUN_180331db0(lVar16 + 0x1a0,this);
					pGVar20 = this->Babies;
					if (pGVar20 == (GridPieceObjEightBaby_array *)0x0) goto LAB_1804246f6;
					if (*(uint *)&pGVar20->max_length <= idx) goto LAB_1804246fc;
					plVar7 = *(longlong **)((longlong)pGVar20->m_Items + lVar25 + -0x20);
					if (plVar7 == (longlong *)0x0) goto LAB_1804246f6;
					(**(code **)(*plVar7 + 0x1d8))();
					pCVar24 = pCVar21;
					while( true ) {
						pIVar8 = InfoDB_TypeInfo->static_fields->I;
						if ((pIVar8 == (InfoDB_o *)0x0) || (pCVar9 = pIVar8->Chars, pCVar9 == (CharInfo_array *)0x0)) goto LAB_1804246f6;
						t = (uint)pCVar21;
						pCVar22 = pCVar23;
						if (*(int *)&pCVar9->max_length <= (int)t) goto LAB_180424323;
						pCVar24 = (CharInfo_o *)(ulonglong)((int)pCVar24 + 1);
						if (__this_01 == (LevelData_o *)0x0) goto LAB_1804246f6;
						bVar14 = LevelData__DidCompleteWithChar(__this_01,t,1);
						if (bVar14) break;
						pCVar21 = (CharInfo_o *)(ulonglong)(t + 1);
					}
					pIVar8 = InfoDB_TypeInfo->static_fields->I;
					if ((pIVar8 == (InfoDB_o *)0x0) || (pCVar9 = pIVar8->Chars, pCVar9 == (CharInfo_array *)0x0)) goto LAB_1804246f6;
					if (*(uint *)&pCVar9->max_length <= t) goto LAB_1804246fc;
					pCVar22 = pCVar9->m_Items[(int)t];
	LAB_180424323:
					bVar14 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pCVar22,(UnityEngine_Object_o *)0x0);
					if (bVar14) {
						pIVar8 = InfoDB_TypeInfo->static_fields->I;
						if ((pIVar8 == (InfoDB_o *)0x0) || (pCVar9 = pIVar8->Chars, pCVar9 == (CharInfo_array *)0x0)) goto LAB_1804246f6;
						if (*(int *)&pCVar9->max_length == 0) goto LAB_1804246fc;
						pCVar22 = pCVar9->m_Items[0];
					}
					pGVar20 = this->Babies;
					if (pGVar20 == (GridPieceObjEightBaby_array *)0x0) goto LAB_1804246f6;
					if (*(uint *)&pGVar20->max_length <= idx) goto LAB_1804246fc;
					lVar16 = *(longlong *)((longlong)pGVar20->m_Items + lVar25 + -0x20);
					if (lVar16 == 0) goto LAB_1804246f6;
					x = *(UnityEngine_Object_o **)(lVar16 + 0x1d8);
					bVar14 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
					if (bVar14) {
						if (pCVar22 == (CharInfo_o *)0x0) goto LAB_1804246f6;
						pGVar20 = this->Babies;
						original = pCVar22->PrefabChar;
						if (pGVar20 == (GridPieceObjEightBaby_array *)0x0) goto LAB_1804246f6;
						if (*(uint *)&pGVar20->max_length <= idx) goto LAB_1804246fc;
						lVar16 = *(longlong *)((longlong)pGVar20->m_Items + lVar25 + -0x20);
						if ((lVar16 == 0) || (pUVar10 = *(UnityEngine_Component_o **)(lVar16 + 0x70),pUVar10 == (UnityEngine_Component_o *)0x0)) goto LAB_1804246f6;
						pUVar17 = UnityEngine_Component__get_transform(pUVar10);
						pIVar18 = UnityEngine_Object__Instantiate<object> ((Il2CppObject *)original,pUVar17,(MethodInfo_95DA00 *)Method_UnityEngine_Object_Instantiate<PlayerCharController>__);
						if (((pIVar18 == (Il2CppObject *)0x0) || ((UnityEngine_Component_o *)pIVar18[3].monitor == (UnityEngine_Component_o *)0x0)) || (pUVar19 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar18[3].monitor),pUVar19 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804246f6;
						UnityEngine_GameObject__SetActive(pUVar19,false);
						(*pIVar18->klass->vtable[5].methodPtr)(pIVar18,this->BabyMat,pIVar18->klass->vtable[5].method);
						pGVar20 = this->Babies;
						if (pGVar20 == (GridPieceObjEightBaby_array *)0x0) goto LAB_1804246f6;
						if (*(uint *)&pGVar20->max_length <= idx) goto LAB_1804246fc;
						lVar16 = *(longlong *)((longlong)pGVar20->m_Items + lVar25 + -0x20);
						if (lVar16 == 0) goto LAB_1804246f6;
						*(Il2CppObject **)(lVar16 + 0x1d8) = pIVar18;
						thunk_FUN_180331db0(lVar16 + 0x1d8,pIVar18);
					}
					pGVar20 = this->Babies;
					if (pGVar20 == (GridPieceObjEightBaby_array *)0x0) goto LAB_1804246f6;
					if (*(uint *)&pGVar20->max_length <= idx) goto LAB_1804246fc;
					lVar16 = *(longlong *)((longlong)pGVar20->m_Items + lVar25 + -0x20);
					if ((lVar16 == 0) || (*(longlong *)(lVar16 + 0x1d8) == 0)) goto LAB_1804246f6;
					lVar11 = *(longlong *)(lVar16 + 0x80);
					if (lVar11 == 0) goto LAB_1804246f6;
					*(undefined8 *)(lVar11 + 0x30) = *(undefined8 *)(*(longlong *)(lVar16 + 0x1d8) + 0x28);
					thunk_FUN_180331db0(lVar11 + 0x30);
					pGVar20 = this->Babies;
					if (pGVar20 == (GridPieceObjEightBaby_array *)0x0) goto LAB_1804246f6;
					if (*(uint *)&pGVar20->max_length <= idx) goto LAB_1804246fc;
					lVar16 = *(longlong *)((longlong)pGVar20->m_Items + lVar25 + -0x20);
					if (((lVar16 == 0) || (pUVar10 = *(UnityEngine_Component_o **)(lVar16 + 0x1d8),pUVar10 == (UnityEngine_Component_o *)0x0)) || (pUVar17 = UnityEngine_Component__get_transform(pUVar10),pUVar17 == (UnityEngine_Transform_o *)0x0)) goto LAB_1804246f6;
					aUStack_88[0].z = 90.0;
					aUStack_88[0].x = 90.0;
					aUStack_88[0].y = -90.0;
					UnityEngine_Transform__set_localEulerAngles(pUVar17,aUStack_88);
					pGVar20 = this->Babies;
					pCVar22 = (CharInfo_o *)(ulonglong)(idx + 1);
					lVar25 = lVar25 + 8;
					pCVar21 = pCVar24;
					if (pGVar20 == (GridPieceObjEightBaby_array *)0x0) goto LAB_1804246f6;
				}
				if (pGVar6 != (GridPieceInst_o *)0x0) {
					fVar1 = pGVar6->X;
					fVar2 = pGVar6->Y;
					iVar4 = pGVar6->SpawnTurn;
					fVar3 = pGVar6->MaxSpeed;
					pGVar15 = (GridPieceInst_o *)thunk_FUN_1802f0450(GridPieceInst_TypeInfo);
					GridPieceInst___ctor(pGVar15,0x2d,fVar1,fVar2,iVar4,fVar3);
					pGVar6 = this->super.Inst;
					if ((pGVar6 != (GridPieceInst_o *)0x0) && (pGVar15 != (GridPieceInst_o *)0x0)) {
						pGVar15->MaxHealth = pGVar6->MaxHealth;
						GridPieceInst__InitChild(pGVar15,9);
						pSVar12 = this->MainBody;
						if (pSVar12 != (SubGridPieceObj_o *)0x0) {
							pSVar12->Owner = (GridPieceObj_o *)this;
							thunk_FUN_180331db0(&pSVar12->Owner,this);
							pSVar12 = this->MainBody;
							if (pSVar12 != (SubGridPieceObj_o *)0x0) {
								(*(pSVar12->klass->vtable)._10_Init.methodPtr)();
								pSVar12 = this->MainBody;
								if ((pSVar12 != (SubGridPieceObj_o *)0x0) && (pUVar19 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pSVar12),pUVar19 != (UnityEngine_GameObject_o *)0x0)) {
									UnityEngine_GameObject__SetActive(pUVar19,true);
									return;
								}
							}
						}
					}
				}
			}
		}
	LAB_1804246f6:
		FUN_1802b5710();
		pcVar13 = (code *)swi(3);
		(*pcVar13)();
		return;
	}

	// RVA: 0x4249C0 Offset: 0x423DC0 VA: 0x1804249C0 Slot: 17
	public override void OnChildDied(SubGridPieceObj child)
	{
		// Ghidra: void GridPieceObjEightGreats__OnChildDied(GridPieceObjEightGreats_o *this, SubGridPieceObj_o *child, MethodInfo *method)
		int32_t *piVar1;
		int32_t length;
		GridPieceShadow_o *__this_00;
		System_Collections_Generic_List_StatusEffInd__o *pSVar2;
		FXMgr_o *__this_01;
		GridPieceInst_o *__this_02;
		AudioMgr_o *pAVar3;
		code *pcVar4;
		bool bVar5;
		MEC_CoroutineHandle_o MVar6;
		int iVar7;
		UnityEngine_GameObject_o *pUVar8;
		SubGridPieceObj_o *pSVar9;
		StatusEffInd_o *ind;
		UnityEngine_Transform_o *tgtXfm;
		Il2CppObject *msg;

		if (DAT_183441fc9 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffInd>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffInd>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffInd>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9815/*"event:/enemy/break_big"*/);
			DAT_183441fc9 = '\x01';
		}
		pSVar9 = this->MainBody;
		bVar5 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)child,(UnityEngine_Object_o *)pSVar9);
		if (bVar5) {
			__this_00 = this->super.Shadow;
			this->KilledBody = true;
			if ((__this_00 != (GridPieceShadow_o *)0x0) && (pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00),pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar8,false);
				pSVar9 = this->MainBody;
				iVar7 = 0;
				if (pSVar9 != (SubGridPieceObj_o *)0x0) {
					while (pSVar2 = pSVar9->super.AttachedInds,pSVar2 != (System_Collections_Generic_List_StatusEffInd__o *)0x0) {
						if (pSVar2->_size <= iVar7) {
							pSVar9 = this->MainBody;
							if ((pSVar9 != (SubGridPieceObj_o *)0x0) && (pSVar2 = pSVar9->super.AttachedInds,pSVar2 != (System_Collections_Generic_List_StatusEffInd__o *)0x0)) {
								length = pSVar2->_size;
								piVar1 = &pSVar2->_version;
								*piVar1 = *piVar1 + 1;
								pSVar2->_size = 0;
								if (0 < length) {
									System_Array__Clear((System_Array_o *)pSVar2->_items,0,length);
								}
								pAVar3 = AudioMgr_TypeInfo->static_fields->I;
								tgtXfm = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
								if (pAVar3 != (AudioMgr_o *)0x0) {
									AudioMgr__PlayEvent(pAVar3,"event:/enemy/break_big",tgtXfm,1.0);
									MVar6._id = (MEC_CoroutineHandle_Fields)this->_phaseAnim._id;
									MEC_Timing__KillCoroutines(MVar6);
									MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_update._id);
									pUVar8 = this->WrapperSpawnMarker;
									if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
										UnityEngine_GameObject__SetActive(pUVar8,false);
										if (DAT_183441fca == '\0') {
											FUN_1802b54c0(&GridPieceObjEightGreats_<_RunKilledBody>d__28_TypeInfo);
											DAT_183441fca = '\x01';
										}
										msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightGreats_<_RunKilledBody>d__28_TypeInfo);
										Mathk__Log__ICF1633(msg);
										*(undefined4 *)&msg[1].klass = 0;
										msg[1].monitor = this;
										thunk_FUN_180331db0(&msg[1].monitor);
										MVar6 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
										this->_phaseAnim._id = (int32_t)MVar6._id;
										goto LAB_180424c9b;
									}
								}
							}
							break;
						}
						pSVar9 = this->MainBody;
						__this_01 = FXMgr_TypeInfo->static_fields->I;
						if (((pSVar9 == (SubGridPieceObj_o *)0x0) || (pSVar2 = pSVar9->super.AttachedInds,pSVar2 == (System_Collections_Generic_List_StatusEffInd__o *)0x0)) || (ind = (StatusEffInd_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,iVar7,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<StatusEffInd>_get_Item__),__this_01 == (FXMgr_o *)0x0)) break;
						FXMgr__RemoveStatusEffInd(__this_01,ind);
						pSVar9 = this->MainBody;
						iVar7 = iVar7 + 1;
						if (pSVar9 == (SubGridPieceObj_o *)0x0) break;
					}
				}
			}
		}
		else {
			piVar1 = &this->_numActiveBabies;
			*piVar1 = *piVar1 + -1;
	LAB_180424c9b:
			iVar7 = this->GetNumActiveChildren() /*virtual slot 16*/;
			if (iVar7 != 0) {
				return;
			}
			__this_02 = this->super.Inst;
			if (__this_02 != (GridPieceInst_o *)0x0) {
				GridPieceInst__SetState(__this_02,1);
				pAVar3 = AudioMgr_TypeInfo->static_fields->I;
				if (pAVar3 != (AudioMgr_o *)0x0) {
					AudioMgr__FadeOutMusic(pAVar3,1.5);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjEightGreats.<_RunKilledBody>d__28))]
	// RVA: 0x425970 Offset: 0x424D70 VA: 0x180425970
	private IEnumerator<float> _RunKilledBody()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjEightGreats___RunKilledBody(GridPieceObjEightGreats_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441fca == '\0') {
			FUN_1802b54c0(&GridPieceObjEightGreats_<_RunKilledBody>d__28_TypeInfo);
			DAT_183441fca = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightGreats_<_RunKilledBody>d__28_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x424F40 Offset: 0x424340 VA: 0x180424F40
	public void SetMoveMode(EGMoveMode m)
	{
		// Ghidra: void GridPieceObjEightGreats__SetMoveMode(GridPieceObjEightGreats_o *this, int32_t m, MethodInfo *method)
		int32_t iVar1;
		int iVar2;
		GridPieceObjEightBaby_o *__this_00;
		code *pcVar3;
		MEC_CoroutineHandle_o MVar4;
		GridPieceObjEightBaby_array *pGVar5;
		Il2CppObject *msg;
		uint uVar6;
		longlong lVar7;

		if (DAT_183441fcb == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441fcb = '\x01';
		}
		iVar1 = this->CurMoveMode;
		this->CurMoveMode = m;
		MVar4._id = (MEC_CoroutineHandle_Fields)this->_phaseAnim._id;
		MEC_Timing__KillCoroutines(MVar4);
		pGVar5 = this->Babies;
		uVar6 = 0;
		if (pGVar5 != (GridPieceObjEightBaby_array *)0x0) {
			lVar7 = 0x20;
			do {
				if (*(int *)&pGVar5->max_length <= (int)uVar6) {
					iVar2 = this->CurMoveMode;
					if (iVar2 == 0) {
						if (DAT_183441fcc == '\0') {
							FUN_1802b54c0(&GridPieceObjEightGreats_<_RunBounce>d__30_TypeInfo);
							DAT_183441fcc = '\x01';
						}
						msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightGreats_<_RunBounce>d__30_TypeInfo);
						Mathk__Log__ICF1633(msg);
						*(undefined4 *)&msg[1].klass = 0;
						msg[2].klass = (Il2CppClass *)this;
						thunk_FUN_180331db0(msg + 2);
						*(int32_t *)&msg[1].monitor = iVar1;
					}
					else {
						if (iVar2 != 1) {
							return;
						}
						if (DAT_183441fcd == '\0') {
							FUN_1802b54c0(&GridPieceObjEightGreats_<_LineUpAtBack>d__31_TypeInfo);
							DAT_183441fcd = '\x01';
						}
						msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightGreats_<_LineUpAtBack>d__31_TypeInfo);
						Mathk__Log__ICF1633(msg);
						*(undefined4 *)&msg[1].klass = 0;
						msg[1].monitor = this;
						thunk_FUN_180331db0(&msg[1].monitor);
					}
					MVar4 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
					this->_phaseAnim._id = (int32_t)MVar4._id;
					return;
				}
				pGVar5 = this->Babies;
				if (pGVar5 == (GridPieceObjEightBaby_array *)0x0) break;
				if (*(uint *)&pGVar5->max_length <= uVar6) {
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				__this_00 = *(GridPieceObjEightBaby_o **)((longlong)pGVar5->m_Items + lVar7 + -0x20);
				if (__this_00 == (GridPieceObjEightBaby_o *)0x0) break;
				GridPieceObjEightBaby__CancelCurMove(__this_00);
				pGVar5 = this->Babies;
				uVar6 = uVar6 + 1;
				lVar7 = lVar7 + 8;
			} while (pGVar5 != (GridPieceObjEightBaby_array *)0x0);
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjEightGreats.<_RunBounce>d__30))]
	// RVA: 0x425830 Offset: 0x424C30 VA: 0x180425830
	private IEnumerator<float> _RunBounce(EGMoveMode prevMode)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjEightGreats___RunBounce(GridPieceObjEightGreats_o *this, int32_t prevMode, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441fcc == '\0') {
			FUN_1802b54c0(&GridPieceObjEightGreats_<_RunBounce>d__30_TypeInfo);
			DAT_183441fcc = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightGreats_<_RunBounce>d__30_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		*(int32_t *)&msg[1].monitor = prevMode;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjEightGreats.<_LineUpAtBack>d__31))]
	// RVA: 0x425750 Offset: 0x424B50 VA: 0x180425750
	private IEnumerator<float> _LineUpAtBack()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjEightGreats___LineUpAtBack(GridPieceObjEightGreats_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441fcd == '\0') {
			FUN_1802b54c0(&GridPieceObjEightGreats_<_LineUpAtBack>d__31_TypeInfo);
			DAT_183441fcd = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightGreats_<_LineUpAtBack>d__31_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x423F20 Offset: 0x423320 VA: 0x180423F20 Slot: 35
	public override void HitFlash(DamageType dmgType)
	{
		// Ghidra: void GridPieceObjEightGreats__HitFlash(GridPieceObjEightGreats_o *this, int32_t dmgType, MethodInfo *method)
		longlong lVar1;
		longlong *plVar2;
		code *pcVar3;
		SubGridPieceObj_array *pSVar4;
		longlong lVar5;
		uint uVar6;

		if (DAT_183441fce == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183441fce = '\x01';
		}
		if (PlayerPrefsMgr_TypeInfo->static_fields->sReduceFlashing != false) {
			return;
		}
		GridPieceObj__HitFlash((GridPieceObj_o *)this,dmgType);
		pSVar4 = this->super.Children;
		uVar6 = 0;
		if (pSVar4 != (SubGridPieceObj_array *)0x0) {
			lVar5 = 0x20;
			do {
				if (*(int *)&pSVar4->max_length <= (int)uVar6) {
					return;
				}
				pSVar4 = this->super.Children;
				if (pSVar4 == (SubGridPieceObj_array *)0x0) break;
				if (*(uint *)&pSVar4->max_length <= uVar6) {
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				lVar1 = *(longlong *)((longlong)pSVar4->m_Items + lVar5 + -0x20);
				if (lVar1 == 0) break;
				if ((*(longlong *)(lVar1 + 0x68) == 0) || (*(int *)(*(longlong *)(lVar1 + 0x68) + 0x48) == 1)) {
					plVar2 = *(longlong **)((longlong)(this->super.Children)->m_Items + lVar5 + -0x20);
					lVar1 = *plVar2;
					(**(code **)(lVar1 + 0x368))(plVar2,dmgType,*(undefined8 *)(lVar1 + 0x370));
				}
				pSVar4 = this->super.Children;
				uVar6 = uVar6 + 1;
				lVar5 = lVar5 + 8;
			} while (pSVar4 != (SubGridPieceObj_array *)0x0);
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjEightGreats.<_RunHitTilt>d__33))]
	// RVA: 0x4258B0 Offset: 0x424CB0 VA: 0x1804258B0 Slot: 39
	protected override IEnumerator<float> _RunHitTilt(Vector2 hitNormal, Vector3 hitOffset, float intensity, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjEightGreats___RunHitTilt(GridPieceObjEightGreats_o *this, UnityEngine_Vector2_o hitNormal, UnityEngine_Vector3_o *hitOffset, float intensity, float len, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441fcf == '\0') {
			FUN_1802b54c0(&GridPieceObjEightGreats_<_RunHitTilt>d__33_TypeInfo);
			DAT_183441fcf = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightGreats_<_RunHitTilt>d__33_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x424DC0 Offset: 0x4241C0 VA: 0x180424DC0 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjEightGreats__Reset(GridPieceObjEightGreats_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		AudioMgr_o *pAVar1;
		GameMgr_o *pGVar2;
		code *pcVar3;
		bool bVar4;

		if (DAT_183441fd0 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441fd0 = '\x01';
		}
		GridPieceObj__Reset((GridPieceObj_o *)this);
		handle._id = (MEC_CoroutineHandle_Fields)this->_update._id;
		MEC_Timing__KillCoroutines(handle);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_phaseAnim._id);
		bVar4 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&this->_curLoopingSFX);
		if (bVar4) {
			pAVar1 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar1 == (AudioMgr_o *)0x0) goto LAB_180424f37;
			AudioMgr__StopEventInst(pAVar1,(FMOD_Studio_EventInstance_o)this->_curLoopingSFX.handle);
			pGVar2 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar2 == (GameMgr_o *)0x0) goto LAB_180424f37;
			GameMgr__DeregisterLoopingSFX(pGVar2,(FMOD_Studio_EventInstance_o)this->_curLoopingSFX.handle);
		}
		bVar4 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&this->_spinSFX);
		if (!bVar4) {
			return;
		}
		pAVar1 = AudioMgr_TypeInfo->static_fields->I;
		if (pAVar1 != (AudioMgr_o *)0x0) {
			AudioMgr__StopEventInst(pAVar1,(FMOD_Studio_EventInstance_o)this->_spinSFX.handle);
			pGVar2 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar2 != (GameMgr_o *)0x0) {
				GameMgr__DeregisterLoopingSFX(pGVar2,(FMOD_Studio_EventInstance_o)this->_spinSFX.handle);
				return;
			}
		}
	LAB_180424f37:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x425110 Offset: 0x424510 VA: 0x180425110
	public void SetPhase(EGPhase ph)
	{
		// Ghidra: void GridPieceObjEightGreats__SetPhase(GridPieceObjEightGreats_o *this, int32_t ph, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;
		GridPieceObjEightGreats___RunStraightBalls_d__37_c *pGVar2;

		if (DAT_183441fd1 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441fd1 = '\x01';
		}
		if (ph != 0) {
			this->_prevPhase = ph;
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_phaseAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		this->CurPhase = ph;
		if (ph == 0) {
			pGVar2 = (GridPieceObjEightGreats___RunStraightBalls_d__37_c *)GridPieceObjEightGreats_<_RunIdle>d__36_TypeInfo;
			if (DAT_183441fd2 == '\0') {
				FUN_1802b54c0(&GridPieceObjEightGreats_<_RunIdle>d__36_TypeInfo);
				DAT_183441fd2 = '\x01';
				pGVar2 = (GridPieceObjEightGreats___RunStraightBalls_d__37_c *)GridPieceObjEightGreats_<_RunIdle>d__36_TypeInfo;
			}
		}
		else if (ph == 1) {
			pGVar2 = GridPieceObjEightGreats_<_RunStraightBalls>d__37_TypeInfo;
			if (DAT_183441fd3 == '\0') {
				FUN_1802b54c0(&GridPieceObjEightGreats_<_RunStraightBalls>d__37_TypeInfo);
				DAT_183441fd3 = '\x01';
				pGVar2 = GridPieceObjEightGreats_<_RunStraightBalls>d__37_TypeInfo;
			}
		}
		else if (ph == 2) {
			pGVar2 = (GridPieceObjEightGreats___RunStraightBalls_d__37_c *)GridPieceObjEightGreats_<_RunSpawning>d__39_TypeInfo;
			if (DAT_183441fd4 == '\0') {
				FUN_1802b54c0(&GridPieceObjEightGreats_<_RunSpawning>d__39_TypeInfo);
				DAT_183441fd4 = '\x01';
				pGVar2 = (GridPieceObjEightGreats___RunStraightBalls_d__37_c *)GridPieceObjEightGreats_<_RunSpawning>d__39_TypeInfo;
			}
		}
		else if (ph == 3) {
			pGVar2 = (GridPieceObjEightGreats___RunStraightBalls_d__37_c *)GridPieceObjEightGreats_<_RunShootAtPlayer>d__40_TypeInfo;
			if (DAT_183441fd5 == '\0') {
				FUN_1802b54c0(&GridPieceObjEightGreats_<_RunShootAtPlayer>d__40_TypeInfo);
				DAT_183441fd5 = '\x01';
				pGVar2 = (GridPieceObjEightGreats___RunStraightBalls_d__37_c *)GridPieceObjEightGreats_<_RunShootAtPlayer>d__40_TypeInfo;
			}
		}
		else {
			if (ph != 4) {
				return;
			}
			pGVar2 = (GridPieceObjEightGreats___RunStraightBalls_d__37_c *)GridPieceObjEightGreats_<_RunWideBalls>d__41_TypeInfo;
			if (DAT_183441fd6 == '\0') {
				FUN_1802b54c0(&GridPieceObjEightGreats_<_RunWideBalls>d__41_TypeInfo);
				DAT_183441fd6 = '\x01';
				pGVar2 = (GridPieceObjEightGreats___RunStraightBalls_d__37_c *)GridPieceObjEightGreats_<_RunWideBalls>d__41_TypeInfo;
			}
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(pGVar2);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_phaseAnim._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjEightGreats.<_RunIdle>d__36))]
	// RVA: 0x425900 Offset: 0x424D00 VA: 0x180425900
	private IEnumerator<float> _RunIdle()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjEightGreats___RunIdle(GridPieceObjEightGreats_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441fd2 == '\0') {
			FUN_1802b54c0(&GridPieceObjEightGreats_<_RunIdle>d__36_TypeInfo);
			DAT_183441fd2 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightGreats_<_RunIdle>d__36_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjEightGreats.<_RunStraightBalls>d__37))]
	// RVA: 0x425AC0 Offset: 0x424EC0 VA: 0x180425AC0
	private IEnumerator<float> _RunStraightBalls()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjEightGreats___RunStraightBalls(GridPieceObjEightGreats_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441fd3 == '\0') {
			FUN_1802b54c0(&GridPieceObjEightGreats_<_RunStraightBalls>d__37_TypeInfo);
			DAT_183441fd3 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightGreats_<_RunStraightBalls>d__37_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjEightGreats.<_RunSpawning>d__39))]
	// RVA: 0x425A50 Offset: 0x424E50 VA: 0x180425A50
	private IEnumerator<float> _RunSpawning()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjEightGreats___RunSpawning(GridPieceObjEightGreats_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441fd4 == '\0') {
			FUN_1802b54c0(&GridPieceObjEightGreats_<_RunSpawning>d__39_TypeInfo);
			DAT_183441fd4 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightGreats_<_RunSpawning>d__39_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjEightGreats.<_RunShootAtPlayer>d__40))]
	// RVA: 0x4259E0 Offset: 0x424DE0 VA: 0x1804259E0
	private IEnumerator<float> _RunShootAtPlayer()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjEightGreats___RunShootAtPlayer(GridPieceObjEightGreats_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441fd5 == '\0') {
			FUN_1802b54c0(&GridPieceObjEightGreats_<_RunShootAtPlayer>d__40_TypeInfo);
			DAT_183441fd5 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightGreats_<_RunShootAtPlayer>d__40_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjEightGreats.<_RunWideBalls>d__41))]
	// RVA: 0x425B30 Offset: 0x424F30 VA: 0x180425B30
	private IEnumerator<float> _RunWideBalls()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjEightGreats___RunWideBalls(GridPieceObjEightGreats_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441fd6 == '\0') {
			FUN_1802b54c0(&GridPieceObjEightGreats_<_RunWideBalls>d__41_TypeInfo);
			DAT_183441fd6 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightGreats_<_RunWideBalls>d__41_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x425470 Offset: 0x424870 VA: 0x180425470
	private void SetTheta(float theta)
	{
		// Ghidra: void GridPieceObjEightGreats__SetTheta(GridPieceObjEightGreats_o *this, float theta, MethodInfo *method)
		float fVar1;
		GridSpriteObj_o *__this_00;
		System_Single_array *pSVar2;
		UnityEngine_Component_o *__this_01;
		code *pcVar3;
		UnityEngine_Transform_o *pUVar4;
		GridPieceObjEightBaby_array *pGVar5;
		longlong lVar6;
		longlong lVar7;
		uint uVar8;
		float fVar9;
		float fVar10;
		UnityEngine_Vector3_o aUStack_68 [8];

		if (DAT_183441fd7 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441fd7 = '\x01';
		}
		if (this->KilledBody != false) {
			return;
		}
		fVar9 = Mathk__ModTheta(theta);
		__this_00 = this->super.SpriteObj;
		this->_revolveTheta = fVar9;
		if (__this_00 != (GridSpriteObj_o *)0x0) {
			pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
				aUStack_68[0].x = 0.0;
				aUStack_68[0].y = 0.0;
				aUStack_68[0].z = this->_revolveTheta * 57.29578;
				UnityEngine_Transform__set_localEulerAngles(pUVar4,aUStack_68);
				pGVar5 = this->Babies;
				uVar8 = 0;
				if (pGVar5 != (GridPieceObjEightBaby_array *)0x0) {
					lVar7 = 0x20;
					lVar6 = 0x20;
					while( true ) {
						if (*(int *)&pGVar5->max_length <= (int)uVar8) {
							return;
						}
						pGVar5 = this->Babies;
						if (pGVar5 == (GridPieceObjEightBaby_array *)0x0) break;
						fVar10 = ((float)uVar8 / (float)*(int *)&pGVar5->max_length) * 3.141593;
						fVar9 = (float)FUN_18034bd60(fVar10 + fVar10);
						fVar10 = (float)FUN_18034ca70(fVar10 + fVar10);
						pSVar2 = this->_childRadius;
						if (pSVar2 == (System_Single_array *)0x0) break;
						if (*(uint *)&pSVar2->max_length <= uVar8) {
	LAB_1804256ad:
							FUN_1802b5700();
							pcVar3 = (code *)swi(3);
							(*pcVar3)();
							return;
						}
						fVar1 = *(float *)((longlong)pSVar2->m_Items + lVar6 + -0x20);
						pGVar5 = this->Babies;
						if (*(uint *)&pGVar5->max_length <= uVar8) goto LAB_1804256ad;
						__this_01 = *(UnityEngine_Component_o **)((longlong)pGVar5->m_Items + lVar7 + -0x20);
						if ((__this_01 == (UnityEngine_Component_o *)0x0) || (pUVar4 = UnityEngine_Component__get_transform(__this_01),pUVar4 == (UnityEngine_Transform_o *)0x0)) break;
						aUStack_68[0].y = fVar1 * fVar10;
						aUStack_68[0].x = fVar1 * fVar9;
						aUStack_68[0].z = fVar1 * 0.0;
						UnityEngine_Transform__set_localPosition(pUVar4,aUStack_68);
						pGVar5 = this->Babies;
						uVar8 = uVar8 + 1;
						lVar6 = lVar6 + 4;
						lVar7 = lVar7 + 8;
						if (pGVar5 == (GridPieceObjEightBaby_array *)0x0) break;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjEightGreats.<_MyUpdate>d__43))]
	// RVA: 0x4257C0 Offset: 0x424BC0 VA: 0x1804257C0
	private IEnumerator<float> _MyUpdate()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjEightGreats___MyUpdate(GridPieceObjEightGreats_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441fd8 == '\0') {
			FUN_1802b54c0(&GridPieceObjEightGreats_<_MyUpdate>d__43_TypeInfo);
			DAT_183441fd8 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightGreats_<_MyUpdate>d__43_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 51
	public override bool ShouldDestroyPieceOnTouch()
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	// RVA: 0x423DF0 Offset: 0x4231F0 VA: 0x180423DF0 Slot: 79
	public override float GetHealthPct()
	{
		// Ghidra: float GridPieceObjEightGreats__GetHealthPct(GridPieceObjEightGreats_o *this, MethodInfo *method)
		GridPieceObjEightBaby_array *pGVar1;
		longlong lVar2;
		longlong *plVar3;
		SubGridPieceObj_o *pSVar4;
		code *pcVar5;
		GridPieceObjEightBaby_array *pGVar6;
		uint uVar7;
		longlong lVar8;
		float fVar9;
		float fVar10;

		uVar7 = 0;
		fVar10 = 0.0;
		pGVar6 = this->Babies;
		if (pGVar6 != (GridPieceObjEightBaby_array *)0x0) {
			lVar8 = 0x20;
			do {
				pGVar1 = this->Babies;
				if (*(int *)&pGVar6->max_length <= (int)uVar7) {
					if ((pGVar1 != (GridPieceObjEightBaby_array *)0x0) && (pSVar4 = this->MainBody, pSVar4 != (SubGridPieceObj_o *)0x0)) {
						fVar9 = (float)pSVar4->GetHealthPct() /*virtual slot 79*/;
						return (fVar10 / (float)*(int *)&pGVar1->max_length) * 0.5 + fVar9 * 0.5;
					}
					break;
				}
				if (pGVar1 == (GridPieceObjEightBaby_array *)0x0) break;
				if (*(uint *)&pGVar1->max_length <= uVar7) {
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					fVar10 = (float)(*pcVar5)();
					return fVar10;
				}
				lVar2 = *(longlong *)((longlong)pGVar1->m_Items + lVar8 + -0x20);
				if (lVar2 == 0) break;
				if ((*(longlong *)(lVar2 + 0x68) != 0) && (0 < *(longlong *)(*(longlong *)(lVar2 + 0x68) + 0x30))) {
					plVar3 = *(longlong **)((longlong)pGVar1->m_Items + lVar8 + -0x20);
					lVar2 = *plVar3;
					fVar9 = (float)(**(code **)(lVar2 + 0x628))(plVar3,*(undefined8 *)(lVar2 + 0x630));
					fVar10 = fVar10 + fVar9;
				}
				pGVar6 = this->Babies;
				uVar7 = uVar7 + 1;
				lVar8 = lVar8 + 8;
			} while (pGVar6 != (GridPieceObjEightBaby_array *)0x0);
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		fVar10 = (float)(*pcVar5)();
		return fVar10;
	}

	// RVA: 0x424D20 Offset: 0x424120 VA: 0x180424D20
	private void PulseBabies()
	{
		// Ghidra: void GridPieceObjEightGreats__PulseBabies(GridPieceObjEightGreats_o *this, MethodInfo *method)
		longlong lVar1;
		code *pcVar2;
		GridPieceObjEightBaby_array *pGVar3;
		longlong lVar4;
		uint uVar5;

		uVar5 = 0;
		pGVar3 = this->Babies;
		if (pGVar3 != (GridPieceObjEightBaby_array *)0x0) {
			lVar4 = 0x20;
			do {
				if (*(int *)&pGVar3->max_length <= (int)uVar5) {
					return;
				}
				pGVar3 = this->Babies;
				if (pGVar3 == (GridPieceObjEightBaby_array *)0x0) break;
				if (*(uint *)&pGVar3->max_length <= uVar5) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				lVar1 = *(longlong *)((longlong)pGVar3->m_Items + lVar4 + -0x20);
				if (lVar1 == 0) break;
				if ((*(longlong *)(lVar1 + 0x68) != 0) && (*(int *)(*(longlong *)(lVar1 + 0x68) + 0x48) != 1)) {
					GridPieceObjEightBaby__RunPulse(*(GridPieceObjEightBaby_o **)((longlong)(this->Babies)->m_Items + lVar4 + -0x20));
				}
				pGVar3 = this->Babies;
				uVar5 = uVar5 + 1;
				lVar4 = lVar4 + 8;
			} while (pGVar3 != (GridPieceObjEightBaby_array *)0x0);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x423B20 Offset: 0x422F20 VA: 0x180423B20 Slot: 57
	public override void Die(bool runDeathAnim)
	{
		// Ghidra: void GridPieceObjEightGreats__Die(GridPieceObjEightGreats_o *this, bool runDeathAnim, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		int iVar1;
		AudioMgr_o *pAVar2;
		GameMgr_o *pGVar3;
		LevelMgr_o *pLVar4;
		MetaSaveData_o *__this_00;
		GameCheatMgr_o *pGVar5;
		GridMgr_o *pGVar6;
		GameCompleteObjDLC_o *__this_01;
		code *pcVar7;
		bool bVar8;
		int32_t iVar9;

		if (DAT_183441fd9 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameCheatMgr_TypeInfo);
			FUN_1802b54c0(&GameCompleteObjDLC_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441fd9 = '\x01';
		}
		bVar8 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&this->_spinSFX);
		if (bVar8) {
			pAVar2 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar2 == (AudioMgr_o *)0x0) goto LAB_180423de8;
			AudioMgr__StopEventInst(pAVar2,(FMOD_Studio_EventInstance_o)this->_spinSFX.handle);
			pGVar3 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar3 == (GameMgr_o *)0x0) goto LAB_180423de8;
			GameMgr__DeregisterLoopingSFX(pGVar3,(FMOD_Studio_EventInstance_o)this->_spinSFX.handle);
		}
		bVar8 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&this->_curLoopingSFX);
		if (bVar8) {
			pAVar2 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar2 == (AudioMgr_o *)0x0) goto LAB_180423de8;
			AudioMgr__StopEventInst(pAVar2,(FMOD_Studio_EventInstance_o)this->_curLoopingSFX.handle);
			pGVar3 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar3 == (GameMgr_o *)0x0) goto LAB_180423de8;
			GameMgr__DeregisterLoopingSFX(pGVar3,(FMOD_Studio_EventInstance_o)this->_curLoopingSFX.handle);
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_phaseAnim._id;
		MEC_Timing__KillCoroutines(handle);
		pLVar4 = LevelMgr_TypeInfo->static_fields->I;
		if (pLVar4 != (LevelMgr_o *)0x0) {
			iVar1 = pLVar4->CurNGPlusLvl;
			__this_00 = MetaSaveData_TypeInfo->static_fields->I;
			if (__this_00 != (MetaSaveData_o *)0x0) {
				iVar9 = MetaSaveData__GetLatestNGPlusLevel(__this_00,true);
				if (iVar1 != iVar9) {
					pGVar5 = GameCheatMgr_TypeInfo->static_fields->I;
					if (pGVar5 == (GameCheatMgr_o *)0x0) goto LAB_180423de8;
					if (pGVar5->DebugGameCompletion == false) {
						GridPieceObj__Die((GridPieceObj_o *)this,runDeathAnim);
						return;
					}
				}
				GridPieceObj__Die((GridPieceObj_o *)this,false);
				pGVar6 = GridMgr_TypeInfo->static_fields->I;
				if (pGVar6 != (GridMgr_o *)0x0) {
					pGVar6->_scrollSpeedMult = 0.0;
					__this_01 = GameCompleteObjDLC_TypeInfo->static_fields->I;
					if (__this_01 != (GameCompleteObjDLC_o *)0x0) {
						GameCompleteObjDLC__Run(__this_01);
						return;
					}
				}
			}
		}
	LAB_180423de8:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x423F10 Offset: 0x423310 VA: 0x180423F10 Slot: 47
	public override float GetLocalPlatformTopZ()
	{
		// Ghidra: float GridPieceObjMoon__GetLocalPlatformTopZ__ICF2(GridPieceObjMoon_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return -3.0;
	}

	// RVA: 0x4252B0 Offset: 0x4246B0 VA: 0x1804252B0
	private void SetRevolveDir(float dir)
	{
		// Ghidra: void GridPieceObjEightGreats__SetRevolveDir(GridPieceObjEightGreats_o *this, float dir, MethodInfo *method)
		float fVar1;
		GameMgr_o *pGVar2;
		AudioMgr_o *pAVar3;
		code *pcVar4;
		bool bVar5;
		FMOD_Studio_EventInstance_o inst;

		if (DAT_183441fda == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9297/*"event:/boss/moon_spin_loop"*/);
			DAT_183441fda = '\x01';
		}
		fVar1 = this->_revolveDir;
		if (fVar1 == dir) {
			return;
		}
		this->_revolveDir = dir;
		if (!NAN(dir)) {
			if ((dir == 0.0) && (fVar1 != 0.0)) {
				bVar5 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&this->_spinSFX);
				if (!bVar5) {
					return;
				}
				pGVar2 = GameMgr_TypeInfo->static_fields->I;
				if (pGVar2 != (GameMgr_o *)0x0) {
					GameMgr__DeregisterLoopingSFX(pGVar2,(FMOD_Studio_EventInstance_o)this->_spinSFX.handle);
					pAVar3 = AudioMgr_TypeInfo->static_fields->I;
					if (pAVar3 != (AudioMgr_o *)0x0) {
						AudioMgr__StopEventInst(pAVar3,(FMOD_Studio_EventInstance_o)this->_spinSFX.handle);
						FMOD_DSP__clearHandle__ICF18((FMOD_DSP_o)&this->_spinSFX);
						return;
					}
				}
				goto LAB_18042545d;
			}
			if (dir == 0.0) {
				return;
			}
		}
		if (((fVar1 != 0.0) || (this->KilledBody != false)) || (bVar5 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&this->_spinSFX),bVar5)) {
			return;
		}
		pAVar3 = AudioMgr_TypeInfo->static_fields->I;
		if (pAVar3 != (AudioMgr_o *)0x0) {
			inst = AudioMgr__PlayEventCustomStop(pAVar3,"event:/boss/moon_spin_loop");
			this->_spinSFX.handle = (intptr_t)inst.handle;
			pGVar2 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar2 != (GameMgr_o *)0x0) {
				GameMgr__RegisterLoopingSFX(pGVar2,inst);
				return;
			}
		}
	LAB_18042545d:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x425BA0 Offset: 0x424FA0 VA: 0x180425BA0
	public void .ctor()
	{
		// Ghidra: void GridPieceObjEightGreats___ctor(GridPieceObjEightGreats_o *this, MethodInfo *method)
		System_Collections_Generic_List_Vector3__o *__this_00;

		if (DAT_183441fdb == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector3>_TypeInfo);
			DAT_183441fdb = '\x01';
		}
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
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceObjEightGreats.<_AnimateEntry>d__24 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 595
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjEightGreats <>4__this; // 0x18
	public float delay; // 0x20
	private bool <playedEntrySFX>5__2; // 0x24
	private float <startTime>5__3; // 0x28
	private float <len>5__4; // 0x2C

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

	// RVA: 0x42C350 Offset: 0x42B750 VA: 0x18042C350 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjEightGreats_<_AnimateEntry>d__24__MoveNext(GridPieceObjEightGreats___AnimateEntry_d__24_o *this, MethodInfo *method)
		GridPieceObjEightGreats_o *__this_00;
		SubGridPieceObj_o *pSVar1;
		UnityEngine_Behaviour_o *pUVar2;
		PartSys_o *pPVar3;
		GridMgr_o *__this_01;
		CamMgr_o *pCVar4;
		AudioMgr_o *pAVar5;
		System_Single_array *pSVar6;
		GridPieceObjEightBaby_array *pGVar7;
		longlong lVar8;
		TimeMgr_o *pTVar9;
		code *pcVar10;
		bool bVar11;
		undefined uVar12;
		MEC_CoroutineHandle_o MVar13;
		int32_t iVar14;
		Il2CppObject *pIVar15;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *pSVar16;
		uint uVar17;
		uint uVar18;
		longlong lVar19;
		longlong lVar20;
		float fVar21;

		if (DAT_183441fdc == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9269/*"event:/boss/moon_enter"*/);
			FUN_1802b54c0(&StringLiteral_9276/*"event:/boss/moon_eyeballs_emerge"*/);
			FUN_1802b54c0(&StringLiteral_10263/*"event:/music/Spire_Boss"*/);
			DAT_183441fdc = '\x01';
		}
		uVar18 = this->__1__state;
		__this_00 = this->__4__this;
		if (5 < uVar18) {
			return false;
		}
		lVar19 = 0x20;
		uVar17 = 0;
		switch(uVar18) {
		case 0:
			this->__1__state = -1;
			if (__this_00 != (GridPieceObjEightGreats_o *)0x0) {
				lVar20 = 0x20;
				uVar18 = uVar17;
				while (pGVar7 = __this_00->Babies, pGVar7 != (GridPieceObjEightBaby_array *)0x0) {
					if (*(int *)&pGVar7->max_length <= (int)uVar18) {
						pSVar1 = __this_00->MainBody;
						if ((pSVar1 != (SubGridPieceObj_o *)0x0) && (pUVar2 = (UnityEngine_Behaviour_o *)pSVar1->super.Col,pUVar2 != (UnityEngine_Behaviour_o *)0x0)) {
							UnityEngine_Behaviour__set_enabled(pUVar2,true);
							pSVar16 = GridPieceObj___AnimateEntry((GridPieceObj_o *)__this_00,this->delay);
							MEC_Timing__RunCoroutine(pSVar16);
							this->_playedEntrySFX_5__2 = false;
							goto code_r0x00018042c511;
						}
						break;
					}
					if (*(uint *)&pGVar7->max_length <= uVar18) goto code_r0x00018042cb95;
					lVar8 = *(longlong *)((longlong)pGVar7->m_Items + lVar20 + -0x20);
					if ((lVar8 == 0) || (pUVar2 = *(UnityEngine_Behaviour_o **)(lVar8 + 0x88),pUVar2 == (UnityEngine_Behaviour_o *)0x0)) break;
					UnityEngine_Behaviour__set_enabled(pUVar2,false);
					uVar18 = uVar18 + 1;
					lVar20 = lVar20 + 8;
				}
			}
			break;
		case 1:
			this->__1__state = -1;
			if (__this_00 != (GridPieceObjEightGreats_o *)0x0) {
	code_r0x00018042c511:
				if (0.0 < __this_00->super.RemainingEntryTime) {
					if (this->_playedEntrySFX_5__2 == false) {
						pTVar9 = TimeMgr_TypeInfo->static_fields->I;
						if (pTVar9 == (TimeMgr_o *)0x0) break;
						fVar21 = pTVar9->_gameSpeed;
						if ((0.0 < fVar21) && (__this_00->super.RemainingEntryTime / fVar21 < 0.5)) {
							pAVar5 = AudioMgr_TypeInfo->static_fields->I;
							if (pAVar5 == (AudioMgr_o *)0x0) break;
							AudioMgr__PlayEvent(pAVar5,"event:/boss/moon_enter",(UnityEngine_Transform_o *)0x0,1.0);
							this->_playedEntrySFX_5__2 = true;
						}
					}
					__this_00->DestroyTouchingPieces() /*virtual slot 26*/;
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
				pAVar5 = AudioMgr_TypeInfo->static_fields->I;
				if (pAVar5 != (AudioMgr_o *)0x0) {
					AudioMgr__PlayMusic(pAVar5,"event:/music/Spire_Boss");
					lVar20 = 0x20;
					uVar18 = uVar17;
					while (pGVar7 = __this_00->Babies, pGVar7 != (GridPieceObjEightBaby_array *)0x0) {
						if (*(int *)&pGVar7->max_length <= (int)uVar18) {
							__this_00->DestroyTouchingPieces() /*virtual slot 26*/;
							pPVar3 = __this_00->LandParts;
							if (pPVar3 != (PartSys_o *)0x0) {
								(*(pPVar3->klass->vtable)._7_Run.methodPtr)();
								goto code_r0x00018042c6c1;
							}
							break;
						}
						if (*(uint *)&pGVar7->max_length <= uVar18) goto code_r0x00018042cb95;
						lVar8 = *(longlong *)((longlong)pGVar7->m_Items + lVar20 + -0x20);
						if ((lVar8 == 0) || (pUVar2 = *(UnityEngine_Behaviour_o **)(lVar8 + 0x88),pUVar2 == (UnityEngine_Behaviour_o *)0x0)) break;
						UnityEngine_Behaviour__set_enabled(pUVar2,true);
						uVar18 = uVar18 + 1;
						lVar20 = lVar20 + 8;
					}
				}
			}
			break;
		case 2:
			this->__1__state = -1;
	code_r0x00018042c6c1:
			__this_01 = GridMgr_TypeInfo->static_fields->I;
			if (__this_01 == (GridMgr_o *)0x0) break;
			bVar11 = GridMgr__ShouldTimeMoveForward(__this_01);
			if (!bVar11) {
				this->__1__state = 2;
				this->__2__current = 0.0;
				return true;
			}
			fVar21 = UnityEngine_Time__get_time();
			this->_startTime_5__3 = fVar21;
			goto code_r0x00018042c722;
		case 3:
			this->__1__state = -1;
	code_r0x00018042c722:
			fVar21 = UnityEngine_Time__get_time();
			if (fVar21 - this->_startTime_5__3 < 5.0) {
				this->__1__state = 3;
				this->__2__current = 0.0;
				return true;
			}
			this->_len_5__4 = 0.5;
			fVar21 = UnityEngine_Time__get_time();
			this->_startTime_5__3 = fVar21;
			pCVar4 = CamMgr_TypeInfo->static_fields->I;
			if (pCVar4 != (CamMgr_o *)0x0) {
				(*(pCVar4->klass->vtable)._10_ShakeScreen.methodPtr)();
				pAVar5 = AudioMgr_TypeInfo->static_fields->I;
				if (pAVar5 != (AudioMgr_o *)0x0) {
					AudioMgr__PlayEvent(pAVar5,"event:/boss/moon_eyeballs_emerge",(UnityEngine_Transform_o *)0x0,1.0);
	code_r0x00018042c7e9:
					fVar21 = UnityEngine_Time__get_time();
					if (this->_len_5__4 <= fVar21 - this->_startTime_5__3) {
						if (__this_00 != (GridPieceObjEightGreats_o *)0x0) {
							lVar20 = 0x20;
							while (pSVar6 = __this_00->_childRadius, pSVar6 != (System_Single_array *)0x0) {
								if (*(int *)&pSVar6->max_length <= (int)uVar17) {
									GridPieceObjEightGreats__SetTheta(__this_00,0.0);
									pTVar9 = TimeMgr_TypeInfo->static_fields->I;
									if (pTVar9 != (TimeMgr_o *)0x0) {
										this->_startTime_5__3 = pTVar9->_gameTime;
										goto code_r0x00018042c9a7;
									}
									break;
								}
								pGVar7 = __this_00->Babies;
								if (pGVar7 == (GridPieceObjEightBaby_array *)0x0) break;
								if (*(uint *)&pGVar7->max_length <= uVar17) goto code_r0x00018042cb95;
								lVar8 = *(longlong *)((longlong)pGVar7->m_Items + lVar20 + -0x20);
								if (lVar8 == 0) break;
								if ((*(longlong *)(lVar8 + 0x68) != 0) && (*(int *)(*(longlong *)(lVar8 + 0x68) + 0x48) != 1)) {
									pSVar6 = __this_00->_childRadius;
									if (*(uint *)&pSVar6->max_length <= uVar17) goto code_r0x00018042cb95;
									*(undefined4 *)((longlong)pSVar6->m_Items + lVar19 + -0x20) = 0x406ccccd;
								}
								uVar17 = uVar17 + 1;
								lVar20 = lVar20 + 8;
								lVar19 = lVar19 + 4;
							}
						}
					}
					else {
						fVar21 = UnityEngine_Time__get_time();
						fVar21 = (fVar21 - this->_startTime_5__3) / this->_len_5__4;
						if (fVar21 < 0.0) {
							fVar21 = 0.0;
						}
						else if (1.0 < fVar21) {
							fVar21 = 1.0;
						}
						if (__this_00 != (GridPieceObjEightGreats_o *)0x0) {
							lVar20 = 0x20;
							while (pSVar6 = __this_00->_childRadius, pSVar6 != (System_Single_array *)0x0) {
								if (*(int *)&pSVar6->max_length <= (int)uVar17) {
									GridPieceObjEightGreats__SetTheta(__this_00,0.0);
									this->__1__state = 4;
									this->__2__current = 0.0;
									return true;
								}
								pGVar7 = __this_00->Babies;
								if (pGVar7 == (GridPieceObjEightBaby_array *)0x0) break;
								if (*(uint *)&pGVar7->max_length <= uVar17) {
	code_r0x00018042cb95:
									FUN_1802b5700();
									pcVar10 = (code *)swi(3);
									uVar12 = (*pcVar10)();
									return (bool)uVar12;
								}
								lVar8 = *(longlong *)((longlong)pGVar7->m_Items + lVar20 + -0x20);
								if (lVar8 == 0) break;
								if ((*(longlong *)(lVar8 + 0x68) != 0) && (*(int *)(*(longlong *)(*(longlong *)((longlong)pGVar7->m_Items + lVar20 + -0x20) + 0x68) + 0x48) != 1)) {
									pSVar6 = __this_00->_childRadius;
									if (*(uint *)&pSVar6->max_length <= uVar17) goto code_r0x00018042cb95;
									*(float *)((longlong)pSVar6->m_Items + lVar19 + -0x20) = fVar21 * 2.325 + 1.375;
								}
								uVar17 = uVar17 + 1;
								lVar20 = lVar20 + 8;
								lVar19 = lVar19 + 4;
							}
						}
					}
				}
			}
			break;
		case 4:
			this->__1__state = -1;
			goto code_r0x00018042c7e9;
		case 5:
			this->__1__state = -1;
	code_r0x00018042c9a7:
			pTVar9 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar9 != (TimeMgr_o *)0x0) {
				if (pTVar9->_gameTime - this->_startTime_5__3 < 1.0) {
					this->__1__state = 5;
					this->__2__current = 0.0;
					return true;
				}
				if (__this_00 != (GridPieceObjEightGreats_o *)0x0) {
					if (DAT_183441fd8 == '\0') {
						FUN_1802b54c0(&GridPieceObjEightGreats_<_MyUpdate>d__43_TypeInfo);
						DAT_183441fd8 = '\x01';
					}
					pIVar15 = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightGreats_<_MyUpdate>d__43_TypeInfo);
					Mathk__Log__ICF1633(pIVar15);
					*(undefined4 *)&pIVar15[1].klass = 0;
					pIVar15[1].monitor = __this_00;
					thunk_FUN_180331db0(&pIVar15[1].monitor);
					gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
					pSVar16 = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)pIVar15,gameObject);
					MVar13 = MEC_Timing__RunCoroutine(pSVar16);
					__this_00->_update._id = (int32_t)MVar13._id;
					__this_00->_revolveDir = 0.0;
					iVar14 = Mathk__RandomSign();
					GridPieceObjEightGreats__SetRevolveDir(__this_00,(float)iVar14);
					if (DAT_183441fd1 == '\0') {
						FUN_1802b54c0(&MEC_Timing_TypeInfo);
						DAT_183441fd1 = '\x01';
					}
					MVar13._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
					MEC_Timing__KillCoroutines(MVar13);
					__this_00->CurPhase = 0;
					if (DAT_183441fd2 == '\0') {
						FUN_1802b54c0(&GridPieceObjEightGreats_<_RunIdle>d__36_TypeInfo);
						DAT_183441fd2 = '\x01';
					}
					pIVar15 = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightGreats_<_RunIdle>d__36_TypeInfo);
					Mathk__Log__ICF1633(pIVar15);
					*(undefined4 *)&pIVar15[1].klass = 0;
					pIVar15[1].monitor = __this_00;
					thunk_FUN_180331db0(&pIVar15[1].monitor);
					MVar13 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pIVar15);
					__this_00->_phaseAnim._id = (int32_t)MVar13._id;
					__this_00->_prevPhase = 5;
					return false;
				}
			}
		}
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		uVar12 = (*pcVar10)();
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
	// RVA: 0x42CBC0 Offset: 0x42BFC0 VA: 0x18042CBC0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjEightGreats_<_AnimateEntry>d__24__System_Collections_IEnumerator_Reset(GridPieceObjEightGreats___AnimateEntry_d__24_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjEightGreats_<_AnimateEntry>d__24_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjEightGreats.<_LineUpAtBack>d__31 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 596
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjEightGreats <>4__this; // 0x18
	private Vector3[] <tgtPos>5__2; // 0x20
	private bool <isComplete>5__3; // 0x28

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

	// RVA: 0x42D380 Offset: 0x42C780 VA: 0x18042D380 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjEightGreats_<_LineUpAtBack>d__31__MoveNext(GridPieceObjEightGreats___LineUpAtBack_d__31_o *this, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		int iVar3;
		GridPieceObjEightGreats_o *pGVar4;
		GridPieceObjEightBaby_array *pGVar5;
		UnityEngine_Component_o *pUVar6;
		GridMgr_o *pGVar7;
		GridPieceObjEightBaby_o *pGVar8;
		TimeMgr_o *pTVar9;
		code *pcVar10;
		bool bVar11;
		undefined uVar12;
		MEC_CoroutineHandle_o MVar13;
		longlong lVar14;
		UnityEngine_Vector3_array *pUVar15;
		UnityEngine_Transform_o *pUVar16;
		UnityEngine_Vector3_o *pUVar17;
		undefined8 *puVar18;
		UnityEngine_Vector2_o UVar19;
		Il2CppObject *msg;
		longlong lVar20;
		uint uVar21;
		longlong lVar22;
		longlong lVar23;
		double dVar24;
		undefined auVar25 [16];
		float fVar26;
		float fVar27;
		float fVar28;
		UnityEngine_Vector2_Fields UStack_118;
		undefined8 uStack_108;
		float fStack_100;
		UnityEngine_Vector3_o UStack_f8;
		UnityEngine_Vector3_o UStack_e8;
		UnityEngine_Vector3_o aUStack_d8 [2];
		UnityEngine_Vector3_o UStack_b8;
		undefined auStack_a8 [112];

		if (DAT_183441fdd == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Vector3___TypeInfo);
			FUN_1802b54c0(&StringLiteral_6492/*"destination reached!"*/);
			DAT_183441fdd = '\x01';
		}
		pGVar4 = this->__4__this;
		lVar23 = 0x20;
		uStack_108 = 0;
		fStack_100 = 0.0;
		iVar3 = this->__1__state;
		if (iVar3 == 0) {
			this->__1__state = -1;
			if ((pGVar4 != (GridPieceObjEightGreats_o *)0x0) && (pGVar5 = pGVar4->Babies, pGVar5 != (GridPieceObjEightBaby_array *)0x0)) {
				lVar14 = FUN_1802b4870(UnityEngine_Vector3___TypeInfo,*(undefined4 *)&pGVar5->max_length);
				pGVar5 = pGVar4->Babies;
				if (pGVar5 != (GridPieceObjEightBaby_array *)0x0) {
					pUVar15 = (UnityEngine_Vector3_array *)FUN_1802b4870(UnityEngine_Vector3___TypeInfo,*(undefined4 *)&pGVar5->max_length);
					this->_tgtPos_5__2 = pUVar15;
					thunk_FUN_180331db0(&this->_tgtPos_5__2,pUVar15);
					uVar21 = 0;
					lVar22 = 0;
					lVar20 = 0x20;
					while (pGVar5 = pGVar4->Babies, pGVar5 != (GridPieceObjEightBaby_array *)0x0) {
						if (*(int *)&pGVar5->max_length <= (int)uVar21) {
							this->_isComplete_5__3 = false;
							goto LAB_18042d7c6;
						}
						if (*(uint *)&pGVar5->max_length <= uVar21) goto LAB_18042dcaa;
						pUVar6 = *(UnityEngine_Component_o **)((longlong)pGVar5->m_Items + lVar20 + -0x20);
						if (((pUVar6 == (UnityEngine_Component_o *)0x0) || (pUVar16 = UnityEngine_Component__get_transform(pUVar6),pUVar16 == (UnityEngine_Transform_o *)0x0)) || (pUVar17 = UnityEngine_Transform__get_position(&UStack_e8,pUVar16),lVar14 == 0)) break;
						if (*(uint *)(lVar14 + 0x18) <= uVar21) goto LAB_18042dcaa;
						*(undefined8 *)(lVar14 + 0x20 + lVar22) = *(undefined8 *)&pUVar17->fields;
						*(float *)(lVar14 + 0x28 + lVar22) = pUVar17->z;
						pGVar5 = pGVar4->Babies;
						if (pGVar5 == (GridPieceObjEightBaby_array *)0x0) break;
						pUVar15 = this->_tgtPos_5__2;
						fVar27 = (float)uVar21 / (float)(*(int *)&pGVar5->max_length + -1);
						pGVar7 = GridMgr_TypeInfo->static_fields->I;
						if (pGVar7 == (GridMgr_o *)0x0) break;
						fVar26 = pGVar7->LeftBorderX + 1.0;
						if (fVar27 < 0.0) {
							fVar27 = 0.0;
						}
						else if (1.0 < fVar27) {
							fVar27 = 1.0;
						}
						if (pUVar15 == (UnityEngine_Vector3_array *)0x0) break;
						if (*(uint *)&pUVar15->max_length <= uVar21) goto LAB_18042dcaa;
						*(ulonglong *)((longlong)&pUVar15->m_Items[0].x + lVar22) = CONCAT44(pGVar7->TopBorderY + 1.5,((pGVar7->RightBorderX - 1.0) - fVar26) * fVar27 + fVar26);
						*(undefined4 *)((longlong)&pUVar15->m_Items[0].z + lVar22) = 0;
						pGVar5 = pGVar4->Babies;
						if (pGVar5 == (GridPieceObjEightBaby_array *)0x0) break;
						if (*(uint *)&pGVar5->max_length <= uVar21) goto LAB_18042dcaa;
						pGVar8 = *(GridPieceObjEightBaby_o **)((longlong)pGVar5->m_Items + lVar20 + -0x20);
						pUVar15 = this->_tgtPos_5__2;
						if (pUVar15 == (UnityEngine_Vector3_array *)0x0) break;
						if ((*(uint *)&pUVar15->max_length <= uVar21) || (*(uint *)(lVar14 + 0x18) <= uVar21)) goto LAB_18042dcaa;
						uVar1 = *(undefined8 *)((longlong)&pUVar15->m_Items[0].x + lVar22);
						UStack_f8._0_8_ = *(undefined8 *)(lVar14 + 0x20 + lVar22);
						fVar26 = (float)uVar1 - (float)UStack_f8._0_8_;
						fVar28 = *(float *)((longlong)&pUVar15->m_Items[0].z + lVar22) - *(float *)(lVar14 + 0x28 + lVar22);
						fVar27 = (float)((ulonglong)uVar1 >> 0x20) - SUB84(UStack_f8._0_8_,4);
						if (DAT_183441b80 == '\0') {
							FUN_1802b54c0(&System_Math_TypeInfo);
							DAT_183441b80 = '\x01';
						}
						dVar24 = (double)(fVar27 * fVar27 + fVar26 * fVar26 + fVar28 * fVar28);
						if (dVar24 < 0.0) {
							dVar24 = (double)FUN_18034a160();
						}
						else {
							auVar25._8_8_ = 0;
							auVar25._0_8_ = dVar24;
							auVar25 = sqrtpd(ZEXT816(0),auVar25);
							dVar24 = auVar25._0_8_;
						}
						fVar28 = (float)dVar24;
						if (1e-05 < fVar28) {
							UStack_118.y = fVar27 / fVar28;
							UStack_118.x = fVar26 / fVar28;
						}
						else {
							if (DAT_183441b81 == '\0') {
								FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
								DAT_183441b81 = '\x01';
							}
							UStack_118.x = (UnityEngine_Vector3_TypeInfo->static_fields->zeroVector).x;
							UStack_118.y = (UnityEngine_Vector3_TypeInfo->static_fields->zeroVector).y;
						}
						if (pGVar8 == (GridPieceObjEightBaby_o *)0x0) break;
						GridPieceObjEightBaby__SetMoveDir(pGVar8,(UnityEngine_Vector2_o)UStack_118);
						uVar21 = uVar21 + 1;
						lVar20 = lVar20 + 8;
						lVar22 = lVar22 + 0xc;
					}
				}
			}
		}
		else {
			if (iVar3 != 1) {
				return false;
			}
			this->__1__state = -1;
	LAB_18042d7c6:
			if (this->_isComplete_5__3 == false) {
				pGVar7 = GridMgr_TypeInfo->static_fields->I;
				if (pGVar7 != (GridMgr_o *)0x0) {
					bVar11 = GridMgr__ShouldTimeMoveForward(pGVar7);
					if (!bVar11) {
	LAB_18042dab6:
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
					uVar21 = 0;
					this->_isComplete_5__3 = true;
					if (pGVar4 != (GridPieceObjEightGreats_o *)0x0) {
						lVar14 = 0;
						while (pGVar5 = pGVar4->Babies, pGVar5 != (GridPieceObjEightBaby_array *)0x0) {
							if (*(int *)&pGVar5->max_length <= (int)uVar21) goto LAB_18042dab6;
							pUVar15 = this->_tgtPos_5__2;
							if (pUVar15 == (UnityEngine_Vector3_array *)0x0) break;
							if (*(uint *)&pUVar15->max_length <= uVar21) {
	LAB_18042dcaa:
								FUN_1802b5700();
								pcVar10 = (code *)swi(3);
								uVar12 = (*pcVar10)();
								return (bool)uVar12;
							}
							uVar1 = *(undefined8 *)((longlong)&pUVar15->m_Items[0].x + lVar14);
							fVar27 = *(float *)((longlong)&pUVar15->m_Items[0].z + lVar14);
							pGVar5 = pGVar4->Babies;
							if (pGVar5 == (GridPieceObjEightBaby_array *)0x0) break;
							if (*(uint *)&pGVar5->max_length <= uVar21) goto LAB_18042dcaa;
							pUVar6 = *(UnityEngine_Component_o **)((longlong)pGVar5->m_Items + lVar23 + -0x20);
							if ((pUVar6 == (UnityEngine_Component_o *)0x0) || (pUVar16 = UnityEngine_Component__get_transform(pUVar6),pUVar16 == (UnityEngine_Transform_o *)0x0)) break;
							pUVar17 = UnityEngine_Transform__get_position(aUStack_d8,pUVar16);
							UStack_118.x = (float)uVar1;
							UStack_118.y = (float)((ulonglong)uVar1 >> 0x20);
							uVar1._0_4_ = pUVar17->x;
							uVar1._4_4_ = pUVar17->y;
							UStack_118.x = UStack_118.x - (float)uVar1;
							UStack_118.y = UStack_118.y - (float)((ulonglong)uVar1 >> 0x20);
							fStack_100 = fVar27 - pUVar17->z;
							uStack_108 = CONCAT44(UStack_118.y,UStack_118.x);
							pTVar9 = TimeMgr_TypeInfo->static_fields->I;
							if (pTVar9 == (TimeMgr_o *)0x0) break;
							fVar27 = pTVar9->_gameDeltaTime * 4.0;
							pGVar5 = pGVar4->Babies;
							if (UStack_118.y * UStack_118.y + UStack_118.x * UStack_118.x + fStack_100 * fStack_100 < fVar27 * fVar27) {
								if (pGVar5 == (GridPieceObjEightBaby_array *)0x0) break;
								if (*(uint *)&pGVar5->max_length <= uVar21) goto LAB_18042dcaa;
								pUVar6 = *(UnityEngine_Component_o **)((longlong)pGVar5->m_Items + lVar23 + -0x20);
								if (pUVar6 == (UnityEngine_Component_o *)0x0) break;
								pUVar16 = UnityEngine_Component__get_transform(pUVar6);
								pUVar15 = this->_tgtPos_5__2;
								if (pUVar15 == (UnityEngine_Vector3_array *)0x0) break;
								if (*(uint *)&pUVar15->max_length <= uVar21) goto LAB_18042dcaa;
								if (pUVar16 == (UnityEngine_Transform_o *)0x0) break;
								UStack_e8._0_8_ = *(undefined8 *)((longlong)&pUVar15->m_Items[0].x + lVar14);
								UStack_e8.z = *(float *)((longlong)&pUVar15->m_Items[0].z + lVar14);
								UnityEngine_Transform__set_position(pUVar16,&UStack_e8);
								pGVar5 = pGVar4->Babies;
								if (pGVar5 == (GridPieceObjEightBaby_array *)0x0) break;
								if (*(uint *)&pGVar5->max_length <= uVar21) goto LAB_18042dcaa;
								pGVar8 = *(GridPieceObjEightBaby_o **)((longlong)pGVar5->m_Items + lVar23 + -0x20);
								UVar19.fields = (UnityEngine_Vector2_Fields)FUN_1803a79e0(0);
								if (pGVar8 == (GridPieceObjEightBaby_o *)0x0) break;
								GridPieceObjEightBaby__SetMoveDir(pGVar8,UVar19);
								uVar21 = uVar21 + 1;
								lVar23 = lVar23 + 8;
								lVar14 = lVar14 + 0xc;
							}
							else {
								if (pGVar5 == (GridPieceObjEightBaby_array *)0x0) break;
								if (*(uint *)&pGVar5->max_length <= uVar21) goto LAB_18042dcaa;
								pUVar6 = *(UnityEngine_Component_o **)((longlong)pGVar5->m_Items + lVar23 + -0x20);
								if ((pUVar6 == (UnityEngine_Component_o *)0x0) || (pUVar16 = UnityEngine_Component__get_transform(pUVar6),pUVar16 == (UnityEngine_Transform_o *)0x0)) break;
								pUVar17 = UnityEngine_Transform__get_position(&UStack_b8,pUVar16);
								uVar2._0_4_ = pUVar17->x;
								uVar2._4_4_ = pUVar17->y;
								fVar26 = pUVar17->z;
								puVar18 = (undefined8 *)FUN_18037c1b0(auStack_a8,&uStack_108);
								UStack_f8.x = (float)*puVar18 * fVar27 + (float)uVar2;
								UStack_f8.z = *(float *)(puVar18 + 1) * fVar27 + fVar26;
								UStack_f8.y = *(float *)((longlong)puVar18 + 4) * fVar27 + (float)((ulonglong)uVar2 >> 0x20);
								UnityEngine_Transform__set_position(pUVar16,&UStack_f8);
								uVar21 = uVar21 + 1;
								this->_isComplete_5__3 = false;
								lVar23 = lVar23 + 8;
								lVar14 = lVar14 + 0xc;
							}
						}
					}
				}
			}
			else {
				UnityEngine_Debug__Log((Il2CppObject *)"destination reached!");
				uVar21 = 0;
				if (pGVar4 != (GridPieceObjEightGreats_o *)0x0) {
					while (pGVar5 = pGVar4->Babies, pGVar5 != (GridPieceObjEightBaby_array *)0x0) {
						if (*(int *)&pGVar5->max_length <= (int)uVar21) {
							if (DAT_183441fd1 == '\0') {
								FUN_1802b54c0(&MEC_Timing_TypeInfo);
								DAT_183441fd1 = '\x01';
							}
							MVar13._id = (MEC_CoroutineHandle_Fields)pGVar4->_phaseAnim._id;
							MEC_Timing__KillCoroutines(MVar13);
							pGVar4->CurPhase = 0;
							if (DAT_183441fd2 == '\0') {
								FUN_1802b54c0(&GridPieceObjEightGreats_<_RunIdle>d__36_TypeInfo);
								DAT_183441fd2 = '\x01';
							}
							msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightGreats_<_RunIdle>d__36_TypeInfo);
							Mathk__Log__ICF1633(msg);
							*(undefined4 *)&msg[1].klass = 0;
							msg[1].monitor = pGVar4;
							thunk_FUN_180331db0(&msg[1].monitor);
							MVar13 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
							pGVar4->_phaseAnim._id = (int32_t)MVar13._id;
							return false;
						}
						if (*(uint *)&pGVar5->max_length <= uVar21) goto LAB_18042dcaa;
						pGVar8 = *(GridPieceObjEightBaby_o **)((longlong)pGVar5->m_Items + lVar23 + -0x20);
						if (DAT_183441d85 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
							DAT_183441d85 = '\x01';
						}
						if (pGVar8 == (GridPieceObjEightBaby_o *)0x0) break;
						UVar19.y = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).y;
						UVar19.x = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).x;
						GridPieceObjEightBaby__SetMoveDir(pGVar8,UVar19);
						uVar21 = uVar21 + 1;
						lVar23 = lVar23 + 8;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		uVar12 = (*pcVar10)();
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
	// RVA: 0x42DCB0 Offset: 0x42D0B0 VA: 0x18042DCB0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjEightGreats_<_LineUpAtBack>d__31__System_Collections_IEnumerator_Reset(GridPieceObjEightGreats___LineUpAtBack_d__31_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjEightGreats_<_LineUpAtBack>d__31_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjEightGreats.<_MyUpdate>d__43 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 597
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjEightGreats <>4__this; // 0x18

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

	// RVA: 0x42E550 Offset: 0x42D950 VA: 0x18042E550 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjEightGreats_<_MyUpdate>d__43__MoveNext(GridPieceObjEightGreats___MyUpdate_d__43_o *this, MethodInfo *method)
		int iVar1;
		GridPieceObjEightGreats_o *__this_00;
		GridPieceInst_o *pGVar2;
		GridMgr_o *__this_01;
		TimeMgr_o *pTVar3;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;

		if (DAT_183441fde == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441fde = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if ((iVar1 != 0) && (iVar1 != 1)) {
			return false;
		}
		this->__1__state = -1;
		if ((__this_00 != (GridPieceObjEightGreats_o *)0x0) && (pGVar2 = __this_00->super.Inst, pGVar2 != (GridPieceInst_o *)0x0)) {
			if (pGVar2->CurState == 1) {
				return false;
			}
			if (__this_00->KilledBody != false) {
				return false;
			}
			__this_01 = GridMgr_TypeInfo->static_fields->I;
			if (__this_01 != (GridMgr_o *)0x0) {
				bVar5 = GridMgr__ShouldTimeMoveForward(__this_01);
				if (bVar5) {
					pTVar3 = TimeMgr_TypeInfo->static_fields->I;
					if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_18042e65e;
					GridPieceObjEightGreats__SetTheta(__this_00,__this_00->_revolveDir * pTVar3->_gameDeltaTime + __this_00->_revolveTheta);
				}
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
		}
	LAB_18042e65e:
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
	// RVA: 0x42E670 Offset: 0x42DA70 VA: 0x18042E670 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjEightGreats_<_MyUpdate>d__43__System_Collections_IEnumerator_Reset(GridPieceObjEightGreats___MyUpdate_d__43_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjEightGreats_<_MyUpdate>d__43_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjEightGreats.<_RunBounce>d__30 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 598
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public EGMoveMode prevMode; // 0x18
	public GridPieceObjEightGreats <>4__this; // 0x20
	private int <i>5__2; // 0x28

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

	// RVA: 0x4323A0 Offset: 0x4317A0 VA: 0x1804323A0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjEightGreats_<_RunBounce>d__30__MoveNext(GridPieceObjEightGreats___RunBounce_d__30_o *this, MethodInfo *method)
		int32_t *piVar1;
		int iVar2;
		uint uVar3;
		GridPieceObjEightGreats_o *pGVar4;
		GridPieceObjEightBaby_array *pGVar5;
		GameMgr_o *__this_00;
		code *pcVar6;
		undefined uVar7;
		MEC_CoroutineHandle_o MVar8;
		UnityEngine_Vector2_o dir;
		Il2CppObject *msg;
		float fVar9;
		undefined8 uStackX_8;

		if (DAT_183441fdf == '\0') {
			FUN_1802b54c0(&GameMgr_TypeInfo);
			DAT_183441fdf = '\x01';
		}
		iVar2 = this->__1__state;
		pGVar4 = this->__4__this;
		if (iVar2 == 0) {
			this->_i_5__2 = 0;
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			piVar1 = &this->_i_5__2;
			*piVar1 = *piVar1 + 1;
		}
		this->__1__state = -1;
		if ((pGVar4 != (GridPieceObjEightGreats_o *)0x0) && (pGVar5 = pGVar4->Babies, pGVar5 != (GridPieceObjEightBaby_array *)0x0)) {
			if (*(int *)&pGVar5->max_length <= this->_i_5__2) {
				if (DAT_183441fd1 == '\0') {
					FUN_1802b54c0(&MEC_Timing_TypeInfo);
					DAT_183441fd1 = '\x01';
				}
				MVar8._id = (MEC_CoroutineHandle_Fields)pGVar4->_phaseAnim._id;
				MEC_Timing__KillCoroutines(MVar8);
				pGVar4->CurPhase = 0;
				if (DAT_183441fd2 == '\0') {
					FUN_1802b54c0(&GridPieceObjEightGreats_<_RunIdle>d__36_TypeInfo);
					DAT_183441fd2 = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightGreats_<_RunIdle>d__36_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[1].monitor = pGVar4;
				thunk_FUN_180331db0(&msg[1].monitor);
				MVar8 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
				pGVar4->_phaseAnim._id = (int32_t)MVar8._id;
				return false;
			}
			if (this->prevMode == 1) {
				fVar9 = (float)this->_i_5__2 / ((float)*(int *)&(pGVar4->Babies)->max_length - 1.0);
				uStackX_8 = CONCAT44(0xbf800000,(fVar9 + fVar9) - 1.0);
				dir = UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&uStackX_8);
				pGVar5 = pGVar4->Babies;
				if (pGVar5 == (GridPieceObjEightBaby_array *)0x0) goto LAB_1804325e4;
				uVar3 = this->_i_5__2;
				if (*(uint *)&pGVar5->max_length <= uVar3) goto LAB_1804325ea;
				if (pGVar5->m_Items[(int)uVar3] == (GridPieceObjEightBaby_o *)0x0) goto LAB_1804325e4;
				GridPieceObjEightBaby__SetMoveDir(pGVar5->m_Items[(int)uVar3],dir);
			}
			pGVar5 = pGVar4->Babies;
			if (pGVar5 != (GridPieceObjEightBaby_array *)0x0) {
				uVar3 = this->_i_5__2;
				if (*(uint *)&pGVar5->max_length <= uVar3) {
	LAB_1804325ea:
					FUN_1802b5700();
					pcVar6 = (code *)swi(3);
					uVar7 = (*pcVar6)();
					return (bool)uVar7;
				}
				if (pGVar5->m_Items[(int)uVar3] != (GridPieceObjEightBaby_o *)0x0) {
					GridPieceObjEightBaby__RunBouncing(pGVar5->m_Items[(int)uVar3],false);
					__this_00 = GameMgr_TypeInfo->static_fields->I;
					if (__this_00 != (GameMgr_o *)0x0) {
						fVar9 = GameMgr__WaitForBattleSeconds(__this_00,0.5);
						this->__2__current = fVar9;
						this->__1__state = 1;
						return true;
					}
				}
			}
		}
	LAB_1804325e4:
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
	// RVA: 0x4325F0 Offset: 0x4319F0 VA: 0x1804325F0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjEightGreats_<_RunBounce>d__30__System_Collections_IEnumerator_Reset(GridPieceObjEightGreats___RunBounce_d__30_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjEightGreats_<_RunBounce>d__30_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjEightGreats.<_RunHitTilt>d__33 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 599
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14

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

	// RVA: 0x416D00 Offset: 0x416100 VA: 0x180416D00 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjMoon_<_RunHitTilt>d__32__MoveNext__ICF9(GridPieceObjMoon___RunHitTilt_d__32_o *this, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		if (this->__1__state == 0) {
			this->__1__state = -1;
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
	// RVA: 0x432AF0 Offset: 0x431EF0 VA: 0x180432AF0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjEightGreats_<_RunHitTilt>d__33__System_Collections_IEnumerator_Reset(GridPieceObjEightGreats___RunHitTilt_d__33_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjEightGreats_<_RunHitTilt>d__33_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjEightGreats.<_RunIdle>d__36 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 600
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjEightGreats <>4__this; // 0x18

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

	// RVA: 0x432CB0 Offset: 0x4320B0 VA: 0x180432CB0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjEightGreats_<_RunIdle>d__36__MoveNext(GridPieceObjEightGreats___RunIdle_d__36_o *this, MethodInfo *method)
		GridPieceObjEightGreats_o *__this_00;
		GridMgr_o *pGVar1;
		ThreadSafeRandom_o *pTVar2;
		code *pcVar3;
		undefined uVar4;
		int iVar5;
		int32_t m;
		float fVar6;

		if (DAT_183441fe0 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_183441fe0 = '\x01';
		}
		iVar5 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar5 == 0) {
			this->__1__state = -1;
			pGVar1 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar1 != (GridMgr_o *)0x0) {
				fVar6 = GridMgr__WaitForTurns(pGVar1,1.0);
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
			if (((pGVar1 != (GridMgr_o *)0x0) && (pTVar2 = pGVar1->MiscRndThreadSafe, pTVar2 != (ThreadSafeRandom_o *)0x0)) && (iVar5 = ThreadSafeRandom__RandomRange(pTVar2,1,5),__this_00 != (GridPieceObjEightGreats_o *)0x0)) {
				while ((iVar5 == __this_00->_prevPhase || ((iVar5 == 1 && ((__this_00->CurMoveMode == 1 || (__this_00->_numActiveBabies < 5))))))) {
					pGVar1 = GridMgr_TypeInfo->static_fields->I;
					if ((pGVar1 == (GridMgr_o *)0x0) || (pTVar2 = pGVar1->MiscRndThreadSafe, pTVar2 == (ThreadSafeRandom_o *)0x0)) goto LAB_180432ec0;
					iVar5 = ThreadSafeRandom__RandomRange(pTVar2,1,5);
				}
				GridPieceObjEightGreats__SetPhase(__this_00,iVar5);
				if (__this_00->KilledBody == false) {
					return false;
				}
				iVar5 = __this_00->_numPhasesSinceMoveChanged + 1;
				__this_00->_numPhasesSinceMoveChanged = iVar5;
				if (iVar5 < 2) {
					return false;
				}
				pGVar1 = GridMgr_TypeInfo->static_fields->I;
				if ((pGVar1 != (GridMgr_o *)0x0) && (pTVar2 = pGVar1->MiscRndThreadSafe, pTVar2 != (ThreadSafeRandom_o *)0x0)) {
					m = ThreadSafeRandom__RandomRange(pTVar2,0,2);
					GridPieceObjEightGreats__SetMoveMode(__this_00,m);
					__this_00->_numPhasesSinceMoveChanged = 0;
					return false;
				}
			}
		}
	LAB_180432ec0:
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
	// RVA: 0x432ED0 Offset: 0x4322D0 VA: 0x180432ED0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjEightGreats_<_RunIdle>d__36__System_Collections_IEnumerator_Reset(GridPieceObjEightGreats___RunIdle_d__36_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjEightGreats_<_RunIdle>d__36_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjEightGreats.<_RunKilledBody>d__28 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 601
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjEightGreats <>4__this; // 0x18
	private float <tgtTheta>5__2; // 0x20
	private float <startTheta>5__3; // 0x24
	private float <len>5__4; // 0x28
	private float <startTime>5__5; // 0x2C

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

	// RVA: 0x432F50 Offset: 0x432350 VA: 0x180432F50 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjEightGreats_<_RunKilledBody>d__28__MoveNext(GridPieceObjEightGreats___RunKilledBody_d__28_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		int iVar3;
		GridPieceObjEightGreats_o *__this_00;
		TimeMgr_o *pTVar4;
		AnimCurveMgr_o *pAVar5;
		UnityEngine_AnimationCurve_o *__this_01;
		GridSpriteObj_o *__this_02;
		UnityEngine_Vector3_StaticFields *pUVar6;
		GridPieceObjEightBaby_array *pGVar7;
		GridPieceObjEightBaby_o *__this_03;
		code *pcVar8;
		undefined uVar9;
		MEC_CoroutineHandle_o MVar10;
		Il2CppObject *msg;
		UnityEngine_Transform_o *__this_04;
		uint uVar11;
		longlong lVar12;
		float fVar13;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_183441fe1 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441fe1 = '\x01';
		}
		iVar3 = this->__1__state;
		uVar11 = 0;
		__this_00 = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			this->_tgtTheta_5__2 = 0.0;
			if (__this_00 == (GridPieceObjEightGreats_o *)0x0) goto LAB_1804332a0;
			this->_startTheta_5__3 = __this_00->_revolveTheta;
			this->_len_5__4 = __this_00->_revolveTheta * 0.25;
			pTVar4 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_1804332a0;
			this->_startTime_5__5 = pTVar4->_gameTime;
		}
		else {
			if (iVar3 != 1) {
				if (iVar3 == 2) {
					this->__1__state = -1;
					if (__this_00 == (GridPieceObjEightGreats_o *)0x0) goto LAB_1804332a0;
					if (DAT_183441fd1 == '\0') {
						FUN_1802b54c0(&MEC_Timing_TypeInfo);
						DAT_183441fd1 = '\x01';
					}
					MVar10._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
					MEC_Timing__KillCoroutines(MVar10);
					__this_00->CurPhase = 0;
					if (DAT_183441fd2 == '\0') {
						FUN_1802b54c0(&GridPieceObjEightGreats_<_RunIdle>d__36_TypeInfo);
						DAT_183441fd2 = '\x01';
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightGreats_<_RunIdle>d__36_TypeInfo);
					Mathk__Log__ICF1633(msg);
					*(undefined4 *)&msg[1].klass = 0;
					msg[1].monitor = __this_00;
					thunk_FUN_180331db0(&msg[1].monitor);
					MVar10 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
					__this_00->_phaseAnim._id = (int32_t)MVar10._id;
				}
				return false;
			}
			this->__1__state = -1;
		}
		pTVar4 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar4 != (TimeMgr_o *)0x0) {
			fVar13 = this->_len_5__4;
			if (fVar13 <= pTVar4->_gameTime - this->_startTime_5__5) {
				if (__this_00 != (GridPieceObjEightGreats_o *)0x0) {
					GridPieceObjEightGreats__SetTheta(__this_00,this->_tgtTheta_5__2);
					__this_02 = __this_00->super.SpriteObj;
					if (__this_02 != (GridSpriteObj_o *)0x0) {
						__this_04 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_02);
						if (DAT_183441b81 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441b81 = '\x01';
						}
						pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
						if (__this_04 != (UnityEngine_Transform_o *)0x0) {
							aUStack_38[0].x = (pUVar6->zeroVector).x;
							aUStack_38[0].y = (pUVar6->zeroVector).y;
							aUStack_38[0].z = (pUVar6->zeroVector).z;
							UnityEngine_Transform__set_localEulerAngles(__this_04,aUStack_38);
							__this_00->CurMoveMode = 0;
							lVar12 = 0x20;
							while (pGVar7 = __this_00->Babies, pGVar7 != (GridPieceObjEightBaby_array *)0x0) {
								if (*(int *)&pGVar7->max_length <= (int)uVar11) {
									this->__1__state = 2;
									this->__2__current = 0.0;
									return true;
								}
								if (*(uint *)&pGVar7->max_length <= uVar11) {
									FUN_1802b5700();
									pcVar8 = (code *)swi(3);
									uVar9 = (*pcVar8)();
									return (bool)uVar9;
								}
								__this_03 = *(GridPieceObjEightBaby_o **)((longlong)pGVar7->m_Items + lVar12 + -0x20);
								if (__this_03 == (GridPieceObjEightBaby_o *)0x0) break;
								GridPieceObjEightBaby__RunBouncing(__this_03,true);
								uVar11 = uVar11 + 1;
								lVar12 = lVar12 + 8;
							}
						}
					}
				}
			}
			else {
				fVar13 = TimeMgr__GetPct(pTVar4,this->_startTime_5__5,fVar13);
				pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
				if ((pAVar5 != (AnimCurveMgr_o *)0x0) && (__this_01 = pAVar5->CrvEaseOut, __this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
					fVar1 = this->_startTheta_5__3;
					fVar2 = this->_tgtTheta_5__2;
					fVar13 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar13);
					if (fVar13 < 0.0) {
						fVar13 = 0.0;
					}
					else if (1.0 < fVar13) {
						fVar13 = 1.0;
					}
					if (__this_00 != (GridPieceObjEightGreats_o *)0x0) {
						GridPieceObjEightGreats__SetTheta(__this_00,(fVar2 - fVar1) * fVar13 + fVar1);
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
		}
	LAB_1804332a0:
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
	// RVA: 0x4332B0 Offset: 0x4326B0 VA: 0x1804332B0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjEightGreats_<_RunKilledBody>d__28__System_Collections_IEnumerator_Reset(GridPieceObjEightGreats___RunKilledBody_d__28_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjEightGreats_<_RunKilledBody>d__28_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjEightGreats.<_RunShootAtPlayer>d__40 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 602
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjEightGreats <>4__this; // 0x18
	private float <waitTime>5__2; // 0x20
	private int <numTimes>5__3; // 0x24
	private int <i>5__4; // 0x28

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

	// RVA: 0x433BE0 Offset: 0x432FE0 VA: 0x180433BE0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjEightGreats_<_RunShootAtPlayer>d__40__MoveNext(GridPieceObjEightGreats___RunShootAtPlayer_d__40_o *this, MethodInfo *method)
		int32_t *piVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		int iVar4;
		GridPieceObjEightGreats_o *__this_00;
		GridPieceObjEightBaby_array *pGVar5;
		longlong lVar6;
		Player_o *__this_01;
		UnityEngine_Component_o *__this_02;
		PoolMgr_o *__this_03;
		AudioMgr_o *__this_04;
		GridMgr_o *__this_05;
		code *pcVar7;
		undefined uVar8;
		MEC_CoroutineHandle_o MVar9;
		UnityEngine_Transform_o *pUVar10;
		UnityEngine_Vector3_o *pUVar11;
		UnityEngine_Vector2_Fields *pUVar12;
		Il2CppObject *msg;
		uint uVar13;
		longlong lVar14;
		float fVar15;
		float fStack_78;
		float fStack_74;
		undefined8 uStack_68;
		float fStack_60;
		UnityEngine_Vector3_o UStack_48;
		UnityEngine_Vector3_o UStack_38;
		undefined auStack_28 [16];

		if (DAT_183441fe2 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9242/*"event:/boss/eightgreats_shoot_baby"*/);
			DAT_183441fe2 = '\x01';
		}
		iVar4 = this->__1__state;
		uVar13 = 0;
		__this_00 = this->__4__this;
		if (iVar4 == 0) {
			this->__1__state = -1;
			if ((__this_00 == (GridPieceObjEightGreats_o *)0x0) || (pGVar5 = __this_00->Babies, pGVar5 == (GridPieceObjEightBaby_array *)0x0)) goto LAB_180434045;
			this->_waitTime_5__2 = ((float)__this_00->_numActiveBabies * 0.5) / (float)*(int *)&pGVar5->max_length;
			this->_numTimes_5__3 = 0xb - __this_00->_numActiveBabies;
			this->_i_5__4 = 0;
		}
		else {
			if (iVar4 != 1) {
				return false;
			}
			piVar1 = &this->_i_5__4;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
		}
		if (this->_i_5__4 < this->_numTimes_5__3) {
			if (__this_00 != (GridPieceObjEightGreats_o *)0x0) {
				lVar14 = 0x20;
				while (pGVar5 = __this_00->Babies, pGVar5 != (GridPieceObjEightBaby_array *)0x0) {
					if (*(int *)&pGVar5->max_length <= (int)uVar13) {
						__this_04 = AudioMgr_TypeInfo->static_fields->I;
						if (__this_04 != (AudioMgr_o *)0x0) {
							AudioMgr__PlayEvent(__this_04,"event:/boss/eightgreats_shoot_baby",(UnityEngine_Transform_o *)0x0,1.0);
							GridPieceObjEightGreats__PulseBabies(__this_00);
							GridPieceObjEightGreats__SetRevolveDir(__this_00,(float)((uint)__this_00->_revolveDir ^ 0x80000000));
							__this_05 = GridMgr_TypeInfo->static_fields->I;
							if (__this_05 != (GridMgr_o *)0x0) {
								fVar15 = GridMgr__WaitForTurns(__this_05,this->_waitTime_5__2);
								this->__2__current = fVar15;
								this->__1__state = 1;
								return true;
							}
						}
						break;
					}
					if (*(uint *)&pGVar5->max_length <= uVar13) goto LAB_18043404b;
					lVar6 = *(longlong *)((longlong)pGVar5->m_Items + lVar14 + -0x20);
					if ((lVar6 == 0) || (lVar6 = *(longlong *)(lVar6 + 0x68), lVar6 == 0)) break;
					if (*(int *)(lVar6 + 0x48) != 1) {
						__this_01 = Player_TypeInfo->static_fields->I;
						if ((__this_01 == (Player_o *)0x0) || (pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01),pUVar10 == (UnityEngine_Transform_o *)0x0)) break;
						pUVar11 = UnityEngine_Transform__get_position(&UStack_48,pUVar10);
						uVar2._0_4_ = pUVar11->x;
						uVar2._4_4_ = pUVar11->y;
						fVar15 = pUVar11->z;
						pGVar5 = __this_00->Babies;
						if (pGVar5 == (GridPieceObjEightBaby_array *)0x0) break;
						if (*(uint *)&pGVar5->max_length <= uVar13) {
	LAB_18043404b:
							FUN_1802b5700();
							pcVar7 = (code *)swi(3);
							uVar8 = (*pcVar7)();
							return (bool)uVar8;
						}
						__this_02 = *(UnityEngine_Component_o **)((longlong)pGVar5->m_Items + lVar14 + -0x20);
						if ((__this_02 == (UnityEngine_Component_o *)0x0) || (pUVar10 = UnityEngine_Component__get_transform(__this_02),pUVar10 == (UnityEngine_Transform_o *)0x0)) break;
						pUVar11 = UnityEngine_Transform__get_position(&UStack_38,pUVar10);
						fStack_78 = (float)uVar2;
						fStack_74 = (float)((ulonglong)uVar2 >> 0x20);
						uVar3._0_4_ = pUVar11->x;
						uVar3._4_4_ = pUVar11->y;
						fStack_60 = fVar15 - pUVar11->z;
						uStack_68 = CONCAT44(fStack_74 - (float)((ulonglong)uVar3 >> 0x20),fStack_78 - (float)uVar3);
						pUVar12 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(auStack_28,&uStack_68,0);
						pGVar5 = __this_00->Babies;
						__this_03 = PoolMgr_TypeInfo->static_fields->I;
						if (pGVar5 == (GridPieceObjEightBaby_array *)0x0) break;
						if (*(uint *)&pGVar5->max_length <= uVar13) goto LAB_18043404b;
						lVar6 = *(longlong *)((longlong)pGVar5->m_Items + lVar14 + -0x20);
						if ((lVar6 == 0) || (__this_03 == (PoolMgr_o *)0x0)) break;
						PoolMgr__CreateArrow(__this_03,0x13,*(GridPieceInst_o **)(lVar6 + 0x68),(UnityEngine_Vector2_o)*pUVar12);
					}
					uVar13 = uVar13 + 1;
					lVar14 = lVar14 + 8;
				}
			}
		}
		else if (__this_00 != (GridPieceObjEightGreats_o *)0x0) {
			if (DAT_183441fd1 == '\0') {
				FUN_1802b54c0(&MEC_Timing_TypeInfo);
				DAT_183441fd1 = '\x01';
			}
			MVar9._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
			MEC_Timing__KillCoroutines(MVar9);
			__this_00->CurPhase = 0;
			if (DAT_183441fd2 == '\0') {
				FUN_1802b54c0(&GridPieceObjEightGreats_<_RunIdle>d__36_TypeInfo);
				DAT_183441fd2 = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightGreats_<_RunIdle>d__36_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[1].monitor = __this_00;
			thunk_FUN_180331db0(&msg[1].monitor);
			MVar9 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			__this_00->_phaseAnim._id = (int32_t)MVar9._id;
			return false;
		}
	LAB_180434045:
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
	// RVA: 0x434060 Offset: 0x433460 VA: 0x180434060 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjEightGreats_<_RunShootAtPlayer>d__40__System_Collections_IEnumerator_Reset(GridPieceObjEightGreats___RunShootAtPlayer_d__40_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjEightGreats_<_RunShootAtPlayer>d__40_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjEightGreats.<_RunSpawning>d__39 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 603
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjEightGreats <>4__this; // 0x18
	private int <nTries>5__2; // 0x20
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

	// RVA: 0x4340A0 Offset: 0x4334A0 VA: 0x1804340A0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjEightGreats_<_RunSpawning>d__39__MoveNext(GridPieceObjEightGreats___RunSpawning_d__39_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		uint uVar2;
		GridPieceObjEightGreats_o *__this_00;
		GridMgr_o *pGVar3;
		GridPieceObjEightBaby_array *pGVar4;
		GridPieceObjEightBaby_o *pGVar5;
		InfoDB_o *pIVar6;
		GridPieceInfo_array *pGVar7;
		GameMgr_o *pGVar8;
		code *pcVar9;
		undefined uVar10;
		MEC_CoroutineHandle_o MVar11;
		int32_t iVar12;
		int iVar13;
		Il2CppObject *msg;
		float fVar14;

		if (DAT_183441fe3 == '\0') {
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441fe3 = '\x01';
		}
		iVar13 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar13 == 0) {
			this->__1__state = -1;
			if (__this_00 != (GridPieceObjEightGreats_o *)0x0) {
				GridPieceObjEightGreats__SetRevolveDir(__this_00,0.0);
				pGVar8 = GameMgr_TypeInfo->static_fields->I;
				if (pGVar8 != (GameMgr_o *)0x0) {
					fVar14 = GameMgr__WaitForBattleSeconds(pGVar8,0.25);
					this->__2__current = fVar14;
					this->__1__state = 1;
					return true;
				}
			}
		}
		else {
			if (iVar13 == 1) {
				this->__1__state = -1;
				this->_nTries_5__2 = 8;
				goto LAB_1804342b7;
			}
			if (iVar13 == 2) {
				piVar1 = &this->_j_5__3;
				*piVar1 = *piVar1 + 1;
				this->__1__state = -1;
	LAB_1804342c3:
				do {
					if ((__this_00 == (GridPieceObjEightGreats_o *)0x0) || (pGVar4 = __this_00->Babies, pGVar4 == (GridPieceObjEightBaby_array *)0x0)) goto LAB_1804344e2;
					if (this->_j_5__3 < *(int *)&pGVar4->max_length) {
						pGVar4 = __this_00->Babies;
						uVar2 = this->_j_5__3;
						if (*(uint *)&pGVar4->max_length <= uVar2) goto LAB_1804344e8;
						pGVar5 = pGVar4->m_Items[(int)uVar2];
						if (pGVar5 == (GridPieceObjEightBaby_o *)0x0) goto LAB_1804344e2;
						if ((pGVar5->super.super.Inst == (GridPieceInst_o *)0x0) || (((((__this_00->Babies)->m_Items[this->_j_5__3]->fields).super.super.Inst)->fields).CurState == 1)) {
							piVar1 = &this->_j_5__3;
							*piVar1 = *piVar1 + 1;
							goto LAB_1804342c3;
						}
						pGVar4 = __this_00->Babies;
						if (pGVar4 == (GridPieceObjEightBaby_array *)0x0) goto LAB_1804344e2;
						uVar2 = this->_j_5__3;
						if (*(uint *)&pGVar4->max_length <= uVar2) {
	LAB_1804344e8:
							FUN_1802b5700();
							pcVar9 = (code *)swi(3);
							uVar10 = (*pcVar9)();
							return (bool)uVar10;
						}
						pIVar6 = InfoDB_TypeInfo->static_fields->I;
						if ((pIVar6 == (InfoDB_o *)0x0) || (pGVar7 = pIVar6->GridPieces, pGVar7 == (GridPieceInfo_array *)0x0)) goto LAB_1804344e2;
						if (*(uint *)&pGVar7->max_length < 0x74) goto LAB_1804344e8;
						pGVar3 = GridMgr_TypeInfo->static_fields->I;
						if (pGVar3 == (GridMgr_o *)0x0) goto LAB_1804344e2;
						GridMgr__SpawnFromPiece(pGVar3,(GridPieceObj_o *)pGVar4->m_Items[(int)uVar2],1,pGVar7->m_Items[0x73],5.0,__this_00->_spawnPos);
						pGVar4 = __this_00->Babies;
						if (pGVar4 == (GridPieceObjEightBaby_array *)0x0) goto LAB_1804344e2;
						uVar2 = this->_j_5__3;
						if (*(uint *)&pGVar4->max_length <= uVar2) goto LAB_1804344e8;
						if (pGVar4->m_Items[(int)uVar2] == (GridPieceObjEightBaby_o *)0x0) goto LAB_1804344e2;
						GridPieceObjEightBaby__RunPulse(pGVar4->m_Items[(int)uVar2]);
						iVar13 = this->_nTries_5__2 + -1;
						this->_nTries_5__2 = iVar13;
						if (0 < iVar13) {
							pGVar8 = GameMgr_TypeInfo->static_fields->I;
							if (pGVar8 != (GameMgr_o *)0x0) {
								fVar14 = GameMgr__WaitForBattleSeconds(pGVar8,0.125);
								this->__2__current = fVar14;
								this->__1__state = 2;
								return (bool)1;
							}
							goto LAB_1804344e2;
						}
					}
	LAB_1804342b7:
					if (this->_nTries_5__2 < 1) {
						pGVar8 = GameMgr_TypeInfo->static_fields->I;
						if (pGVar8 != (GameMgr_o *)0x0) {
							fVar14 = GameMgr__WaitForBattleSeconds(pGVar8,0.1);
							this->__2__current = fVar14;
							this->__1__state = 3;
							return (bool)1;
						}
						goto LAB_1804344e2;
					}
					this->_j_5__3 = 0;
				} while( true );
			}
			if (iVar13 != 3) {
				if (iVar13 == 4) {
					this->__1__state = -1;
					if (__this_00 == (GridPieceObjEightGreats_o *)0x0) goto LAB_1804344e2;
					if (DAT_183441fd1 == '\0') {
						FUN_1802b54c0(&MEC_Timing_TypeInfo);
						DAT_183441fd1 = '\x01';
					}
					MVar11._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
					MEC_Timing__KillCoroutines(MVar11);
					__this_00->CurPhase = 0;
					if (DAT_183441fd2 == '\0') {
						FUN_1802b54c0(&GridPieceObjEightGreats_<_RunIdle>d__36_TypeInfo);
						DAT_183441fd2 = '\x01';
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightGreats_<_RunIdle>d__36_TypeInfo);
					Mathk__Log__ICF1633(msg);
					*(undefined4 *)&msg[1].klass = 0;
					msg[1].monitor = __this_00;
					thunk_FUN_180331db0(&msg[1].monitor);
					MVar11 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
					__this_00->_phaseAnim._id = (int32_t)MVar11._id;
				}
				return false;
			}
			this->__1__state = -1;
			iVar12 = Mathk__RandomSign();
			if (__this_00 != (GridPieceObjEightGreats_o *)0x0) {
				GridPieceObjEightGreats__SetRevolveDir(__this_00,(float)iVar12);
				pGVar3 = GridMgr_TypeInfo->static_fields->I;
				if (pGVar3 != (GridMgr_o *)0x0) {
					fVar14 = GridMgr__WaitForTurns(pGVar3,0.5);
					this->__2__current = fVar14;
					this->__1__state = 4;
					return (bool)1;
				}
			}
		}
	LAB_1804344e2:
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
	// RVA: 0x4344F0 Offset: 0x4338F0 VA: 0x1804344F0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjEightGreats_<_RunSpawning>d__39__System_Collections_IEnumerator_Reset(GridPieceObjEightGreats___RunSpawning_d__39_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjEightGreats_<_RunSpawning>d__39_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjEightGreats.<_RunStraightBalls>d__37 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 604
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjEightGreats <>4__this; // 0x18
	private float <waitTime>5__2; // 0x20
	private int <numTimes>5__3; // 0x24
	private int <i>5__4; // 0x28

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

	// RVA: 0x434530 Offset: 0x433930 VA: 0x180434530 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjEightGreats_<_RunStraightBalls>d__37__MoveNext(GridPieceObjEightGreats___RunStraightBalls_d__37_o *this, MethodInfo *method)
		UnityEngine_Vector2_Fields dir;
		undefined8 uVar1;
		undefined8 uVar2;
		GridPieceObjEightGreats_o *__this_00;
		GridMgr_o *__this_01;
		GridPieceObjEightBaby_array *pGVar3;
		longlong lVar4;
		UnityEngine_Component_o *__this_02;
		PoolMgr_o *__this_03;
		GridPieceObjEightBaby_o *__this_04;
		AudioMgr_o *__this_05;
		GameMgr_o *__this_06;
		code *pcVar5;
		undefined uVar6;
		int iVar7;
		int32_t iVar8;
		MEC_CoroutineHandle_o MVar9;
		UnityEngine_Transform_o *pUVar10;
		UnityEngine_Vector3_o *pUVar11;
		UnityEngine_Vector2_Fields *pUVar12;
		Il2CppObject *msg;
		int iVar13;
		uint uVar14;
		longlong lVar15;
		float fVar16;
		float fStack_78;
		float fStack_74;
		undefined8 uStack_68;
		float fStack_60;
		UnityEngine_Vector3_o UStack_58;
		UnityEngine_Vector3_o aUStack_48 [2];
		undefined auStack_28 [16];

		if (DAT_183441fe4 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9242/*"event:/boss/eightgreats_shoot_baby"*/);
			DAT_183441fe4 = '\x01';
		}
		iVar13 = this->__1__state;
		uVar14 = 0;
		__this_00 = this->__4__this;
		iVar7 = 0;
		if (iVar13 == 0) {
			this->__1__state = -1;
			if ((__this_00 == (GridPieceObjEightGreats_o *)0x0) || (pGVar3 = __this_00->Babies, pGVar3 == (GridPieceObjEightBaby_array *)0x0)) goto LAB_180434a31;
			this->_waitTime_5__2 = (float)__this_00->_numActiveBabies / (float)*(int *)&pGVar3->max_length;
			this->_numTimes_5__3 = 0xb - __this_00->_numActiveBabies;
			iVar13 = this->_numTimes_5__3;
			this->_i_5__4 = 0;
		}
		else {
			if (iVar13 == 1) {
				this->__1__state = -1;
				iVar8 = Mathk__RandomSign();
				if (__this_00 != (GridPieceObjEightGreats_o *)0x0) {
					GridPieceObjEightGreats__SetRevolveDir(__this_00,(float)iVar8);
					__this_01 = GridMgr_TypeInfo->static_fields->I;
					if (__this_01 != (GridMgr_o *)0x0) {
						fVar16 = GridMgr__WaitForTurns(__this_01,1.0);
						this->__2__current = fVar16;
						this->__1__state = 2;
						return true;
					}
				}
				goto LAB_180434a31;
			}
			if (iVar13 != 2) {
				return false;
			}
			iVar7 = this->_i_5__4 + 1;
			this->__1__state = -1;
			this->_i_5__4 = iVar7;
			iVar13 = this->_numTimes_5__3;
			if (__this_00 == (GridPieceObjEightGreats_o *)0x0) goto LAB_180434a31;
		}
		if (iVar13 <= iVar7) {
			if (DAT_183441fd1 == '\0') {
				FUN_1802b54c0(&MEC_Timing_TypeInfo);
				DAT_183441fd1 = '\x01';
			}
			MVar9._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
			MEC_Timing__KillCoroutines(MVar9);
			__this_00->CurPhase = 0;
			if (DAT_183441fd2 == '\0') {
				FUN_1802b54c0(&GridPieceObjEightGreats_<_RunIdle>d__36_TypeInfo);
				DAT_183441fd2 = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightGreats_<_RunIdle>d__36_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[1].monitor = __this_00;
			thunk_FUN_180331db0(&msg[1].monitor);
			MVar9 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			__this_00->_phaseAnim._id = (int32_t)MVar9._id;
			return false;
		}
		GridPieceObjEightGreats__SetRevolveDir(__this_00,0.0);
		lVar15 = 0x20;
		while (pGVar3 = __this_00->Babies, pGVar3 != (GridPieceObjEightBaby_array *)0x0) {
			if (*(int *)&pGVar3->max_length <= (int)uVar14) {
				__this_05 = AudioMgr_TypeInfo->static_fields->I;
				if (__this_05 != (AudioMgr_o *)0x0) {
					AudioMgr__PlayEvent(__this_05,"event:/boss/eightgreats_shoot_baby",(UnityEngine_Transform_o *)0x0,1.0);
					__this_06 = GameMgr_TypeInfo->static_fields->I;
					if (__this_06 != (GameMgr_o *)0x0) {
						fVar16 = GameMgr__WaitForBattleSeconds(__this_06,this->_waitTime_5__2);
						this->__2__current = fVar16;
						this->__1__state = 1;
						return true;
					}
				}
				break;
			}
			if (*(uint *)&pGVar3->max_length <= uVar14) goto LAB_180434a37;
			lVar4 = *(longlong *)((longlong)pGVar3->m_Items + lVar15 + -0x20);
			if ((lVar4 == 0) || (lVar4 = *(longlong *)(lVar4 + 0x68), lVar4 == 0)) break;
			if (*(int *)(lVar4 + 0x48) != 1) {
				pGVar3 = __this_00->Babies;
				if (__this_00->KilledBody == false) {
					if (pGVar3 == (GridPieceObjEightBaby_array *)0x0) break;
					if (*(uint *)&pGVar3->max_length <= uVar14) goto LAB_180434a37;
					__this_02 = *(UnityEngine_Component_o **)((longlong)pGVar3->m_Items + lVar15 + -0x20);
					if ((__this_02 == (UnityEngine_Component_o *)0x0) || (pUVar10 = UnityEngine_Component__get_transform(__this_02),pUVar10 == (UnityEngine_Transform_o *)0x0)) break;
					pUVar11 = UnityEngine_Transform__get_position(&UStack_58,pUVar10);
					uVar1._0_4_ = pUVar11->x;
					uVar1._4_4_ = pUVar11->y;
					fVar16 = pUVar11->z;
					pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					if (pUVar10 == (UnityEngine_Transform_o *)0x0) break;
					pUVar11 = UnityEngine_Transform__get_position(aUStack_48,pUVar10);
					fStack_78 = (float)uVar1;
					fStack_74 = (float)((ulonglong)uVar1 >> 0x20);
					uVar2._0_4_ = pUVar11->x;
					uVar2._4_4_ = pUVar11->y;
					fStack_60 = fVar16 - pUVar11->z;
					uStack_68 = CONCAT44(fStack_74 - (float)((ulonglong)uVar2 >> 0x20),fStack_78 - (float)uVar2);
					pUVar12 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(auStack_28,&uStack_68,0);
					dir = *pUVar12;
				}
				else {
					dir = *(UnityEngine_Vector2_Fields *)(*(longlong *)((longlong)pGVar3->m_Items + lVar15 + -0x20) + 0x1c8);
				}
				pGVar3 = __this_00->Babies;
				__this_03 = PoolMgr_TypeInfo->static_fields->I;
				if (pGVar3 == (GridPieceObjEightBaby_array *)0x0) break;
				if (*(uint *)&pGVar3->max_length <= uVar14) {
	LAB_180434a37:
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					uVar6 = (*pcVar5)();
					return (bool)uVar6;
				}
				lVar4 = *(longlong *)((longlong)pGVar3->m_Items + lVar15 + -0x20);
				if ((lVar4 == 0) || (__this_03 == (PoolMgr_o *)0x0)) break;
				PoolMgr__CreateArrow(__this_03,0x13,*(GridPieceInst_o **)(lVar4 + 0x68),(UnityEngine_Vector2_o)dir);
				pGVar3 = __this_00->Babies;
				if (pGVar3 == (GridPieceObjEightBaby_array *)0x0) break;
				if (*(uint *)&pGVar3->max_length <= uVar14) goto LAB_180434a37;
				__this_04 = *(GridPieceObjEightBaby_o **)((longlong)pGVar3->m_Items + lVar15 + -0x20);
				if (__this_04 == (GridPieceObjEightBaby_o *)0x0) break;
				GridPieceObjEightBaby__RunPulse(__this_04);
			}
			uVar14 = uVar14 + 1;
			lVar15 = lVar15 + 8;
		}
	LAB_180434a31:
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
	// RVA: 0x434A40 Offset: 0x433E40 VA: 0x180434A40 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjEightGreats_<_RunStraightBalls>d__37__System_Collections_IEnumerator_Reset(GridPieceObjEightGreats___RunStraightBalls_d__37_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjEightGreats_<_RunStraightBalls>d__37_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjEightGreats.<_RunWideBalls>d__41 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 605
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjEightGreats <>4__this; // 0x18
	private int <numArrows>5__2; // 0x20
	private float <arc>5__3; // 0x24
	private int <i>5__4; // 0x28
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

	// RVA: 0x4352B0 Offset: 0x4346B0 VA: 0x1804352B0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjEightGreats_<_RunWideBalls>d__41__MoveNext(GridPieceObjEightGreats___RunWideBalls_d__41_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		float fVar2;
		UnityEngine_Vector2_Fields v;
		int iVar3;
		uint uVar4;
		GridPieceObjEightGreats_o *__this_00;
		GridMgr_o *__this_01;
		GridPieceObjEightBaby_array *pGVar5;
		GridPieceInst_o *pGVar6;
		PoolMgr_o *__this_02;
		AudioMgr_o *__this_03;
		GameMgr_o *pGVar7;
		code *pcVar8;
		GridPieceObjEightBaby_Fields *pGVar9;
		undefined uVar10;
		int iVar11;
		int32_t iVar12;
		MEC_CoroutineHandle_o MVar13;
		UnityEngine_Transform_o *pUVar14;
		UnityEngine_Vector2_Fields *pUVar15;
		UnityEngine_Vector2_o dir;
		Il2CppObject *msg;
		int iVar16;
		float fVar17;
		UnityEngine_Vector3_o aUStack_68 [6];

		if (DAT_183441fe5 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9242/*"event:/boss/eightgreats_shoot_baby"*/);
			DAT_183441fe5 = '\x01';
		}
		iVar3 = this->__1__state;
		iVar16 = 0;
		__this_00 = this->__4__this;
		iVar11 = 0;
		if (iVar3 == 0) {
			this->__1__state = -1;
			this->_numArrows_5__2 = 5;
			this->_arc_5__3 = 180.0;
			if (__this_00 == (GridPieceObjEightGreats_o *)0x0) goto LAB_180435967;
			if (__this_00->KilledBody != false) {
				pGVar5 = __this_00->Babies;
				if (pGVar5 == (GridPieceObjEightBaby_array *)0x0) goto LAB_180435967;
				this->_arc_5__3 = (float)(((*(int *)&pGVar5->max_length - __this_00->_numActiveBabies) + 0x10) * 5);
				pGVar5 = __this_00->Babies;
				if (pGVar5 == (GridPieceObjEightBaby_array *)0x0) goto LAB_180435967;
				this->_numArrows_5__2 = (*(int *)&pGVar5->max_length - __this_00->_numActiveBabies) + 4;
			}
			this->_i_5__4 = 0;
	LAB_18043585d:
			if (2 < iVar11) {
				if (DAT_183441fd1 == '\0') {
					FUN_1802b54c0(&MEC_Timing_TypeInfo);
					DAT_183441fd1 = '\x01';
				}
				MVar13._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
				MEC_Timing__KillCoroutines(MVar13);
				__this_00->CurPhase = 0;
				if (DAT_183441fd2 == '\0') {
					FUN_1802b54c0(&GridPieceObjEightGreats_<_RunIdle>d__36_TypeInfo);
					DAT_183441fd2 = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightGreats_<_RunIdle>d__36_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[1].monitor = __this_00;
				thunk_FUN_180331db0(&msg[1].monitor);
				MVar13 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
				__this_00->_phaseAnim._id = (int32_t)MVar13._id;
				return false;
			}
			GridPieceObjEightGreats__SetRevolveDir(__this_00,0.0);
			pGVar7 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar7 != (GameMgr_o *)0x0) {
				fVar17 = GameMgr__WaitForBattleSeconds(pGVar7,0.25);
				this->__2__current = fVar17;
				this->__1__state = 1;
				return true;
			}
		}
		else {
			if (iVar3 == 1) {
				this->__1__state = -1;
				this->_j_5__5 = 0;
			}
			else {
				if (iVar3 != 2) {
					if (iVar3 == 3) {
						this->__1__state = -1;
						iVar12 = Mathk__RandomSign();
						if (__this_00 != (GridPieceObjEightGreats_o *)0x0) {
							GridPieceObjEightGreats__SetRevolveDir(__this_00,(float)iVar12);
							__this_01 = GridMgr_TypeInfo->static_fields->I;
							if (__this_01 != (GridMgr_o *)0x0) {
								fVar17 = GridMgr__WaitForTurns(__this_01,0.5);
								this->__2__current = fVar17;
								this->__1__state = 4;
								return (bool)1;
							}
						}
						goto LAB_180435967;
					}
					if (iVar3 != 4) {
						return (bool)0;
					}
					iVar11 = this->_i_5__4 + 1;
					this->__1__state = -1;
					this->_i_5__4 = iVar11;
					if (__this_00 == (GridPieceObjEightGreats_o *)0x0) goto LAB_180435967;
					goto LAB_18043585d;
				}
				piVar1 = &this->_j_5__5;
				*piVar1 = *piVar1 + 1;
				this->__1__state = -1;
			}
			while( true ) {
				if ((__this_00 == (GridPieceObjEightGreats_o *)0x0) || (pGVar5 = __this_00->Babies, pGVar5 == (GridPieceObjEightBaby_array *)0x0)) goto LAB_180435967;
				if (*(int *)&pGVar5->max_length <= this->_j_5__5) {
					pGVar7 = GameMgr_TypeInfo->static_fields->I;
					if (pGVar7 != (GameMgr_o *)0x0) {
						fVar17 = GameMgr__WaitForBattleSeconds(pGVar7,0.5);
						this->__2__current = fVar17;
						this->__1__state = 3;
						return (bool)1;
					}
					goto LAB_180435967;
				}
				pGVar5 = __this_00->Babies;
				uVar4 = this->_j_5__5;
				if (*(uint *)&pGVar5->max_length <= uVar4) goto LAB_18043596d;
				if ((pGVar5->m_Items[(int)uVar4] == (GridPieceObjEightBaby_o *)0x0) || (pGVar6 = (pGVar5->m_Items[(int)uVar4]->fields).super.super.Inst,pGVar6 == (GridPieceInst_o *)0x0)) goto LAB_180435967;
				if (pGVar6->CurState != 1) break;
				piVar1 = &this->_j_5__5;
				*piVar1 = *piVar1 + 1;
			}
			if (__this_00->KilledBody == false) {
				if (pGVar5 != (GridPieceObjEightBaby_array *)0x0) {
					uVar4 = this->_j_5__5;
					if (*(uint *)&pGVar5->max_length <= uVar4) goto LAB_18043596d;
					if ((pGVar5->m_Items[(int)uVar4] != (GridPieceObjEightBaby_o *)0x0) && (pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar5->m_Items[(int)uVar4]), pUVar14 != (UnityEngine_Transform_o *)0x0)) {
						UnityEngine_Transform__get_position(aUStack_68,pUVar14);
						pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
							UnityEngine_Transform__get_position(aUStack_68,pUVar14);
							pUVar15 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_68);
							v = *pUVar15;
							goto LAB_1804355d9;
						}
					}
				}
			}
			else if (pGVar5 != (GridPieceObjEightBaby_array *)0x0) {
				uVar4 = this->_j_5__5;
				if (*(uint *)&pGVar5->max_length <= uVar4) goto LAB_18043596d;
				if (pGVar5->m_Items[(int)uVar4] != (GridPieceObjEightBaby_o *)0x0) {
					pGVar9 = &pGVar5->m_Items[(int)uVar4]->fields;
					v.x = (pGVar9->MoveDir).x;
					v.y = (pGVar9->MoveDir).y;
	LAB_1804355d9:
					if (0 < this->_numArrows_5__2) goto LAB_180435630;
					goto LAB_1804356ef;
				}
			}
		}
	LAB_180435967:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		uVar10 = (*pcVar8)();
		return (bool)uVar10;
		while( true ) {
			uVar4 = this->_j_5__5;
			if (*(uint *)&pGVar5->max_length <= uVar4) goto LAB_18043596d;
			if (pGVar5->m_Items[(int)uVar4] == (GridPieceObjEightBaby_o *)0x0) goto LAB_180435967;
			iVar3 = this->_numArrows_5__2;
			pGVar6 = (pGVar5->m_Items[(int)uVar4]->fields).super.super.Inst;
			fVar17 = this->_arc_5__3;
			fVar2 = this->_arc_5__3;
			dir = Mathk__Rotate(v,((float)iVar16 / (float)(iVar3 + -1)) * fVar2 + (float)((uint)fVar17 ^ 0x80000000) * 0.5);
			if (__this_02 == (PoolMgr_o *)0x0) goto LAB_180435967;
			PoolMgr__CreateArrow(__this_02,0x13,pGVar6,dir);
			iVar16 = iVar16 + 1;
			if (this->_numArrows_5__2 <= iVar16) break;
	LAB_180435630:
			__this_02 = PoolMgr_TypeInfo->static_fields->I;
			pGVar5 = __this_00->Babies;
			if (pGVar5 == (GridPieceObjEightBaby_array *)0x0) goto LAB_180435967;
		}
	LAB_1804356ef:
		pGVar5 = __this_00->Babies;
		if (pGVar5 != (GridPieceObjEightBaby_array *)0x0) {
			uVar4 = this->_j_5__5;
			if (*(uint *)&pGVar5->max_length <= uVar4) {
	LAB_18043596d:
				FUN_1802b5700();
				pcVar8 = (code *)swi(3);
				uVar10 = (*pcVar8)();
				return (bool)uVar10;
			}
			if (pGVar5->m_Items[(int)uVar4] != (GridPieceObjEightBaby_o *)0x0) {
				GridPieceObjEightBaby__RunPulse(pGVar5->m_Items[(int)uVar4]);
				__this_03 = AudioMgr_TypeInfo->static_fields->I;
				if (__this_03 != (AudioMgr_o *)0x0) {
					AudioMgr__PlayEvent(__this_03,"event:/boss/eightgreats_shoot_baby",(UnityEngine_Transform_o *)0x0,1.0);
					pGVar7 = GameMgr_TypeInfo->static_fields->I;
					if (pGVar7 != (GameMgr_o *)0x0) {
						fVar17 = GameMgr__WaitForBattleSeconds(pGVar7,2.0);
						this->__2__current = fVar17;
						this->__1__state = 2;
						return (bool)1;
					}
				}
			}
		}
		goto LAB_180435967;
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
	// RVA: 0x435980 Offset: 0x434D80 VA: 0x180435980 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjEightGreats_<_RunWideBalls>d__41__System_Collections_IEnumerator_Reset(GridPieceObjEightGreats___RunWideBalls_d__41_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjEightGreats_<_RunWideBalls>d__41_System_Collections_IEnumerator_Reset__);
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
