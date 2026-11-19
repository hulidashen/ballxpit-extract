// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjMoon（另含 12 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjMoon : GridPieceObj // TypeDefIndex: 633
{
	// Fields
	public static GridPieceObjMoon I; // 0x0
	private CoroutineHandle _update; // 0x1A0
	private CoroutineHandle _phaseAnim; // 0x1A4
	public GridPieceObjMoonBaby[] MoonBabies; // 0x1A8
	public MoonPhase CurPhase; // 0x1B0
	private MoonPhase _prevPhase; // 0x1B4
	private bool _childrenDead; // 0x1B8
	private float _revolveTheta; // 0x1BC
	private float _revolveDir; // 0x1C0
	private Vector2 _moveDir; // 0x1C4
	private float _moveSpeed; // 0x1CC
	private float[] _childRadius; // 0x1D0
	private EventInstance _curLoopingSFX; // 0x1D8
	private EventInstance _spinSFX; // 0x1E0
	public Collider2D ColEndGameBlocker; // 0x1E8
	public Collider2D ColEndGame; // 0x1F0
	public bool IsEnteringEndGame; // 0x1F8
	public GridPieceObjMoonBaby EntranceBaby; // 0x200
	public const float kOuterRadius = 3.7;
	public const float kInnerRadius = 2.375;
	public const float kModelScale = 1.25;
	public PartSys LandParts; // 0x208
	private List<Vector3> _spawnPos; // 0x210
	private const float kWideArrowArc = 180;
	private const int kNumWideArrows = 5;
	private const float kWideSpearArc = 90;
	private const int kNumWideSpears = 5;

	// Methods

	// RVA: 0x42A930 Offset: 0x429D30 VA: 0x18042A930 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjMoon__Init(GridPieceObjMoon_o *this, GridPieceInst_o *inst, MethodInfo *method)
		float fVar1;
		undefined8 uVar2;
		UnityEngine_Component_o *pUVar3;
		SubGridPieceObj_array *pSVar4;
		UnityEngine_Vector3_StaticFields *pUVar5;
		code *pcVar6;
		UnityEngine_GameObject_o *pUVar7;
		System_Single_array *pSVar8;
		UnityEngine_Transform_o *pUVar9;
		uint uVar10;
		longlong lVar11;
		longlong lVar12;
		undefined8 uVar13;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_18344200e == '\0') {
			FUN_1802b54c0(&GridPieceObjMoon_TypeInfo);
			FUN_1802b54c0(&float___TypeInfo);
			DAT_18344200e = '\x01';
		}
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		GridPieceObjMoon_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(GridPieceObjMoon_TypeInfo->static_fields);
		pUVar3 = (UnityEngine_Component_o *)this->ColEndGame;
		if ((pUVar3 != (UnityEngine_Component_o *)0x0) && (pUVar7 = UnityEngine_Component__get_gameObject(pUVar3),pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
			UnityEngine_GameObject__SetActive(pUVar7,false);
			pUVar3 = (UnityEngine_Component_o *)this->ColEndGameBlocker;
			if ((pUVar3 != (UnityEngine_Component_o *)0x0) && (pUVar7 = UnityEngine_Component__get_gameObject(pUVar3),pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar7,false);
				if (this->_childRadius == (System_Single_array *)0x0) {
					pSVar4 = this->super.Children;
					if (pSVar4 == (SubGridPieceObj_array *)0x0) goto LAB_18042ac57;
					pSVar8 = (System_Single_array *)FUN_1802b4870(float___TypeInfo,*(undefined4 *)&pSVar4->max_length);
					this->_childRadius = pSVar8;
					thunk_FUN_180331db0();
				}
				pSVar8 = this->_childRadius;
				uVar10 = 0;
				if (pSVar8 != (System_Single_array *)0x0) {
					lVar11 = 0x20;
					lVar12 = 0x20;
					do {
						if (*(int *)&pSVar8->max_length <= (int)uVar10) {
							if (DAT_183441d87 == '\0') {
								FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
								DAT_183441d87 = '\x01';
							}
							fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
							this->_moveDir.y = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
							this->_moveDir.x = fVar1;
							this->_moveSpeed = 0.0;
							GridPieceObjMoon__SetTheta(this,0.0);
							pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							if (DAT_183441c9d == '\0') {
								FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
								DAT_183441c9d = '\x01';
							}
							pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
							if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
								aUStack_38[0].x = (pUVar5->oneVector).x;
								aUStack_38[0].y = (pUVar5->oneVector).y;
								aUStack_38[0].z = (pUVar5->oneVector).z;
								UnityEngine_Transform__set_localScale(pUVar9,aUStack_38);
								this->IsEnteringEndGame = false;
								this->EntranceBaby = (GridPieceObjMoonBaby_o *)0x0;
								thunk_FUN_180331db0(&this->EntranceBaby,0);
								this->_childrenDead = false;
								return;
							}
							break;
						}
						pSVar8 = this->_childRadius;
						if (pSVar8 == (System_Single_array *)0x0) break;
						if (*(uint *)&pSVar8->max_length <= uVar10) {
	LAB_18042ac5d:
							FUN_1802b5700();
							pcVar6 = (code *)swi(3);
							(*pcVar6)();
							return;
						}
						*(undefined4 *)((longlong)pSVar8->m_Items + lVar12 + -0x20) = 0x40180000;
						pSVar4 = this->super.Children;
						if (pSVar4 == (SubGridPieceObj_array *)0x0) break;
						if (*(uint *)&pSVar4->max_length <= uVar10) goto LAB_18042ac5d;
						pUVar3 = *(UnityEngine_Component_o **)((longlong)pSVar4->m_Items + lVar11 + -0x20);
						if (pUVar3 == (UnityEngine_Component_o *)0x0) break;
						pUVar9 = UnityEngine_Component__get_transform(pUVar3);
						if (DAT_183441c9d == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441c9d = '\x01';
						}
						pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
						uVar2._0_4_ = (pUVar5->oneVector).x;
						uVar2._4_4_ = (pUVar5->oneVector).y;
						uVar13._0_4_ = (float)uVar2 * 1.25;
						if (pUVar9 == (UnityEngine_Transform_o *)0x0) break;
						uVar13._4_4_ = (pUVar5->oneVector).y * 1.25;
						aUStack_38[0]._0_8_ = uVar13;
						aUStack_38[0].z = (pUVar5->oneVector).z * 1.25;
						UnityEngine_Transform__set_localScale(pUVar9,aUStack_38);
						pSVar8 = this->_childRadius;
						uVar10 = uVar10 + 1;
						lVar12 = lVar12 + 4;
						lVar11 = lVar11 + 8;
					} while (pSVar8 != (System_Single_array *)0x0);
				}
			}
		}
	LAB_18042ac57:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x429E80 Offset: 0x429280 VA: 0x180429E80 Slot: 63
	public override bool CanApplyStatusEffect(StatusEffect ef)
	{
		// Ghidra: bool GridPieceObjMoon__CanApplyStatusEffect(GridPieceObjMoon_o *this, StatusEffect_o *ef, MethodInfo *method)
		int32_t ef_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_18344200f == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_18344200f = '\x01';
		}
		if (ef == (StatusEffect_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			bVar2 = (bool)(*pcVar1)();
			return bVar2;
		}
		ef_00 = ef->Type;
		bVar2 = StatUtl__IsFreezeEffect(ef_00);
		if ((!bVar2) && (ef->Type != 10)) {
			bVar2 = GridPieceObj__CanApplyStatusEffect((GridPieceObj_o *)this,ef);
			return bVar2;
		}
		return false;
	}

	[IteratorStateMachine(typeof(GridPieceObjMoon.<_AnimateEntry>d__24))]
	// RVA: 0x42B530 Offset: 0x42A930 VA: 0x18042B530 Slot: 24
	public override IEnumerator<float> _AnimateEntry(float delay = 0)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjMoon___AnimateEntry(GridPieceObjMoon_o *this, float delay, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442010 == '\0') {
			FUN_1802b54c0(&GridPieceObjMoon_<_AnimateEntry>d__24_TypeInfo);
			DAT_183442010 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_AnimateEntry>d__24_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)&msg[2].klass = delay;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x429F50 Offset: 0x429350 VA: 0x180429F50 Slot: 26
	public override void DestroyTouchingPieces()
	{
		// Ghidra: void GridPieceObjMoon__DestroyTouchingPieces(GridPieceObjMoon_o *this, MethodInfo *method)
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

		if (DAT_183442011 == '\0') {
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
			DAT_183442011 = '\x01';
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
							if ((pCVar1 == (ColMgr_o *)0x0) || (pSVar2 = pCVar1->ColAlloc,pSVar2 == (System_Collections_Generic_List_Collider2D____o *)0x0)) goto LAB_18042a2a2;
							iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
							if (iVar9 == 0) goto LAB_18042a2a2;
							if (*(uint *)(iVar9 + 0x18) <= (uint)uVar12) {
								FUN_1802b5700();
								pcVar4 = (code *)swi(3);
								(*pcVar4)();
								return;
							}
							pIVar10 = *(Il2CppObject **)(lVar13 + iVar9);
							pGVar3 = GridMgr_TypeInfo->static_fields->I;
							if ((pGVar3 == (GridMgr_o *)0x0) || (__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)pGVar3->PieceColDict,__this_00 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)) goto LAB_18042a2a2;
							bVar5 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_00,pIVar10,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
							if (bVar5) {
								pGVar3 = GridMgr_TypeInfo->static_fields->I;
								if ((pGVar3 == (GridMgr_o *)0x0) || (__this_01 = (System_Collections_Generic_Dictionary_object__object__o *)pGVar3->PieceColDict,__this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)) goto LAB_18042a2a2;
								pIVar10 = System_Collections_Generic_Dictionary<object,_object>__get_Item(__this_01,pIVar10,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__);
								if (pIVar10 == (Il2CppObject *)0x0) goto LAB_18042a2a2;
								cVar6 = (*pIVar10->klass->vtable[0x33].methodPtr)(pIVar10);
								if (cVar6 == '\0') {
									if ((GridPieceInst_o *)pIVar10[6].monitor == (GridPieceInst_o *)0x0) goto LAB_18042a2a2;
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
	LAB_18042a2a2:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x42A760 Offset: 0x429B60 VA: 0x18042A760 Slot: 15
	protected override void InitChildren()
	{
		// Ghidra: void GridPieceObjMoon__InitChildren(GridPieceObjMoon_o *this, MethodInfo *method)
		float x;
		float y;
		float moveSpeed;
		int32_t numTurns;
		GridPieceInst_o *pGVar1;
		longlong *plVar2;
		code *pcVar3;
		SubGridPieceObj_array *pSVar4;
		GridPieceInst_o *__this_00;
		longlong lVar5;
		uint idx;
		longlong lVar6;

		if (DAT_183442012 == '\0') {
			FUN_1802b54c0(&GridPieceInst_TypeInfo);
			DAT_183442012 = '\x01';
		}
		pSVar4 = this->super.Children;
		idx = 0;
		if (pSVar4 != (SubGridPieceObj_array *)0x0) {
			lVar6 = 0x20;
			while( true ) {
				if (*(int *)&pSVar4->max_length <= (int)idx) {
					return;
				}
				pGVar1 = this->super.Inst;
				if (pGVar1 == (GridPieceInst_o *)0x0) break;
				x = pGVar1->X;
				y = pGVar1->Y;
				numTurns = pGVar1->SpawnTurn;
				moveSpeed = pGVar1->MaxSpeed;
				__this_00 = (GridPieceInst_o *)thunk_FUN_1802f0450(GridPieceInst_TypeInfo);
				GridPieceInst___ctor(__this_00,8,x,y,numTurns,moveSpeed);
				pGVar1 = this->super.Inst;
				if ((pGVar1 == (GridPieceInst_o *)0x0) || (__this_00 == (GridPieceInst_o *)0x0)) break;
				lVar5 = pGVar1->MaxHealth / 2;
				__this_00->MaxHealth = lVar5;
				__this_00->CurHealth = lVar5;
				GridPieceInst__InitChild(__this_00,idx);
				pSVar4 = this->super.Children;
				if (pSVar4 == (SubGridPieceObj_array *)0x0) break;
				if (*(uint *)&pSVar4->max_length <= idx) {
	LAB_18042a91e:
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				lVar5 = *(longlong *)((longlong)pSVar4->m_Items + lVar6 + -0x20);
				if (lVar5 == 0) break;
				*(GridPieceObjMoon_o **)(lVar5 + 0x1a0) = this;
				thunk_FUN_180331db0(lVar5 + 0x1a0,this);
				pSVar4 = this->super.Children;
				if (pSVar4 == (SubGridPieceObj_array *)0x0) break;
				if (*(uint *)&pSVar4->max_length <= idx) goto LAB_18042a91e;
				plVar2 = *(longlong **)((longlong)pSVar4->m_Items + lVar6 + -0x20);
				if (plVar2 == (longlong *)0x0) break;
				(**(code **)(*plVar2 + 0x1d8))(plVar2,__this_00);
				pSVar4 = this->super.Children;
				idx = idx + 1;
				lVar6 = lVar6 + 8;
				if (pSVar4 == (SubGridPieceObj_array *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x42AC70 Offset: 0x42A070 VA: 0x18042AC70 Slot: 17
	public override void OnChildDied(SubGridPieceObj child)
	{
		// Ghidra: void GridPieceObjMoon__OnChildDied(GridPieceObjMoon_o *this, SubGridPieceObj_o *child, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442013 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442013 = '\x01';
		}
		if (DAT_183442014 == '\0') {
			FUN_1802b54c0(&GridPieceObjMoon_<_RunDeadChild>d__28_TypeInfo);
			DAT_183442014 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunDeadChild>d__28_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		msg[2].klass = (Il2CppClass *)child;
		thunk_FUN_180331db0(msg + 2);
		MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjMoon.<_RunDeadChild>d__28))]
	// RVA: 0x42B7E0 Offset: 0x42ABE0 VA: 0x18042B7E0
	private IEnumerator<float> _RunDeadChild(SubGridPieceObj child)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjMoon___RunDeadChild(GridPieceObjMoon_o *this, SubGridPieceObj_o *child, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442014 == '\0') {
			FUN_1802b54c0(&GridPieceObjMoon_<_RunDeadChild>d__28_TypeInfo);
			DAT_183442014 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunDeadChild>d__28_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		msg[2].klass = (Il2CppClass *)child;
		thunk_FUN_180331db0(msg + 2,child);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjMoon.<_RunAllDeadChildren>d__29))]
	// RVA: 0x42B690 Offset: 0x42AA90 VA: 0x18042B690
	private IEnumerator<float> _RunAllDeadChildren()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjMoon___RunAllDeadChildren(GridPieceObjMoon_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442015 == '\0') {
			FUN_1802b54c0(&GridPieceObjMoon_<_RunAllDeadChildren>d__29_TypeInfo);
			DAT_183442015 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunAllDeadChildren>d__29_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x42A640 Offset: 0x429A40 VA: 0x18042A640 Slot: 35
	public override void HitFlash(DamageType dmgType)
	{
		// Ghidra: void GridPieceObjMoon__HitFlash(GridPieceObjMoon_o *this, int32_t dmgType, MethodInfo *method)
		longlong lVar1;
		longlong *plVar2;
		code *pcVar3;
		SubGridPieceObj_array *pSVar4;
		longlong lVar5;
		uint uVar6;

		if (DAT_183442016 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183442016 = '\x01';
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

	// RVA: 0x429F30 Offset: 0x429330 VA: 0x180429F30 Slot: 33
	public override bool Damage(int amt, DamageType dt, HitType hitType)
	{
		// Ghidra: bool GridPieceObjMoon__Damage(GridPieceObjMoon_o *this, int32_t amt, int32_t dt, int32_t hitType, MethodInfo *method )
		bool bVar1;

		if (this->_childrenDead != false) {
			bVar1 = GridPieceObj__Damage((GridPieceObj_o *)this,amt,dt,hitType);
			return bVar1;
		}
		return false;
	}

	[IteratorStateMachine(typeof(GridPieceObjMoon.<_RunHitTilt>d__32))]
	// RVA: 0x42B870 Offset: 0x42AC70 VA: 0x18042B870 Slot: 39
	protected override IEnumerator<float> _RunHitTilt(Vector2 hitNormal, Vector3 hitOffset, float intensity, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjMoon___RunHitTilt(GridPieceObjMoon_o *this, UnityEngine_Vector2_o hitNormal, UnityEngine_Vector3_o *hitOffset, float intensity, float len, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442017 == '\0') {
			FUN_1802b54c0(&GridPieceObjMoon_<_RunHitTilt>d__32_TypeInfo);
			DAT_183442017 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunHitTilt>d__32_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x429F20 Offset: 0x429320 VA: 0x180429F20 Slot: 30
	public override bool CanBeDamaged()
	{
		// Ghidra: bool GridPieceObjMoon__CanBeDamaged__ICF2(GridPieceObjMoon_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_childrenDead;
	}

	// RVA: 0x42ADD0 Offset: 0x42A1D0 VA: 0x18042ADD0 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjMoon__Reset(GridPieceObjMoon_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		AudioMgr_o *pAVar1;
		GameMgr_o *pGVar2;
		code *pcVar3;
		bool bVar4;

		if (DAT_183442018 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442018 = '\x01';
		}
		GridPieceObj__Reset((GridPieceObj_o *)this);
		handle._id = (MEC_CoroutineHandle_Fields)this->_update._id;
		this->_childrenDead = false;
		MEC_Timing__KillCoroutines(handle);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_phaseAnim._id);
		bVar4 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&this->_curLoopingSFX);
		if (bVar4) {
			pAVar1 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar1 == (AudioMgr_o *)0x0) goto LAB_18042af4e;
			AudioMgr__StopEventInst(pAVar1,(FMOD_Studio_EventInstance_o)this->_curLoopingSFX.handle);
			pGVar2 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar2 == (GameMgr_o *)0x0) goto LAB_18042af4e;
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
	LAB_18042af4e:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x42AF60 Offset: 0x42A360 VA: 0x18042AF60
	public void SetPhase(MoonPhase ph)
	{
		// Ghidra: void GridPieceObjMoon__SetPhase(GridPieceObjMoon_o *this, int32_t ph, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;
		GridPieceObjMoon___RunWideArrows_d__43_c *pGVar2;

		if (DAT_183442019 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442019 = '\x01';
		}
		if (ph != 0) {
			this->_prevPhase = ph;
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_phaseAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		this->CurPhase = ph;
		switch(ph) {
		case 0:
			pGVar2 = (GridPieceObjMoon___RunWideArrows_d__43_c *)GridPieceObjMoon_<_RunIdle>d__36_TypeInfo;
			if (DAT_18344201a == '\0') {
				FUN_1802b54c0(&GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
				DAT_18344201a = '\x01';
				pGVar2 = (GridPieceObjMoon___RunWideArrows_d__43_c *)GridPieceObjMoon_<_RunIdle>d__36_TypeInfo;
			}
			break;
		case 1:
			pGVar2 = (GridPieceObjMoon___RunWideArrows_d__43_c *)GridPieceObjMoon_<_RunBoulders>d__37_TypeInfo;
			if (DAT_18344201b == '\0') {
				FUN_1802b54c0(&GridPieceObjMoon_<_RunBoulders>d__37_TypeInfo);
				DAT_18344201b = '\x01';
				pGVar2 = (GridPieceObjMoon___RunWideArrows_d__43_c *)GridPieceObjMoon_<_RunBoulders>d__37_TypeInfo;
			}
			break;
		case 2:
			pGVar2 = (GridPieceObjMoon___RunWideArrows_d__43_c *)GridPieceObjMoon_<_RunBabies>d__39_TypeInfo;
			if (DAT_18344201c == '\0') {
				FUN_1802b54c0(&GridPieceObjMoon_<_RunBabies>d__39_TypeInfo);
				DAT_18344201c = '\x01';
				pGVar2 = (GridPieceObjMoon___RunWideArrows_d__43_c *)GridPieceObjMoon_<_RunBabies>d__39_TypeInfo;
			}
			break;
		case 3:
			pGVar2 = (GridPieceObjMoon___RunWideArrows_d__43_c *)GridPieceObjMoon_<_RunMagicArrows>d__40_TypeInfo;
			if (DAT_18344201d == '\0') {
				FUN_1802b54c0(&GridPieceObjMoon_<_RunMagicArrows>d__40_TypeInfo);
				DAT_18344201d = '\x01';
				pGVar2 = (GridPieceObjMoon___RunWideArrows_d__43_c *)GridPieceObjMoon_<_RunMagicArrows>d__40_TypeInfo;
			}
			break;
		case 4:
			pGVar2 = GridPieceObjMoon_<_RunWideArrows>d__43_TypeInfo;
			if (DAT_18344201e == '\0') {
				FUN_1802b54c0(&GridPieceObjMoon_<_RunWideArrows>d__43_TypeInfo);
				DAT_18344201e = '\x01';
				pGVar2 = GridPieceObjMoon_<_RunWideArrows>d__43_TypeInfo;
			}
			break;
		case 5:
			pGVar2 = (GridPieceObjMoon___RunWideArrows_d__43_c *)GridPieceObjMoon_<_RunWideSpears>d__46_TypeInfo;
			if (DAT_18344201f == '\0') {
				FUN_1802b54c0(&GridPieceObjMoon_<_RunWideSpears>d__46_TypeInfo);
				DAT_18344201f = '\x01';
				pGVar2 = (GridPieceObjMoon___RunWideArrows_d__43_c *)GridPieceObjMoon_<_RunWideSpears>d__46_TypeInfo;
			}
			break;
		default:
			goto LAB_18042b111;
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(pGVar2);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_phaseAnim._id = (int32_t)MVar1._id;
	LAB_18042b111:
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjMoon.<_RunIdle>d__36))]
	// RVA: 0x42B8C0 Offset: 0x42ACC0 VA: 0x18042B8C0
	private IEnumerator<float> _RunIdle()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjMoon___RunIdle(GridPieceObjMoon_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344201a == '\0') {
			FUN_1802b54c0(&GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
			DAT_18344201a = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjMoon.<_RunBoulders>d__37))]
	// RVA: 0x42B770 Offset: 0x42AB70 VA: 0x18042B770
	private IEnumerator<float> _RunBoulders()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjMoon___RunBoulders(GridPieceObjMoon_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344201b == '\0') {
			FUN_1802b54c0(&GridPieceObjMoon_<_RunBoulders>d__37_TypeInfo);
			DAT_18344201b = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunBoulders>d__37_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjMoon.<_RunBabies>d__39))]
	// RVA: 0x42B700 Offset: 0x42AB00 VA: 0x18042B700
	private IEnumerator<float> _RunBabies()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjMoon___RunBabies(GridPieceObjMoon_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344201c == '\0') {
			FUN_1802b54c0(&GridPieceObjMoon_<_RunBabies>d__39_TypeInfo);
			DAT_18344201c = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunBabies>d__39_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjMoon.<_RunMagicArrows>d__40))]
	// RVA: 0x42B930 Offset: 0x42AD30 VA: 0x18042B930
	private IEnumerator<float> _RunMagicArrows()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjMoon___RunMagicArrows(GridPieceObjMoon_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344201d == '\0') {
			FUN_1802b54c0(&GridPieceObjMoon_<_RunMagicArrows>d__40_TypeInfo);
			DAT_18344201d = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunMagicArrows>d__40_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjMoon.<_RunWideArrows>d__43))]
	// RVA: 0x42B9A0 Offset: 0x42ADA0 VA: 0x18042B9A0
	private IEnumerator<float> _RunWideArrows()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjMoon___RunWideArrows(GridPieceObjMoon_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344201e == '\0') {
			FUN_1802b54c0(&GridPieceObjMoon_<_RunWideArrows>d__43_TypeInfo);
			DAT_18344201e = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunWideArrows>d__43_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjMoon.<_RunWideSpears>d__46))]
	// RVA: 0x42BA10 Offset: 0x42AE10 VA: 0x18042BA10
	private IEnumerator<float> _RunWideSpears()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjMoon___RunWideSpears(GridPieceObjMoon_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344201f == '\0') {
			FUN_1802b54c0(&GridPieceObjMoon_<_RunWideSpears>d__46_TypeInfo);
			DAT_18344201f = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunWideSpears>d__46_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x42B2F0 Offset: 0x42A6F0 VA: 0x18042B2F0
	private void SetTheta(float theta)
	{
		// Ghidra: void GridPieceObjMoon__SetTheta(GridPieceObjMoon_o *this, float theta, MethodInfo *method)
		float fVar1;
		GridSpriteObj_o *__this_00;
		System_Single_array *pSVar2;
		UnityEngine_Component_o *__this_01;
		code *pcVar3;
		UnityEngine_Transform_o *pUVar4;
		SubGridPieceObj_array *pSVar5;
		longlong lVar6;
		longlong lVar7;
		uint uVar8;
		float fVar9;
		float fVar10;
		UnityEngine_Vector3_o aUStack_68 [8];

		if (DAT_183442020 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183442020 = '\x01';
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
				pSVar5 = this->super.Children;
				uVar8 = 0;
				if (pSVar5 != (SubGridPieceObj_array *)0x0) {
					lVar7 = 0x20;
					lVar6 = 0x20;
					while( true ) {
						if (*(int *)&pSVar5->max_length <= (int)uVar8) {
							return;
						}
						pSVar5 = this->super.Children;
						if (pSVar5 == (SubGridPieceObj_array *)0x0) break;
						fVar10 = ((float)uVar8 / (float)*(int *)&pSVar5->max_length) * 3.141593;
						fVar9 = (float)FUN_18034bd60(fVar10 + fVar10);
						fVar10 = (float)FUN_18034ca70(fVar10 + fVar10);
						pSVar2 = this->_childRadius;
						if (pSVar2 == (System_Single_array *)0x0) break;
						if (*(uint *)&pSVar2->max_length <= uVar8) {
	LAB_18042b51d:
							FUN_1802b5700();
							pcVar3 = (code *)swi(3);
							(*pcVar3)();
							return;
						}
						fVar1 = *(float *)((longlong)pSVar2->m_Items + lVar6 + -0x20);
						pSVar5 = this->super.Children;
						if (*(uint *)&pSVar5->max_length <= uVar8) goto LAB_18042b51d;
						__this_01 = *(UnityEngine_Component_o **)((longlong)pSVar5->m_Items + lVar7 + -0x20);
						if ((__this_01 == (UnityEngine_Component_o *)0x0) || (pUVar4 = UnityEngine_Component__get_transform(__this_01),pUVar4 == (UnityEngine_Transform_o *)0x0)) break;
						aUStack_68[0].y = fVar1 * fVar10;
						aUStack_68[0].x = fVar1 * fVar9;
						aUStack_68[0].z = fVar1 * 0.0;
						UnityEngine_Transform__set_localPosition(pUVar4,aUStack_68);
						pSVar5 = this->super.Children;
						uVar8 = uVar8 + 1;
						lVar6 = lVar6 + 4;
						lVar7 = lVar7 + 8;
						if (pSVar5 == (SubGridPieceObj_array *)0x0) break;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjMoon.<_MyUpdate>d__48))]
	// RVA: 0x42B5B0 Offset: 0x42A9B0 VA: 0x18042B5B0
	private IEnumerator<float> _MyUpdate()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjMoon___MyUpdate(GridPieceObjMoon_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442021 == '\0') {
			FUN_1802b54c0(&GridPieceObjMoon_<_MyUpdate>d__48_TypeInfo);
			DAT_183442021 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_MyUpdate>d__48_TypeInfo);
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

	// RVA: 0x42A530 Offset: 0x429930 VA: 0x18042A530 Slot: 79
	public override float GetHealthPct()
	{
		// Ghidra: float GridPieceObjMoon__GetHealthPct(GridPieceObjMoon_o *this, MethodInfo *method)
		SubGridPieceObj_array *pSVar1;
		longlong lVar2;
		code *pcVar3;
		SubGridPieceObj_array *pSVar4;
		uint uVar5;
		longlong lVar6;
		float fVar7;
		float fVar8;

		uVar5 = 0;
		fVar8 = 0.0;
		pSVar4 = this->super.Children;
		if (pSVar4 != (SubGridPieceObj_array *)0x0) {
			lVar6 = 0x20;
			do {
				pSVar1 = this->super.Children;
				if (*(int *)&pSVar4->max_length <= (int)uVar5) {
					if (pSVar1 != (SubGridPieceObj_array *)0x0) {
						fVar7 = GridPieceObj__GetHealthPct((GridPieceObj_o *)this);
						return (fVar8 / (float)*(int *)&pSVar1->max_length) * 0.5 + fVar7 * 0.5;
					}
					break;
				}
				if (pSVar1 == (SubGridPieceObj_array *)0x0) break;
				if (*(uint *)&pSVar1->max_length <= uVar5) {
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					fVar8 = (float)(*pcVar3)();
					return fVar8;
				}
				lVar2 = *(longlong *)((longlong)pSVar1->m_Items + lVar6 + -0x20);
				if (lVar2 == 0) break;
				if ((*(longlong *)(lVar2 + 0x68) != 0) && (0 < *(longlong *)(*(longlong *)(lVar2 + 0x68) + 0x30))) {
					fVar7 = (float)(**(code **)(**(longlong **)((longlong)pSVar1->m_Items + lVar6 + -0x20) + 0x628))();
					fVar8 = fVar8 + fVar7;
				}
				pSVar4 = this->super.Children;
				uVar5 = uVar5 + 1;
				lVar6 = lVar6 + 8;
			} while (pSVar4 != (SubGridPieceObj_array *)0x0);
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		fVar8 = (float)(*pcVar3)();
		return fVar8;
	}

	// RVA: 0x42AD30 Offset: 0x42A130 VA: 0x18042AD30
	private void PulseBabies()
	{
		// Ghidra: void GridPieceObjMoon__PulseBabies(GridPieceObjMoon_o *this, MethodInfo *method)
		longlong lVar1;
		code *pcVar2;
		GridPieceObjMoonBaby_array *pGVar3;
		longlong lVar4;
		uint uVar5;

		uVar5 = 0;
		pGVar3 = this->MoonBabies;
		if (pGVar3 != (GridPieceObjMoonBaby_array *)0x0) {
			lVar4 = 0x20;
			do {
				if (*(int *)&pGVar3->max_length <= (int)uVar5) {
					return;
				}
				pGVar3 = this->MoonBabies;
				if (pGVar3 == (GridPieceObjMoonBaby_array *)0x0) break;
				if (*(uint *)&pGVar3->max_length <= uVar5) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				lVar1 = *(longlong *)((longlong)pGVar3->m_Items + lVar4 + -0x20);
				if (lVar1 == 0) break;
				if ((*(longlong *)(lVar1 + 0x68) != 0) && (*(int *)(*(longlong *)(lVar1 + 0x68) + 0x48) != 1)) {
					GridPieceObjMoonBaby__RunPulse(*(GridPieceObjMoonBaby_o **)((longlong)(this->MoonBabies)->m_Items + lVar4 + -0x20));
				}
				pGVar3 = this->MoonBabies;
				uVar5 = uVar5 + 1;
				lVar4 = lVar4 + 8;
			} while (pGVar3 != (GridPieceObjMoonBaby_array *)0x0);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x42A2B0 Offset: 0x4296B0 VA: 0x18042A2B0 Slot: 57
	public override void Die(bool runDeathAnim)
	{
		// Ghidra: void GridPieceObjMoon__Die(GridPieceObjMoon_o *this, bool runDeathAnim, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		int iVar1;
		AudioMgr_o *pAVar2;
		GameMgr_o *pGVar3;
		LevelMgr_o *pLVar4;
		MetaSaveData_o *__this_00;
		GameCheatMgr_o *pGVar5;
		GameTileMgr_o *pGVar6;
		GameCompleteObj_o *__this_01;
		code *pcVar7;
		bool bVar8;
		int32_t iVar9;

		if (DAT_183442022 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameCheatMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GameTileMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442022 = '\x01';
		}
		bVar8 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&this->_spinSFX);
		if (bVar8) {
			pAVar2 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar2 == (AudioMgr_o *)0x0) goto LAB_18042a527;
			AudioMgr__StopEventInst(pAVar2,(FMOD_Studio_EventInstance_o)this->_spinSFX.handle);
			pGVar3 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar3 == (GameMgr_o *)0x0) goto LAB_18042a527;
			GameMgr__DeregisterLoopingSFX(pGVar3,(FMOD_Studio_EventInstance_o)this->_spinSFX.handle);
		}
		bVar8 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&this->_curLoopingSFX);
		if (bVar8) {
			pAVar2 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar2 == (AudioMgr_o *)0x0) goto LAB_18042a527;
			AudioMgr__StopEventInst(pAVar2,(FMOD_Studio_EventInstance_o)this->_curLoopingSFX.handle);
			pGVar3 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar3 == (GameMgr_o *)0x0) goto LAB_18042a527;
			GameMgr__DeregisterLoopingSFX(pGVar3,(FMOD_Studio_EventInstance_o)this->_curLoopingSFX.handle);
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_phaseAnim._id;
		MEC_Timing__KillCoroutines(handle);
		pLVar4 = LevelMgr_TypeInfo->static_fields->I;
		if (pLVar4 != (LevelMgr_o *)0x0) {
			iVar1 = pLVar4->CurNGPlusLvl;
			__this_00 = MetaSaveData_TypeInfo->static_fields->I;
			if (__this_00 == (MetaSaveData_o *)0x0) goto LAB_18042a527;
			iVar9 = MetaSaveData__GetLatestNGPlusLevel(__this_00,false);
			if (iVar1 != iVar9) {
				pGVar5 = GameCheatMgr_TypeInfo->static_fields->I;
				if (pGVar5 == (GameCheatMgr_o *)0x0) goto LAB_18042a527;
				if (pGVar5->DebugGameCompletion == false) goto LAB_18042a4e0;
			}
			pGVar6 = GameTileMgr_TypeInfo->static_fields->I;
			if ((pGVar6 != (GameTileMgr_o *)0x0) && (__this_01 = pGVar6->GameComplete, __this_01 != (GameCompleteObj_o *)0x0)) {
				GameCompleteObj__Run(__this_01);
				runDeathAnim = false;
	LAB_18042a4e0:
				GridPieceObj__Die((GridPieceObj_o *)this,runDeathAnim);
				return;
			}
		}
	LAB_18042a527:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjMoon.<_QueueRemove>d__53))]
	// RVA: 0x42B620 Offset: 0x42AA20 VA: 0x18042B620 Slot: 59
	protected override IEnumerator<float> _QueueRemove()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjMoon___QueueRemove(GridPieceObjMoon_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442023 == '\0') {
			FUN_1802b54c0(&GridPieceObjMoon_<_QueueRemove>d__53_TypeInfo);
			DAT_183442023 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_QueueRemove>d__53_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x423F10 Offset: 0x423310 VA: 0x180423F10 Slot: 47
	public override float GetLocalPlatformTopZ()
	{
		// Ghidra: float GridPieceObjMoon__GetLocalPlatformTopZ__ICF2(GridPieceObjMoon_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return -3.0;
	}

	// RVA: 0x429F20 Offset: 0x429320 VA: 0x180429F20
	public bool IsChildrenDead()
	{
		// Ghidra: bool GridPieceObjMoon__CanBeDamaged__ICF2(GridPieceObjMoon_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_childrenDead;
	}

	// RVA: 0x42B140 Offset: 0x42A540 VA: 0x18042B140
	private void SetRevolveDir(float dir)
	{
		// Ghidra: void GridPieceObjMoon__SetRevolveDir(GridPieceObjMoon_o *this, float dir, MethodInfo *method)
		float fVar1;
		GameMgr_o *pGVar2;
		AudioMgr_o *pAVar3;
		code *pcVar4;
		bool bVar5;
		FMOD_Studio_EventInstance_o inst;

		if (DAT_183442024 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9297/*"event:/boss/moon_spin_loop"*/);
			DAT_183442024 = '\x01';
		}
		fVar1 = this->_revolveDir;
		if (fVar1 == dir) {
			return;
		}
		this->_revolveDir = dir;
		if (this->_childrenDead != false) {
			return;
		}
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
						return;
					}
				}
				goto LAB_18042b2e3;
			}
			if (dir == 0.0) {
				return;
			}
		}
		if ((fVar1 != 0.0) || (bVar5 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&this->_spinSFX),bVar5)) {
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
	LAB_18042b2e3:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x42BA80 Offset: 0x42AE80 VA: 0x18042BA80
	public void .ctor()
	{
		// Ghidra: void GridPieceObjMoon___ctor(GridPieceObjMoon_o *this, MethodInfo *method)
		System_Collections_Generic_List_Vector3__o *__this_00;

		if (DAT_183442025 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector3>_TypeInfo);
			DAT_183442025 = '\x01';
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
private sealed class GridPieceObjMoon.<_AnimateEntry>d__24 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 621
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjMoon <>4__this; // 0x18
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

	// RVA: 0x42BB00 Offset: 0x42AF00 VA: 0x18042BB00 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjMoon_<_AnimateEntry>d__24__MoveNext(GridPieceObjMoon___AnimateEntry_d__24_o *this, MethodInfo *method)
		GridPieceObjMoon_o *__this_00;
		SubGridPieceObj_array *pSVar1;
		UnityEngine_Behaviour_o *pUVar2;
		PartSys_o *pPVar3;
		GridMgr_o *__this_01;
		CamMgr_o *pCVar4;
		AudioMgr_o *pAVar5;
		System_Single_array *pSVar6;
		GridPieceObjMoonBaby_array *pGVar7;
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

		if (DAT_183442026 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10270/*"event:/music/Void_Boss"*/);
			FUN_1802b54c0(&StringLiteral_9269/*"event:/boss/moon_enter"*/);
			FUN_1802b54c0(&StringLiteral_9276/*"event:/boss/moon_eyeballs_emerge"*/);
			DAT_183442026 = '\x01';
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
			if (__this_00 != (GridPieceObjMoon_o *)0x0) {
				lVar20 = 0x20;
				uVar18 = uVar17;
				while (pSVar1 = __this_00->super.Children, pSVar1 != (SubGridPieceObj_array *)0x0) {
					if (*(int *)&pSVar1->max_length <= (int)uVar18) {
						pUVar2 = (UnityEngine_Behaviour_o *)__this_00->super.Col;
						if (pUVar2 != (UnityEngine_Behaviour_o *)0x0) {
							UnityEngine_Behaviour__set_enabled(pUVar2,true);
							pSVar16 = GridPieceObj___AnimateEntry((GridPieceObj_o *)__this_00,this->delay);
							MEC_Timing__RunCoroutine(pSVar16);
							this->_playedEntrySFX_5__2 = false;
							goto code_r0x00018042bcb1;
						}
						break;
					}
					if (*(uint *)&pSVar1->max_length <= uVar18) goto code_r0x00018042c325;
					lVar8 = *(longlong *)((longlong)pSVar1->m_Items + lVar20 + -0x20);
					if ((lVar8 == 0) || (pUVar2 = *(UnityEngine_Behaviour_o **)(lVar8 + 0x88),pUVar2 == (UnityEngine_Behaviour_o *)0x0)) break;
					UnityEngine_Behaviour__set_enabled(pUVar2,false);
					uVar18 = uVar18 + 1;
					lVar20 = lVar20 + 8;
				}
			}
			break;
		case 1:
			this->__1__state = -1;
			if (__this_00 != (GridPieceObjMoon_o *)0x0) {
	code_r0x00018042bcb1:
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
					AudioMgr__PlayMusic(pAVar5,"event:/music/Void_Boss");
					lVar20 = 0x20;
					uVar18 = uVar17;
					while (pSVar1 = __this_00->super.Children, pSVar1 != (SubGridPieceObj_array *)0x0) {
						if (*(int *)&pSVar1->max_length <= (int)uVar18) {
							__this_00->DestroyTouchingPieces() /*virtual slot 26*/;
							pPVar3 = __this_00->LandParts;
							if (pPVar3 != (PartSys_o *)0x0) {
								(*(pPVar3->klass->vtable)._7_Run.methodPtr)();
								goto code_r0x00018042be61;
							}
							break;
						}
						if (*(uint *)&pSVar1->max_length <= uVar18) goto code_r0x00018042c325;
						lVar8 = *(longlong *)((longlong)pSVar1->m_Items + lVar20 + -0x20);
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
	code_r0x00018042be61:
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
			goto code_r0x00018042bec2;
		case 3:
			this->__1__state = -1;
	code_r0x00018042bec2:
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
	code_r0x00018042bf89:
					fVar21 = UnityEngine_Time__get_time();
					if (this->_len_5__4 <= fVar21 - this->_startTime_5__3) {
						if (__this_00 != (GridPieceObjMoon_o *)0x0) {
							lVar20 = 0x20;
							while (pSVar6 = __this_00->_childRadius, pSVar6 != (System_Single_array *)0x0) {
								if (*(int *)&pSVar6->max_length <= (int)uVar17) {
									GridPieceObjMoon__SetTheta(__this_00,0.0);
									pTVar9 = TimeMgr_TypeInfo->static_fields->I;
									if (pTVar9 != (TimeMgr_o *)0x0) {
										this->_startTime_5__3 = pTVar9->_gameTime;
										goto code_r0x00018042c137;
									}
									break;
								}
								pGVar7 = __this_00->MoonBabies;
								if (pGVar7 == (GridPieceObjMoonBaby_array *)0x0) break;
								if (*(uint *)&pGVar7->max_length <= uVar17) goto code_r0x00018042c325;
								lVar8 = *(longlong *)((longlong)pGVar7->m_Items + lVar20 + -0x20);
								if (lVar8 == 0) break;
								if ((*(longlong *)(lVar8 + 0x68) != 0) && (*(int *)(*(longlong *)(lVar8 + 0x68) + 0x48) != 1)) {
									pSVar6 = __this_00->_childRadius;
									if (*(uint *)&pSVar6->max_length <= uVar17) goto code_r0x00018042c325;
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
						if (__this_00 != (GridPieceObjMoon_o *)0x0) {
							lVar20 = 0x20;
							while (pSVar6 = __this_00->_childRadius, pSVar6 != (System_Single_array *)0x0) {
								if (*(int *)&pSVar6->max_length <= (int)uVar17) {
									GridPieceObjMoon__SetTheta(__this_00,0.0);
									this->__1__state = 4;
									this->__2__current = 0.0;
									return true;
								}
								pGVar7 = __this_00->MoonBabies;
								if (pGVar7 == (GridPieceObjMoonBaby_array *)0x0) break;
								if (*(uint *)&pGVar7->max_length <= uVar17) {
	code_r0x00018042c325:
									FUN_1802b5700();
									pcVar10 = (code *)swi(3);
									uVar12 = (*pcVar10)();
									return (bool)uVar12;
								}
								lVar8 = *(longlong *)((longlong)pGVar7->m_Items + lVar20 + -0x20);
								if (lVar8 == 0) break;
								if ((*(longlong *)(lVar8 + 0x68) != 0) && (*(int *)(*(longlong *)(lVar8 + 0x68) + 0x48) != 1)) {
									pSVar6 = __this_00->_childRadius;
									if (*(uint *)&pSVar6->max_length <= uVar17) goto code_r0x00018042c325;
									*(float *)((longlong)pSVar6->m_Items + lVar19 + -0x20) = fVar21 * 1.325 + 2.375;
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
			goto code_r0x00018042bf89;
		case 5:
			this->__1__state = -1;
	code_r0x00018042c137:
			pTVar9 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar9 != (TimeMgr_o *)0x0) {
				if (pTVar9->_gameTime - this->_startTime_5__3 < 1.0) {
					this->__1__state = 5;
					this->__2__current = 0.0;
					return true;
				}
				if (__this_00 != (GridPieceObjMoon_o *)0x0) {
					if (DAT_183442021 == '\0') {
						FUN_1802b54c0(&GridPieceObjMoon_<_MyUpdate>d__48_TypeInfo);
						DAT_183442021 = '\x01';
					}
					pIVar15 = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_MyUpdate>d__48_TypeInfo);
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
					GridPieceObjMoon__SetRevolveDir(__this_00,(float)iVar14);
					if (DAT_183442019 == '\0') {
						FUN_1802b54c0(&MEC_Timing_TypeInfo);
						DAT_183442019 = '\x01';
					}
					MVar13._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
					MEC_Timing__KillCoroutines(MVar13);
					__this_00->CurPhase = 0;
					if (DAT_18344201a == '\0') {
						FUN_1802b54c0(&GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
						DAT_18344201a = '\x01';
					}
					pIVar15 = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
					Mathk__Log__ICF1633(pIVar15);
					*(undefined4 *)&pIVar15[1].klass = 0;
					pIVar15[1].monitor = __this_00;
					thunk_FUN_180331db0(&pIVar15[1].monitor);
					MVar13 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pIVar15);
					__this_00->_phaseAnim._id = (int32_t)MVar13._id;
					__this_00->_prevPhase = 6;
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
	// RVA: 0x42CC00 Offset: 0x42C000 VA: 0x18042CC00 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjMoon_<_AnimateEntry>d__24__System_Collections_IEnumerator_Reset(GridPieceObjMoon___AnimateEntry_d__24_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjMoon_<_AnimateEntry>d__24_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjMoon.<_MyUpdate>d__48 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 622
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjMoon <>4__this; // 0x18
	private float <r>5__2; // 0x20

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

	// RVA: 0x42E6B0 Offset: 0x42DAB0 VA: 0x18042E6B0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjMoon_<_MyUpdate>d__48__MoveNext(GridPieceObjMoon___MyUpdate_d__48_o *this, MethodInfo *method)
		undefined8 uVar1;
		int iVar2;
		GridPieceObjMoon_o *__this_00;
		GridPieceInst_o *pGVar3;
		GridMgr_o *pGVar4;
		TimeMgr_o *pTVar5;
		CamMgr_o *pCVar6;
		AudioMgr_o *pAVar7;
		code *pcVar8;
		bool bVar9;
		undefined uVar10;
		UnityEngine_Transform_o *pUVar11;
		UnityEngine_Vector3_o *pUVar12;
		float fVar13;
		float fVar14;
		float fVar15;
		float fVar16;
		UnityEngine_Vector3_o aUStack_58 [6];

		if (DAT_183442027 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9249/*"event:/boss/giant_footstep"*/);
			DAT_183442027 = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->_r_5__2 = 2.5;
		}
		else if (iVar2 != 1) {
			return false;
		}
		this->__1__state = -1;
		if ((__this_00 != (GridPieceObjMoon_o *)0x0) && (pGVar3 = __this_00->super.Inst, pGVar3 != (GridPieceInst_o *)0x0)) {
			if (pGVar3->CurState == 1) {
				return false;
			}
			pGVar4 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar4 != (GridMgr_o *)0x0) {
				bVar9 = GridMgr__ShouldTimeMoveForward(pGVar4);
				if (!bVar9) {
	LAB_18042ebdb:
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
				pTVar5 = TimeMgr_TypeInfo->static_fields->I;
				if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_18042ec12;
				GridPieceObjMoon__SetTheta(__this_00,__this_00->_revolveDir * pTVar5->_gameDeltaTime + __this_00->_revolveTheta);
				if (__this_00->_childrenDead == false) goto LAB_18042ebdb;
				pTVar5 = TimeMgr_TypeInfo->static_fields->I;
				if (pTVar5 != (TimeMgr_o *)0x0) {
					fVar14 = __this_00->_moveSpeed * pTVar5->_gameDeltaTime;
					fVar15 = __this_00->_moveDir.y;
					fVar16 = __this_00->_moveDir.x;
					pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
						pUVar12 = UnityEngine_Transform__get_position(aUStack_58,pUVar11);
						uVar1._0_4_ = pUVar12->x;
						uVar1._4_4_ = pUVar12->y;
						fVar16 = fVar14 * fVar16 + (float)uVar1;
						fVar15 = fVar14 * fVar15 + (float)((ulonglong)uVar1 >> 0x20);
						fVar14 = pUVar12->z + 0.0;
						bVar9 = false;
						pGVar4 = GridMgr_TypeInfo->static_fields->I;
						if (pGVar4 != (GridMgr_o *)0x0) {
							if (pGVar4->RightBorderX - this->_r_5__2 <= fVar16) {
								__this_00->_moveDir.x = (float)((uint)__this_00->_moveDir.x & 0x7fffffff ^ 0x80000000);
								pGVar4 = GridMgr_TypeInfo->static_fields->I;
								if (pGVar4 == (GridMgr_o *)0x0) goto LAB_18042ec12;
								bVar9 = true;
								fVar16 = pGVar4->RightBorderX - this->_r_5__2;
							}
							pCVar6 = CamMgr_TypeInfo->static_fields->I;
							if (pCVar6 != (CamMgr_o *)0x0) {
								fVar13 = CamMgr__GetMaxY(pCVar6);
								if (fVar13 - this->_r_5__2 <= fVar15) {
									__this_00->_moveDir.y = (float)((uint)__this_00->_moveDir.y & 0x7fffffff ^ 0x80000000);
									pCVar6 = CamMgr_TypeInfo->static_fields->I;
									if (pCVar6 == (CamMgr_o *)0x0) goto LAB_18042ec12;
									fVar15 = CamMgr__GetMaxY(pCVar6);
									bVar9 = true;
									fVar15 = fVar15 - this->_r_5__2;
								}
								pGVar4 = GridMgr_TypeInfo->static_fields->I;
								if (pGVar4 != (GridMgr_o *)0x0) {
									if (fVar16 <= pGVar4->LeftBorderX + this->_r_5__2) {
										__this_00->_moveDir.x = (float)((uint)__this_00->_moveDir.x & 0x7fffffff);
										pGVar4 = GridMgr_TypeInfo->static_fields->I;
										if (pGVar4 == (GridMgr_o *)0x0) goto LAB_18042ec12;
										bVar9 = true;
										fVar16 = pGVar4->LeftBorderX + this->_r_5__2;
									}
									pCVar6 = CamMgr_TypeInfo->static_fields->I;
									if (pCVar6 != (CamMgr_o *)0x0) {
										fVar13 = CamMgr__GetMinY(pCVar6);
										if (fVar15 <= fVar13 + this->_r_5__2) {
											__this_00->_moveDir.y = (float)((uint)__this_00->_moveDir.y & 0x7fffffff);
											pCVar6 = CamMgr_TypeInfo->static_fields->I;
											if (pCVar6 == (CamMgr_o *)0x0) goto LAB_18042ec12;
											fVar15 = CamMgr__GetMinY(pCVar6);
											bVar9 = true;
											fVar15 = fVar15 + this->_r_5__2;
										}
										pAVar7 = AudioMgr_TypeInfo->static_fields->I;
										if (pAVar7 != (AudioMgr_o *)0x0) {
											aUStack_58[0].y = fVar15;
											aUStack_58[0].x = fVar16;
											aUStack_58[0].z = fVar14;
											AudioMgr__FakeSpatialize(pAVar7,(FMOD_Studio_EventInstance_o)__this_00->_spinSFX.handle,aUStack_58);
											if (bVar9) {
												pCVar6 = CamMgr_TypeInfo->static_fields->I;
												if (pCVar6 == (CamMgr_o *)0x0) goto LAB_18042ec12;
												pCVar6->ShakeScreen(0x3e4ccccd,0x3e19999a) /*virtual slot 10*/;
												pAVar7 = AudioMgr_TypeInfo->static_fields->I;
												pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
												if (pAVar7 == (AudioMgr_o *)0x0) goto LAB_18042ec12;
												AudioMgr__PlayEvent(pAVar7,"event:/boss/giant_footstep",pUVar11,1.0);
											}
											pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
											if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
												aUStack_58[0].z = fVar14;
												UnityEngine_Transform__set_position(pUVar11,aUStack_58);
												__this_00->DestroyTouchingPieces() /*virtual slot 26*/;
												goto LAB_18042ebdb;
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
	LAB_18042ec12:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		uVar10 = (*pcVar8)();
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
	// RVA: 0x42EC20 Offset: 0x42E020 VA: 0x18042EC20 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjMoon_<_MyUpdate>d__48__System_Collections_IEnumerator_Reset(GridPieceObjMoon___MyUpdate_d__48_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjMoon_<_MyUpdate>d__48_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjMoon.<_QueueRemove>d__53 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 623
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjMoon <>4__this; // 0x18
	private Vector3 <startPos>5__2; // 0x20
	private Vector3 <tgtPos>5__3; // 0x2C
	private float <startTime>5__4; // 0x38
	private float <len>5__5; // 0x3C
	private float <startTheta>5__6; // 0x40
	private float <tgtTheta>5__7; // 0x44
	private float <startScale>5__8; // 0x48
	private float <tgtScale>5__9; // 0x4C
	private Vector3 <tgtRot>5__10; // 0x50
	private Vector3 <entranceStart>5__11; // 0x5C
	private Vector3 <entranceTgt>5__12; // 0x68
	private EventInstance <recedeEv>5__13; // 0x78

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

	// RVA: 0x42FCB0 Offset: 0x42F0B0 VA: 0x18042FCB0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjMoon_<_QueueRemove>d__53__MoveNext(GridPieceObjMoon___QueueRemove_d__53_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float fVar1;
		float fVar2;
		MEC_CoroutineHandle_o handle;
		GridPieceObjMoon_o *__this_00;
		GridMgr_o *pGVar3;
		GridPieceInst_o *pGVar4;
		longlong lVar5;
		UnityEngine_Animator_o *__this_01;
		TimeMgr_o *pTVar6;
		UnityEngine_Vector3_StaticFields *pUVar7;
		AnimCurveMgr_o *pAVar8;
		FXMgr_o *__this_02;
		GridPieceObjMoonBaby_array *pGVar9;
		GridPieceObjMoonBaby_array *pGVar10;
		GameMgr_o *pGVar11;
		GridPieceObjMoonBaby_o *pGVar12;
		CamMgr_o *pCVar13;
		AudioMgr_o *pAVar14;
		UnityEngine_Component_o *pUVar15;
		code *pcVar16;
		undefined8 uVar17;
		GridPieceObj_Fields *pGVar18;
		bool bVar19;
		undefined uVar20;
		uint uVar21;
		GridPieceInfo_o *pGVar22;
		UnityEngine_Vector3_o *pUVar23;
		FMOD_Studio_EventInstance_o FVar24;
		UnityEngine_Transform_o *pUVar25;
		UnityEngine_GameObject_o *pUVar26;
		UnityEngine_AnimationCurve_o *__this_03;
		uint uVar27;
		longlong lVar28;
		float fVar29;
		float fVar30;
		double dVar31;
		undefined auVar32 [16];
		float fVar33;
		float fVar34;
		float fVar35;
		float fVar36;
		float fVar37;
		double dStackX_8;
		UnityEngine_Vector3_o UStack_a8;
		UnityEngine_Vector3_o aUStack_98 [10];

		if (DAT_183442028 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10179/*"event:/music/Ending_Intro_Main"*/);
			FUN_1802b54c0(&StringLiteral_9263/*"event:/boss/moon_baby_death_start"*/);
			FUN_1802b54c0(&StringLiteral_2268/*"OpenEyes"*/);
			FUN_1802b54c0(&StringLiteral_9703/*"event:/cutscene/moon_eyeball_recede"*/);
			FUN_1802b54c0(&StringLiteral_9256/*"event:/boss/moon_baby_death_end"*/);
			FUN_1802b54c0(&StringLiteral_10480/*"event:/stingers/ending_intro"*/);
			FUN_1802b54c0(&StringLiteral_10690/*"event:/ui/title_impact"*/);
			DAT_183442028 = '\x01';
		}
		uVar21 = this->__1__state;
		__this_00 = this->__4__this;
		if (5 < uVar21) {
			return (bool)0;
		}
		uVar27 = 0;
		switch(uVar21) {
		case 0:
			this->__1__state = -1;
			if (__this_00 != (GridPieceObjMoon_o *)0x0) {
				pUVar15 = (UnityEngine_Component_o *)__this_00->ColEndGame;
				__this_00->IsEnteringEndGame = true;
				if ((pUVar15 != (UnityEngine_Component_o *)0x0) && (pUVar26 = UnityEngine_Component__get_gameObject(pUVar15),pUVar26 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar26,true);
					pUVar15 = (UnityEngine_Component_o *)__this_00->ColEndGameBlocker;
					if ((pUVar15 != (UnityEngine_Component_o *)0x0) && (pUVar26 = UnityEngine_Component__get_gameObject(pUVar15),pUVar26 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar26,true);
						bVar19 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&__this_00->_curLoopingSFX);
						if (bVar19) {
							pAVar14 = AudioMgr_TypeInfo->static_fields->I;
							if (pAVar14 == (AudioMgr_o *)0x0) goto code_r0x000180430dce;
							AudioMgr__StopEventInst(pAVar14,(FMOD_Studio_EventInstance_o)__this_00->_curLoopingSFX.handle);
							pGVar11 = GameMgr_TypeInfo->static_fields->I;
							if (pGVar11 == (GameMgr_o *)0x0) goto code_r0x000180430dce;
							GameMgr__DeregisterLoopingSFX(pGVar11,(FMOD_Studio_EventInstance_o)__this_00->_curLoopingSFX.handle);
						}
						pAVar14 = AudioMgr_TypeInfo->static_fields->I;
						if (pAVar14 != (AudioMgr_o *)0x0) {
							AudioMgr__StopMusic(pAVar14);
							pGVar3 = GridMgr_TypeInfo->static_fields->I;
							if (pGVar3 != (GridMgr_o *)0x0) {
								GridMgr__RemovePiece(pGVar3,(GridPieceObj_o *)__this_00,false);
								handle._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
								MEC_Timing__KillCoroutines(handle);
								MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)__this_00->_update._id);
								pGVar3 = GridMgr_TypeInfo->static_fields->I;
								if (pGVar3 != (GridMgr_o *)0x0) {
									pGVar3->_scrollSpeedMult = 0.0;
									pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
									if (pUVar25 != (UnityEngine_Transform_o *)0x0) {
										pUVar23 = UnityEngine_Transform__get_position(aUStack_98,pUVar25);
										fVar29 = pUVar23->z;
										fVar30 = pUVar23->y;
										this->_startPos_5__2.x = pUVar23->x;
										this->_startPos_5__2.y = fVar30;
										this->_startPos_5__2.z = fVar29;
										pGVar4 = __this_00->super.Inst;
										if (pGVar4 != (GridPieceInst_o *)0x0) {
											pGVar22 = GridPieceInst__GetInfo(pGVar4);
											pGVar4 = __this_00->super.Inst;
											if (((pGVar4 != (GridPieceInst_o *)0x0) && (pGVar22 != (GridPieceInfo_o *)0x0)) && (pGVar3 = GridMgr_TypeInfo->static_fields->I, pGVar3 != (GridMgr_o *)0x0)) {
												pUVar23 = GridMgr__GetWorldPos(aUStack_98,pGVar3,pGVar4->X,pGVar4->Y,pGVar22->GridWidth,pGVar22->GridHeight,-1.0,-1.0);
												fVar29 = pUVar23->y;
												this->_tgtPos_5__3.x = pUVar23->x;
												this->_tgtPos_5__3.y = fVar29;
												this->_tgtPos_5__3.z = 0.57;
												pTVar6 = TimeMgr_TypeInfo->static_fields->I;
												if (pTVar6 != (TimeMgr_o *)0x0) {
													this->_startTime_5__4 = pTVar6->_gameTime;
													this->_len_5__5 = 1.0;
													fVar29 = __this_00->_revolveTheta;
													this->_startTheta_5__6 = fVar29;
													fVar29 = Mathk__Round(fVar29,0.7853982);
													this->_tgtTheta_5__7 = fVar29;
													pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
													if (pUVar25 != (UnityEngine_Transform_o *)0x0) {
														pUVar23 = UnityEngine_Transform__get_localScale(aUStack_98,pUVar25);
														this->_startScale_5__8 = pUVar23->x;
														this->_tgtScale_5__9 = 1.5;
														pAVar14 = AudioMgr_TypeInfo->static_fields->I;
														pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
														if (pAVar14 != (AudioMgr_o *)0x0) {
															AudioMgr__PlayEvent(pAVar14,"event:/boss/moon_baby_death_start",pUVar25,1.0);
															lVar28 = 0x20;
															while (pGVar9 = __this_00->MoonBabies,pGVar9 != (GridPieceObjMoonBaby_array *)0x0) {
																if (*(int *)&pGVar9->max_length <= (int)uVar27) {
																	pGVar18 = &__this_00->super;
																	UStack_a8.x = (pGVar18->_lastHitOffset).x;
																	UStack_a8.y = (pGVar18->_lastHitOffset).y;
																	UStack_a8.z = __this_00->super._lastHitOffset.z;
																	pUVar23 = GridPieceObj__GetTiltRot(aUStack_98,(GridPieceObj_o *)__this_00,(UnityEngine_Vector2_o)__this_00->super._lastHitNormal.fields,&UStack_a8);
																	fVar30 = pUVar23->y;
																	fVar29 = pUVar23->z;
																	this->_tgtRot_5__10.x = pUVar23->x;
																	this->_tgtRot_5__10.y = fVar30;
																	this->_tgtRot_5__10.z = fVar29;
																	goto code_r0x00018043023f;
																}
																if (*(uint *)&pGVar9->max_length <= uVar27) goto code_r0x000180430dd4;
																lVar5 = *(longlong *)((longlong)pGVar9->m_Items + lVar28 + -0x20);
																if (((lVar5 == 0) || (lVar5 = *(longlong *)(lVar5 + 0x80), lVar5 == 0)) || (__this_01 = *(UnityEngine_Animator_o **)(lVar5 + 0x48),__this_01 == (UnityEngine_Animator_o *)0x0)) break;
																UnityEngine_Animator__SetBool(__this_01,"OpenEyes",false);
																uVar27 = uVar27 + 1;
																lVar28 = lVar28 + 8;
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
			goto code_r0x000180430dce;
		case 1:
			this->__1__state = -1;
	code_r0x00018043023f:
			pTVar6 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar6 == (TimeMgr_o *)0x0) goto code_r0x000180430dce;
			fVar29 = this->_len_5__5;
			if (pTVar6->_gameTime - this->_startTime_5__4 < fVar29) {
				fVar29 = (pTVar6->_gameTime - this->_startTime_5__4) / fVar29;
				UStack_a8.x = this->_tgtPos_5__3.x;
				UStack_a8.y = this->_tgtPos_5__3.y;
				aUStack_98[0].x = this->_startPos_5__2.x;
				aUStack_98[0].y = this->_startPos_5__2.y;
				if (fVar29 < 0.0) {
					fVar30 = 0.0;
				}
				else {
					fVar30 = fVar29;
					if (1.0 < fVar29) {
						fVar30 = 1.0;
					}
				}
				fVar34 = this->_tgtPos_5__3.z;
				fVar1 = this->_startPos_5__2.z;
				fVar36 = (UStack_a8.x - aUStack_98[0].x) * fVar30 + aUStack_98[0].x;
				fVar37 = (UStack_a8.y - aUStack_98[0].y) * fVar30 + aUStack_98[0].y;
				fVar2 = this->_startPos_5__2.z;
				fVar35 = this->_startTheta_5__6;
				if (fVar29 < 0.0) {
					fVar33 = 0.0;
				}
				else {
					fVar33 = fVar29;
					if (1.0 < fVar29) {
						fVar33 = 1.0;
					}
				}
				if (__this_00 != (GridPieceObjMoon_o *)0x0) {
					GridPieceObjMoon__SetTheta(__this_00,(this->_tgtTheta_5__7 - fVar35) * fVar33 + fVar35);
					pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					fVar35 = this->_startScale_5__8;
					fVar33 = 0.0;
					if ((0.0 <= fVar29) && (fVar33 = fVar29, 1.0 < fVar29)) {
						fVar33 = 1.0;
					}
					fVar35 = (this->_tgtScale_5__9 - fVar35) * fVar33 + fVar35;
					if (DAT_183441c9d == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441c9d = '\x01';
					}
					pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
					aUStack_98[0].x = (pUVar7->oneVector).x;
					aUStack_98[0].y = (pUVar7->oneVector).y;
					fVar33 = (float)aUStack_98[0]._0_8_;
					if (pUVar25 != (UnityEngine_Transform_o *)0x0) {
						aUStack_98[0].y = fVar35 * SUB84(aUStack_98[0]._0_8_,4);
						aUStack_98[0].x = fVar35 * fVar33;
						aUStack_98[0].z = fVar35 * (pUVar7->oneVector).z;
						UnityEngine_Transform__set_localScale(pUVar25,aUStack_98);
						if (fVar29 < 0.5) {
							fVar29 = fVar29 + fVar29;
							pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
							aUStack_98[0].x = this->_tgtRot_5__10.x;
							aUStack_98[0].y = this->_tgtRot_5__10.y;
							fVar35 = (float)aUStack_98[0]._0_8_;
							if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180430dce;
							aUStack_98[0].y = fVar29 * SUB84(aUStack_98[0]._0_8_,4);
							aUStack_98[0].x = fVar29 * fVar35;
							aUStack_98[0].z = fVar29 * this->_tgtRot_5__10.z;
							UnityEngine_Transform__set_localEulerAngles(pUVar25,aUStack_98);
							pAVar8 = AnimCurveMgr_TypeInfo->static_fields->I;
							if ((pAVar8 == (AnimCurveMgr_o *)0x0) || (__this_03 = pAVar8->CrvQuickPop,__this_03 == (UnityEngine_AnimationCurve_o *)0x0)) goto code_r0x000180430dce;
						}
						else {
							fVar29 = (fVar29 - 0.5) + (fVar29 - 0.5);
							pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
							aUStack_98[0].x = this->_tgtRot_5__10.x;
							aUStack_98[0].y = this->_tgtRot_5__10.y;
							fVar35 = (float)aUStack_98[0]._0_8_;
							fVar33 = 1.0 - fVar29;
							if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180430dce;
							aUStack_98[0].y = fVar33 * SUB84(aUStack_98[0]._0_8_,4);
							aUStack_98[0].x = fVar33 * fVar35;
							aUStack_98[0].z = fVar33 * this->_tgtRot_5__10.z;
							UnityEngine_Transform__set_localEulerAngles(pUVar25,aUStack_98);
							pAVar8 = AnimCurveMgr_TypeInfo->static_fields->I;
							if ((pAVar8 == (AnimCurveMgr_o *)0x0) || (__this_03 = pAVar8->CrvQuickPop,__this_03 == (UnityEngine_AnimationCurve_o *)0x0)) goto code_r0x000180430dce;
							fVar29 = 1.0 - fVar29;
						}
						fVar29 = UnityEngine_AnimationCurve__Evaluate(__this_03,fVar29);
						pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						if (pUVar25 != (UnityEngine_Transform_o *)0x0) {
							aUStack_98[0].y = fVar37;
							aUStack_98[0].x = fVar36;
							aUStack_98[0].z = ((fVar34 - fVar1) * fVar30 + fVar2) - fVar29 * 4.0;
							UnityEngine_Transform__set_position(pUVar25,aUStack_98);
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
				goto code_r0x000180430dce;
			}
			if (__this_00 == (GridPieceObjMoon_o *)0x0) goto code_r0x000180430dce;
			pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (DAT_183441b81 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441b81 = '\x01';
			}
			pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
			if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180430dce;
			aUStack_98[0].x = (pUVar7->zeroVector).x;
			aUStack_98[0].y = (pUVar7->zeroVector).y;
			aUStack_98[0].z = (pUVar7->zeroVector).z;
			UnityEngine_Transform__set_localEulerAngles(pUVar25,aUStack_98);
			pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180430dce;
			aUStack_98[0].z = this->_tgtPos_5__3.z;
			aUStack_98[0].x = this->_tgtPos_5__3.x;
			aUStack_98[0].y = this->_tgtPos_5__3.y;
			UnityEngine_Transform__set_position(pUVar25,aUStack_98);
			GridPieceObjMoon__SetTheta(__this_00,this->_tgtTheta_5__7);
			pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (DAT_183441c9d == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441c9d = '\x01';
			}
			fVar29 = this->_tgtScale_5__9;
			pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
			aUStack_98[0].x = (pUVar7->oneVector).x;
			aUStack_98[0].y = (pUVar7->oneVector).y;
			fVar30 = (float)aUStack_98[0]._0_8_;
			if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180430dce;
			aUStack_98[0].y = fVar29 * SUB84(aUStack_98[0]._0_8_,4);
			aUStack_98[0].x = fVar29 * fVar30;
			aUStack_98[0].z = fVar29 * (pUVar7->oneVector).z;
			UnityEngine_Transform__set_localScale(pUVar25,aUStack_98);
			pAVar14 = AudioMgr_TypeInfo->static_fields->I;
			pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pAVar14 == (AudioMgr_o *)0x0) goto code_r0x000180430dce;
			AudioMgr__PlayEvent(pAVar14,"event:/boss/moon_baby_death_end",pUVar25,1.0);
			__this_02 = FXMgr_TypeInfo->static_fields->I;
			pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if ((pUVar25 == (UnityEngine_Transform_o *)0x0) || (pUVar23 = UnityEngine_Transform__get_position(&UStack_a8,pUVar25),__this_02 == (FXMgr_o *)0x0)) goto code_r0x000180430dce;
			aUStack_98[0].x = pUVar23->x;
			aUStack_98[0].y = pUVar23->y;
			aUStack_98[0].z = pUVar23->z;
			FXMgr__CreatePartSys(__this_02,0x13,aUStack_98);
			break;
		case 2:
			this->__1__state = -1;
			break;
		case 3:
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjMoon_o *)0x0) goto code_r0x000180430dce;
			fVar29 = this->_tgtTheta_5__7;
			pGVar9 = __this_00->MoonBabies;
			if (DAT_183441c9f == '\0') {
				FUN_1802b54c0(&System_Math_TypeInfo);
				DAT_183441c9f = '\x01';
			}
			if (fVar29 / 0.7853982 < 0.0) {
				dVar31 = (double)FUN_18034a220();
				if (dVar31 == -0.5) {
					if (((longlong)dStackX_8 & 1U) != 0) {
						dStackX_8 = dStackX_8 - 1.0;
					}
				}
				else {
					dStackX_8 = (double)FUN_18034a5b0();
				}
			}
			else {
				dVar31 = (double)FUN_18034a220();
				if (dVar31 == 0.5) {
					if (((longlong)dStackX_8 & 1U) != 0) {
						dStackX_8 = dStackX_8 + 1.0;
					}
				}
				else {
					dStackX_8 = (double)FUN_18034a680();
				}
			}
			pGVar10 = __this_00->MoonBabies;
			if (pGVar10 == (GridPieceObjMoonBaby_array *)0x0) goto code_r0x000180430dce;
			uVar21 = Mathk__ModX(6 - (int)dStackX_8,*(int32_t *)&pGVar10->max_length);
			if (pGVar9 == (GridPieceObjMoonBaby_array *)0x0) goto code_r0x000180430dce;
			if (*(uint *)&pGVar9->max_length <= uVar21) {
	code_r0x000180430dd4:
				FUN_1802b5700();
				pcVar16 = (code *)swi(3);
				uVar20 = (*pcVar16)();
				return (bool)uVar20;
			}
			__this_00->EntranceBaby = pGVar9->m_Items[(int)uVar21];
			thunk_FUN_180331db0(&__this_00->EntranceBaby);
			pGVar12 = __this_00->EntranceBaby;
			if ((pGVar12 == (GridPieceObjMoonBaby_o *)0x0) || (pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar12),pUVar25 == (UnityEngine_Transform_o *)0x0)) goto code_r0x000180430dce;
			pUVar23 = UnityEngine_Transform__get_localPosition(aUStack_98,pUVar25);
			fVar30 = pUVar23->y;
			fVar29 = pUVar23->z;
			this->_entranceStart_5__11.x = pUVar23->x;
			this->_entranceStart_5__11.y = fVar30;
			this->_entranceStart_5__11.z = fVar29;
			if (DAT_183441c9b == '\0') {
				FUN_1802b54c0(&System_Math_TypeInfo);
				DAT_183441c9b = '\x01';
			}
			fVar29 = this->_entranceStart_5__11.x;
			fVar30 = this->_entranceStart_5__11.y;
			fVar34 = this->_entranceStart_5__11.z;
			dVar31 = (double)(fVar30 * fVar30 + fVar29 * fVar29 + fVar34 * fVar34);
			if (dVar31 < 0.0) {
				dVar31 = (double)FUN_18034a160();
			}
			else {
				auVar32._8_8_ = 0;
				auVar32._0_8_ = dVar31;
				auVar32 = sqrtpd(ZEXT816(0),auVar32);
				dVar31 = auVar32._0_8_;
			}
			fVar34 = (float)dVar31;
			aUStack_98[0].x = this->_entranceStart_5__11.x;
			aUStack_98[0].y = this->_entranceStart_5__11.y;
			fVar29 = this->_entranceStart_5__11.z;
			fVar30 = fVar34 - 0.5;
			uVar17 = CONCAT44((SUB84(aUStack_98[0]._0_8_,4) / fVar34) * fVar30,((float)aUStack_98[0]._0_8_ / fVar34) * fVar30);
			this->_entranceTgt_5__12.x = (float)(int)uVar17;
			this->_entranceTgt_5__12.y = (float)(int)((ulonglong)uVar17 >> 0x20);
			this->_entranceTgt_5__12.z = (fVar29 / fVar34) * fVar30;
			fVar29 = UnityEngine_Time__get_time();
			this->_startTime_5__4 = fVar29;
			this->_len_5__5 = 2.0;
			pAVar14 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar14 == (AudioMgr_o *)0x0) goto code_r0x000180430dce;
			FVar24 = AudioMgr__PlayEventCustomStop(pAVar14,"event:/cutscene/moon_eyeball_recede");
			this->_recedeEv_5__13.handle = (intptr_t)FVar24.handle;
			pAVar14 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar14 == (AudioMgr_o *)0x0) goto code_r0x000180430dce;
			AudioMgr__PlayEvent(pAVar14,"event:/stingers/ending_intro",(UnityEngine_Transform_o *)0x0,1.0);
			pAVar14 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar14 == (AudioMgr_o *)0x0) goto code_r0x000180430dce;
			AudioMgr__PlayAmbientMusic(pAVar14,"event:/music/Ending_Intro_Main");
			pGVar11 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar11 == (GameMgr_o *)0x0) goto code_r0x000180430dce;
			GameMgr__RegisterLoopingSFX(pGVar11,(FMOD_Studio_EventInstance_o)this->_recedeEv_5__13.handle);
			pCVar13 = CamMgr_TypeInfo->static_fields->I;
			if (pCVar13 == (CamMgr_o *)0x0) goto code_r0x000180430dce;
			pCVar13->ShakeScreen(0x3d4ccccd,this->_len_5__5) /*virtual slot 10*/;
			goto code_r0x000180430b2c;
		default:
			this->__1__state = -1;
	code_r0x000180430b2c:
			fVar29 = UnityEngine_Time__get_time();
			if (fVar29 - this->_startTime_5__4 < this->_len_5__5) {
				pGVar11 = GameMgr_TypeInfo->static_fields->I;
				if (pGVar11 != (GameMgr_o *)0x0) {
					if (pGVar11->CurState != 10) {
						fVar29 = this->_startTime_5__4;
						fVar30 = UnityEngine_Time__get_deltaTime();
						this->__1__state = 4;
						this->__2__current = 0.0;
						this->_startTime_5__4 = fVar30 + fVar29;
						return true;
					}
					fVar29 = UnityEngine_Time__get_time();
					fVar29 = (fVar29 - this->_startTime_5__4) / this->_len_5__5;
					if ((__this_00 != (GridPieceObjMoon_o *)0x0) && (pGVar12 = __this_00->EntranceBaby, pGVar12 != (GridPieceObjMoonBaby_o *)0x0)) {
						pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar12);
						aUStack_98[0].x = this->_entranceTgt_5__12.x;
						aUStack_98[0].y = this->_entranceTgt_5__12.y;
						UStack_a8.x = this->_entranceStart_5__11.x;
						UStack_a8.y = this->_entranceStart_5__11.y;
						if (fVar29 < 0.0) {
							fVar29 = 0.0;
						}
						else if (1.0 < fVar29) {
							fVar29 = 1.0;
						}
						if (pUVar25 != (UnityEngine_Transform_o *)0x0) {
							aUStack_98[0].y = (aUStack_98[0].y - UStack_a8.y) * fVar29 + UStack_a8.y;
							aUStack_98[0].x = (aUStack_98[0].x - UStack_a8.x) * fVar29 + UStack_a8.x;
							aUStack_98[0].z = (this->_entranceTgt_5__12.z - this->_entranceStart_5__11.z) * fVar29 + this->_entranceStart_5__11.z;
							UnityEngine_Transform__set_localPosition(pUVar25,aUStack_98);
							this->__1__state = 5;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
			else {
				pCVar13 = CamMgr_TypeInfo->static_fields->I;
				if (pCVar13 != (CamMgr_o *)0x0) {
					pCVar13->ShakeScreen(0x3da3d70a,0x3e000000) /*virtual slot 10*/;
					pAVar14 = AudioMgr_TypeInfo->static_fields->I;
					if (pAVar14 != (AudioMgr_o *)0x0) {
						AudioMgr__PlayEvent(pAVar14,"event:/ui/title_impact",(UnityEngine_Transform_o *)0x0,1.0);
						pGVar11 = GameMgr_TypeInfo->static_fields->I;
						if (pGVar11 != (GameMgr_o *)0x0) {
							GameMgr__DeregisterLoopingSFX(pGVar11,(FMOD_Studio_EventInstance_o)this->_recedeEv_5__13.handle);
							FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&this->_recedeEv_5__13);
							if (((__this_00 != (GridPieceObjMoon_o *)0x0) && (pGVar12 = __this_00->EntranceBaby,pGVar12 != (GridPieceObjMoonBaby_o *)0x0)) && (pUVar26 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pGVar12),pUVar26 != (UnityEngine_GameObject_o *)0x0)) {
								UnityEngine_GameObject__SetActive(pUVar26,false);
								pUVar15 = (UnityEngine_Component_o *)__this_00->ColEndGameBlocker;
								if ((pUVar15 != (UnityEngine_Component_o *)0x0) && (pUVar26 = UnityEngine_Component__get_gameObject(pUVar15),pUVar26 != (UnityEngine_GameObject_o *)0x0)) {
									UnityEngine_GameObject__SetActive(pUVar26,false);
									__this_00->IsEnteringEndGame = false;
									return false;
								}
							}
						}
					}
				}
			}
			goto code_r0x000180430dce;
		}
		pGVar11 = GameMgr_TypeInfo->static_fields->I;
		if (pGVar11 != (GameMgr_o *)0x0) {
			if (pGVar11->CurState == 10) {
				fVar29 = MEC_Timing__WaitForSeconds(1.0);
				this->__2__current = fVar29;
				this->__1__state = 3;
			}
			else {
				this->__1__state = 2;
				this->__2__current = 0.0;
			}
			return true;
		}
	code_r0x000180430dce:
		FUN_1802b5710();
		pcVar16 = (code *)swi(3);
		uVar20 = (*pcVar16)();
		return (bool)uVar20;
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
	// RVA: 0x430E00 Offset: 0x430200 VA: 0x180430E00 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjMoon_<_QueueRemove>d__53__System_Collections_IEnumerator_Reset(GridPieceObjMoon___QueueRemove_d__53_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjMoon_<_QueueRemove>d__53_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjMoon.<_RunAllDeadChildren>d__29 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 624
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjMoon <>4__this; // 0x18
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

	// RVA: 0x430E40 Offset: 0x430240 VA: 0x180430E40 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjMoon_<_RunAllDeadChildren>d__29__MoveNext(GridPieceObjMoon___RunAllDeadChildren_d__29_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float fVar1;
		int iVar2;
		GridPieceObjMoon_o *pGVar3;
		SubGridPieceObj_array *pSVar4;
		GridPieceObjMoonBaby_array *pGVar5;
		longlong lVar6;
		UnityEngine_Animator_o *__this_00;
		TimeMgr_o *pTVar7;
		AudioMgr_o *pAVar8;
		GameMgr_o *pGVar9;
		code *pcVar10;
		bool bVar11;
		undefined uVar12;
		int32_t iVar13;
		MEC_CoroutineHandle_o MVar14;
		FMOD_Studio_EventInstance_o FVar15;
		Il2CppObject *msg;
		uint uVar16;
		longlong lVar17;
		float fVar18;
		UnityEngine_Vector2_Fields UStackX_8;

		if (DAT_183442029 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2268/*"OpenEyes"*/);
			FUN_1802b54c0(&StringLiteral_9297/*"event:/boss/moon_spin_loop"*/);
			DAT_183442029 = '\x01';
		}
		iVar2 = this->__1__state;
		pGVar3 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if (pGVar3 != (GridPieceObjMoon_o *)0x0) {
				MVar14._id = (MEC_CoroutineHandle_Fields)pGVar3->_phaseAnim._id;
				MEC_Timing__KillCoroutines(MVar14);
				uVar16 = 0;
				lVar17 = 0x20;
				while (pSVar4 = pGVar3->super.Children, pSVar4 != (SubGridPieceObj_array *)0x0) {
					if (*(int *)&pSVar4->max_length <= (int)uVar16) {
						pTVar7 = TimeMgr_TypeInfo->static_fields->I;
						if (pTVar7 != (TimeMgr_o *)0x0) {
							this->_startTime_5__2 = pTVar7->_gameTime;
							goto LAB_180430fc6;
						}
						break;
					}
					pGVar5 = pGVar3->MoonBabies;
					if (pGVar5 == (GridPieceObjMoonBaby_array *)0x0) break;
					if (*(uint *)&pGVar5->max_length <= uVar16) {
						FUN_1802b5700();
						pcVar10 = (code *)swi(3);
						uVar12 = (*pcVar10)();
						return (bool)uVar12;
					}
					lVar6 = *(longlong *)((longlong)pGVar5->m_Items + lVar17 + -0x20);
					if (((lVar6 == 0) || (lVar6 = *(longlong *)(lVar6 + 0x80), lVar6 == 0)) || (__this_00 = *(UnityEngine_Animator_o **)(lVar6 + 0x48),__this_00 == (UnityEngine_Animator_o *)0x0)) break;
					UnityEngine_Animator__SetBool(__this_00,"OpenEyes",true);
					uVar16 = uVar16 + 1;
					lVar17 = lVar17 + 8;
				}
			}
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			this->__1__state = -1;
	LAB_180430fc6:
			pTVar7 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar7 != (TimeMgr_o *)0x0) {
				if (pTVar7->_gameTime - this->_startTime_5__2 < 1.25) {
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
				if (pGVar3 != (GridPieceObjMoon_o *)0x0) {
					pGVar3->_childrenDead = true;
					bVar11 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&pGVar3->_spinSFX);
					if (!bVar11) {
						pAVar8 = AudioMgr_TypeInfo->static_fields->I;
						if (pAVar8 == (AudioMgr_o *)0x0) goto LAB_18043138e;
						FVar15 = AudioMgr__PlayEventCustomStop(pAVar8,"event:/boss/moon_spin_loop");
						pGVar3->_spinSFX.handle = (intptr_t)FVar15.handle;
						pGVar9 = GameMgr_TypeInfo->static_fields->I;
						if (pGVar9 == (GameMgr_o *)0x0) goto LAB_18043138e;
						GameMgr__RegisterLoopingSFX(pGVar9,FVar15);
					}
					UStackX_8 = (UnityEngine_Vector2_Fields)0xbf8000003f800000;
					UStackX_8 = (UnityEngine_Vector2_Fields) UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&UStackX_8);
					pGVar3->_moveDir.x = UStackX_8.x;
					fVar18 = pGVar3->_revolveDir;
					pGVar3->_moveSpeed = 1.0;
					pGVar3->_moveDir.y = UStackX_8.y;
					if (fVar18 == 0.0) {
						iVar13 = Mathk__RandomSign();
						fVar18 = (float)iVar13;
						if (DAT_183442024 == '\0') {
							FUN_1802b54c0(&AudioMgr_TypeInfo);
							FUN_1802b54c0(&GameMgr_TypeInfo);
							FUN_1802b54c0(&StringLiteral_9297/*"event:/boss/moon_spin_loop"*/);
							DAT_183442024 = '\x01';
						}
						fVar1 = pGVar3->_revolveDir;
						if ((fVar1 != fVar18) && (pGVar3->_revolveDir = fVar18, pGVar3->_childrenDead == false)) {
							if (!NAN(fVar18)) {
								if ((fVar18 == 0.0) && (fVar1 != 0.0)) {
									bVar11 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&pGVar3->_spinSFX);
									if (bVar11) {
										pGVar9 = GameMgr_TypeInfo->static_fields->I;
										if (pGVar9 != (GameMgr_o *)0x0) {
											GameMgr__DeregisterLoopingSFX(pGVar9,(FMOD_Studio_EventInstance_o)pGVar3->_spinSFX.handle);
											pAVar8 = AudioMgr_TypeInfo->static_fields->I;
											if (pAVar8 != (AudioMgr_o *)0x0) {
												AudioMgr__StopEventInst(pAVar8,(FMOD_Studio_EventInstance_o)pGVar3->_spinSFX.handle);
												goto LAB_1804312b2;
											}
										}
										goto LAB_18043138e;
									}
									goto LAB_1804312b2;
								}
								if (fVar18 == 0.0) goto LAB_1804312b2;
							}
							if ((fVar1 == 0.0) && (bVar11 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&pGVar3->_spinSFX), !bVar11)) {
								pAVar8 = AudioMgr_TypeInfo->static_fields->I;
								if (pAVar8 != (AudioMgr_o *)0x0) {
									FVar15 = AudioMgr__PlayEventCustomStop(pAVar8,"event:/boss/moon_spin_loop");
									pGVar3->_spinSFX.handle = (intptr_t)FVar15.handle;
									pGVar9 = GameMgr_TypeInfo->static_fields->I;
									if (pGVar9 != (GameMgr_o *)0x0) {
										GameMgr__RegisterLoopingSFX(pGVar9,FVar15);
										goto LAB_1804312b2;
									}
								}
								goto LAB_18043138e;
							}
						}
					}
	LAB_1804312b2:
					if (DAT_183442019 == '\0') {
						FUN_1802b54c0(&MEC_Timing_TypeInfo);
						DAT_183442019 = '\x01';
					}
					MVar14._id = (MEC_CoroutineHandle_Fields)pGVar3->_phaseAnim._id;
					MEC_Timing__KillCoroutines(MVar14);
					pGVar3->CurPhase = 0;
					if (DAT_18344201a == '\0') {
						FUN_1802b54c0(&GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
						DAT_18344201a = '\x01';
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
					Mathk__Log__ICF1633(msg);
					*(undefined4 *)&msg[1].klass = 0;
					msg[1].monitor = pGVar3;
					thunk_FUN_180331db0(&msg[1].monitor);
					MVar14 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
					pGVar3->_phaseAnim._id = (int32_t)MVar14._id;
					return false;
				}
			}
		}
	LAB_18043138e:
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
	// RVA: 0x4313A0 Offset: 0x4307A0 VA: 0x1804313A0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjMoon_<_RunAllDeadChildren>d__29__System_Collections_IEnumerator_Reset(GridPieceObjMoon___RunAllDeadChildren_d__29_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjMoon_<_RunAllDeadChildren>d__29_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjMoon.<_RunBabies>d__39 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 625
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjMoon <>4__this; // 0x18
	private Vector2 <minWorld>5__2; // 0x20
	private Vector2 <maxWorld>5__3; // 0x28
	private int <i>5__4; // 0x30
	private int <j>5__5; // 0x34
	private float <startTime>5__6; // 0x38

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

	// RVA: 0x4313E0 Offset: 0x4307E0 VA: 0x1804313E0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjMoon_<_RunBabies>d__39__MoveNext(GridPieceObjMoon___RunBabies_d__39_o *this, MethodInfo *method)
		int32_t *piVar1;
		int iVar2;
		GridPieceObjMoon_o *__this_00;
		GridMgr_o *pGVar3;
		SubGridPieceObj_array *pSVar4;
		longlong lVar5;
		InfoDB_o *pIVar6;
		GridPieceInfo_array *pGVar7;
		BattleSaveData_o *pBVar8;
		LevelMgr_o *__this_01;
		GameMgr_o *pGVar9;
		CamMgr_o *pCVar10;
		code *pcVar11;
		UnityEngine_Vector2_o maxWorld;
		undefined uVar12;
		int32_t iVar13;
		MEC_CoroutineHandle_o MVar14;
		Il2CppObject *msg;
		uint uVar15;
		longlong lVar16;
		float fVar17;
		float fVar18;
		float fVar19;
		UnityEngine_Vector2_o minWorld;

		if (DAT_18344202a == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_18344202a = '\x01';
		}
		iVar2 = this->__1__state;
		uVar15 = 0;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjMoon_o *)0x0) goto LAB_180431aa9;
			if (__this_00->_childrenDead != false) {
				pGVar3 = GridMgr_TypeInfo->static_fields->I;
				if (pGVar3 != (GridMgr_o *)0x0) {
					fVar18 = pGVar3->LeftBorderX;
					pCVar10 = CamMgr_TypeInfo->static_fields->I;
					if (pCVar10 != (CamMgr_o *)0x0) {
						fVar19 = CamMgr__GetMinY(pCVar10);
						pCVar10 = CamMgr_TypeInfo->static_fields->I;
						if (pCVar10 != (CamMgr_o *)0x0) {
							fVar17 = CamMgr__GetMaxY(pCVar10);
							this->_minWorld_5__2.x = fVar18;
							this->_minWorld_5__2.y = (fVar17 + fVar19) * 0.5;
							pGVar3 = GridMgr_TypeInfo->static_fields->I;
							if ((pGVar3 != (GridMgr_o *)0x0) && (pCVar10 = CamMgr_TypeInfo->static_fields->I, pCVar10 != (CamMgr_o *)0x0)) {
								fVar18 = pGVar3->RightBorderX;
								fVar19 = CamMgr__GetMaxY(pCVar10);
								this->_maxWorld_5__3.y = fVar19;
								this->_maxWorld_5__3.x = fVar18;
								this->_i_5__4 = 0;
								goto LAB_1804318c3;
							}
						}
					}
				}
				goto LAB_180431aa9;
			}
			pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_180431aa9;
			this->_startTime_5__6 = pBVar8->ElapsedTime;
		}
		else {
			if (iVar2 == 1) {
				piVar1 = &this->_j_5__5;
				*piVar1 = *piVar1 + 1;
				this->__1__state = -1;
				while (3 < this->_j_5__5) {
					piVar1 = &this->_i_5__4;
					*piVar1 = *piVar1 + 1;
	LAB_1804318c3:
					if (2 < this->_i_5__4) {
						this->_minWorld_5__2.fields = (UnityEngine_Vector2_Fields)0x0;
						this->_maxWorld_5__3.fields = (UnityEngine_Vector2_Fields)0x0;
						goto LAB_1804319e8;
					}
					this->_j_5__5 = 0;
				}
				pGVar3 = GridMgr_TypeInfo->static_fields->I;
				pIVar6 = InfoDB_TypeInfo->static_fields->I;
				if ((pIVar6 != (InfoDB_o *)0x0) && (pGVar7 = pIVar6->GridPieces, pGVar7 != (GridPieceInfo_array *)0x0)) {
					if (*(uint *)&pGVar7->max_length < 0x29) {
	LAB_180431aaf:
						FUN_1802b5700();
						pcVar11 = (code *)swi(3);
						uVar12 = (*pcVar11)();
						return (bool)uVar12;
					}
					if ((__this_00 != (GridPieceObjMoon_o *)0x0) && (pGVar3 != (GridMgr_o *)0x0)) {
						minWorld.y = this->_minWorld_5__2.y;
						minWorld.x = this->_minWorld_5__2.x;
						maxWorld.y = this->_maxWorld_5__3.y;
						maxWorld.x = this->_maxWorld_5__3.x;
						GridMgr__SpawnFromBossWorldPos(pGVar3,(GridPieceObj_o *)__this_00,1,pGVar7->m_Items[0x28],minWorld,maxWorld,__this_00->_spawnPos);
						GridPieceObjMoon__PulseBabies(__this_00);
						pGVar9 = GameMgr_TypeInfo->static_fields->I;
						if (pGVar9 != (GameMgr_o *)0x0) {
							fVar18 = GameMgr__WaitForBattleSeconds(pGVar9,0.25);
							this->__2__current = fVar18;
							this->__1__state = 1;
							return true;
						}
					}
				}
				goto LAB_180431aa9;
			}
			if (iVar2 == 2) {
				this->__1__state = -1;
				if (__this_00 != (GridPieceObjMoon_o *)0x0) {
					lVar16 = 0x20;
					while (pSVar4 = __this_00->super.Children, pSVar4 != (SubGridPieceObj_array *)0x0) {
						if (*(int *)&pSVar4->max_length <= (int)uVar15) {
							GridPieceObjMoon__PulseBabies(__this_00);
							pGVar9 = GameMgr_TypeInfo->static_fields->I;
							if (pGVar9 != (GameMgr_o *)0x0) {
								fVar18 = GameMgr__WaitForBattleSeconds(pGVar9,0.25);
								this->__2__current = fVar18;
								this->__1__state = 3;
								return true;
							}
							break;
						}
						if (*(uint *)&pSVar4->max_length <= uVar15) goto LAB_180431aaf;
						lVar5 = *(longlong *)((longlong)pSVar4->m_Items + lVar16 + -0x20);
						if (lVar5 == 0) break;
						if ((*(longlong *)(lVar5 + 0x68) != 0) && (*(int *)(*(longlong *)(*(longlong *)((longlong)pSVar4->m_Items + lVar16 + -0x20) + 0x68) + 0x48) != 1)) {
							pSVar4 = __this_00->super.Children;
							if (pSVar4 == (SubGridPieceObj_array *)0x0) break;
							if (*(uint *)&pSVar4->max_length <= uVar15) goto LAB_180431aaf;
							pIVar6 = InfoDB_TypeInfo->static_fields->I;
							if ((pIVar6 == (InfoDB_o *)0x0) || (pGVar7 = pIVar6->GridPieces, pGVar7 == (GridPieceInfo_array *)0x0)) break;
							if (*(uint *)&pGVar7->max_length < 0x2a) goto LAB_180431aaf;
							pGVar3 = GridMgr_TypeInfo->static_fields->I;
							if (pGVar3 == (GridMgr_o *)0x0) break;
							GridMgr__SpawnFromPiece(pGVar3,*(GridPieceObj_o **)((longlong)pSVar4->m_Items + lVar16 + -0x20),1,pGVar7->m_Items[0x29],1.0,__this_00->_spawnPos);
						}
						uVar15 = uVar15 + 1;
						lVar16 = lVar16 + 8;
					}
				}
				goto LAB_180431aa9;
			}
			if (iVar2 == 3) {
				this->__1__state = -1;
				iVar13 = Mathk__RandomSign();
				if (__this_00 != (GridPieceObjMoon_o *)0x0) {
					GridPieceObjMoon__SetRevolveDir(__this_00,(float)iVar13);
					pGVar3 = GridMgr_TypeInfo->static_fields->I;
					if (pGVar3 != (GridMgr_o *)0x0) {
						fVar18 = GridMgr__WaitForTurns(pGVar3,0.5);
						this->__2__current = fVar18;
						this->__1__state = 4;
						return true;
					}
				}
				goto LAB_180431aa9;
			}
			if (iVar2 != 4) {
				return false;
			}
			this->__1__state = -1;
		}
		pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar8 != (BattleSaveData_o *)0x0) {
			fVar18 = pBVar8->ElapsedTime;
			fVar19 = this->_startTime_5__6;
			__this_01 = LevelMgr_TypeInfo->static_fields->I;
			if (__this_01 != (LevelMgr_o *)0x0) {
				fVar17 = LevelMgr__GetTurnLen(__this_01);
				if (fVar17 * 4.0 <= fVar18 - fVar19) {
	LAB_1804319e8:
					if (__this_00 != (GridPieceObjMoon_o *)0x0) {
						if (DAT_183442019 == '\0') {
							FUN_1802b54c0(&MEC_Timing_TypeInfo);
							DAT_183442019 = '\x01';
						}
						MVar14._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
						MEC_Timing__KillCoroutines(MVar14);
						__this_00->CurPhase = 0;
						if (DAT_18344201a == '\0') {
							FUN_1802b54c0(&GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
							DAT_18344201a = '\x01';
						}
						msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
						Mathk__Log__ICF1633(msg);
						*(undefined4 *)&msg[1].klass = 0;
						msg[1].monitor = __this_00;
						thunk_FUN_180331db0(&msg[1].monitor);
						MVar14 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
						__this_00->_phaseAnim._id = (int32_t)MVar14._id;
						return false;
					}
				}
				else if (__this_00 != (GridPieceObjMoon_o *)0x0) {
					GridPieceObjMoon__SetRevolveDir(__this_00,0.0);
					pGVar9 = GameMgr_TypeInfo->static_fields->I;
					if (pGVar9 != (GameMgr_o *)0x0) {
						fVar18 = GameMgr__WaitForBattleSeconds(pGVar9,0.25);
						this->__2__current = fVar18;
						this->__1__state = 2;
						return true;
					}
				}
			}
		}
	LAB_180431aa9:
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
	// RVA: 0x431AC0 Offset: 0x430EC0 VA: 0x180431AC0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjMoon_<_RunBabies>d__39__System_Collections_IEnumerator_Reset(GridPieceObjMoon___RunBabies_d__39_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjMoon_<_RunBabies>d__39_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjMoon.<_RunBoulders>d__37 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 626
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjMoon <>4__this; // 0x18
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

	// RVA: 0x431B00 Offset: 0x430F00 VA: 0x180431B00 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjMoon_<_RunBoulders>d__37__MoveNext(GridPieceObjMoon___RunBoulders_d__37_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		UnityEngine_Vector2_Fields v;
		int iVar4;
		GridPieceObjMoon_o *__this_00;
		GridMgr_o *__this_01;
		AudioMgr_o *pAVar5;
		SubGridPieceObj_array *pSVar6;
		longlong lVar7;
		Player_o *pPVar8;
		UnityEngine_Component_o *__this_02;
		PoolMgr_o *pPVar9;
		GameMgr_o *pGVar10;
		GridPieceInst_o *shooter;
		code *pcVar11;
		undefined uVar12;
		int iVar13;
		int32_t iVar14;
		MEC_CoroutineHandle_o MVar15;
		UnityEngine_Transform_o *pUVar16;
		UnityEngine_Vector3_o *pUVar17;
		UnityEngine_Vector2_Fields *pUVar18;
		FMOD_Studio_EventInstance_o inst;
		UnityEngine_Vector2_o dir;
		Il2CppObject *msg;
		uint uVar19;
		longlong lVar20;
		float fVar21;
		undefined8 uStack_a8;
		float fStack_a0;
		undefined8 uStack_98;
		UnityEngine_Vector3_o UStack_78;
		UnityEngine_Vector3_o UStack_68;
		UnityEngine_Vector3_o aUStack_58 [5];

		if (DAT_18344202b == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9283/*"event:/boss/moon_shoot_loop"*/);
			FUN_1802b54c0(&StringLiteral_9290/*"event:/boss/moon_shoot_wave"*/);
			DAT_18344202b = '\x01';
		}
		iVar4 = this->__1__state;
		uVar19 = 0;
		__this_00 = this->__4__this;
		iVar13 = 0;
		if (iVar4 == 0) {
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjMoon_o *)0x0) goto LAB_18043234f;
			if (__this_00->_childrenDead != false) {
				pAVar5 = AudioMgr_TypeInfo->static_fields->I;
				if (pAVar5 != (AudioMgr_o *)0x0) {
					inst = AudioMgr__PlayEventCustomStop(pAVar5,"event:/boss/moon_shoot_loop");
					__this_00->_curLoopingSFX.handle = (intptr_t)inst.handle;
					pGVar10 = GameMgr_TypeInfo->static_fields->I;
					if (pGVar10 != (GameMgr_o *)0x0) {
						GameMgr__RegisterLoopingSFX(pGVar10,inst);
						this->_i_5__2 = 0;
						goto LAB_18043202c;
					}
				}
				goto LAB_18043234f;
			}
			this->_i_5__2 = 0;
		}
		else {
			if (iVar4 == 1) {
				piVar1 = &this->_j_5__3;
				*piVar1 = *piVar1 + 1;
				this->__1__state = -1;
				while (0x1f < this->_j_5__3) {
					piVar1 = &this->_i_5__2;
					*piVar1 = *piVar1 + 1;
	LAB_18043202c:
					if (2 < this->_i_5__2) {
						if ((__this_00 == (GridPieceObjMoon_o *)0x0) || (pAVar5 = AudioMgr_TypeInfo->static_fields->I, pAVar5 == (AudioMgr_o *)0x0)) goto LAB_18043234f;
						AudioMgr__FadeOutEventInst(pAVar5,(FMOD_Studio_EventInstance_o)__this_00->_curLoopingSFX.handle,0.5);
						pGVar10 = GameMgr_TypeInfo->static_fields->I;
						if (pGVar10 == (GameMgr_o *)0x0) goto LAB_18043234f;
						GameMgr__DeregisterLoopingSFX(pGVar10,(FMOD_Studio_EventInstance_o)__this_00->_curLoopingSFX.handle);
						goto LAB_180432293;
					}
					this->_j_5__3 = 0;
				}
				pPVar8 = Player_TypeInfo->static_fields->I;
				if ((pPVar8 != (Player_o *)0x0) && (pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar8),pUVar16 != (UnityEngine_Transform_o *)0x0)) {
					pUVar17 = UnityEngine_Transform__get_position(aUStack_58,pUVar16);
					uStack_98._0_4_ = pUVar17->x;
					uStack_98._4_4_ = pUVar17->y;
					fVar21 = pUVar17->z;
					if ((__this_00 != (GridPieceObjMoon_o *)0x0) && (pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar16 != (UnityEngine_Transform_o *)0x0)) {
						pUVar17 = UnityEngine_Transform__get_position(aUStack_58,pUVar16);
						uVar3._0_4_ = pUVar17->x;
						uVar3._4_4_ = pUVar17->y;
						fStack_a0 = fVar21 - pUVar17->z;
						uStack_a8 = CONCAT44(uStack_98._4_4_ - (float)((ulonglong)uVar3 >> 0x20),(float)uStack_98 - (float)uVar3);
						pUVar18 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_58,&uStack_a8,0);
						v = *pUVar18;
						pSVar6 = __this_00->super.Children;
						pPVar9 = PoolMgr_TypeInfo->static_fields->I;
						if (pSVar6 != (SubGridPieceObj_array *)0x0) {
							uVar19 = this->_j_5__3 % *(int *)&pSVar6->max_length;
							if (*(uint *)&pSVar6->max_length <= uVar19) {
	LAB_180432355:
								FUN_1802b5700();
								pcVar11 = (code *)swi(3);
								uVar12 = (*pcVar11)();
								return (bool)uVar12;
							}
							if (pSVar6->m_Items[(int)uVar19] != (SubGridPieceObj_o *)0x0) {
								shooter = (pSVar6->m_Items[(int)uVar19]->fields).super.Inst;
								fVar21 = UnityEngine_Random__Range(-20.0,20.0);
								dir = Mathk__Rotate(v,fVar21);
								if (pPVar9 != (PoolMgr_o *)0x0) {
									PoolMgr__CreateArrow(pPVar9,10,shooter,dir);
									pGVar10 = GameMgr_TypeInfo->static_fields->I;
									if (pGVar10 != (GameMgr_o *)0x0) {
										fVar21 = GameMgr__WaitForBattleSeconds(pGVar10,0.125);
										this->__2__current = fVar21;
										this->__1__state = 1;
										return (bool)1;
									}
								}
							}
						}
					}
				}
				goto LAB_18043234f;
			}
			if (iVar4 == 2) {
				this->__1__state = -1;
				if (__this_00 != (GridPieceObjMoon_o *)0x0) {
					GridPieceObjMoon__PulseBabies(__this_00);
					pAVar5 = AudioMgr_TypeInfo->static_fields->I;
					pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					if (pAVar5 != (AudioMgr_o *)0x0) {
						AudioMgr__PlayEvent(pAVar5,"event:/boss/moon_shoot_wave",pUVar16,1.0);
						lVar20 = 0x20;
						while (pSVar6 = __this_00->super.Children, pSVar6 != (SubGridPieceObj_array *)0x0) {
							if (*(int *)&pSVar6->max_length <= (int)uVar19) {
								pGVar10 = GameMgr_TypeInfo->static_fields->I;
								if (pGVar10 != (GameMgr_o *)0x0) {
									fVar21 = GameMgr__WaitForBattleSeconds(pGVar10,0.25);
									this->__2__current = fVar21;
									this->__1__state = 3;
									return (bool)1;
								}
								break;
							}
							if (*(uint *)&pSVar6->max_length <= uVar19) goto LAB_180432355;
							lVar7 = *(longlong *)((longlong)pSVar6->m_Items + lVar20 + -0x20);
							if ((lVar7 == 0) || (lVar7 = *(longlong *)(lVar7 + 0x68), lVar7 == 0)) break;
							if (*(int *)(lVar7 + 0x48) != 1) {
								GridPieceObjMoon__SetRevolveDir(__this_00,0.0);
								pPVar8 = Player_TypeInfo->static_fields->I;
								if ((pPVar8 == (Player_o *)0x0) || (pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar8),pUVar16 == (UnityEngine_Transform_o *)0x0)) break;
								pUVar17 = UnityEngine_Transform__get_position(&UStack_78,pUVar16);
								uStack_98._0_4_ = pUVar17->x;
								uStack_98._4_4_ = pUVar17->y;
								fVar21 = pUVar17->z;
								pSVar6 = __this_00->super.Children;
								if (pSVar6 == (SubGridPieceObj_array *)0x0) break;
								if (*(uint *)&pSVar6->max_length <= uVar19) goto LAB_180432355;
								__this_02 = *(UnityEngine_Component_o **)((longlong)pSVar6->m_Items + lVar20 + -0x20);
								if ((__this_02 == (UnityEngine_Component_o *)0x0) || (pUVar16 = UnityEngine_Component__get_transform(__this_02),pUVar16 == (UnityEngine_Transform_o *)0x0)) break;
								pUVar17 = UnityEngine_Transform__get_position(&UStack_68,pUVar16);
								uVar2._0_4_ = pUVar17->x;
								uVar2._4_4_ = pUVar17->y;
								fStack_a0 = fVar21 - pUVar17->z;
								uStack_a8 = CONCAT44(uStack_98._4_4_ - (float)((ulonglong)uVar2 >> 0x20),(float)uStack_98 - (float)uVar2);
								pUVar18 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_58,&uStack_a8,0);
								pSVar6 = __this_00->super.Children;
								pPVar9 = PoolMgr_TypeInfo->static_fields->I;
								if (pSVar6 == (SubGridPieceObj_array *)0x0) break;
								if (*(uint *)&pSVar6->max_length <= uVar19) goto LAB_180432355;
								lVar7 = *(longlong *)((longlong)pSVar6->m_Items + lVar20 + -0x20);
								if ((lVar7 == 0) || (pPVar9 == (PoolMgr_o *)0x0)) break;
								PoolMgr__CreateArrow(pPVar9,10,*(GridPieceInst_o **)(lVar7 + 0x68),(UnityEngine_Vector2_o)*pUVar18);
							}
							uVar19 = uVar19 + 1;
							lVar20 = lVar20 + 8;
						}
					}
				}
				goto LAB_18043234f;
			}
			if (iVar4 == 3) {
				this->__1__state = -1;
				iVar14 = Mathk__RandomSign();
				if (__this_00 != (GridPieceObjMoon_o *)0x0) {
					GridPieceObjMoon__SetRevolveDir(__this_00,(float)iVar14);
					__this_01 = GridMgr_TypeInfo->static_fields->I;
					if (__this_01 != (GridMgr_o *)0x0) {
						fVar21 = GridMgr__WaitForTurns(__this_01,1.0);
						this->__2__current = fVar21;
						this->__1__state = 4;
						return (bool)1;
					}
				}
				goto LAB_18043234f;
			}
			if (iVar4 != 4) {
				return (bool)0;
			}
			iVar13 = this->_i_5__2 + 1;
			this->__1__state = -1;
			this->_i_5__2 = iVar13;
			if (__this_00 == (GridPieceObjMoon_o *)0x0) goto LAB_18043234f;
		}
		if (2 < iVar13) {
	LAB_180432293:
			if (DAT_183442019 == '\0') {
				FUN_1802b54c0(&MEC_Timing_TypeInfo);
				DAT_183442019 = '\x01';
			}
			MVar15._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
			MEC_Timing__KillCoroutines(MVar15);
			__this_00->CurPhase = 0;
			if (DAT_18344201a == '\0') {
				FUN_1802b54c0(&GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
				DAT_18344201a = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[1].monitor = __this_00;
			thunk_FUN_180331db0(&msg[1].monitor);
			MVar15 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			__this_00->_phaseAnim._id = (int32_t)MVar15._id;
			return false;
		}
		GridPieceObjMoon__SetRevolveDir(__this_00,0.0);
		pGVar10 = GameMgr_TypeInfo->static_fields->I;
		if (pGVar10 != (GameMgr_o *)0x0) {
			fVar21 = GameMgr__WaitForBattleSeconds(pGVar10,0.25);
			this->__2__current = fVar21;
			this->__1__state = 2;
			return true;
		}
	LAB_18043234f:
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
	// RVA: 0x432360 Offset: 0x431760 VA: 0x180432360 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjMoon_<_RunBoulders>d__37__System_Collections_IEnumerator_Reset(GridPieceObjMoon___RunBoulders_d__37_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjMoon_<_RunBoulders>d__37_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjMoon.<_RunDeadChild>d__28 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 627
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjMoon <>4__this; // 0x18
	public SubGridPieceObj child; // 0x20
	private float <startTime>5__2; // 0x28
	private int <idx>5__3; // 0x2C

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

	// RVA: 0x432630 Offset: 0x431A30 VA: 0x180432630 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjMoon_<_RunDeadChild>d__28__MoveNext(GridPieceObjMoon___RunDeadChild_d__28_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		GridPieceObjMoon_o *__this_00;
		TimeMgr_o *pTVar1;
		SubGridPieceObj_array *pSVar2;
		UnityEngine_Object_o *x;
		SubGridPieceObj_o *pSVar3;
		AudioMgr_o *pAVar4;
		System_Single_array *pSVar5;
		GridMgr_o *__this_01;
		code *pcVar6;
		bool bVar7;
		undefined uVar8;
		int iVar9;
		UnityEngine_Transform_o *pUVar10;
		Il2CppObject *msg;
		uint uVar11;
		longlong lVar12;
		float fVar13;

		if (DAT_18344202c == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9263/*"event:/boss/moon_baby_death_start"*/);
			FUN_1802b54c0(&StringLiteral_9256/*"event:/boss/moon_baby_death_end"*/);
			DAT_18344202c = '\x01';
		}
		iVar9 = this->__1__state;
		uVar11 = 0;
		__this_00 = this->__4__this;
		if (iVar9 == 0) {
			this->__1__state = -1;
			pTVar1 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar1 != (TimeMgr_o *)0x0) {
				this->_startTime_5__2 = pTVar1->_gameTime;
				this->_idx_5__3 = -1;
				if (__this_00 != (GridPieceObjMoon_o *)0x0) {
					lVar12 = 0x20;
					while (pSVar2 = __this_00->super.Children, pSVar2 != (SubGridPieceObj_array *)0x0) {
						if (*(int *)&pSVar2->max_length <= (int)uVar11) {
	LAB_18043277a:
							if (this->_idx_5__3 < 0) goto LAB_1804329b5;
							pSVar3 = this->child;
							pAVar4 = AudioMgr_TypeInfo->static_fields->I;
							if ((pSVar3 != (SubGridPieceObj_o *)0x0) && (pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar3),pAVar4 != (AudioMgr_o *)0x0)) {
								AudioMgr__PlayEvent(pAVar4,"event:/boss/moon_baby_death_start",pUVar10,1.0);
								goto LAB_1804327f6;
							}
							break;
						}
						if (*(uint *)&pSVar2->max_length <= uVar11) goto LAB_180432a61;
						x = *(UnityEngine_Object_o **)((longlong)pSVar2->m_Items + lVar12 + -0x20);
						pSVar3 = this->child;
						bVar7 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)pSVar3);
						if (bVar7) {
							this->_idx_5__3 = uVar11;
							goto LAB_18043277a;
						}
						uVar11 = uVar11 + 1;
						lVar12 = lVar12 + 8;
					}
				}
			}
		}
		else {
			if (iVar9 != 1) {
				return false;
			}
			this->__1__state = -1;
	LAB_1804327f6:
			pTVar1 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar1 != (TimeMgr_o *)0x0) {
				if (pTVar1->_gameTime - this->_startTime_5__2 < 0.5) {
					if (__this_00 != (GridPieceObjMoon_o *)0x0) {
						fVar13 = pTVar1->_gameTime - this->_startTime_5__2;
						pSVar5 = __this_00->_childRadius;
						uVar11 = this->_idx_5__3;
						fVar13 = fVar13 + fVar13;
						if (fVar13 < 0.0) {
							fVar13 = 0.0;
						}
						else if (1.0 < fVar13) {
							fVar13 = 1.0;
						}
						if (pSVar5 != (System_Single_array *)0x0) {
							if (*(uint *)&pSVar5->max_length <= uVar11) goto LAB_180432a61;
							pSVar5->m_Items[(int)uVar11] = fVar13 * -1.325 + 3.7;
							__this_01 = GridMgr_TypeInfo->static_fields->I;
							if (__this_01 != (GridMgr_o *)0x0) {
								bVar7 = GridMgr__ShouldTimeMoveForward(__this_01);
								if (!bVar7) {
									GridPieceObjMoon__SetTheta(__this_00,__this_00->_revolveTheta);
								}
								this->__1__state = 1;
								this->__2__current = 0.0;
								return true;
							}
						}
					}
				}
				else if ((__this_00 != (GridPieceObjMoon_o *)0x0) && (pSVar5 = __this_00->_childRadius, pSVar5 != (System_Single_array *)0x0)) {
					uVar11 = this->_idx_5__3;
					if (*(uint *)&pSVar5->max_length <= uVar11) {
	LAB_180432a61:
						FUN_1802b5700();
						pcVar6 = (code *)swi(3);
						uVar8 = (*pcVar6)();
						return (bool)uVar8;
					}
					pSVar5->m_Items[(int)uVar11] = 2.375;
					pSVar3 = this->child;
					pAVar4 = AudioMgr_TypeInfo->static_fields->I;
					if ((pSVar3 != (SubGridPieceObj_o *)0x0) && (pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar3),pAVar4 != (AudioMgr_o *)0x0)) {
						AudioMgr__PlayEvent(pAVar4,"event:/boss/moon_baby_death_end",pUVar10,1.0);
						pSVar2 = __this_00->super.Children;
						if (pSVar2 != (SubGridPieceObj_array *)0x0) {
							uVar11 = this->_idx_5__3;
							if (*(uint *)&pSVar2->max_length <= uVar11) goto LAB_180432a61;
							pSVar3 = pSVar2->m_Items[(int)uVar11];
							if (pSVar3 != (SubGridPieceObj_o *)0x0) {
								pSVar3->CreateDeathParts() /*virtual slot 87*/;
	LAB_1804329b5:
								iVar9 = (*(__this_00->klass->vtable)._16_GetNumActiveChildren.methodPtr)(__this_00);
								if (iVar9 != 0) {
									return (bool)0;
								}
								if (DAT_183442015 == '\0') {
									FUN_1802b54c0(&GridPieceObjMoon_<_RunAllDeadChildren>d__29_TypeInfo);
									DAT_183442015 = '\x01';
								}
								msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunAllDeadChildren>d__29_TypeInfo);
								Mathk__Log__ICF1633(msg);
								*(undefined4 *)&msg[1].klass = 0;
								msg[1].monitor = __this_00;
								thunk_FUN_180331db0(&msg[1].monitor);
								MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
								return (bool)0;
							}
						}
					}
				}
			}
		}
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
	// RVA: 0x432A70 Offset: 0x431E70 VA: 0x180432A70 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjMoon_<_RunDeadChild>d__28__System_Collections_IEnumerator_Reset(GridPieceObjMoon___RunDeadChild_d__28_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjMoon_<_RunDeadChild>d__28_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjMoon.<_RunHitTilt>d__32 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 628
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
	// RVA: 0x432AB0 Offset: 0x431EB0 VA: 0x180432AB0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjMoon_<_RunHitTilt>d__32__System_Collections_IEnumerator_Reset(GridPieceObjMoon___RunHitTilt_d__32_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjMoon_<_RunHitTilt>d__32_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjMoon.<_RunIdle>d__36 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 629
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjMoon <>4__this; // 0x18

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

	// RVA: 0x432B30 Offset: 0x431F30 VA: 0x180432B30 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjMoon_<_RunIdle>d__36__MoveNext(GridPieceObjMoon___RunIdle_d__36_o *this, MethodInfo *method)
		GridPieceObjMoon_o *__this_00;
		GridMgr_o *pGVar1;
		ThreadSafeRandom_o *pTVar2;
		code *pcVar3;
		undefined uVar4;
		int iVar5;
		float fVar6;

		if (DAT_18344202d == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_18344202d = '\x01';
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
			if (((pGVar1 != (GridMgr_o *)0x0) && (pTVar2 = pGVar1->MiscRndThreadSafe, pTVar2 != (ThreadSafeRandom_o *)0x0)) && (iVar5 = ThreadSafeRandom__RandomRange(pTVar2,1,6),__this_00 != (GridPieceObjMoon_o *)0x0)) {
				while( true ) {
					if (iVar5 != __this_00->_prevPhase) {
						GridPieceObjMoon__SetPhase(__this_00,iVar5);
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
	// RVA: 0x432F10 Offset: 0x432310 VA: 0x180432F10 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjMoon_<_RunIdle>d__36__System_Collections_IEnumerator_Reset(GridPieceObjMoon___RunIdle_d__36_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjMoon_<_RunIdle>d__36_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjMoon.<_RunMagicArrows>d__40 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 630
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjMoon <>4__this; // 0x18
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

	// RVA: 0x4332F0 Offset: 0x4326F0 VA: 0x1804332F0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjMoon_<_RunMagicArrows>d__40__MoveNext(GridPieceObjMoon___RunMagicArrows_d__40_o *this, MethodInfo *method)
		int32_t *piVar1;
		int iVar2;
		GridPieceObjMoon_o *__this_00;
		SubGridPieceObj_array *pSVar3;
		longlong lVar4;
		PoolMgr_o *pPVar5;
		AudioMgr_o *pAVar6;
		GridMgr_o *__this_01;
		GridPieceInst_o *shooter;
		GameMgr_o *pGVar7;
		code *pcVar8;
		undefined uVar9;
		MEC_CoroutineHandle_o MVar10;
		UnityEngine_Transform_o *pUVar11;
		UnityEngine_Vector3_o *pUVar12;
		UnityEngine_Vector2_Fields *pUVar13;
		FMOD_Studio_EventInstance_o inst;
		UnityEngine_Vector2_o dir;
		ArrowObj_o *__this_02;
		UnityEngine_Transform_o *__this_03;
		Il2CppObject *msg;
		uint uVar14;
		longlong lVar15;
		float fVar16;
		UnityEngine_Vector3_o aUStack_58 [2];
		UnityEngine_Vector3_o UStack_38;
		UnityEngine_Vector3_o UStack_28;

		if (DAT_18344202e == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9283/*"event:/boss/moon_shoot_loop"*/);
			FUN_1802b54c0(&StringLiteral_9290/*"event:/boss/moon_shoot_wave"*/);
			DAT_18344202e = '\x01';
		}
		iVar2 = this->__1__state;
		uVar14 = 0;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjMoon_o *)0x0) goto LAB_1804338c9;
			if (__this_00->_childrenDead != false) {
				pAVar6 = AudioMgr_TypeInfo->static_fields->I;
				if (pAVar6 != (AudioMgr_o *)0x0) {
					inst = AudioMgr__PlayEventCustomStop(pAVar6,"event:/boss/moon_shoot_loop");
					__this_00->_curLoopingSFX.handle = (intptr_t)inst.handle;
					pGVar7 = GameMgr_TypeInfo->static_fields->I;
					if (pGVar7 != (GameMgr_o *)0x0) {
						GameMgr__RegisterLoopingSFX(pGVar7,inst);
						this->_i_5__2 = 0;
						goto LAB_180433667;
					}
				}
				goto LAB_1804338c9;
			}
			this->_i_5__2 = 0;
		}
		else {
			if (iVar2 == 1) {
				piVar1 = &this->_j_5__3;
				*piVar1 = *piVar1 + 1;
				this->__1__state = -1;
				while (0x1f < this->_j_5__3) {
					piVar1 = &this->_i_5__2;
					*piVar1 = *piVar1 + 1;
	LAB_180433667:
					if (2 < this->_i_5__2) {
						if ((__this_00 == (GridPieceObjMoon_o *)0x0) || (pAVar6 = AudioMgr_TypeInfo->static_fields->I, pAVar6 == (AudioMgr_o *)0x0)) goto LAB_1804338c9;
						AudioMgr__FadeOutEventInst(pAVar6,(FMOD_Studio_EventInstance_o)__this_00->_curLoopingSFX.handle,0.5);
						pGVar7 = GameMgr_TypeInfo->static_fields->I;
						if (pGVar7 == (GameMgr_o *)0x0) goto LAB_1804338c9;
						GameMgr__DeregisterLoopingSFX(pGVar7,(FMOD_Studio_EventInstance_o)__this_00->_curLoopingSFX.handle);
						goto LAB_18043380d;
					}
					this->_j_5__3 = 0;
				}
				pPVar5 = PoolMgr_TypeInfo->static_fields->I;
				if (__this_00 != (GridPieceObjMoon_o *)0x0) {
					shooter = __this_00->super.Inst;
					dir.fields = (UnityEngine_Vector2_Fields)FUN_1803a79e0(0);
					if ((pPVar5 != (PoolMgr_o *)0x0) && (__this_02 = PoolMgr__CreateArrow(pPVar5,0xe,shooter,dir),__this_02 != (ArrowObj_o *)0x0)) {
						pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_02);
						pSVar3 = __this_00->super.Children;
						if (pSVar3 != (SubGridPieceObj_array *)0x0) {
							uVar14 = this->_j_5__3 % *(int *)&pSVar3->max_length;
							if (*(uint *)&pSVar3->max_length <= uVar14) {
	LAB_1804338cf:
								FUN_1802b5700();
								pcVar8 = (code *)swi(3);
								uVar9 = (*pcVar8)();
								return (bool)uVar9;
							}
							if (((pSVar3->m_Items[(int)uVar14] != (SubGridPieceObj_o *)0x0) && (__this_03 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar3->m_Items[(int)uVar14]),__this_03 != (UnityEngine_Transform_o *)0x0)) && (pUVar12 = UnityEngine_Transform__get_position(&UStack_28,__this_03),pUVar11 != (UnityEngine_Transform_o *)0x0)) {
								aUStack_58[0].x = pUVar12->x;
								aUStack_58[0].y = pUVar12->y;
								aUStack_58[0].z = pUVar12->z;
								UnityEngine_Transform__set_position(pUVar11,aUStack_58);
								pGVar7 = GameMgr_TypeInfo->static_fields->I;
								if (pGVar7 != (GameMgr_o *)0x0) {
									fVar16 = GameMgr__WaitForBattleSeconds(pGVar7,0.125);
									this->__2__current = fVar16;
									this->__1__state = 1;
									return true;
								}
							}
						}
					}
				}
				goto LAB_1804338c9;
			}
			if (iVar2 != 2) {
				return false;
			}
			piVar1 = &this->_i_5__2;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
		}
		if (this->_i_5__2 < 5) {
			if (__this_00 != (GridPieceObjMoon_o *)0x0) {
				lVar15 = 0x20;
				while (pSVar3 = __this_00->super.Children, pSVar3 != (SubGridPieceObj_array *)0x0) {
					if (*(int *)&pSVar3->max_length <= (int)uVar14) {
						pAVar6 = AudioMgr_TypeInfo->static_fields->I;
						pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						if (pAVar6 != (AudioMgr_o *)0x0) {
							AudioMgr__PlayEvent(pAVar6,"event:/boss/moon_shoot_wave",pUVar11,1.0);
							GridPieceObjMoon__PulseBabies(__this_00);
							GridPieceObjMoon__SetRevolveDir(__this_00,(float)((uint)__this_00->_revolveDir ^ 0x80000000));
							__this_01 = GridMgr_TypeInfo->static_fields->I;
							if (__this_01 != (GridMgr_o *)0x0) {
								fVar16 = GridMgr__WaitForTurns(__this_01,0.25);
								this->__2__current = fVar16;
								this->__1__state = 2;
								return true;
							}
						}
						break;
					}
					if (*(uint *)&pSVar3->max_length <= uVar14) goto LAB_1804338cf;
					lVar4 = *(longlong *)((longlong)pSVar3->m_Items + lVar15 + -0x20);
					if ((lVar4 == 0) || (lVar4 = *(longlong *)(lVar4 + 0x68), lVar4 == 0)) break;
					if (*(int *)(lVar4 + 0x48) != 1) {
						pUVar11 = UnityEngine_Component__get_transform(*(UnityEngine_Component_o **)((longlong)(__this_00->super.Children)->m_Items + lVar15 + -0x20));
						if (pUVar11 == (UnityEngine_Transform_o *)0x0) break;
						pUVar12 = UnityEngine_Transform__get_localPosition(&UStack_38,pUVar11);
						aUStack_58[0].x = pUVar12->x;
						aUStack_58[0].y = pUVar12->y;
						aUStack_58[0].z = pUVar12->z;
						pUVar13 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(&UStack_28,aUStack_58,0);
						pSVar3 = __this_00->super.Children;
						pPVar5 = PoolMgr_TypeInfo->static_fields->I;
						if (pSVar3 == (SubGridPieceObj_array *)0x0) break;
						if (*(uint *)&pSVar3->max_length <= uVar14) goto LAB_1804338cf;
						lVar4 = *(longlong *)((longlong)pSVar3->m_Items + lVar15 + -0x20);
						if ((lVar4 == 0) || (pPVar5 == (PoolMgr_o *)0x0)) break;
						PoolMgr__CreateArrow(pPVar5,0xe,*(GridPieceInst_o **)(lVar4 + 0x68),(UnityEngine_Vector2_o)*pUVar13);
					}
					uVar14 = uVar14 + 1;
					lVar15 = lVar15 + 8;
				}
			}
		}
		else if (__this_00 != (GridPieceObjMoon_o *)0x0) {
	LAB_18043380d:
			if (DAT_183442019 == '\0') {
				FUN_1802b54c0(&MEC_Timing_TypeInfo);
				DAT_183442019 = '\x01';
			}
			MVar10._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
			MEC_Timing__KillCoroutines(MVar10);
			__this_00->CurPhase = 0;
			if (DAT_18344201a == '\0') {
				FUN_1802b54c0(&GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
				DAT_18344201a = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[1].monitor = __this_00;
			thunk_FUN_180331db0(&msg[1].monitor);
			MVar10 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			__this_00->_phaseAnim._id = (int32_t)MVar10._id;
			return false;
		}
	LAB_1804338c9:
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
	// RVA: 0x4338E0 Offset: 0x432CE0 VA: 0x1804338E0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjMoon_<_RunMagicArrows>d__40__System_Collections_IEnumerator_Reset(GridPieceObjMoon___RunMagicArrows_d__40_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjMoon_<_RunMagicArrows>d__40_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjMoon.<_RunWideArrows>d__43 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 631
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjMoon <>4__this; // 0x18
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

	// RVA: 0x434A80 Offset: 0x433E80 VA: 0x180434A80 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjMoon_<_RunWideArrows>d__43__MoveNext(GridPieceObjMoon___RunWideArrows_d__43_o *this, MethodInfo *method)
		int32_t *piVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		UnityEngine_Vector2_Fields v;
		undefined8 uVar4;
		int iVar5;
		GridPieceObjMoon_o *__this_00;
		GridMgr_o *pGVar6;
		SubGridPieceObj_array *pSVar7;
		longlong lVar8;
		UnityEngine_Component_o *__this_01;
		PoolMgr_o *pPVar9;
		GridPieceInst_o *pGVar10;
		AudioMgr_o *pAVar11;
		GameMgr_o *pGVar12;
		code *pcVar13;
		bool bVar14;
		undefined uVar15;
		int32_t iVar16;
		MEC_CoroutineHandle_o MVar17;
		UnityEngine_Transform_o *pUVar18;
		UnityEngine_Vector3_o *pUVar19;
		UnityEngine_Vector2_Fields *pUVar20;
		UnityEngine_Vector2_o UVar21;
		Il2CppObject *msg;
		uint uVar22;
		uint uVar23;
		uint uVar24;
		longlong lVar25;
		float fVar26;
		float fVar27;
		float fStack_d8;
		float fStack_d4;
		UnityEngine_Vector3_o aUStack_c8 [2];
		UnityEngine_Vector3_o UStack_a8;
		UnityEngine_Vector3_o UStack_98;
		UnityEngine_Vector3_o aUStack_88 [8];

		if (DAT_18344202f == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9290/*"event:/boss/moon_shoot_wave"*/);
			DAT_18344202f = '\x01';
		}
		iVar5 = this->__1__state;
		uVar23 = 0;
		__this_00 = this->__4__this;
		if (iVar5 == 0) {
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjMoon_o *)0x0) goto LAB_18043525a;
			bVar14 = __this_00->_childrenDead;
			this->_i_5__2 = 0;
			if (bVar14 != false) goto LAB_180434f49;
	LAB_18043513a:
			if (2 < this->_i_5__2) goto LAB_180435195;
			if (__this_00 == (GridPieceObjMoon_o *)0x0) goto LAB_18043525a;
			GridPieceObjMoon__SetRevolveDir(__this_00,0.0);
			pGVar12 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar12 == (GameMgr_o *)0x0) goto LAB_18043525a;
			fVar26 = GameMgr__WaitForBattleSeconds(pGVar12,0.25);
			this->__2__current = fVar26;
			this->__1__state = 2;
	LAB_180434c0e:
			bVar14 = true;
		}
		else {
			if (iVar5 == 1) {
				piVar1 = &this->_i_5__2;
				*piVar1 = *piVar1 + 1;
				this->__1__state = -1;
	LAB_180434f49:
				if (this->_i_5__2 < 0x20) {
					if (__this_00 == (GridPieceObjMoon_o *)0x0) goto LAB_18043525a;
					do {
						fVar26 = ((float)uVar23 / 31.0) * 3.141593;
						fVar27 = fVar26 + fVar26 + __this_00->_revolveTheta;
						fVar26 = (float)FUN_18034bd60(fVar27);
						fVar27 = (float)FUN_18034ca70(fVar27);
						pGVar10 = __this_00->super.Inst;
						pPVar9 = PoolMgr_TypeInfo->static_fields->I;
						pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_18043525a;
						pUVar19 = UnityEngine_Transform__get_position(aUStack_88,pUVar18);
						uVar4._0_4_ = pUVar19->x;
						uVar4._4_4_ = pUVar19->y;
						if (pPVar9 == (PoolMgr_o *)0x0) goto LAB_18043525a;
						UVar21.y = fVar27;
						UVar21.x = fVar26;
						aUStack_c8[0].y = fVar27 + fVar27 + (float)((ulonglong)uVar4 >> 0x20);
						aUStack_c8[0].x = fVar26 + fVar26 + (float)uVar4;
						aUStack_c8[0].z = pUVar19->z + 0.0;
						PoolMgr__CreateArrow(pPVar9,9,pGVar10,UVar21,aUStack_c8);
						uVar23 = uVar23 + 1;
					} while ((int)uVar23 < 0x20);
					pAVar11 = AudioMgr_TypeInfo->static_fields->I;
					pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					if (pAVar11 == (AudioMgr_o *)0x0) goto LAB_18043525a;
					AudioMgr__PlayEvent(pAVar11,"event:/boss/moon_shoot_wave",pUVar18,1.0);
					GridPieceObjMoon__PulseBabies(__this_00);
					pGVar6 = GridMgr_TypeInfo->static_fields->I;
					if (pGVar6 == (GridMgr_o *)0x0) goto LAB_18043525a;
					fVar26 = GridMgr__WaitForTurns(pGVar6,0.25);
					this->__2__current = fVar26;
					this->__1__state = 1;
					goto LAB_180434c0e;
				}
	LAB_180435195:
				if (__this_00 == (GridPieceObjMoon_o *)0x0) {
	LAB_18043525a:
					FUN_1802b5710();
					pcVar13 = (code *)swi(3);
					uVar15 = (*pcVar13)();
					return (bool)uVar15;
				}
				if (DAT_183442019 == '\0') {
					FUN_1802b54c0(&MEC_Timing_TypeInfo);
					DAT_183442019 = '\x01';
				}
				MVar17._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
				MEC_Timing__KillCoroutines(MVar17);
				__this_00->CurPhase = 0;
				if (DAT_18344201a == '\0') {
					FUN_1802b54c0(&GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
					DAT_18344201a = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[1].monitor = __this_00;
				thunk_FUN_180331db0(&msg[1].monitor);
				MVar17 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
				__this_00->_phaseAnim._id = (int32_t)MVar17._id;
			}
			else {
				if (iVar5 == 2) {
					this->__1__state = -1;
					if (__this_00 != (GridPieceObjMoon_o *)0x0) {
						lVar25 = 0x20;
						uVar24 = uVar23;
						while (pSVar7 = __this_00->super.Children, pSVar7 != (SubGridPieceObj_array *)0x0) {
							if (*(int *)&pSVar7->max_length <= (int)uVar24) {
								pAVar11 = AudioMgr_TypeInfo->static_fields->I;
								pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
								if (pAVar11 != (AudioMgr_o *)0x0) {
									AudioMgr__PlayEvent(pAVar11,"event:/boss/moon_shoot_wave",pUVar18,1.0);
									GridPieceObjMoon__PulseBabies(__this_00);
									pGVar12 = GameMgr_TypeInfo->static_fields->I;
									if (pGVar12 != (GameMgr_o *)0x0) {
										fVar26 = GameMgr__WaitForBattleSeconds(pGVar12,0.25);
										this->__2__current = fVar26;
										this->__1__state = 3;
										goto LAB_180434c0e;
									}
								}
								break;
							}
							if (*(uint *)&pSVar7->max_length <= uVar24) {
	LAB_180435260:
								FUN_1802b5700();
								pcVar13 = (code *)swi(3);
								uVar15 = (*pcVar13)();
								return (bool)uVar15;
							}
							lVar8 = *(longlong *)((longlong)pSVar7->m_Items + lVar25 + -0x20);
							if ((lVar8 == 0) || (lVar8 = *(longlong *)(lVar8 + 0x68), lVar8 == 0)) break;
							if (*(int *)(lVar8 + 0x48) != 1) {
								GridPieceObjMoon__SetRevolveDir(__this_00,0.0);
								pSVar7 = __this_00->super.Children;
								if (pSVar7 == (SubGridPieceObj_array *)0x0) break;
								if (*(uint *)&pSVar7->max_length <= uVar24) goto LAB_180435260;
								__this_01 = *(UnityEngine_Component_o **)((longlong)pSVar7->m_Items + lVar25 + -0x20);
								if ((__this_01 == (UnityEngine_Component_o *)0x0) || (pUVar18 = UnityEngine_Component__get_transform(__this_01),pUVar18 == (UnityEngine_Transform_o *)0x0)) break;
								pUVar19 = UnityEngine_Transform__get_position(&UStack_a8,pUVar18);
								uVar2._0_4_ = pUVar19->x;
								uVar2._4_4_ = pUVar19->y;
								fVar26 = pUVar19->z;
								pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
								if (pUVar18 == (UnityEngine_Transform_o *)0x0) break;
								pUVar19 = UnityEngine_Transform__get_position(&UStack_98,pUVar18);
								fStack_d8 = (float)uVar2;
								fStack_d4 = (float)((ulonglong)uVar2 >> 0x20);
								uVar3._0_4_ = pUVar19->x;
								uVar3._4_4_ = pUVar19->y;
								aUStack_c8[0].z = fVar26 - pUVar19->z;
								aUStack_c8[0].y = fStack_d4 - (float)((ulonglong)uVar3 >> 0x20);
								aUStack_c8[0].x = fStack_d8 - (float)uVar3;
								pUVar20 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_88,aUStack_c8);
								v = *pUVar20;
								uVar22 = uVar23;
								do {
									pSVar7 = __this_00->super.Children;
									pPVar9 = PoolMgr_TypeInfo->static_fields->I;
									if (pSVar7 == (SubGridPieceObj_array *)0x0) goto LAB_18043525a;
									if (*(uint *)&pSVar7->max_length <= uVar24) goto LAB_180435260;
									lVar8 = *(longlong *)((longlong)pSVar7->m_Items + lVar25 + -0x20);
									if (lVar8 == 0) goto LAB_18043525a;
									pGVar10 = *(GridPieceInst_o **)(lVar8 + 0x68);
									UVar21 = Mathk__Rotate(v,(float)uVar22 * 0.25 * 180.0 - 90.0);
									if (pPVar9 == (PoolMgr_o *)0x0) goto LAB_18043525a;
									PoolMgr__CreateArrow(pPVar9,9,pGVar10,UVar21);
									uVar22 = uVar22 + 1;
								} while ((int)uVar22 < 5);
							}
							uVar24 = uVar24 + 1;
							lVar25 = lVar25 + 8;
						}
					}
					goto LAB_18043525a;
				}
				if (iVar5 == 3) {
					this->__1__state = -1;
					iVar16 = Mathk__RandomSign();
					if (__this_00 == (GridPieceObjMoon_o *)0x0) goto LAB_18043525a;
					GridPieceObjMoon__SetRevolveDir(__this_00,(float)iVar16);
					pGVar6 = GridMgr_TypeInfo->static_fields->I;
					if (pGVar6 == (GridMgr_o *)0x0) goto LAB_18043525a;
					fVar26 = GridMgr__WaitForTurns(pGVar6,0.25);
					this->__2__current = fVar26;
					this->__1__state = 4;
					goto LAB_180434c0e;
				}
				if (iVar5 == 4) {
					piVar1 = &this->_i_5__2;
					*piVar1 = *piVar1 + 1;
					this->__1__state = -1;
					goto LAB_18043513a;
				}
			}
			bVar14 = false;
		}
		return bVar14;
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
	// RVA: 0x435270 Offset: 0x434670 VA: 0x180435270 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjMoon_<_RunWideArrows>d__43__System_Collections_IEnumerator_Reset(GridPieceObjMoon___RunWideArrows_d__43_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjMoon_<_RunWideArrows>d__43_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjMoon.<_RunWideSpears>d__46 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 632
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjMoon <>4__this; // 0x18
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

	// RVA: 0x4359C0 Offset: 0x434DC0 VA: 0x1804359C0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjMoon_<_RunWideSpears>d__46__MoveNext(GridPieceObjMoon___RunWideSpears_d__46_o *this, MethodInfo *method)
		int32_t *piVar1;
		UnityEngine_Vector2_Fields v;
		undefined8 uVar2;
		int iVar3;
		GridPieceObjMoon_o *__this_00;
		GridMgr_o *pGVar4;
		SubGridPieceObj_array *pSVar5;
		longlong lVar6;
		UnityEngine_Component_o *__this_01;
		PoolMgr_o *pPVar7;
		GridPieceInst_o *pGVar8;
		AudioMgr_o *pAVar9;
		GameMgr_o *pGVar10;
		code *pcVar11;
		undefined uVar12;
		int iVar13;
		int32_t iVar14;
		MEC_CoroutineHandle_o MVar15;
		UnityEngine_Transform_o *pUVar16;
		UnityEngine_Vector3_o *pUVar17;
		UnityEngine_Vector2_Fields *pUVar18;
		UnityEngine_Vector2_o UVar19;
		FMOD_Studio_EventInstance_o inst;
		Il2CppObject *msg;
		uint uVar20;
		longlong lVar21;
		uint uVar22;
		float fVar23;
		UnityEngine_Vector3_o aUStack_b8 [2];
		UnityEngine_Vector3_o UStack_98;
		UnityEngine_Vector3_o aUStack_88 [8];

		if (DAT_183442030 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9283/*"event:/boss/moon_shoot_loop"*/);
			FUN_1802b54c0(&StringLiteral_9290/*"event:/boss/moon_shoot_wave"*/);
			DAT_183442030 = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		iVar13 = 0;
		if (iVar3 == 0) {
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjMoon_o *)0x0) goto LAB_180436209;
			if (__this_00->_childrenDead != false) {
				pAVar9 = AudioMgr_TypeInfo->static_fields->I;
				if (pAVar9 != (AudioMgr_o *)0x0) {
					inst = AudioMgr__PlayEventCustomStop(pAVar9,"event:/boss/moon_shoot_loop");
					__this_00->_curLoopingSFX.handle = (intptr_t)inst.handle;
					pGVar10 = GameMgr_TypeInfo->static_fields->I;
					if (pGVar10 != (GameMgr_o *)0x0) {
						GameMgr__RegisterLoopingSFX(pGVar10,inst);
						__this_00->_revolveTheta = 0.0;
						GridPieceObjMoon__SetRevolveDir(__this_00,1.0);
						this->_i_5__2 = 0;
						goto LAB_180435f4a;
					}
				}
				goto LAB_180436209;
			}
			this->_i_5__2 = 0;
		}
		else {
			if (iVar3 == 1) {
				piVar1 = &this->_j_5__3;
				*piVar1 = *piVar1 + 1;
				this->__1__state = -1;
				while (0x1f < this->_j_5__3) {
					piVar1 = &this->_i_5__2;
					*piVar1 = *piVar1 + 1;
	LAB_180435f4a:
					if (0xf < this->_i_5__2) {
						if ((__this_00 == (GridPieceObjMoon_o *)0x0) || (pAVar9 = AudioMgr_TypeInfo->static_fields->I, pAVar9 == (AudioMgr_o *)0x0)) goto LAB_180436209;
						AudioMgr__FadeOutEventInst(pAVar9,(FMOD_Studio_EventInstance_o)__this_00->_curLoopingSFX.handle,0.5);
						pGVar10 = GameMgr_TypeInfo->static_fields->I;
						if (pGVar10 == (GameMgr_o *)0x0) goto LAB_180436209;
						GameMgr__DeregisterLoopingSFX(pGVar10,(FMOD_Studio_EventInstance_o)__this_00->_curLoopingSFX.handle);
						iVar14 = Mathk__RandomSign();
						GridPieceObjMoon__SetRevolveDir(__this_00,(float)iVar14);
						goto LAB_18043614d;
					}
					this->_j_5__3 = 0;
				}
				if (__this_00 != (GridPieceObjMoon_o *)0x0) {
					UVar19.x = (float)FUN_18034bd60();
					fVar23 = (float)FUN_18034ca70();
					pGVar8 = __this_00->super.Inst;
					pPVar7 = PoolMgr_TypeInfo->static_fields->I;
					pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
						pUVar17 = UnityEngine_Transform__get_position(aUStack_88,pUVar16);
						uVar2._0_4_ = pUVar17->x;
						uVar2._4_4_ = pUVar17->y;
						if (pPVar7 != (PoolMgr_o *)0x0) {
							UVar19.y = fVar23;
							aUStack_b8[0].y = fVar23 + fVar23 + (float)((ulonglong)uVar2 >> 0x20);
							aUStack_b8[0].x = UVar19.x + UVar19.x + (float)uVar2;
							aUStack_b8[0].z = pUVar17->z + 0.0;
							PoolMgr__CreateArrow(pPVar7,9,pGVar8,UVar19,aUStack_b8);
							pGVar4 = GridMgr_TypeInfo->static_fields->I;
							if (pGVar4 != (GridMgr_o *)0x0) {
								fVar23 = GridMgr__WaitForTurns(pGVar4,0.005);
								this->__2__current = fVar23;
								this->__1__state = 1;
								return true;
							}
						}
					}
				}
				goto LAB_180436209;
			}
			if (iVar3 == 2) {
				this->__1__state = -1;
				if (__this_00 != (GridPieceObjMoon_o *)0x0) {
					lVar21 = 0x20;
					uVar22 = 0;
					while (pSVar5 = __this_00->super.Children, pSVar5 != (SubGridPieceObj_array *)0x0) {
						if (*(int *)&pSVar5->max_length <= (int)uVar22) {
							pAVar9 = AudioMgr_TypeInfo->static_fields->I;
							pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
							if (pAVar9 != (AudioMgr_o *)0x0) {
								AudioMgr__PlayEvent(pAVar9,"event:/boss/moon_shoot_wave",pUVar16,1.0);
								GridPieceObjMoon__PulseBabies(__this_00);
								pGVar10 = GameMgr_TypeInfo->static_fields->I;
								if (pGVar10 != (GameMgr_o *)0x0) {
									fVar23 = GameMgr__WaitForBattleSeconds(pGVar10,0.25);
									this->__2__current = fVar23;
									this->__1__state = 3;
									return true;
								}
							}
							break;
						}
						if (*(uint *)&pSVar5->max_length <= uVar22) {
	LAB_18043620f:
							FUN_1802b5700();
							pcVar11 = (code *)swi(3);
							uVar12 = (*pcVar11)();
							return (bool)uVar12;
						}
						lVar6 = *(longlong *)((longlong)pSVar5->m_Items + lVar21 + -0x20);
						if ((lVar6 == 0) || (lVar6 = *(longlong *)(lVar6 + 0x68), lVar6 == 0)) break;
						if (*(int *)(lVar6 + 0x48) != 1) {
							GridPieceObjMoon__SetRevolveDir(__this_00,0.0);
							pSVar5 = __this_00->super.Children;
							if (pSVar5 == (SubGridPieceObj_array *)0x0) break;
							if (*(uint *)&pSVar5->max_length <= uVar22) goto LAB_18043620f;
							__this_01 = *(UnityEngine_Component_o **)((longlong)pSVar5->m_Items + lVar21 + -0x20);
							if ((__this_01 == (UnityEngine_Component_o *)0x0) || (pUVar16 = UnityEngine_Component__get_transform(__this_01),pUVar16 == (UnityEngine_Transform_o *)0x0)) break;
							pUVar17 = UnityEngine_Transform__get_localPosition(&UStack_98,pUVar16);
							aUStack_b8[0].x = pUVar17->x;
							aUStack_b8[0].y = pUVar17->y;
							aUStack_b8[0].z = pUVar17->z;
							pUVar18 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_88,aUStack_b8);
							v = *pUVar18;
							uVar20 = 0;
							do {
								pSVar5 = __this_00->super.Children;
								pPVar7 = PoolMgr_TypeInfo->static_fields->I;
								if (pSVar5 == (SubGridPieceObj_array *)0x0) goto LAB_180436209;
								if (*(uint *)&pSVar5->max_length <= uVar22) goto LAB_18043620f;
								lVar6 = *(longlong *)((longlong)pSVar5->m_Items + lVar21 + -0x20);
								if (lVar6 == 0) goto LAB_180436209;
								pGVar8 = *(GridPieceInst_o **)(lVar6 + 0x68);
								UVar19 = Mathk__Rotate(v,(float)uVar20 * 0.25 * 90.0 - 45.0);
								if (pPVar7 == (PoolMgr_o *)0x0) goto LAB_180436209;
								PoolMgr__CreateArrow(pPVar7,9,pGVar8,UVar19);
								uVar20 = uVar20 + 1;
							} while ((int)uVar20 < 5);
						}
						uVar22 = uVar22 + 1;
						lVar21 = lVar21 + 8;
					}
				}
				goto LAB_180436209;
			}
			if (iVar3 == 3) {
				this->__1__state = -1;
				iVar14 = Mathk__RandomSign();
				if (__this_00 != (GridPieceObjMoon_o *)0x0) {
					GridPieceObjMoon__SetRevolveDir(__this_00,(float)iVar14);
					pGVar4 = GridMgr_TypeInfo->static_fields->I;
					if (pGVar4 != (GridMgr_o *)0x0) {
						fVar23 = GridMgr__WaitForTurns(pGVar4,0.25);
						this->__2__current = fVar23;
						this->__1__state = 4;
						return true;
					}
				}
				goto LAB_180436209;
			}
			if (iVar3 != 4) {
				return false;
			}
			iVar13 = this->_i_5__2 + 1;
			this->__1__state = -1;
			this->_i_5__2 = iVar13;
			if (__this_00 == (GridPieceObjMoon_o *)0x0) goto LAB_180436209;
		}
		if (2 < iVar13) {
	LAB_18043614d:
			if (DAT_183442019 == '\0') {
				FUN_1802b54c0(&MEC_Timing_TypeInfo);
				DAT_183442019 = '\x01';
			}
			MVar15._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
			MEC_Timing__KillCoroutines(MVar15);
			__this_00->CurPhase = 0;
			if (DAT_18344201a == '\0') {
				FUN_1802b54c0(&GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
				DAT_18344201a = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[1].monitor = __this_00;
			thunk_FUN_180331db0(&msg[1].monitor);
			MVar15 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			__this_00->_phaseAnim._id = (int32_t)MVar15._id;
			return false;
		}
		GridPieceObjMoon__SetRevolveDir(__this_00,0.0);
		pGVar10 = GameMgr_TypeInfo->static_fields->I;
		if (pGVar10 != (GameMgr_o *)0x0) {
			fVar23 = GameMgr__WaitForBattleSeconds(pGVar10,0.25);
			this->__2__current = fVar23;
			this->__1__state = 2;
			return true;
		}
	LAB_180436209:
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
	// RVA: 0x436220 Offset: 0x435620 VA: 0x180436220 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjMoon_<_RunWideSpears>d__46__System_Collections_IEnumerator_Reset(GridPieceObjMoon___RunWideSpears_d__46_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjMoon_<_RunWideSpears>d__46_System_Collections_IEnumerator_Reset__);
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
