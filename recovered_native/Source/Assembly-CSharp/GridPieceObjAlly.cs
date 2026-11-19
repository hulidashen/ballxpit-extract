// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjAlly（另含 3 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjAlly : GridPieceObj // TypeDefIndex: 561
{
	// Fields
	private PassiveInst _tgtPassive; // 0x1A0
	private CoroutineHandle _activeRoutine; // 0x1A8
	[Header("Archer")]
	public ArrowType TgtArrow; // 0x1AC
	public float MinShootCycle; // 0x1B0
	public float MaxShootCycle; // 0x1B4
	[Header("Gold")]
	public TextMeshPro TxtNumGold; // 0x1B8

	// Methods

	// RVA: 0x410B70 Offset: 0x40FF70 VA: 0x180410B70 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjAlly__Init(GridPieceObjAlly_o *this, GridPieceInst_o *inst, MethodInfo *method)
		UpgradeMgr_o *__this_00;
		GridPieceInst_o *pGVar1;
		TMPro_TextMeshPro_o *__this_01;
		code *pcVar2;
		int32_t iVar3;
		MEC_CoroutineHandle_o MVar4;
		PassiveInst_o *pPVar5;
		UnityEngine_GameObject_o *pUVar6;
		Il2CppObject *msg;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		GridPieceObjAlly___RunHealer_d__10_c *pGVar7;

		if (DAT_183441f65 == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_183441f65 = '\x01';
		}
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		__this_00 = UpgradeMgr_TypeInfo->static_fields->I;
		if (inst != (GridPieceInst_o *)0x0) {
			iVar3 = inst->Type;
			iVar3 = StatUtl__GetPassiveSource(iVar3);
			if (__this_00 != (UpgradeMgr_o *)0x0) {
				pPVar5 = UpgradeMgr__GetPassive(__this_00,iVar3);
				this->_tgtPassive = pPVar5;
				thunk_FUN_180331db0(&this->_tgtPassive);
				pGVar1 = this->super.Inst;
				if (pGVar1 != (GridPieceInst_o *)0x0) {
					if (pGVar1->Type == 0x34) {
						pGVar7 = (GridPieceObjAlly___RunHealer_d__10_c *)GridPieceObjAlly_<_RunArcher>d__9_TypeInfo;
						if (DAT_183441f68 == '\0') {
							FUN_1802b54c0(&GridPieceObjAlly_<_RunArcher>d__9_TypeInfo);
							DAT_183441f68 = '\x01';
							pGVar7 = (GridPieceObjAlly___RunHealer_d__10_c *)GridPieceObjAlly_<_RunArcher>d__9_TypeInfo;
						}
					}
					else if (pGVar1->Type == 0x32) {
						pGVar7 = GridPieceObjAlly_<_RunHealer>d__10_TypeInfo;
						if (DAT_183441f69 == '\0') {
							FUN_1802b54c0(&GridPieceObjAlly_<_RunHealer>d__10_TypeInfo);
							DAT_183441f69 = '\x01';
							pGVar7 = GridPieceObjAlly_<_RunHealer>d__10_TypeInfo;
						}
					}
					else {
						if (pGVar1->Type != 0x2f) {
							return;
						}
						pGVar1->ExtraNum = 1;
						__this_01 = this->TxtNumGold;
						if ((__this_01 == (TMPro_TextMeshPro_o *)0x0) || (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01),pUVar6 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180410d83;
						UnityEngine_GameObject__SetActive(pUVar6,true);
						GridPieceObjAlly__RefreshGoldInd(this);
						pGVar7 = (GridPieceObjAlly___RunHealer_d__10_c *)GridPieceObjAlly_<_RunGold>d__11_TypeInfo;
						if (DAT_183441f6a == '\0') {
							FUN_1802b54c0(&GridPieceObjAlly_<_RunGold>d__11_TypeInfo);
							DAT_183441f6a = '\x01';
							pGVar7 = (GridPieceObjAlly___RunHealer_d__10_c *)GridPieceObjAlly_<_RunGold>d__11_TypeInfo;
						}
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(pGVar7);
					Mathk__Log__ICF1633(msg);
					*(undefined4 *)&msg[1].klass = 0;
					msg[1].monitor = this;
					thunk_FUN_180331db0(&msg[1].monitor);
					pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
					coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,pUVar6);
					MVar4 = MEC_Timing__RunCoroutine(coroutine);
					this->_activeRoutine._id = (int32_t)MVar4._id;
					return;
				}
			}
		}
	LAB_180410d83:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x410A30 Offset: 0x40FE30 VA: 0x180410A30 Slot: 57
	public override void Die(bool runDeathAnim)
	{
		// Ghidra: void GridPieceObjAlly__Die(GridPieceObjAlly_o *this, bool runDeathAnim, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		TMPro_TextMeshPro_o *pTVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_GameObject_o *__this_00;

		if (DAT_183441f66 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f66 = '\x01';
		}
		GridPieceObj__Die((GridPieceObj_o *)this,runDeathAnim);
		handle._id = (MEC_CoroutineHandle_Fields)this->_activeRoutine._id;
		MEC_Timing__KillCoroutines(handle);
		pTVar1 = this->TxtNumGold;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar3) {
			return;
		}
		pTVar1 = this->TxtNumGold;
		if ((pTVar1 != (TMPro_TextMeshPro_o *)0x0) && (__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar1),__this_00 != (UnityEngine_GameObject_o *)0x0)) {
			UnityEngine_GameObject__SetActive(__this_00,false);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x410DE0 Offset: 0x4101E0 VA: 0x180410DE0 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjAlly__Reset(GridPieceObjAlly_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_183441f67 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f67 = '\x01';
		}
		GridPieceObj__Reset((GridPieceObj_o *)this);
		handle._id = (MEC_CoroutineHandle_Fields)this->_activeRoutine._id;
		MEC_Timing__KillCoroutines(handle);
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjAlly.<_RunArcher>d__9))]
	// RVA: 0x410E40 Offset: 0x410240 VA: 0x180410E40
	private IEnumerator<float> _RunArcher()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjAlly___RunArcher(GridPieceObjAlly_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441f68 == '\0') {
			FUN_1802b54c0(&GridPieceObjAlly_<_RunArcher>d__9_TypeInfo);
			DAT_183441f68 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjAlly_<_RunArcher>d__9_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjAlly.<_RunHealer>d__10))]
	// RVA: 0x410F20 Offset: 0x410320 VA: 0x180410F20
	private IEnumerator<float> _RunHealer()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjAlly___RunHealer(GridPieceObjAlly_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441f69 == '\0') {
			FUN_1802b54c0(&GridPieceObjAlly_<_RunHealer>d__10_TypeInfo);
			DAT_183441f69 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjAlly_<_RunHealer>d__10_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjAlly.<_RunGold>d__11))]
	// RVA: 0x410EB0 Offset: 0x4102B0 VA: 0x180410EB0
	private IEnumerator<float> _RunGold()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjAlly___RunGold(GridPieceObjAlly_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441f6a == '\0') {
			FUN_1802b54c0(&GridPieceObjAlly_<_RunGold>d__11_TypeInfo);
			DAT_183441f6a = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjAlly_<_RunGold>d__11_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x410D90 Offset: 0x410190 VA: 0x180410D90
	private void RefreshGoldInd()
	{
		// Ghidra: void GridPieceObjAlly__RefreshGoldInd(GridPieceObjAlly_o *this, MethodInfo *method)
		TMPro_TextMeshPro_o *pTVar1;
		GridPieceInst_o *pGVar2;
		Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
		code *pcVar3;
		System_String_o *pSVar4;

		pTVar1 = this->TxtNumGold;
		pGVar2 = this->super.Inst;
		if (pGVar2 != (GridPieceInst_o *)0x0) {
			pSVar4 = System_Int32__ToString((int)pGVar2 + 0x4c);
			if (pTVar1 != (TMPro_TextMeshPro_o *)0x0) {
				UNRECOVERED_JUMPTABLE = (pTVar1->klass->vtable)._66_set_text.methodPtr;
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				(*UNRECOVERED_JUMPTABLE)(pTVar1,pSVar4,(pTVar1->klass->vtable)._66_set_text.method,UNRECOVERED_JUMPTABLE);
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x410B00 Offset: 0x40FF00 VA: 0x180410B00 Slot: 41
	public override void DropDeathStuff()
	{
		// Ghidra: void GridPieceObjAlly__DropDeathStuff(GridPieceObjAlly_o *this, MethodInfo *method)
		GridPieceInst_o *pGVar1;
		PickupMgr_o *__this_00;
		code *pcVar2;

		if (DAT_183441f6b == '\0') {
			FUN_1802b54c0(&PickupMgr_TypeInfo);
			DAT_183441f6b = '\x01';
		}
		pGVar1 = this->super.Inst;
		if (pGVar1 != (GridPieceInst_o *)0x0) {
			if (pGVar1->Type == 0x2f) {
				__this_00 = PickupMgr_TypeInfo->static_fields->I;
				if (__this_00 == (PickupMgr_o *)0x0) goto LAB_180410b6a;
				PickupMgr__DropGold(__this_00,pGVar1->ExtraNum,(GridPieceObj_o *)this,0);
			}
			return;
		}
	LAB_180410b6a:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x410F90 Offset: 0x410390 VA: 0x180410F90
	public void .ctor()
	{
		// Ghidra: void GridPieceObjAlly___ctor(GridPieceObjAlly_o *this, MethodInfo *method)
		this->MinShootCycle = 0.5;
		this->MaxShootCycle = 1.0;
		GridPieceObj___ctor((GridPieceObj_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceObjAlly.<_RunArcher>d__9 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 558
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjAlly <>4__this; // 0x18
	private float <nextShootTime>5__2; // 0x20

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

	// RVA: 0x419A10 Offset: 0x418E10 VA: 0x180419A10 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjAlly_<_RunArcher>d__9__MoveNext(GridPieceObjAlly___RunArcher_d__9_o *this, MethodInfo *method)
		float fVar1;
		undefined8 uVar2;
		UnityEngine_Vector2_Fields dir;
		int iVar3;
		GridPieceObjAlly_o *__this_00;
		GridPieceInst_o *pGVar4;
		BattleSaveData_o *pBVar5;
		CamMgr_o *pCVar6;
		GridMgr_o *__this_01;
		UnityEngine_Vector3_StaticFields *pUVar7;
		AudioMgr_o *__this_02;
		PoolMgr_o *__this_03;
		LevelMgr_o *pLVar8;
		code *pcVar9;
		bool bVar10;
		undefined uVar11;
		UnityEngine_Transform_o *pUVar12;
		UnityEngine_Vector3_o *pUVar13;
		GridPieceObj_o *x;
		UnityEngine_Vector2_Fields *pUVar14;
		float fVar15;
		float fVar16;
		undefined8 in_stack_ffffffffffffff98;
		undefined4 uVar17;
		UnityEngine_Vector2_Fields UStack_58;
		float fStack_50;
		UnityEngine_Vector3_o aUStack_48 [5];

		uVar17 = (undefined4)((ulonglong)in_stack_ffffffffffffff98 >> 0x20);
		if (DAT_183441f6c == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9745/*"event:/enemy/attack_archer"*/);
			DAT_183441f6c = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		if ((iVar3 == 0) || (iVar3 == 1)) {
			this->__1__state = -1;
			if ((__this_00 != (GridPieceObjAlly_o *)0x0) && (pGVar4 = __this_00->super.Inst, pGVar4 != (GridPieceInst_o *)0x0)) {
				iVar3 = pGVar4->CurState;
				this->__2__current = 0.0;
				if (iVar3 == 4) {
					this->__1__state = 1;
					return true;
				}
				this->__1__state = 2;
				return true;
			}
			goto LAB_180419fd7;
		}
		if ((iVar3 == 2) || (iVar3 == 3)) {
			this->__1__state = -1;
			if ((__this_00 == (GridPieceObjAlly_o *)0x0) || (pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar12 == (UnityEngine_Transform_o *)0x0)) goto LAB_180419fd7;
			pUVar13 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_58,pUVar12);
			fVar1 = pUVar13->y;
			pCVar6 = CamMgr_TypeInfo->static_fields->I;
			if (pCVar6 == (CamMgr_o *)0x0) goto LAB_180419fd7;
			fVar16 = CamMgr__GetMinY(pCVar6);
			if (fVar16 <= fVar1) {
				pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_180419fd7;
				fVar1 = pBVar5->ElapsedTime;
				pLVar8 = LevelMgr_TypeInfo->static_fields->I;
				if (pLVar8 == (LevelMgr_o *)0x0) goto LAB_180419fd7;
				fVar16 = LevelMgr__GetTurnLen(pLVar8);
				fVar15 = UnityEngine_Random__Range(__this_00->MinShootCycle,__this_00->MaxShootCycle);
				this->_nextShootTime_5__2 = fVar15 * fVar16 + fVar1;
				goto LAB_180419bf0;
			}
			this->__1__state = 3;
			this->__2__current = 0.0;
	LAB_180419b48:
			bVar10 = true;
		}
		else {
			if (iVar3 == 4) {
				this->__1__state = -1;
				if (__this_00 == (GridPieceObjAlly_o *)0x0) goto LAB_180419fd7;
	LAB_180419bf0:
				pGVar4 = __this_00->super.Inst;
				if (pGVar4 == (GridPieceInst_o *)0x0) goto LAB_180419fd7;
				if (pGVar4->CurState != 1) {
					if (pGVar4->CurState == 0) {
						pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
						if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_180419fd7;
						fVar1 = pBVar5->ElapsedTime;
						if ((this->_nextShootTime_5__2 <= fVar1) && (bVar10 = GridPieceInst__IsFrozen(__this_00->super.Inst),!bVar10)) {
							pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
							if (pUVar12 == (UnityEngine_Transform_o *)0x0) {
	LAB_180419fd7:
								FUN_1802b5710();
								pcVar9 = (code *)swi(3);
								uVar11 = (*pcVar9)();
								return (bool)uVar11;
							}
							pUVar13 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_58,pUVar12);
							fVar16 = pUVar13->y;
							pCVar6 = CamMgr_TypeInfo->static_fields->I;
							if (pCVar6 == (CamMgr_o *)0x0) goto LAB_180419fd7;
							fVar15 = CamMgr__GetMinY(pCVar6);
							if (fVar15 <= fVar16) {
								__this_01 = GridMgr_TypeInfo->static_fields->I;
								pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
								if ((pUVar12 == (UnityEngine_Transform_o *)0x0) || (pUVar13 = UnityEngine_Transform__get_position(aUStack_48,pUVar12),__this_01 == (GridMgr_o *)0x0)) goto LAB_180419fd7;
								UStack_58.x = pUVar13->x;
								UStack_58.y = pUVar13->y;
								fStack_50 = pUVar13->z;
								x = GridMgr__GetClosestEnemy(__this_01,(UnityEngine_Vector3_o *)&UStack_58);
								bVar10 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
								if (bVar10) {
									if ((x == (GridPieceObj_o *)0x0) || (pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)x),pUVar12 == (UnityEngine_Transform_o *)0x0)) goto LAB_180419fd7;
									pUVar13 = UnityEngine_Transform__get_position(aUStack_48,pUVar12);
									UStack_58.x = pUVar13->x;
									UStack_58.y = pUVar13->y;
									fVar16 = pUVar13->z;
									pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
									if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto LAB_180419fd7;
									pUVar13 = UnityEngine_Transform__get_position(aUStack_48,pUVar12);
									uVar2._0_4_ = pUVar13->x;
									uVar2._4_4_ = pUVar13->y;
									fStack_50 = fVar16 - pUVar13->z;
									UStack_58.y = UStack_58.y - (float)((ulonglong)uVar2 >> 0x20);
									UStack_58.x = UStack_58.x - (float)uVar2;
									pUVar14 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_48,&UStack_58,0);
									dir = *pUVar14;
									fStack_50 = pUVar14[1].x;
									if (DAT_183441fc1 == '\0') {
										UStack_58 = dir;
										FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
										DAT_183441fc1 = '\x01';
									}
									pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
									UStack_58.x = (pUVar7->upVector).x;
									UStack_58.y = (pUVar7->upVector).y;
									fStack_50 = (pUVar7->upVector).z;
									__this_00->RunHitTilt(dir,&UStack_58,0x3f800000,CONCAT44(uVar17,0x3e4ccccd)) /*virtual slot 38*/;
									__this_02 = AudioMgr_TypeInfo->static_fields->I;
									pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
									if (__this_02 == (AudioMgr_o *)0x0) goto LAB_180419fd7;
									AudioMgr__PlayEvent(__this_02,"event:/enemy/attack_archer",pUVar12,1.0);
									__this_03 = PoolMgr_TypeInfo->static_fields->I;
									if (__this_03 == (PoolMgr_o *)0x0) goto LAB_180419fd7;
									PoolMgr__CreateArrow(__this_03,__this_00->TgtArrow,__this_00->super.Inst,(UnityEngine_Vector2_o)dir);
									pLVar8 = LevelMgr_TypeInfo->static_fields->I;
									if (pLVar8 == (LevelMgr_o *)0x0) goto LAB_180419fd7;
									fVar16 = LevelMgr__GetTurnLen(pLVar8);
									fVar15 = UnityEngine_Random__Range(__this_00->MinShootCycle,__this_00->MaxShootCycle);
									this->_nextShootTime_5__2 = fVar15 * fVar16 + fVar1;
								}
							}
						}
					}
					this->__1__state = 4;
					this->__2__current = 0.0;
					goto LAB_180419b48;
				}
			}
			bVar10 = false;
		}
		return bVar10;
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
	// RVA: 0x419FE0 Offset: 0x4193E0 VA: 0x180419FE0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjAlly_<_RunArcher>d__9__System_Collections_IEnumerator_Reset(GridPieceObjAlly___RunArcher_d__9_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjAlly_<_RunArcher>d__9_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjAlly.<_RunGold>d__11 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 559
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjAlly <>4__this; // 0x18
	private float <secPerGold>5__2; // 0x20
	private float <curTime>5__3; // 0x24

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

	// RVA: 0x41F360 Offset: 0x41E760 VA: 0x18041F360 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjAlly_<_RunGold>d__11__MoveNext(GridPieceObjAlly___RunGold_d__11_o *this, MethodInfo *method)
		int32_t *piVar1;
		float fVar2;
		GridPieceObjAlly_o *__this_00;
		PassiveInst_o *pPVar3;
		BattleSaveData_o *pBVar4;
		CamMgr_o *__this_01;
		GridPieceInst_o *pGVar5;
		TMPro_TextMeshPro_o *pTVar6;
		code *pcVar7;
		undefined uVar8;
		int iVar9;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Vector3_o *pUVar10;
		float fVar11;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183441f6d == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			DAT_183441f6d = '\x01';
		}
		iVar9 = this->__1__state;
		__this_00 = this->__4__this;
		if ((iVar9 != 0) && (iVar9 != 1)) {
			if (iVar9 != 2) {
				return false;
			}
			this->__1__state = -1;
			goto LAB_18041f486;
		}
		this->__1__state = -1;
		if ((__this_00 != (GridPieceObjAlly_o *)0x0) && (pGVar5 = __this_00->super.Inst, pGVar5 != (GridPieceInst_o *)0x0)) {
			if (pGVar5->CurState == 4) {
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
			pPVar3 = __this_00->_tgtPassive;
			if (pPVar3 != (PassiveInst_o *)0x0) {
				iVar9 = pPVar3->GetProperty(0x58,0xffffffff) /*virtual slot 5*/;
				this->_secPerGold_5__2 = 60.0 / (float)iVar9;
				while (pBVar4 = BattleSaveData_TypeInfo->static_fields->I, pBVar4 != (BattleSaveData_o *)0x0) {
					this->_curTime_5__3 = pBVar4->ElapsedTime;
					pGVar5 = __this_00->super.Inst;
					if (pGVar5 == (GridPieceInst_o *)0x0) break;
					if (pGVar5->CurState == 1) {
						return false;
					}
	LAB_18041f486:
					pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar4 == (BattleSaveData_o *)0x0) break;
					if (pBVar4->ElapsedTime - this->_curTime_5__3 < this->_secPerGold_5__2) {
	LAB_18041f559:
						this->__1__state = 2;
						this->__2__current = 0.0;
						return true;
					}
					if ((__this_00 == (GridPieceObjAlly_o *)0x0) || (__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),__this_02 == (UnityEngine_Transform_o *)0x0)) break;
					pUVar10 = UnityEngine_Transform__get_position(aUStack_28,__this_02);
					fVar2 = pUVar10->y;
					__this_01 = CamMgr_TypeInfo->static_fields->I;
					if (__this_01 == (CamMgr_o *)0x0) break;
					fVar11 = CamMgr__GetMinY(__this_01);
					if (fVar2 < fVar11) goto LAB_18041f559;
					pGVar5 = __this_00->super.Inst;
					if (pGVar5 == (GridPieceInst_o *)0x0) break;
					piVar1 = &pGVar5->ExtraNum;
					*piVar1 = *piVar1 + 1;
					pGVar5 = __this_00->super.Inst;
					pTVar6 = __this_00->TxtNumGold;
					if ((pGVar5 == (GridPieceInst_o *)0x0) || (System_Int32__ToString((int)pGVar5 + 0x4c),pTVar6 == (TMPro_TextMeshPro_o *)0x0)) break;
					(*(pTVar6->klass->vtable)._66_set_text.methodPtr)(pTVar6);
				}
			}
		}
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
	// RVA: 0x41F570 Offset: 0x41E970 VA: 0x18041F570 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjAlly_<_RunGold>d__11__System_Collections_IEnumerator_Reset(GridPieceObjAlly___RunGold_d__11_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjAlly_<_RunGold>d__11_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjAlly.<_RunHealer>d__10 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 560
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjAlly <>4__this; // 0x18
	private float <turnLen>5__2; // 0x20
	private float <healthPerTurn>5__3; // 0x24
	private float <startTime>5__4; // 0x28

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

	// RVA: 0x41F5B0 Offset: 0x41E9B0 VA: 0x18041F5B0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjAlly_<_RunHealer>d__10__MoveNext(GridPieceObjAlly___RunHealer_d__10_o *this, MethodInfo *method)
		GridPieceObjAlly_o *__this_00;
		LevelMgr_o *__this_01;
		UpgradeMgr_o *__this_02;
		GridPieceInst_o *pGVar1;
		BattleSaveData_o *pBVar2;
		CamMgr_o *__this_03;
		FXMgr_o *__this_04;
		UnityEngine_Vector3_StaticFields *pUVar3;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;
		int iVar7;
		PassiveInst_o *pPVar8;
		UnityEngine_Transform_o *pUVar9;
		UnityEngine_Vector3_o *pUVar10;
		undefined8 uVar11;
		float fVar12;
		float fVar13;
		UnityEngine_Vector3_o UStack_38;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183441f6e == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_183441f6e = '\x01';
		}
		iVar7 = this->__1__state;
		__this_00 = this->__4__this;
		if ((iVar7 == 0) || (iVar7 == 1)) {
			this->__1__state = -1;
			if ((__this_00 == (GridPieceObjAlly_o *)0x0) || (pGVar1 = __this_00->super.Inst, pGVar1 == (GridPieceInst_o *)0x0)) goto LAB_18041f92f;
			if (pGVar1->CurState != 4) {
				__this_01 = LevelMgr_TypeInfo->static_fields->I;
				if (__this_01 == (LevelMgr_o *)0x0) goto LAB_18041f92f;
				fVar12 = LevelMgr__GetTurnLen(__this_01);
				this->_healthPerTurn_5__3 = 0.0;
				this->_turnLen_5__2 = fVar12 * 0.5;
				__this_02 = UpgradeMgr_TypeInfo->static_fields->I;
				if (__this_02 == (UpgradeMgr_o *)0x0) goto LAB_18041f92f;
				pPVar8 = UpgradeMgr__GetPassive(__this_02,0x12);
				__this_00->_tgtPassive = pPVar8;
				thunk_FUN_180331db0(&__this_00->_tgtPassive);
				if (__this_00->_tgtPassive == (PassiveInst_o *)0x0) {
					fVar12 = 5.0;
				}
				else {
					iVar7 = (*((__this_00->_tgtPassive)->klass->vtable)._5_GetProperty.methodPtr)();
					fVar12 = ((float)iVar7 / 60.0) * this->_turnLen_5__2;
				}
				this->_healthPerTurn_5__3 = fVar12;
				pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18041f92f;
				this->_startTime_5__4 = pBVar2->ElapsedTime;
				goto LAB_18041f782;
			}
			this->__1__state = 1;
			this->__2__current = 0.0;
	LAB_18041f66c:
			bVar5 = true;
		}
		else {
			if (iVar7 == 2) {
				this->__1__state = -1;
				if (__this_00 == (GridPieceObjAlly_o *)0x0) goto LAB_18041f92f;
	LAB_18041f782:
				pGVar1 = __this_00->super.Inst;
				if (pGVar1 == (GridPieceInst_o *)0x0) goto LAB_18041f92f;
				if (pGVar1->CurState != 1) {
					pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18041f92f;
					if (this->_turnLen_5__2 <= pBVar2->ElapsedTime - this->_startTime_5__4) {
						pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						if (pUVar9 == (UnityEngine_Transform_o *)0x0) {
	LAB_18041f92f:
							FUN_1802b5710();
							pcVar4 = (code *)swi(3);
							uVar6 = (*pcVar4)();
							return (bool)uVar6;
						}
						pUVar10 = UnityEngine_Transform__get_position(&UStack_38,pUVar9);
						fVar12 = pUVar10->y;
						__this_03 = CamMgr_TypeInfo->static_fields->I;
						if (__this_03 == (CamMgr_o *)0x0) goto LAB_18041f92f;
						fVar13 = CamMgr__GetMinY(__this_03);
						if (fVar13 <= fVar12) {
							__this_04 = FXMgr_TypeInfo->static_fields->I;
							pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
							if ((pUVar9 == (UnityEngine_Transform_o *)0x0) || (pUVar10 = UnityEngine_Transform__get_position(aUStack_28,pUVar9),__this_04 == (FXMgr_o *)0x0)) goto LAB_18041f92f;
							UStack_38.x = pUVar10->x;
							UStack_38.y = pUVar10->y;
							UStack_38.z = pUVar10->z;
							FXMgr__RunLifestealTrail(__this_04,&UStack_38,this->_healthPerTurn_5__3);
							uVar11 = FUN_1803a79e0(0);
							if (DAT_183441fc1 == '\0') {
								FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
								DAT_183441fc1 = '\x01';
							}
							pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
							UStack_38.x = (pUVar3->upVector).x;
							UStack_38.y = (pUVar3->upVector).y;
							UStack_38.z = (pUVar3->upVector).z;
							__this_00->RunHitTilt(uVar11,&UStack_38,0x3f800000,0x3e4ccccd) /*virtual slot 38*/;
							pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
							if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18041f92f;
							this->_startTime_5__4 = pBVar2->ElapsedTime;
						}
					}
					this->__1__state = 2;
					this->__2__current = 0.0;
					goto LAB_18041f66c;
				}
			}
			bVar5 = false;
		}
		return bVar5;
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
	// RVA: 0x41F940 Offset: 0x41ED40 VA: 0x18041F940 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjAlly_<_RunHealer>d__10__System_Collections_IEnumerator_Reset(GridPieceObjAlly___RunHealer_d__10_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjAlly_<_RunHealer>d__10_System_Collections_IEnumerator_Reset__);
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
