// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: MosquitoObj（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class MosquitoObj : MonoBehaviour // TypeDefIndex: 357
{
	// Fields
	public MosquitoType Type; // 0x20
	[NamedArray(typeof(MosquitoType))]
	public GameObject[] WrapperViz; // 0x28
	private Vector2 _moveDir; // 0x30
	private HeroInst _parent; // 0x38
	private GridPieceObj _tgt; // 0x40
	private int _dmg; // 0x48
	private CoroutineHandle _curAnim; // 0x4C
	private const float kSpeed = 5;

	// Methods

	// RVA: 0x740540 Offset: 0x73F940 VA: 0x180740540
	public void Init(MosquitoType t, HeroInst p, Vector3 pos)
	{
		// Ghidra: void MosquitoObj__Init(MosquitoObj_o *this, int32_t t, HeroInst_o *p, UnityEngine_Vector3_o *pos, MethodInfo *method)
		UnityEngine_GameObject_array *pUVar1;
		code *pcVar2;
		int32_t iVar3;
		MEC_CoroutineHandle_o MVar4;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_GameObject_array *pUVar5;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *pUVar6;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		GridMgr_o *pGVar7;
		undefined8 uVar8;
		uint uVar9;
		HeroInst_o *pHVar10;
		longlong lVar11;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_1834435cb == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834435cb = '\x01';
		}
		this->Type = t;
		this->_parent = p;
		thunk_FUN_180331db0(&this->_parent);
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 == (UnityEngine_Transform_o *)0x0) goto LAB_180740867;
		UStack_18.z = pos->z;
		UStack_18.x = pos->x;
		UStack_18.y = pos->y;
		UnityEngine_Transform__set_position(__this_00,&UStack_18);
		if (t == 0) {
			pHVar10 = this->_parent;
			pGVar7 = GridMgr_TypeInfo->static_fields->I;
			if ((pGVar7 == (GridMgr_o *)0x0) || (pHVar10 == (HeroInst_o *)0x0)) goto LAB_180740867;
			uVar8 = 0x39;
	LAB_18074070d:
			iVar3 = pHVar10->GetRangeProperty(uVar8,pGVar7->MiscRndThreadSafe) /*virtual slot 7*/;
		}
		else {
			if (t == 1) {
				pHVar10 = this->_parent;
				pGVar7 = GridMgr_TypeInfo->static_fields->I;
				if ((pGVar7 == (GridMgr_o *)0x0) || (pHVar10 == (HeroInst_o *)0x0)) goto LAB_180740867;
				uVar8 = 0x3c;
				goto LAB_18074070d;
			}
			if (t == 3) {
				pHVar10 = this->_parent;
				pGVar7 = GridMgr_TypeInfo->static_fields->I;
				if ((pGVar7 == (GridMgr_o *)0x0) || (pHVar10 == (HeroInst_o *)0x0)) goto LAB_180740867;
				uVar8 = 0xa8;
				goto LAB_18074070d;
			}
			if (t == 2) {
				pHVar10 = this->_parent;
				pGVar7 = GridMgr_TypeInfo->static_fields->I;
				if ((pGVar7 == (GridMgr_o *)0x0) || (pHVar10 == (HeroInst_o *)0x0)) goto LAB_180740867;
				uVar8 = 7;
				goto LAB_18074070d;
			}
			iVar3 = 0;
		}
		this->_dmg = iVar3;
		uVar9 = 0;
		pUVar5 = this->WrapperViz;
		if (pUVar5 != (UnityEngine_GameObject_array *)0x0) {
			lVar11 = 0x20;
			do {
				pUVar1 = this->WrapperViz;
				if (*(int *)&pUVar5->max_length <= (int)uVar9) {
					if (pUVar1 != (UnityEngine_GameObject_array *)0x0) {
						if (*(uint *)&pUVar1->max_length <= (uint)t) {
	LAB_18074086d:
							FUN_1802b5700();
							pcVar2 = (code *)swi(3);
							(*pcVar2)();
							return;
						}
						if (pUVar1->m_Items[t] != (UnityEngine_GameObject_o *)0x0) {
							UnityEngine_GameObject__SetActive(pUVar1->m_Items[t],true);
							this->_tgt = (GridPieceObj_o *)0x0;
							thunk_FUN_180331db0(&this->_tgt);
							if (DAT_1834435cd == '\0') {
								FUN_1802b54c0(&MosquitoObj_<_Run>d__10_TypeInfo);
								DAT_1834435cd = '\x01';
							}
							msg = (Il2CppObject *)thunk_FUN_1802f0450(MosquitoObj_<_Run>d__10_TypeInfo);
							Mathk__Log__ICF1633(msg);
							*(undefined4 *)&msg[1].klass = 0;
							msg[1].monitor = this;
							thunk_FUN_180331db0(&msg[1].monitor);
							pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
							coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,pUVar6);
							MVar4 = MEC_Timing__RunCoroutine(coroutine);
							this->_curAnim._id = (int32_t)MVar4._id;
							return;
						}
					}
					break;
				}
				if (pUVar1 == (UnityEngine_GameObject_array *)0x0) break;
				if (*(uint *)&pUVar1->max_length <= uVar9) goto LAB_18074086d;
				pUVar6 = *(UnityEngine_GameObject_o **)((longlong)pUVar1->m_Items + lVar11 + -0x20);
				if (pUVar6 == (UnityEngine_GameObject_o *)0x0) break;
				UnityEngine_GameObject__SetActive(pUVar6,false);
				pUVar5 = this->WrapperViz;
				uVar9 = uVar9 + 1;
				lVar11 = lVar11 + 8;
			} while (pUVar5 != (UnityEngine_GameObject_array *)0x0);
		}
	LAB_180740867:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x740200 Offset: 0x73F600 VA: 0x180740200
	public void FindTarget()
	{
		// Ghidra: void MosquitoObj__FindTarget(MosquitoObj_o *this, MethodInfo *method)
		int32_t p;
		GridPieceInst_o *__this_00;
		SaveMgr_o *pSVar1;
		BattleSaveData_o *pBVar2;
		System_Collections_Generic_List_GridPieceInst__o *pSVar3;
		GridMgr_o *pGVar4;
		SubGridPieceObj_array *pSVar5;
		code *pcVar6;
		bool bVar7;
		char cVar8;
		Il2CppObject *pIVar9;
		GridPieceObj_o *pGVar10;
		int iVar11;

		if (DAT_1834435cc == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Method_ListUtl_PickRandomItem<GridPieceInst>__);
			FUN_1802b54c0(&Method_ListUtl_PickRandomItem<SubGridPieceObj>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_1834435cc = '\x01';
		}
		this->_tgt = (GridPieceObj_o *)0x0;
		thunk_FUN_180331db0(&this->_tgt);
		iVar11 = 0;
		do {
			pGVar10 = this->_tgt;
			bVar7 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pGVar10,(UnityEngine_Object_o *)0x0);
			if (!bVar7) {
				pGVar10 = this->_tgt;
				if ((pGVar10 == (GridPieceObj_o *)0x0) || (__this_00 = pGVar10->Inst, __this_00 == (GridPieceInst_o *)0x0)) goto LAB_18074053a;
				bVar7 = GridPieceInst__CanBeDamaged(__this_00);
				if (bVar7) {
					pGVar10 = this->_tgt;
					if (pGVar10 == (GridPieceObj_o *)0x0) goto LAB_18074053a;
					p = pGVar10->Type;
					bVar7 = StatUtl__IsAlly(p);
					if (!bVar7) {
						pGVar10 = this->_tgt;
						if (pGVar10 == (GridPieceObj_o *)0x0) goto LAB_18074053a;
						cVar8 = pGVar10->IsBottomOfStack() /*virtual slot 21*/;
						if (cVar8 != '\0') {
							pGVar10 = this->_tgt;
							if (pGVar10 == (GridPieceObj_o *)0x0) goto LAB_18074053a;
							if (pGVar10->Type != 0x5f) {
								return;
							}
						}
					}
				}
			}
			pSVar1 = SaveMgr_TypeInfo->static_fields->I;
			if (((pSVar1 == (SaveMgr_o *)0x0) || (pBVar2 = pSVar1->BattleSave, pBVar2 == (BattleSaveData_o *)0x0)) || (pSVar3 = pBVar2->Pieces,pSVar3 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) goto LAB_18074053a;
			if (pSVar3->_size < 1) {
				return;
			}
			pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18074053a;
			if ((pBVar2->Pieces == (System_Collections_Generic_List_GridPieceInst__o *)0x0) || (((pBVar2->Pieces)->fields)._size == 0)) break;
			pSVar3 = (((SaveMgr_TypeInfo->static_fields->I->fields).BattleSave)->fields).Pieces;
			pGVar4 = GridMgr_TypeInfo->static_fields->I;
			if ((pGVar4 == (GridMgr_o *)0x0) || (pIVar9 = ListUtl__PickRandomItem<object> ((System_Collections_Generic_List_T__o *)pSVar3,pGVar4->MiscRnd,(MethodInfo_949CF0 *)Method_ListUtl_PickRandomItem<GridPieceInst>__),pIVar9 == (Il2CppObject *)0x0)) goto LAB_18074053a;
			this->_tgt = (GridPieceObj_o *)pIVar9[8].klass;
			thunk_FUN_180331db0(&this->_tgt);
			pGVar10 = this->_tgt;
			if (pGVar10 == (GridPieceObj_o *)0x0) goto LAB_18074053a;
			if (pGVar10->Inst == (GridPieceInst_o *)0x0) {
	LAB_18074049f:
				pGVar10 = this->_tgt;
				if (pGVar10 == (GridPieceObj_o *)0x0) {
	LAB_18074053a:
					FUN_1802b5710();
					pcVar6 = (code *)swi(3);
					(*pcVar6)();
					return;
				}
				pSVar5 = pGVar10->Children;
				pGVar4 = GridMgr_TypeInfo->static_fields->I;
				if (pGVar4 == (GridMgr_o *)0x0) goto LAB_18074053a;
				pGVar10 = (GridPieceObj_o *)ListUtl__PickRandomItem<object> ((System_Object_array *)pSVar5,pGVar4->MiscRnd,(MethodInfo_949C70 *)Method_ListUtl_PickRandomItem<SubGridPieceObj>__);
				this->_tgt = pGVar10;
				thunk_FUN_180331db0(&this->_tgt);
			}
			else {
				bVar7 = GridPieceInst__CanBeDamaged(pGVar10->Inst);
				if (!bVar7) {
					pGVar10 = this->_tgt;
					if ((pGVar10 == (GridPieceObj_o *)0x0) || (pSVar5 = pGVar10->Children, pSVar5 == (SubGridPieceObj_array *)0x0)) goto LAB_18074053a;
					if (pSVar5->max_length != 0) goto LAB_18074049f;
				}
			}
			iVar11 = iVar11 + 1;
		} while (iVar11 < 10);
		this->_tgt = (GridPieceObj_o *)0x0;
		thunk_FUN_180331db0(&this->_tgt,0);
		return;
	}

	[IteratorStateMachine(typeof(MosquitoObj.<_Run>d__10))]
	// RVA: 0x740880 Offset: 0x73FC80 VA: 0x180740880
	private IEnumerator<float> _Run()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * MosquitoObj___Run(MosquitoObj_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834435cd == '\0') {
			FUN_1802b54c0(&MosquitoObj_<_Run>d__10_TypeInfo);
			DAT_1834435cd = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(MosquitoObj_<_Run>d__10_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x7401B0 Offset: 0x73F5B0 VA: 0x1807401B0
	public void Cancel()
	{
		// Ghidra: void MosquitoObj__Cancel(MosquitoObj_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_1834435ce == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834435ce = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(handle);
		return;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class MosquitoObj.<_Run>d__10 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 356
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public MosquitoObj <>4__this; // 0x18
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

	// RVA: 0x74CD50 Offset: 0x74C150 VA: 0x18074CD50 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool MosquitoObj_<_Run>d__10__MoveNext(MosquitoObj___Run_d__10_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int64_t *piVar1;
		UnityEngine_Vector2_Fields UVar2;
		MosquitoObj_o *__this_00;
		AnimCurveMgr_o *pAVar3;
		UnityEngine_AnimationCurve_o *__this_01;
		GridPieceObj_o *pGVar4;
		TimeMgr_o *pTVar5;
		HeroInst_o *pHVar6;
		GridMgr_o *pGVar7;
		AudioMgr_o *__this_02;
		System_Collections_Generic_List_HeroType__o *pSVar8;
		System_Collections_Generic_List_int__o *__this_03;
		BallMgr_o *pBVar9;
		System_Collections_Generic_List_BallObj__o *pSVar10;
		GridPieceInst_o *pGVar11;
		FXMgr_o *__this_04;
		PoolMgr_o *pPVar12;
		SerializedObjectPool_T__o *__this_05;
		code *pcVar13;
		undefined8 uVar14;
		System_String_o *evName;
		bool bVar15;
		undefined uVar16;
		int32_t dt;
		int32_t iVar17;
		int iVar18;
		UnityEngine_GameObject_o *__this_06;
		UnityEngine_Transform_o *pUVar19;
		UnityEngine_Vector2_Fields *pUVar20;
		UnityEngine_Transform_o *__this_07;
		UnityEngine_Vector3_o *pUVar21;
		HeroStatData_o *pHVar22;
		HeroInst_o *__this_08;
		BallObj_o *pBVar23;
		int32_t index;
		float fVar24;
		float fVar25;
		UnityEngine_Vector2_Fields UVar26;
		float fVar27;
		float fVar28;
		UnityEngine_Vector2_Fields UStackX_8;
		UnityEngine_Vector2_Fields UStack_98;
		float fStack_90;
		UnityEngine_Vector2_Fields UStack_88;
		float fStack_80;
		UnityEngine_Vector3_o aUStack_78 [6];

		if (DAT_1834435cf == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BallMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&HeroInst_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<MosquitoObj>_DisableObj__);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&Method_UpgradeInst<HeroInfo>_IsCombo__);
			FUN_1802b54c0(&StringLiteral_8962/*"event:/ball/hit/lightning"*/);
			FUN_1802b54c0(&StringLiteral_8843/*"event:/ball/fireworks_hit"*/);
			FUN_1802b54c0(&StringLiteral_9018/*"event:/ball/mosquito_hit"*/);
			DAT_1834435cf = '\x01';
		}
		iVar18 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar18 == 0) {
			this->__1__state = -1;
			pTVar5 = TimeMgr_TypeInfo->static_fields->I;
			UVar2 = UStack_98;
			if ((pTVar5 == (TimeMgr_o *)0x0) || (this->_startTime_5__2 = pTVar5->_gameTime,__this_00 == (MosquitoObj_o *)0x0)) goto LAB_18074dc08;
			if (__this_00->Type != 3) {
				pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				UVar2 = UStack_98;
				if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18074dc08;
				pUVar21 = UnityEngine_Transform__get_position(aUStack_78,pUVar19);
				fVar27 = pUVar21->z;
				fVar28 = pUVar21->y;
				this->_startPos_5__3.x = pUVar21->x;
				this->_startPos_5__3.y = fVar28;
				this->_startPos_5__3.z = fVar27;
				pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				UVar2 = UStack_98;
				if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18074dc08;
				pUVar20 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_78,pUVar19);
				UStack_88 = *pUVar20;
				fVar27 = pUVar20[1].x;
				UStackX_8 = (UnityEngine_Vector2_Fields)Mathk__UnseededRandomOnUnitCircle();
				uVar14 = CONCAT44(UStackX_8.y * 0.5 + UStack_88.y,UStackX_8.x * 0.5 + UStack_88.x);
				this->_tgtPos_5__4.x = (float)(int)uVar14;
				this->_tgtPos_5__4.y = (float)(int)((ulonglong)uVar14 >> 0x20);
				this->_tgtPos_5__4.z = fVar27 + 0.0;
				goto LAB_18074cfcb;
			}
	LAB_18074d19a:
			pTVar5 = TimeMgr_TypeInfo->static_fields->I;
			UVar2 = UStack_98;
			if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_18074dc08;
			this->_startTime_5__2 = pTVar5->_gameTime;
		}
		else {
			if (iVar18 == 1) {
				this->__1__state = -1;
	LAB_18074cfcb:
				pTVar5 = TimeMgr_TypeInfo->static_fields->I;
				UVar2 = UStack_98;
				if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_18074dc08;
				if (pTVar5->_gameTime - this->_startTime_5__2 < 0.125) {
					fVar27 = TimeMgr__GetPct(pTVar5,this->_startTime_5__2,0.125);
					UVar2 = UStack_98;
					if (__this_00 != (MosquitoObj_o *)0x0) {
						pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
						UVar2 = UStack_98;
						if ((pAVar3 != (AnimCurveMgr_o *)0x0) && (__this_01 = pAVar3->CrvEaseOut,__this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
							UStack_88.x = this->_tgtPos_5__4.x;
							UStack_88.y = this->_tgtPos_5__4.y;
							fVar28 = this->_tgtPos_5__4.z;
							fVar24 = this->_startPos_5__3.z;
							UStack_98.x = this->_startPos_5__3.x;
							UStack_98.y = this->_startPos_5__3.y;
							fVar27 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar27);
							if (fVar27 < 0.0) {
								fVar27 = 0.0;
							}
							else if (1.0 < fVar27) {
								fVar27 = 1.0;
							}
							UVar26.x = (UStack_88.x - UStack_98.x) * fVar27 + UStack_98.x;
							UVar2 = UStack_98;
							if (pUVar19 != (UnityEngine_Transform_o *)0x0) {
								UVar26.y = (UStack_88.y - UStack_98.y) * fVar27 + UStack_98.y;
								UStack_88 = UVar26;
								fStack_80 = (fVar28 - fVar24) * fVar27 + fVar24;
								UnityEngine_Transform__set_position(pUVar19,(UnityEngine_Vector3_o *)&UStack_88);
								this->__1__state = 1;
								this->__2__current = 0.0;
								return true;
							}
						}
					}
					goto LAB_18074dc08;
				}
				if ((__this_00 == (MosquitoObj_o *)0x0) || (pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),UVar2 = UStack_98, pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_18074dc08;
				fStack_80 = this->_tgtPos_5__4.z;
				UStack_88.x = this->_tgtPos_5__4.x;
				UStack_88.y = this->_tgtPos_5__4.y;
				UnityEngine_Transform__set_position(pUVar19,(UnityEngine_Vector3_o *)&UStack_88);
				this->_startPos_5__3.x = 0.0;
				this->_startPos_5__3.y = 0.0;
				this->_startPos_5__3.z = 0.0;
				this->_tgtPos_5__4.x = 0.0;
				this->_tgtPos_5__4.y = 0.0;
				this->_tgtPos_5__4.z = 0.0;
				goto LAB_18074d19a;
			}
			if (iVar18 != 2) {
				return false;
			}
			this->__1__state = -1;
		}
		UVar2 = UStack_98;
		if (__this_00 == (MosquitoObj_o *)0x0) goto LAB_18074dc08;
		pGVar4 = __this_00->_tgt;
		bVar15 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pGVar4,(UnityEngine_Object_o *)0x0);
		if (bVar15) {
	LAB_18074d22c:
			MosquitoObj__FindTarget(__this_00);
		}
		else {
			pGVar4 = __this_00->_tgt;
			UVar2 = UStack_98;
			if (pGVar4 == (GridPieceObj_o *)0x0) goto LAB_18074dc08;
			if ((pGVar4->Inst == (GridPieceInst_o *)0x0) || (((pGVar4->Inst)->fields).CurState == 1)) goto LAB_18074d22c;
			__this_06 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pGVar4);
			UVar2 = UStack_98;
			if (__this_06 == (UnityEngine_GameObject_o *)0x0) goto LAB_18074dc08;
			bVar15 = UnityEngine_GameObject__get_activeSelf(__this_06);
			if (!bVar15) goto LAB_18074d22c;
		}
		pGVar4 = __this_00->_tgt;
		bVar15 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar4,(UnityEngine_Object_o *)0x0);
		index = 0;
		if (!bVar15) {
	LAB_18074dbfb:
			this->__1__state = 2;
			this->__2__current = 0.0;
			return true;
		}
		pGVar4 = __this_00->_tgt;
		UVar2 = UStack_98;
		if ((pGVar4 == (GridPieceObj_o *)0x0) || (pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar4), UVar2 = UStack_98,pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_18074dc08;
		pUVar20 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_78,pUVar19);
		UStack_98 = *pUVar20;
		fStack_90 = pUVar20[1].x;
		pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
		UVar2 = UStack_98;
		if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18074dc08;
		pUVar20 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_78,pUVar19);
		UStack_88 = *pUVar20;
		fStack_80 = pUVar20[1].x;
		UStackX_8 = (UnityEngine_Vector2_Fields) CONCAT44(UStack_98.y - UStack_88.y,UStack_98.x - UStack_88.x);
		UStackX_8 = (UnityEngine_Vector2_Fields) UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&UStackX_8);
		pTVar5 = TimeMgr_TypeInfo->static_fields->I;
		UVar2 = UStack_98;
		if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_18074dc08;
		fVar27 = (pTVar5->_gameTime - this->_startTime_5__2) * 4.0;
		if (fVar27 < 1.0) {
			UStack_98 = __this_00->_moveDir.fields;
			fStack_80 = 0.0;
			fStack_90 = 0.0;
			UStack_88 = UStackX_8;
			pUVar20 = (UnityEngine_Vector2_Fields *)UnityEngine_Vector3__Slerp(aUStack_78,(UnityEngine_Vector3_o *)&UStack_98,(UnityEngine_Vector3_o *)&UStack_88,fVar27);
			UStackX_8 = *pUVar20;
			fStack_80 = pUVar20[1].x;
			UStack_88 = UStackX_8;
		}
		__this_00->_moveDir.x = UStackX_8.x;
		__this_00->_moveDir.y = UStackX_8.y;
		pTVar5 = TimeMgr_TypeInfo->static_fields->I;
		UVar2 = UStack_98;
		if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_18074dc08;
		fVar27 = pTVar5->_gameDeltaTime * 5.0;
		pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
		UVar2 = UStack_98;
		if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18074dc08;
		pUVar20 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_78,pUVar19);
		UStack_88 = *pUVar20;
		fStack_80 = pUVar20[1].x;
		pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
		__this_07 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
		UVar2 = UStack_98;
		if (__this_07 == (UnityEngine_Transform_o *)0x0) goto LAB_18074dc08;
		pUVar20 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_78,__this_07);
		UVar2 = *pUVar20;
		UStack_98.x = fVar27 * __this_00->_moveDir.x + UVar2.x;
		if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18074dc08;
		UStack_98.y = fVar27 * __this_00->_moveDir.y + UVar2.y;
		fStack_90 = fVar27 * 0.0 + pUVar20[1].x;
		UnityEngine_Transform__set_position(pUVar19,(UnityEngine_Vector3_o *)&UStack_98);
		if (__this_00->Type == 3) {
			pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			UVar2 = UStack_98;
			if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18074dc08;
			UStack_98.y = __this_00->_moveDir.y;
			UStack_98.x = __this_00->_moveDir.x;
			fStack_90 = 0.0;
			UnityEngine_Transform__set_forward(pUVar19,(UnityEngine_Vector3_o *)&UStack_98);
		}
		pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
		UVar2 = UStack_98;
		if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18074dc08;
		pUVar20 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_78,pUVar19);
		pGVar4 = __this_00->_tgt;
		UStack_98 = *pUVar20;
		fStack_90 = pUVar20[1].x;
		UVar2 = UStack_98;
		if ((pGVar4 == (GridPieceObj_o *)0x0) || (pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar4), UVar2 = UStack_98,pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_18074dc08;
		pUVar21 = UnityEngine_Transform__get_position(aUStack_78,pUVar19);
		aUStack_78[0].x = pUVar21->x;
		aUStack_78[0].y = pUVar21->y;
		aUStack_78[0].z = pUVar21->z;
		fVar27 = UStack_98.x - (float)aUStack_78[0]._0_8_;
		fVar28 = UStack_98.y - SUB84(aUStack_78[0]._0_8_,4);
		pGVar4 = __this_00->_tgt;
		UVar2 = UStack_98;
		if ((pGVar4 == (GridPieceObj_o *)0x0) || (pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar4), UVar2 = UStack_98,pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_18074dc08;
		pUVar21 = UnityEngine_Transform__get_position(aUStack_78,pUVar19);
		aUStack_78[0].x = pUVar21->x;
		aUStack_78[0].y = pUVar21->y;
		aUStack_78[0].z = pUVar21->z;
		fVar25 = UStack_88.y - SUB84(aUStack_78[0]._0_8_,4);
		fVar24 = UStack_88.x - (float)aUStack_78[0]._0_8_;
		if (0.0 < fVar25 * fVar28 + fVar24 * fVar27) {
			pGVar4 = __this_00->_tgt;
			UVar2 = UStack_98;
			if ((pGVar4 == (GridPieceObj_o *)0x0) || (pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar4), UVar2 = UStack_98, pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_18074dc08;
			pUVar20 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_78,pUVar19);
			UStack_88 = *pUVar20;
			fVar27 = pUVar20[1].x;
			pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			UVar2 = UStack_98;
			if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18074dc08;
			pUVar20 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_78,pUVar19);
			UVar2 = *pUVar20;
			fVar28 = UStack_88.x - UVar2.x;
			fVar24 = UStack_88.y - UVar2.y;
			fVar27 = fVar27 - pUVar20[1].x;
			UStack_88 = UVar2;
			if (0.0625 <= fVar24 * fVar24 + fVar28 * fVar28 + fVar27 * fVar27) goto LAB_18074dbfb;
		}
		if ((0 < __this_00->_dmg) || (__this_00->Type == 3)) {
			pHVar6 = __this_00->_parent;
			pGVar4 = __this_00->_tgt;
			iVar17 = __this_00->_dmg;
			pGVar7 = GridMgr_TypeInfo->static_fields->I;
			UVar2 = UStack_98;
			if (pHVar6 == (HeroInst_o *)0x0) goto LAB_18074dc08;
			dt = HeroInst__GetDamageType(pHVar6);
			pHVar6 = __this_00->_parent;
			pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			UVar2 = UStack_98;
			if ((pUVar19 == (UnityEngine_Transform_o *)0x0) || (pUVar20 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_78,pUVar19),UVar2 = UStack_98, pGVar7 == (GridMgr_o *)0x0)) goto LAB_18074dc08;
			UStack_88 = *pUVar20;
			fStack_80 = pUVar20[1].x;
			bVar15 = GridMgr__DamagePiece(pGVar7,pGVar4,iVar17,dt,pHVar6,false,(UnityEngine_Vector3_o *)&UStack_88,1);
			if (bVar15) {
				pHVar6 = __this_00->_parent;
				UVar2 = UStack_98;
				if ((pHVar6 == (HeroInst_o *)0x0) || (pHVar22 = HeroInst__GetStatData(pHVar6), UVar2 = UStack_98,pHVar22 == (HeroStatData_o *)0x0)) goto LAB_18074dc08;
				piVar1 = &pHVar22->AltDmgDealt;
				*piVar1 = *piVar1 + (longlong)__this_00->_dmg;
			}
		}
		pGVar4 = __this_00->_tgt;
		pHVar6 = __this_00->_parent;
		pGVar7 = GridMgr_TypeInfo->static_fields->I;
		pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
		UVar2 = UStack_98;
		if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18074dc08;
		pUVar20 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_78,pUVar19);
		UVar2 = UStack_98;
		if (pGVar7 == (GridMgr_o *)0x0) goto LAB_18074dc08;
		UStack_88.y = __this_00->_moveDir.y;
		UStack_88.x = __this_00->_moveDir.x;
		UStack_98 = *pUVar20;
		fStack_90 = pUVar20[1].x;
		fStack_80 = 0.0;
		GridMgr__RunAOE(pGVar7,pGVar4,(BallObj_o *)0x0,pHVar6,(UnityEngine_Vector3_o *)&UStack_98,(UnityEngine_Vector3_o *)&UStack_88,false,false);
		iVar18 = __this_00->Type;
		if (iVar18 == 0) {
			pGVar4 = __this_00->_tgt;
			UVar2 = UStack_98;
			if ((pGVar4 == (GridPieceObj_o *)0x0) || (pGVar11 = pGVar4->Inst, pGVar11 == (GridPieceInst_o *)0x0)) goto LAB_18074dc08;
			if (pGVar11->CurState == 1) {
				pHVar6 = __this_00->_parent;
				if (pHVar6 == (HeroInst_o *)0x0) goto LAB_18074dc08;
				iVar18 = (*(pHVar6->klass->vtable)._5_GetProperty.methodPtr)(pHVar6,0x1d);
				__this_04 = FXMgr_TypeInfo->static_fields->I;
				pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				UVar2 = UStack_98;
				if ((pUVar19 == (UnityEngine_Transform_o *)0x0) || (pUVar20 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_78,pUVar19),UVar2 = UStack_98, __this_04 == (FXMgr_o *)0x0)) goto LAB_18074dc08;
				UStack_88 = *pUVar20;
				fStack_80 = pUVar20[1].x;
				FXMgr__RunLifestealTrail(__this_04,(UnityEngine_Vector3_o *)&UStack_88,(float)iVar18);
			}
			pGVar4 = __this_00->_tgt;
			__this_02 = AudioMgr_TypeInfo->static_fields->I;
			UVar2 = UStack_98;
			if (pGVar4 == (GridPieceObj_o *)0x0) goto LAB_18074dc08;
			pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar4);
			evName = "event:/ball/mosquito_hit";
	joined_r0x00018074dba6:
			UVar2 = UStack_98;
			if (__this_02 == (AudioMgr_o *)0x0) goto LAB_18074dc08;
			AudioMgr__PlayEvent(__this_02,evName,pUVar19,1.0);
		}
		else {
			if (iVar18 != 1) {
				if (iVar18 == 2) {
					pGVar4 = __this_00->_tgt;
					__this_02 = AudioMgr_TypeInfo->static_fields->I;
					UVar2 = UStack_98;
					if (pGVar4 == (GridPieceObj_o *)0x0) goto LAB_18074dc08;
					pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar4);
					evName = "event:/ball/hit/lightning";
				}
				else {
					if (iVar18 != 3) goto LAB_18074dbc3;
					pGVar4 = __this_00->_tgt;
					__this_02 = AudioMgr_TypeInfo->static_fields->I;
					UVar2 = UStack_98;
					if (pGVar4 == (GridPieceObj_o *)0x0) goto LAB_18074dc08;
					pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar4);
					evName = "event:/ball/fireworks_hit";
				}
				goto joined_r0x00018074dba6;
			}
			__this_08 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
			HeroInst___ctor(__this_08,0xe);
			pHVar6 = __this_00->_parent;
			UVar2 = UStack_98;
			if (pHVar6 == (HeroInst_o *)0x0) goto LAB_18074dc08;
			bVar15 = UpgradeInst<object>__IsCombo((UpgradeInst_T__o *)pHVar6,(MethodInfo_D0DD00 *)Method_UpgradeInst<HeroInfo>_IsCombo__);
			if (bVar15) {
				pHVar6 = __this_00->_parent;
				UVar2 = UStack_98;
				if (pHVar6 != (HeroInst_o *)0x0) {
					if (pHVar6->Type != 0x1b) {
						if ((__this_08 == (HeroInst_o *)0x0) || (pSVar8 = __this_08->super.CombinedHeroes,pSVar8 == (System_Collections_Generic_List_HeroType__o *)0x0)) goto LAB_18074dc08;
						FUN_1800039a0(pSVar8,pHVar6->Type);
					}
					do {
						pHVar6 = __this_00->_parent;
						UVar2 = UStack_98;
						if ((pHVar6 == (HeroInst_o *)0x0) || (pSVar8 = pHVar6->super.CombinedHeroes,pSVar8 == (System_Collections_Generic_List_HeroType__o *)0x0)) break;
						if (pSVar8->_size <= index) goto LAB_18074d9f1;
						iVar17 = System_Collections_Generic_List<int>__get_Item((System_Collections_Generic_List_int__o *)pHVar6->super.CombinedHeroes,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<HeroType>_get_Item__);
						if (iVar17 != 0x1b) {
							UVar2 = UStack_98;
							if (__this_08 == (HeroInst_o *)0x0) break;
							pHVar6 = __this_00->_parent;
							pSVar8 = __this_08->super.CombinedHeroes;
							if (((pHVar6 == (HeroInst_o *)0x0) || (__this_03 = (System_Collections_Generic_List_int__o *)pHVar6->super.CombinedHeroes,__this_03 == (System_Collections_Generic_List_int__o *)0x0)) || (iVar17 = System_Collections_Generic_List<int>__get_Item(__this_03,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<HeroType>_get_Item__),UVar2 = UStack_98, pSVar8 == (System_Collections_Generic_List_HeroType__o *)0x0)) break;
							FUN_1800039a0(pSVar8,iVar17);
						}
						index = index + 1;
					} while( true );
				}
				goto LAB_18074dc08;
			}
	LAB_18074d9f1:
			pBVar9 = BallMgr_TypeInfo->static_fields->I;
			UVar2 = UStack_98;
			if ((pBVar9 == (BallMgr_o *)0x0) || (pSVar10 = pBVar9->AdultSideBalls,pSVar10 == (System_Collections_Generic_List_BallObj__o *)0x0)) goto LAB_18074dc08;
			if (pSVar10->_size < 0x1f) {
				pHVar6 = __this_00->_parent;
				pBVar9 = BallMgr_TypeInfo->static_fields->I;
				pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				UVar2 = UStack_98;
				if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18074dc08;
				pUVar20 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_78,pUVar19);
				UStack_88 = *pUVar20;
				fStack_80 = pUVar20[1].x;
				pBVar23 = BallMgr__CreateAdultSideBall(pBVar9,pHVar6,__this_08,(UnityEngine_Vector3_o *)&UStack_88,(UnityEngine_Vector2_o)__this_00->_moveDir.fields,1);
				UVar2 = UStack_98;
				if (pBVar23 == (BallObj_o *)0x0) goto LAB_18074dc08;
				pBVar23->ParentInst = __this_00->_parent;
				thunk_FUN_180331db0(&pBVar23->ParentInst);
			}
		}
	LAB_18074dbc3:
		pPVar12 = PoolMgr_TypeInfo->static_fields->I;
		UVar2 = UStack_98;
		if ((pPVar12 != (PoolMgr_o *)0x0) && (__this_05 = (SerializedObjectPool_T__o *)pPVar12->MosquitoPool,__this_05 != (SerializedObjectPool_T__o *)0x0)) {
			SerializedObjectPool<object>__DisableObj(__this_05,(Il2CppObject *)__this_00,(MethodInfo_BEB0C0 *)Method_SerializedObjectPool<MosquitoObj>_DisableObj__);
			return false;
		}
	LAB_18074dc08:
		UStack_98 = UVar2;
		FUN_1802b5710();
		pcVar13 = (code *)swi(3);
		uVar16 = (*pcVar13)();
		return (bool)uVar16;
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
	// RVA: 0x74DC10 Offset: 0x74D010 VA: 0x18074DC10 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void MosquitoObj_<_Run>d__10__System_Collections_IEnumerator_Reset(MosquitoObj___Run_d__10_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_MosquitoObj_<_Run>d__10_System_Collections_IEnumerator_Reset__);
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
