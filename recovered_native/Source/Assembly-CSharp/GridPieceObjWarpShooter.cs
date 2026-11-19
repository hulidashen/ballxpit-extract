// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjWarpShooter（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjWarpShooter : GridPieceObjShooter // TypeDefIndex: 745
{
	// Fields
	private List<Vector2> _warpSpots; // 0x1C8
	private CoroutineHandle _curWarp; // 0x1D0

	// Methods

	// RVA: 0x45D390 Offset: 0x45C790 VA: 0x18045D390 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjWarpShooter__Reset(GridPieceObjWarpShooter_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_18344214c == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344214c = '\x01';
		}
		GridPieceObjShooter__Reset((GridPieceObjShooter_o *)this);
		handle._id = (MEC_CoroutineHandle_Fields)this->_curWarp._id;
		MEC_Timing__KillCoroutines(handle);
		return;
	}

	// RVA: 0x45D260 Offset: 0x45C660 VA: 0x18045D260 Slot: 57
	public override void Die(bool runDeathAnim)
	{
		// Ghidra: void GridPieceObjWarpShooter__Die(GridPieceObjWarpShooter_o *this, bool runDeathAnim, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_18344214d == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344214d = '\x01';
		}
		GridPieceObj__Die((GridPieceObj_o *)this,runDeathAnim);
		handle._id = (MEC_CoroutineHandle_Fields)this->_curWarp._id;
		MEC_Timing__KillCoroutines(handle);
		return;
	}

	// RVA: 0x45D2D0 Offset: 0x45C6D0 VA: 0x18045D2D0 Slot: 91
	protected override void OnShoot()
	{
		// Ghidra: void GridPieceObjWarpShooter__OnShoot(GridPieceObjWarpShooter_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;

		if (DAT_18344214e == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344214e = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_curWarp._id;
		MEC_Timing__KillCoroutines(MVar1);
		if (DAT_18344214f == '\0') {
			FUN_1802b54c0(&GridPieceObjWarpShooter_<_RunWarp>d__5_TypeInfo);
			DAT_18344214f = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjWarpShooter_<_RunWarp>d__5_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_curWarp._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjWarpShooter.<_RunWarp>d__5))]
	// RVA: 0x45D3F0 Offset: 0x45C7F0 VA: 0x18045D3F0
	private IEnumerator<float> _RunWarp()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjWarpShooter___RunWarp(GridPieceObjWarpShooter_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344214f == '\0') {
			FUN_1802b54c0(&GridPieceObjWarpShooter_<_RunWarp>d__5_TypeInfo);
			DAT_18344214f = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjWarpShooter_<_RunWarp>d__5_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x45D460 Offset: 0x45C860 VA: 0x18045D460
	public void .ctor()
	{
		// Ghidra: void GridPieceObjWarpShooter___ctor(GridPieceObjWarpShooter_o *this, MethodInfo *method)
		System_Collections_Generic_List_Vector2__o *__this_00;

		if (DAT_183442150 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2>_TypeInfo);
			DAT_183442150 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_Vector2__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2>__ctor__);
		this->_warpSpots = __this_00;
		thunk_FUN_180331db0(&this->_warpSpots);
		GridPieceObjShooter___ctor__ICF2((GridPieceObjShooter_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceObjWarpShooter.<_RunWarp>d__5 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 744
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjWarpShooter <>4__this; // 0x18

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

	// RVA: 0x46F860 Offset: 0x46EC60 VA: 0x18046F860 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjWarpShooter_<_RunWarp>d__5__MoveNext(GridPieceObjWarpShooter___RunWarp_d__5_o *this, MethodInfo *method)
		int32_t *piVar1;
		GridPieceObjWarpShooter_o *__this_00;
		System_Collections_Generic_List_Vector2__o *pSVar2;
		GridMgr_o *pGVar3;
		GridPieceInst_o *pGVar4;
		FXMgr_o *pFVar5;
		TimeMgr_o *__this_01;
		code *pcVar6;
		bool bVar7;
		char cVar8;
		undefined uVar9;
		UnityEngine_Vector2_Fields *pUVar10;
		UnityEngine_Vector2_Fields UVar11;
		UnityEngine_Transform_o *pUVar12;
		UnityEngine_Vector3_o *pUVar13;
		BattleSaveData_o *pBVar14;
		BattleSaveData_c *pBVar15;
		int iVar16;
		GridPieceObjWarpShooter_o *__this_02;
		int iVar17;
		float fVar18;
		UnityEngine_Vector2_Fields UStack_68;
		float fStack_60;
		UnityEngine_Vector3_o aUStack_58 [5];

		if (DAT_183442151 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Method_ListUtl_PickRandomItem<Vector2>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_get_Count__);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183442151 = '\x01';
		}
		iVar17 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar17 == 0) {
			this->__1__state = -1;
			pGVar3 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar3 == (GridMgr_o *)0x0) goto LAB_18046fda7;
			fVar18 = GridMgr__WaitForTurns(pGVar3,0.25);
			this->__2__current = fVar18;
			this->__1__state = 1;
	LAB_18046fd17:
			bVar7 = true;
		}
		else {
			if (iVar17 == 1) {
				this->__1__state = -1;
				if ((__this_00 == (GridPieceObjWarpShooter_o *)0x0) || (pGVar4 = __this_00->super.super.Inst, pGVar4 == (GridPieceInst_o *)0x0)) goto LAB_18046fda7;
				if (pGVar4->CurState == 0) {
					pFVar5 = FXMgr_TypeInfo->static_fields->I;
					pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					if ((pUVar12 == (UnityEngine_Transform_o *)0x0) || (pUVar10 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_58,pUVar12),pFVar5 == (FXMgr_o *)0x0)) {
	LAB_18046fda7:
						FUN_1802b5710();
						pcVar6 = (code *)swi(3);
						uVar9 = (*pcVar6)();
						return (bool)uVar9;
					}
					UStack_68 = *pUVar10;
					fStack_60 = pUVar10[1].x;
					FXMgr__CreatePartSys(pFVar5,0x42,(UnityEngine_Vector3_o *)&UStack_68);
					__this_01 = TimeMgr_TypeInfo->static_fields->I;
					if (__this_01 == (TimeMgr_o *)0x0) goto LAB_18046fda7;
					fVar18 = TimeMgr__WaitForGameSeconds(__this_01,1.0);
					this->__2__current = fVar18;
					this->__1__state = 2;
					goto LAB_18046fd17;
				}
			}
			else if (iVar17 == 2) {
				this->__1__state = -1;
				if ((__this_00 != (GridPieceObjWarpShooter_o *)0x0) && (pSVar2 = __this_00->_warpSpots,pSVar2 != (System_Collections_Generic_List_Vector2__o *)0x0)) {
					piVar1 = &pSVar2->_version;
					*piVar1 = *piVar1 + 1;
					iVar17 = 0;
					pSVar2->_size = 0;
					pBVar14 = BattleSaveData_TypeInfo->static_fields->I;
					pBVar15 = BattleSaveData_TypeInfo;
					if (pBVar14 != (BattleSaveData_o *)0x0) {
						while (iVar17 < pBVar14->NumCols) {
							iVar16 = 3;
							while( true ) {
								pBVar14 = pBVar15->static_fields->I;
								if (pBVar14 == (BattleSaveData_o *)0x0) goto LAB_18046fda7;
								if (pBVar14->NumRows <= iVar16) break;
								pGVar3 = GridMgr_TypeInfo->static_fields->I;
								if (pGVar3 == (GridMgr_o *)0x0) goto LAB_18046fda7;
								bVar7 = GridMgr__HasObjAtGridPos(pGVar3,(float)iVar17,(float)iVar16,1.0,2.0,ColMgr_TypeInfo->static_fields->kLayerMaskEnemyPlacement);
								if (!bVar7) {
									pSVar2 = __this_00->_warpSpots;
									pGVar3 = GridMgr_TypeInfo->static_fields->I;
									if (pGVar3 == (GridMgr_o *)0x0) goto LAB_18046fda7;
									pUVar10 = (UnityEngine_Vector2_Fields *)GridMgr__GetWorldPos(aUStack_58,pGVar3,(float)iVar17,(float)iVar16,1.0,2.0,-1.0,-1.0);
									UStack_68 = *pUVar10;
									fStack_60 = pUVar10[1].x;
									if (pSVar2 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_18046fda7;
									FUN_180003dc0(pSVar2,UStack_68,Method_System_Collections_Generic_List<Vector2>_Add__);
								}
								iVar16 = iVar16 + 1;
								pBVar15 = BattleSaveData_TypeInfo;
							}
							iVar17 = iVar17 + 1;
							if (pBVar14 == (BattleSaveData_o *)0x0) goto LAB_18046fda7;
						}
						pSVar2 = __this_00->_warpSpots;
						if (pSVar2 != (System_Collections_Generic_List_Vector2__o *)0x0) {
							__this_02 = __this_00;
							if (0 < pSVar2->_size) goto LAB_18046fb45;
							goto LAB_18046f934;
						}
					}
				}
				goto LAB_18046fda7;
			}
	LAB_18046f934:
			bVar7 = false;
		}
		return bVar7;
	LAB_18046fb45:
		cVar8 = (*(__this_02->klass->vtable)._21_IsBottomOfStack.methodPtr)();
		if (cVar8 != '\0') {
			UVar11 = (UnityEngine_Vector2_Fields) ListUtl__PickRandomItem<Vector2> ((System_Collections_Generic_List_T__o *)__this_00->_warpSpots,(System_Random_o *)0x0,(MethodInfo_949D90 *)Method_ListUtl_PickRandomItem<Vector2>__);
			if (__this_02 != (GridPieceObjWarpShooter_o *)0x0) {
				fStack_60 = 0.0;
				UStack_68 = UVar11;
				GridPieceObj__SetPosition((GridPieceObj_o *)__this_02,(UnityEngine_Vector3_o *)&UStack_68);
				pFVar5 = FXMgr_TypeInfo->static_fields->I;
				pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				if ((pUVar12 != (UnityEngine_Transform_o *)0x0) && (pUVar13 = UnityEngine_Transform__get_position(aUStack_58,pUVar12),pFVar5 != (FXMgr_o *)0x0)) {
					UStack_68.x = pUVar13->x;
					UStack_68.y = pUVar13->y;
					fStack_60 = pUVar13->z;
					FXMgr__CreatePartSys(pFVar5,0x43,(UnityEngine_Vector3_o *)&UStack_68);
					return false;
				}
			}
			goto LAB_18046fda7;
		}
		if ((((__this_02 == (GridPieceObjWarpShooter_o *)0x0) || (pGVar4 = __this_02->super.super.Inst, pGVar4 == (GridPieceInst_o *)0x0)) || (pGVar4 = pGVar4->BelowPiece, pGVar4 == (GridPieceInst_o *)0x0)) || (__this_02 = (GridPieceObjWarpShooter_o *)pGVar4->Obj,__this_02 == (GridPieceObjWarpShooter_o *)0x0)) goto LAB_18046fda7;
		goto LAB_18046fb45;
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
	// RVA: 0x46FDB0 Offset: 0x46F1B0 VA: 0x18046FDB0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjWarpShooter_<_RunWarp>d__5__System_Collections_IEnumerator_Reset(GridPieceObjWarpShooter___RunWarp_d__5_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjWarpShooter_<_RunWarp>d__5_System_Collections_IEnumerator_Reset__);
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
