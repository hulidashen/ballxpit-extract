// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjEater（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjEater : GridPieceObj // TypeDefIndex: 584
{
	// Fields
	public int MaxEatenBalls; // 0x1A0
	public float EatenBallRadius; // 0x1A4
	public List<Transform> EatenBallXfms; // 0x1A8
	public List<BallObj> EatenBalls; // 0x1B0
	private CoroutineHandle _holdAnim; // 0x1B8
	private float _rndCycle; // 0x1BC
	private float _rndDir; // 0x1C0

	// Methods

	// RVA: 0x4146B0 Offset: 0x413AB0 VA: 0x1804146B0 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjEater__Init(GridPieceObjEater_o *this, GridPieceInst_o *inst, MethodInfo *method)
		int32_t *piVar1;
		System_Collections_Generic_List_Transform__o *pSVar2;
		EnemyMeshController_o *pEVar3;
		System_Collections_Generic_Dictionary_object__object__o *pSVar4;
		code *pcVar5;
		System_String_o *key;
		bool bVar6;
		int32_t iVar7;
		Il2CppObject *pIVar8;
		float fVar9;

		if (DAT_183441fa7 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Transform>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Transform>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Transform>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Transform>_get_Count__);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4307/*"HandPos1"*/);
			FUN_1802b54c0(&StringLiteral_4300/*"HandPos"*/);
			FUN_1802b54c0(&StringLiteral_4321/*"HandPos3"*/);
			FUN_1802b54c0(&StringLiteral_4314/*"HandPos2"*/);
			DAT_183441fa7 = '\x01';
		}
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		fVar9 = UnityEngine_Random__get_value();
		this->_rndCycle = fVar9 * 3.141593 + fVar9 * 3.141593;
		iVar7 = Mathk__RandomSign();
		pSVar2 = this->EatenBallXfms;
		this->_rndDir = (float)iVar7;
		if (pSVar2 == (System_Collections_Generic_List_Transform__o *)0x0) goto LAB_180414926;
		iVar7 = pSVar2->_size;
		piVar1 = &pSVar2->_version;
		*piVar1 = *piVar1 + 1;
		pSVar2->_size = 0;
		if (0 < iVar7) {
			System_Array__Clear((System_Array_o *)pSVar2->_items,0,iVar7);
		}
		iVar7 = this->super.Type;
		bVar6 = StatUtl__IsBoss(iVar7);
		pSVar2 = this->EatenBallXfms;
		pEVar3 = this->super.MeshController;
		if (bVar6) {
			if (((pEVar3 == (EnemyMeshController_o *)0x0) || (pSVar4 = (System_Collections_Generic_Dictionary_object__object__o *)pEVar3->TaggedXfms,pSVar4 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)) || (pIVar8 = System_Collections_Generic_Dictionary<object,_object>__get_Item(pSVar4,(Il2CppObject *)"HandPos1",(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<string,_Transform>_get_Item__), pSVar2 == (System_Collections_Generic_List_Transform__o *)0x0)) goto LAB_180414926;
			FUN_180001f30(pSVar2,pIVar8,Method_System_Collections_Generic_List<Transform>_Add__);
			pEVar3 = this->super.MeshController;
			pSVar2 = this->EatenBallXfms;
			if (((pEVar3 == (EnemyMeshController_o *)0x0) || (pSVar4 = (System_Collections_Generic_Dictionary_object__object__o *)pEVar3->TaggedXfms,pSVar4 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)) || (pIVar8 = System_Collections_Generic_Dictionary<object,_object>__get_Item(pSVar4,(Il2CppObject *)"HandPos2",(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<string,_Transform>_get_Item__), pSVar2 == (System_Collections_Generic_List_Transform__o *)0x0)) goto LAB_180414926;
			FUN_180001f30(pSVar2,pIVar8,Method_System_Collections_Generic_List<Transform>_Add__);
			pEVar3 = this->super.MeshController;
			pSVar2 = this->EatenBallXfms;
			if (pEVar3 == (EnemyMeshController_o *)0x0) goto LAB_180414926;
			pSVar4 = (System_Collections_Generic_Dictionary_object__object__o *)pEVar3->TaggedXfms;
			key = "HandPos3";
		}
		else {
			if (pEVar3 == (EnemyMeshController_o *)0x0) goto LAB_180414926;
			pSVar4 = (System_Collections_Generic_Dictionary_object__object__o *)pEVar3->TaggedXfms;
			key = "HandPos";
		}
		if ((pSVar4 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) && (pIVar8 = System_Collections_Generic_Dictionary<object,_object>__get_Item(pSVar4,(Il2CppObject *)key,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<string,_Transform>_get_Item__), pSVar2 != (System_Collections_Generic_List_Transform__o *)0x0)) {
			FUN_180001f30(pSVar2,pIVar8,Method_System_Collections_Generic_List<Transform>_Add__);
			pSVar2 = this->EatenBallXfms;
			if (pSVar2 != (System_Collections_Generic_List_Transform__o *)0x0) {
				this->MaxEatenBalls = pSVar2->_size;
				return;
			}
		}
	LAB_180414926:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x414BA0 Offset: 0x413FA0 VA: 0x180414BA0 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjEater__Reset(GridPieceObjEater_o *this, MethodInfo *method)
		int32_t *piVar1;
		MEC_CoroutineHandle_o handle;
		System_Collections_Generic_List_BallObj__o *__this_00;
		code *pcVar2;
		System_Collections_Generic_List_BallObj__o *pSVar3;
		BallObj_o *__this_01;
		int32_t iVar4;

		if (DAT_183441fa8 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Item__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441fa8 = '\x01';
		}
		GridPieceObj__Reset((GridPieceObj_o *)this);
		pSVar3 = this->EatenBalls;
		iVar4 = 0;
		if (pSVar3 != (System_Collections_Generic_List_BallObj__o *)0x0) {
			while (__this_00 = this->EatenBalls, iVar4 < pSVar3->_size) {
				if ((__this_00 == (System_Collections_Generic_List_BallObj__o *)0x0) || (__this_01 = (BallObj_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,iVar4,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BallObj>_get_Item__),__this_01 == (BallObj_o *)0x0)) goto LAB_180414cab;
				BallObj__SetState(__this_01,0);
				pSVar3 = this->EatenBalls;
				iVar4 = iVar4 + 1;
				if (pSVar3 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_180414cab;
			}
			if (__this_00 != (System_Collections_Generic_List_BallObj__o *)0x0) {
				iVar4 = __this_00->_size;
				piVar1 = &__this_00->_version;
				*piVar1 = *piVar1 + 1;
				__this_00->_size = 0;
				if (0 < iVar4) {
					System_Array__Clear((System_Array_o *)__this_00->_items,0,iVar4);
				}
				handle._id = (MEC_CoroutineHandle_Fields)this->_holdAnim._id;
				MEC_Timing__KillCoroutines(handle);
				return;
			}
		}
	LAB_180414cab:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4145D0 Offset: 0x4139D0 VA: 0x1804145D0 Slot: 57
	public override void Die(bool runDeathAnim)
	{
		// Ghidra: void GridPieceObjEater__Die(GridPieceObjEater_o *this, bool runDeathAnim, MethodInfo *method)
		int32_t *piVar1;
		System_Collections_Generic_List_BallObj__o *__this_00;
		code *pcVar2;
		System_Collections_Generic_List_BallObj__o *pSVar3;
		BallObj_o *__this_01;
		int32_t iVar4;

		if (DAT_183441fa9 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Item__);
			DAT_183441fa9 = '\x01';
		}
		GridPieceObj__Die((GridPieceObj_o *)this,runDeathAnim);
		pSVar3 = this->EatenBalls;
		iVar4 = 0;
		if (pSVar3 != (System_Collections_Generic_List_BallObj__o *)0x0) {
			while (__this_00 = this->EatenBalls, iVar4 < pSVar3->_size) {
				if ((__this_00 == (System_Collections_Generic_List_BallObj__o *)0x0) || (__this_01 = (BallObj_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,iVar4,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BallObj>_get_Item__),__this_01 == (BallObj_o *)0x0)) goto LAB_1804146a6;
				BallObj__SetState(__this_01,0);
				pSVar3 = this->EatenBalls;
				iVar4 = iVar4 + 1;
				if (pSVar3 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_1804146a6;
			}
			if (__this_00 != (System_Collections_Generic_List_BallObj__o *)0x0) {
				iVar4 = __this_00->_size;
				piVar1 = &__this_00->_version;
				*piVar1 = *piVar1 + 1;
				__this_00->_size = 0;
				if (0 < iVar4) {
					System_Array__Clear((System_Array_o *)__this_00->_items,0,iVar4);
				}
				return;
			}
		}
	LAB_1804146a6:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x414930 Offset: 0x413D30 VA: 0x180414930 Slot: 29
	public override bool OnAboutToHit(BallObj b, Vector2 hitNormal)
	{
		// Ghidra: bool GridPieceObjEater__OnAboutToHit(GridPieceObjEater_o *this, BallObj_o *b, UnityEngine_Vector2_o hitNormal, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		System_Collections_Generic_List_BallObj__o *pSVar3;
		GridPieceInst_o *pGVar4;
		GridPieceObj_o *pGVar5;
		BallObj_array *pBVar6;
		code *pcVar7;
		MethodInfo *pMVar8;
		bool bVar9;
		char cVar10;
		undefined uVar11;
		MEC_CoroutineHandle_o MVar12;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar13;
		Il2CppObject *msg;
		UnityEngine_Vector3_o UStack_38;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183441faa == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441faa = '\x01';
		}
		pSVar3 = this->EatenBalls;
		if (pSVar3 != (System_Collections_Generic_List_BallObj__o *)0x0) {
			if (this->MaxEatenBalls <= pSVar3->_size) {
				return true;
			}
			pGVar4 = this->super.Inst;
			if (pGVar4 != (GridPieceInst_o *)0x0) {
				bVar9 = GridPieceInst__IsFrozen(pGVar4);
				if (bVar9) {
					return true;
				}
				cVar10 = this->IsTopOfStack() /*virtual slot 22*/;
				if (cVar10 == '\0') {
					pGVar4 = this->super.Inst;
					if (((pGVar4 != (GridPieceInst_o *)0x0) && (pGVar4 = pGVar4->AbovePiece, pGVar4 != (GridPieceInst_o *)0x0)) && (pGVar5 = pGVar4->Obj, pGVar5 != (GridPieceObj_o *)0x0)) {
						/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
						uVar11 = pGVar5->OnAboutToHit(b,hitNormal.fields) /*virtual slot 29*/;
						return (bool)uVar11;
					}
				}
				else if (b != (BallObj_o *)0x0) {
					BallObj__SetState(b,2);
					__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (__this_00 != (UnityEngine_Transform_o *)0x0) {
						pUVar13 = UnityEngine_Transform__get_position(aUStack_28,__this_00);
						UStack_38.x = pUVar13->x;
						UStack_38.y = pUVar13->y;
						UStack_38.z = pUVar13->z;
						BallObj__SetPos(b,&UStack_38);
						pMVar8 = Method_System_Collections_Generic_List<BallObj>_Add__;
						pSVar3 = this->EatenBalls;
						if (pSVar3 != (System_Collections_Generic_List_BallObj__o *)0x0) {
							piVar1 = &pSVar3->_version;
							*piVar1 = *piVar1 + 1;
							pBVar6 = pSVar3->_items;
							if (pBVar6 != (BallObj_array *)0x0) {
								uVar2 = pSVar3->_size;
								if (uVar2 < *(uint *)&pBVar6->max_length) {
									pSVar3->_size = uVar2 + 1;
									if (*(uint *)&pBVar6->max_length <= uVar2) {
										FUN_1802b5700();
										pcVar7 = (code *)swi(3);
										uVar11 = (*pcVar7)();
										return (bool)uVar11;
									}
									pBVar6->m_Items[(int)uVar2] = b;
									thunk_FUN_180331db0(pBVar6->m_Items + (int)uVar2);
								}
								else {
									System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)b,(MethodInfo_13CF940 *)pMVar8->klass->rgctx_data[0xe].method);
								}
								if (DAT_183441fab == '\0') {
									FUN_1802b54c0(&GridPieceObjEater_<_HoldBall>d__11_TypeInfo);
									DAT_183441fab = '\x01';
								}
								msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEater_<_HoldBall>d__11_TypeInfo);
								Mathk__Log__ICF1633(msg);
								*(undefined4 *)&msg[1].klass = 0;
								msg[1].monitor = this;
								thunk_FUN_180331db0(&msg[1].monitor);
								MVar12 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
								this->_holdAnim._id = (int32_t)MVar12._id;
								return false;
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar11 = (*pcVar7)();
		return (bool)uVar11;
	}

	[IteratorStateMachine(typeof(GridPieceObjEater.<_HoldBall>d__11))]
	// RVA: 0x414CC0 Offset: 0x4140C0 VA: 0x180414CC0
	private IEnumerator<float> _HoldBall()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjEater___HoldBall(GridPieceObjEater_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441fab == '\0') {
			FUN_1802b54c0(&GridPieceObjEater_<_HoldBall>d__11_TypeInfo);
			DAT_183441fab = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEater_<_HoldBall>d__11_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x414D30 Offset: 0x414130 VA: 0x180414D30
	public void .ctor()
	{
		// Ghidra: void GridPieceObjEater___ctor(GridPieceObjEater_o *this, MethodInfo *method)
		this->MaxEatenBalls = 1;
		this->EatenBallRadius = 0.125;
		GridPieceObj___ctor((GridPieceObj_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceObjEater.<_HoldBall>d__11 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 583
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjEater <>4__this; // 0x18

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

	// RVA: 0x418420 Offset: 0x417820 VA: 0x180418420 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjEater_<_HoldBall>d__11__MoveNext(GridPieceObjEater___HoldBall_d__11_o *this, MethodInfo *method)
		undefined8 uVar1;
		float fVar2;
		GridPieceObjEater_o *pGVar3;
		System_Collections_Generic_List_BallObj__o *pSVar4;
		GridPieceInst_o *__this_00;
		BallMgr_o *pBVar5;
		System_Collections_Generic_List_Transform__o *__this_01;
		TimeMgr_o *pTVar6;
		code *pcVar7;
		bool bVar8;
		undefined uVar9;
		int64_t iVar10;
		UnityEngine_Transform_o *pUVar11;
		UnityEngine_Vector3_o *pUVar12;
		UnityEngine_Component_o *__this_02;
		BallObj_o *__this_03;
		int iVar13;
		float fVar14;
		float fStack_98;
		float fStack_94;
		UnityEngine_Vector3_o UStack_88;
		UnityEngine_Vector3_o aUStack_78 [9];

		if (DAT_183441fac == '\0') {
			FUN_1802b54c0(&BallMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_RemoveAt__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Transform>_get_Item__);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441fac = '\x01';
		}
		iVar13 = this->__1__state;
		pGVar3 = this->__4__this;
		if ((iVar13 != 0) && (iVar13 != 1)) {
			return false;
		}
		this->__1__state = -1;
		if ((pGVar3 != (GridPieceObjEater_o *)0x0) && (pSVar4 = pGVar3->EatenBalls,pSVar4 != (System_Collections_Generic_List_BallObj__o *)0x0)) {
			if (pSVar4->_size < 1) {
				return false;
			}
			__this_00 = pGVar3->super.Inst;
			if (__this_00 != (GridPieceInst_o *)0x0) {
				if (__this_00->CurState == 1) {
					return false;
				}
				bVar8 = GridPieceInst__IsFrozen(__this_00);
				iVar13 = 0;
				while (pSVar4 = pGVar3->EatenBalls,pSVar4 != (System_Collections_Generic_List_BallObj__o *)0x0) {
					if (pSVar4->_size <= iVar13) {
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
					iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,iVar13,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BallObj>_get_Item__);
					if (iVar10 == 0) break;
					if (*(int *)(iVar10 + 0x28) == 2) {
						pBVar5 = BallMgr_TypeInfo->static_fields->I;
						if (pBVar5 == (BallMgr_o *)0x0) break;
						if (pBVar5->_curState == 3) goto LAB_1804186f9;
						if (bVar8) {
							pSVar4 = pGVar3->EatenBalls;
							if ((pSVar4 != (System_Collections_Generic_List_BallObj__o *)0x0) && (__this_03 = (BallObj_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,iVar13,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BallObj>_get_Item__),__this_03 != (BallObj_o *)0x0)) {
								BallObj__SetState(__this_03,1);
								goto LAB_1804186f9;
							}
							break;
						}
						__this_01 = pGVar3->EatenBallXfms;
						if ((__this_01 == (System_Collections_Generic_List_Transform__o *)0x0) || (pUVar11 = (UnityEngine_Transform_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_01,iVar13,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Transform>_get_Item__),pUVar11 == (UnityEngine_Transform_o *)0x0)) break;
						pUVar12 = UnityEngine_Transform__get_position(aUStack_78,pUVar11);
						uVar1._0_4_ = pUVar12->x;
						uVar1._4_4_ = pUVar12->y;
						fVar2 = pUVar12->z;
						pTVar6 = TimeMgr_TypeInfo->static_fields->I;
						if (pTVar6 == (TimeMgr_o *)0x0) break;
						fVar14 = pTVar6->_gameTime;
						fStack_98 = (float)uVar1;
						fStack_94 = (float)((ulonglong)uVar1 >> 0x20);
						fVar14 = ApproxUtl__LowCos(fVar14 + fVar14 + (float)iVar13);
						pSVar4 = pGVar3->EatenBalls;
						if (((pSVar4 == (System_Collections_Generic_List_BallObj__o *)0x0) || (__this_02 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,iVar13,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BallObj>_get_Item__),__this_02 == (UnityEngine_Component_o *)0x0)) || (pUVar11 = UnityEngine_Component__get_transform(__this_02),pUVar11 == (UnityEngine_Transform_o *)0x0)) break;
						UStack_88.y = fStack_94 + 0.0;
						UStack_88.x = fStack_98 + 0.0;
						UStack_88.z = (-0.5 - fVar14 * 0.125) + fVar2;
						UnityEngine_Transform__set_position(pUVar11,&UStack_88);
						iVar13 = iVar13 + 1;
					}
					else {
	LAB_1804186f9:
						pSVar4 = pGVar3->EatenBalls;
						if (pSVar4 == (System_Collections_Generic_List_BallObj__o *)0x0) break;
						System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)pSVar4,iVar13,(MethodInfo_13D6940 *)Method_System_Collections_Generic_List<BallObj>_RemoveAt__);
					}
				}
			}
		}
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
	// RVA: 0x418790 Offset: 0x417B90 VA: 0x180418790 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjEater_<_HoldBall>d__11__System_Collections_IEnumerator_Reset(GridPieceObjEater___HoldBall_d__11_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjEater_<_HoldBall>d__11_System_Collections_IEnumerator_Reset__);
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
