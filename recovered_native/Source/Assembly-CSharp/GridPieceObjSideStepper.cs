// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjSideStepper（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjSideStepper : GridPieceObj // TypeDefIndex: 717
{
	// Fields
	private CoroutineHandle _update; // 0x1A0
	public GridPieceMarker CurMarker; // 0x1A8
	private int _preferredDir; // 0x1B0
	[Header("Sidestepping")]
	public float MinSidestepCycle; // 0x1B4
	public float MaxSidestepCycle; // 0x1B8
	private const float kSidestepLen = 0.75;

	// Methods

	// RVA: 0x44CFC0 Offset: 0x44C3C0 VA: 0x18044CFC0 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjSideStepper__Init(GridPieceObjSideStepper_o *this, GridPieceInst_o *inst, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_18344210d == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344210d = '\x01';
		}
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		if (DAT_18344210f == '\0') {
			FUN_1802b54c0(&GridPieceObjSideStepper_<_MyUpdate>d__9_TypeInfo);
			DAT_18344210f = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSideStepper_<_MyUpdate>d__9_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
		MVar1 = MEC_Timing__RunCoroutine(coroutine);
		this->_update._id = (int32_t)MVar1._id;
		return;
	}

	// RVA: 0x44D0C0 Offset: 0x44C4C0 VA: 0x18044D0C0 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjSideStepper__Reset(GridPieceObjSideStepper_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		MEC_CoroutineHandle_o handle;
		ulonglong uVar3;
		GridSpriteObj_o *__this_00;
		GridPieceMarker_o *x;
		PoolMgr_o *__this_01;
		code *pcVar4;
		bool bVar5;
		uint uVar6;

		if (DAT_18344210e == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344210e = '\x01';
		}
		GridPieceObj__Reset((GridPieceObj_o *)this);
		__this_00 = this->super.SpriteObj;
		if (__this_00 != (GridSpriteObj_o *)0x0) {
			GridSpriteObj__SetSortLayer(__this_00,3);
			handle._id = (MEC_CoroutineHandle_Fields)this->_update._id;
			MEC_Timing__KillCoroutines(handle);
			x = this->CurMarker;
			bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			if (!bVar5) {
				return;
			}
			__this_01 = PoolMgr_TypeInfo->static_fields->I;
			if (__this_01 != (PoolMgr_o *)0x0) {
				PoolMgr__RemoveMarker(__this_01,this->CurMarker);
				this->CurMarker = (GridPieceMarker_o *)0x0;
				if (_DAT_183459b48 != 0) {
					uVar6 = (uint)((ulonglong)&this->CurMarker >> 0xc);
					puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
					do {
						uVar3 = *puVar1;
						LOCK();
						uVar2 = *puVar1;
						if (uVar3 == uVar2) {
							*puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
						}
						UNLOCK();
					} while (uVar3 != uVar2);
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x44D0A0 Offset: 0x44C4A0 VA: 0x18044D0A0
	private float PickRandomCycle()
	{
		// Ghidra: float GridPieceObjSideStepper__PickRandomCycle(GridPieceObjSideStepper_o *this, MethodInfo *method)
		float fVar1;

		fVar1 = UnityEngine_Random__Range(this->MinSidestepCycle,this->MaxSidestepCycle);
		return fVar1;
	}

	[IteratorStateMachine(typeof(GridPieceObjSideStepper.<_MyUpdate>d__9))]
	// RVA: 0x44D1D0 Offset: 0x44C5D0 VA: 0x18044D1D0
	private IEnumerator<float> _MyUpdate()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjSideStepper___MyUpdate(GridPieceObjSideStepper_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344210f == '\0') {
			FUN_1802b54c0(&GridPieceObjSideStepper_<_MyUpdate>d__9_TypeInfo);
			DAT_18344210f = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSideStepper_<_MyUpdate>d__9_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x44D240 Offset: 0x44C640 VA: 0x18044D240
	public void .ctor()
	{
		// Ghidra: void GridPieceObjSideStepper___ctor(GridPieceObjSideStepper_o *this, MethodInfo *method)
		this->_preferredDir = 1;
		this->MinSidestepCycle = 1.0;
		this->MaxSidestepCycle = 2.0;
		GridPieceObj___ctor((GridPieceObj_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceObjSideStepper.<_MyUpdate>d__9 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 716
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjSideStepper <>4__this; // 0x18
	private float <nextSidestepTime>5__2; // 0x20
	private GridPieceInfo <inf>5__3; // 0x28
	private float <startX>5__4; // 0x30
	private float <tgtX>5__5; // 0x34
	private float <dist>5__6; // 0x38
	private float <startTime>5__7; // 0x3C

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

	// RVA: 0x452040 Offset: 0x451440 VA: 0x180452040 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjSideStepper_<_MyUpdate>d__9__MoveNext(GridPieceObjSideStepper___MyUpdate_d__9_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float fVar1;
		GridPieceObjSideStepper_o *p;
		GridPieceInst_o *pGVar2;
		BattleSaveData_o *pBVar3;
		GridMgr_o *pGVar4;
		TimeMgr_o *pTVar5;
		PoolMgr_o *pPVar6;
		AnimCurveMgr_o *pAVar7;
		UnityEngine_AnimationCurve_o *__this_00;
		LevelMgr_o *pLVar8;
		code *pcVar9;
		char cVar10;
		bool bVar11;
		bool bVar12;
		undefined uVar13;
		int32_t iVar14;
		GridPieceInfo_o *pGVar15;
		UnityEngine_Transform_o *pUVar16;
		UnityEngine_Vector3_o *pUVar17;
		GridPieceMarker_o *pGVar18;
		UnityEngine_Transform_o *pUVar19;
		int iVar20;
		float fVar21;
		float fVar22;
		float fVar23;
		UnityEngine_Vector3_o aUStack_68 [6];

		if (DAT_183442110 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183442110 = '\x01';
		}
		iVar20 = this->__1__state;
		p = this->__4__this;
		if (iVar20 == 0) {
			this->__1__state = -1;
			pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar3 == (BattleSaveData_o *)0x0) goto LAB_180452a11;
			fVar23 = pBVar3->ElapsedTime;
			pLVar8 = LevelMgr_TypeInfo->static_fields->I;
			if ((pLVar8 == (LevelMgr_o *)0x0) || (fVar22 = LevelMgr__GetTurnLen(pLVar8),p == (GridPieceObjSideStepper_o *)0x0)) goto LAB_180452a11;
			fVar21 = UnityEngine_Random__Range(p->MinSidestepCycle,p->MaxSidestepCycle);
			this->_nextSidestepTime_5__2 = fVar21 * fVar22 + fVar23;
			pGVar2 = p->super.Inst;
			if (pGVar2 == (GridPieceInst_o *)0x0) goto LAB_180452a11;
			pGVar15 = GridPieceInst__GetInfo(pGVar2);
			this->_inf_5__3 = pGVar15;
			thunk_FUN_180331db0(&this->_inf_5__3,pGVar15);
			iVar14 = Mathk__RandomSign();
			p->_preferredDir = iVar14;
	LAB_18045220c:
			iVar20 = -1;
			pGVar2 = p->super.Inst;
			if (pGVar2 == (GridPieceInst_o *)0x0) goto LAB_180452a11;
			if (pGVar2->CurState == 1) {
				return false;
			}
			if ((pGVar2->CurState == 4) || (cVar10 = (*(((GridPieceObj_c *)p->klass)->vtable)._21_IsBottomOfStack.methodPtr)(p,(((GridPieceObj_c *)p->klass)->vtable)._21_IsBottomOfStack.method),cVar10 == '\0')) {
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
			pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
			if ((pBVar3 == (BattleSaveData_o *)0x0) || (pGVar15 = this->_inf_5__3, pGVar15 == (GridPieceInfo_o *)0x0)) goto LAB_180452a11;
			fVar23 = pGVar15->GridWidth * 1.125;
			if (pBVar3->ElapsedTime < this->_nextSidestepTime_5__2) goto LAB_1804529f7;
			pGVar2 = p->super.Inst;
			if (pGVar2 == (GridPieceInst_o *)0x0) goto LAB_180452a11;
			bVar11 = GridPieceInst__IsFrozen(pGVar2);
			if (bVar11) goto LAB_1804529f7;
			pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
			if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_180452a11;
			pUVar17 = UnityEngine_Transform__get_position(aUStack_68,pUVar16);
			fVar22 = pUVar17->x;
			pGVar4 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar4 == (GridMgr_o *)0x0) goto LAB_180452a11;
			if (pGVar4->LeftBorderX <= fVar22 - fVar23) {
				pGVar4 = GridMgr_TypeInfo->static_fields->I;
				pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
				if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_180452a11;
				pUVar17 = UnityEngine_Transform__get_position(aUStack_68,pUVar16);
				fVar22 = pUVar17->x;
				pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
				if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_180452a11;
				pUVar17 = UnityEngine_Transform__get_position(aUStack_68,pUVar16);
				pGVar15 = this->_inf_5__3;
				if ((pGVar15 == (GridPieceInfo_o *)0x0) || (pGVar4 == (GridMgr_o *)0x0)) goto LAB_180452a11;
				bVar11 = GridMgr__HasPieceAtWorldPos(pGVar4,fVar22 - fVar23,pUVar17->y,fVar23,pGVar15->GridHeight * 1.125);
				bVar11 = !bVar11;
			}
			else {
				bVar11 = false;
			}
			pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
			if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_180452a11;
			pUVar17 = UnityEngine_Transform__get_position(aUStack_68,pUVar16);
			fVar22 = pUVar17->x;
			pGVar4 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar4 == (GridMgr_o *)0x0) goto LAB_180452a11;
			if (fVar22 + fVar23 <= pGVar4->RightBorderX) {
				pGVar4 = GridMgr_TypeInfo->static_fields->I;
				pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
				if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_180452a11;
				pUVar17 = UnityEngine_Transform__get_position(aUStack_68,pUVar16);
				fVar22 = pUVar17->x;
				pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
				if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_180452a11;
				pUVar17 = UnityEngine_Transform__get_position(aUStack_68,pUVar16);
				pGVar15 = this->_inf_5__3;
				if ((pGVar15 == (GridPieceInfo_o *)0x0) || (pGVar4 == (GridMgr_o *)0x0)) goto LAB_180452a11;
				bVar12 = GridMgr__HasPieceAtWorldPos(pGVar4,fVar22 + fVar23,pUVar17->y,fVar23,pGVar15->GridHeight * 1.125);
				bVar12 = !bVar12;
			}
			else {
				bVar12 = false;
			}
			if (!(bool)(bVar11 & bVar12)) {
				if (!bVar11) {
					if (!bVar12) goto LAB_18045297c;
					iVar20 = 1;
				}
				p->_preferredDir = iVar20;
	LAB_180452521:
				pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
				if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_180452a11;
				pUVar17 = UnityEngine_Transform__get_position(aUStack_68,pUVar16);
				this->_startX_5__4 = pUVar17->x;
				pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
				if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_180452a11;
				pUVar17 = UnityEngine_Transform__get_position(aUStack_68,pUVar16);
				fVar22 = pUVar17->x;
				pGVar4 = GridMgr_TypeInfo->static_fields->I;
				if (pGVar4 == (GridMgr_o *)0x0) goto LAB_180452a11;
				fVar21 = fVar23 * 0.5 + pGVar4->LeftBorderX;
				fVar22 = (float)iVar20 * fVar23 + fVar22;
				if ((fVar22 < fVar21) || (fVar21 = pGVar4->RightBorderX - fVar23 * 0.5, fVar21 < fVar22)) {
					fVar22 = fVar21;
				}
				this->_tgtX_5__5 = fVar22;
				this->_dist_5__6 = (float)((uint)(fVar22 - this->_startX_5__4) & 0x7fffffff);
				pTVar5 = TimeMgr_TypeInfo->static_fields->I;
				if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_180452a11;
				this->_startTime_5__7 = pTVar5->_gameTime;
				pPVar6 = PoolMgr_TypeInfo->static_fields->I;
				pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
				if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_180452a11;
				pUVar17 = UnityEngine_Transform__get_position(aUStack_68,pUVar16);
				if (pPVar6 == (PoolMgr_o *)0x0) goto LAB_180452a11;
				aUStack_68[0].z = 0.0;
				aUStack_68[0].y = pUVar17->y;
				aUStack_68[0].x = fVar22;
				pGVar18 = PoolMgr__CreateMarker(pPVar6,(GridPieceObj_o *)p,aUStack_68,false);
				p->CurMarker = pGVar18;
				thunk_FUN_180331db0(&p->CurMarker);
				goto LAB_1804526a0;
			}
			iVar20 = p->_preferredDir;
			if (iVar20 != 0) goto LAB_180452521;
		}
		else {
			if (iVar20 == 1) {
	LAB_18045211a:
				this->__1__state = -1;
				if (p == (GridPieceObjSideStepper_o *)0x0) goto LAB_180452a11;
				goto LAB_18045220c;
			}
			if ((iVar20 != 2) && (iVar20 != 3)) {
				if (iVar20 != 4) {
					return false;
				}
				goto LAB_18045211a;
			}
			this->__1__state = -1;
	LAB_1804526a0:
			pTVar5 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_180452a11;
			if (p == (GridPieceObjSideStepper_o *)0x0) goto LAB_180452a11;
			if (pTVar5->_gameTime - this->_startTime_5__7 < this->_dist_5__6 * 0.75) {
				pGVar2 = p->super.Inst;
				if (pGVar2 == (GridPieceInst_o *)0x0) goto LAB_180452a11;
				bVar11 = GridPieceInst__IsFrozen(pGVar2);
				if (!bVar11) {
					pGVar2 = p->super.Inst;
					if (pGVar2 == (GridPieceInst_o *)0x0) goto LAB_180452a11;
					if (pGVar2->CurState != 2) {
						pAVar7 = AnimCurveMgr_TypeInfo->static_fields->I;
						if (pAVar7 != (AnimCurveMgr_o *)0x0) {
							__this_00 = pAVar7->CrvEaseInOut;
							pTVar5 = TimeMgr_TypeInfo->static_fields->I;
							if ((pTVar5 != (TimeMgr_o *)0x0) && (fVar23 = TimeMgr__GetPct(pTVar5,this->_startTime_5__7,this->_dist_5__6 * 0.75),__this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
								fVar21 = UnityEngine_AnimationCurve__Evaluate(__this_00,fVar23);
								fVar23 = this->_startX_5__4;
								fVar22 = this->_tgtX_5__5;
								if (fVar21 < 0.0) {
									fVar21 = 0.0;
								}
								else if (1.0 < fVar21) {
									fVar21 = 1.0;
								}
								pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
								pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
								if (pUVar19 != (UnityEngine_Transform_o *)0x0) {
									pUVar17 = UnityEngine_Transform__get_position(aUStack_68,pUVar19);
									fVar1 = pUVar17->y;
									pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
									if (pUVar19 != (UnityEngine_Transform_o *)0x0) {
										pUVar17 = UnityEngine_Transform__get_position(aUStack_68,pUVar19);
										if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
											aUStack_68[0].y = fVar1;
											aUStack_68[0].x = (fVar22 - fVar23) * fVar21 + fVar23;
											aUStack_68[0].z = pUVar17->z;
											UnityEngine_Transform__set_position(pUVar16,aUStack_68);
											this->__1__state = 3;
											this->__2__current = 0.0;
											return true;
										}
									}
								}
							}
						}
						goto LAB_180452a11;
					}
				}
				pTVar5 = TimeMgr_TypeInfo->static_fields->I;
				if (pTVar5 != (TimeMgr_o *)0x0) {
					fVar23 = pTVar5->_gameDeltaTime;
					this->__1__state = 2;
					this->__2__current = 0.0;
					this->_startTime_5__7 = fVar23 + this->_startTime_5__7;
					return true;
				}
				goto LAB_180452a11;
			}
			pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
			fVar23 = this->_tgtX_5__5;
			pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
			if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180452a11;
			pUVar17 = UnityEngine_Transform__get_position(aUStack_68,pUVar19);
			fVar22 = pUVar17->y;
			pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
			if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180452a11;
			pUVar17 = UnityEngine_Transform__get_position(aUStack_68,pUVar19);
			if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_180452a11;
			aUStack_68[0].y = fVar22;
			aUStack_68[0].x = fVar23;
			aUStack_68[0].z = pUVar17->z;
			UnityEngine_Transform__set_position(pUVar16,aUStack_68);
			pPVar6 = PoolMgr_TypeInfo->static_fields->I;
			if (pPVar6 == (PoolMgr_o *)0x0) goto LAB_180452a11;
			PoolMgr__RemoveMarker(pPVar6,p->CurMarker);
			p->CurMarker = (GridPieceMarker_o *)0x0;
			thunk_FUN_180331db0(&p->CurMarker);
		}
	LAB_18045297c:
		pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar3 != (BattleSaveData_o *)0x0) {
			fVar23 = pBVar3->ElapsedTime;
			pLVar8 = LevelMgr_TypeInfo->static_fields->I;
			if (pLVar8 != (LevelMgr_o *)0x0) {
				fVar22 = LevelMgr__GetTurnLen(pLVar8);
				fVar21 = UnityEngine_Random__Range(p->MinSidestepCycle,p->MaxSidestepCycle);
				this->_nextSidestepTime_5__2 = fVar21 * fVar22 + fVar23;
	LAB_1804529f7:
				this->__1__state = 4;
				this->__2__current = 0.0;
				return true;
			}
		}
	LAB_180452a11:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		uVar13 = (*pcVar9)();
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
	// RVA: 0x452CA0 Offset: 0x4520A0 VA: 0x180452CA0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjSideStepper_<_MyUpdate>d__9__System_Collections_IEnumerator_Reset(GridPieceObjSideStepper___MyUpdate_d__9_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjSideStepper_<_MyUpdate>d__9_System_Collections_IEnumerator_Reset__);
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
