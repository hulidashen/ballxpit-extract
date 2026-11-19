// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjGold（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjGold : GridPieceObj // TypeDefIndex: 613
{
	// Fields
	public int MinGold; // 0x1A0
	public int MaxGold; // 0x1A4
	public TextMeshPro TxtNumGold; // 0x1A8
	private CoroutineHandle _update; // 0x1B0

	// Methods

	// RVA: 0x428C50 Offset: 0x428050 VA: 0x180428C50 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjGold__Init(GridPieceObjGold_o *this, GridPieceInst_o *inst, MethodInfo *method)
		UpgradeMgr_o *__this_00;
		GridPieceInst_o *pGVar1;
		TMPro_TextMeshPro_o *pTVar2;
		code *pcVar3;
		int32_t iVar4;
		MEC_CoroutineHandle_o MVar5;
		PassiveInst_o *pPVar6;
		UnityEngine_GameObject_o *pUVar7;
		Il2CppObject *msg;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183441ff8 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_183441ff8 = '\x01';
		}
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		__this_00 = UpgradeMgr_TypeInfo->static_fields->I;
		if (__this_00 != (UpgradeMgr_o *)0x0) {
			pPVar6 = UpgradeMgr__GetPassive(__this_00,9);
			if (pPVar6 != (PassiveInst_o *)0x0) {
				iVar4 = pPVar6->GetProperty(0x44,0xffffffff) /*virtual slot 5*/;
				this->MinGold = iVar4;
				iVar4 = pPVar6->GetProperty(0x45,0xffffffff) /*virtual slot 5*/;
				this->MaxGold = iVar4;
			}
			pGVar1 = this->super.Inst;
			if (pGVar1 != (GridPieceInst_o *)0x0) {
				pGVar1->ExtraNum = this->MinGold;
				pTVar2 = this->TxtNumGold;
				if (pTVar2 != (TMPro_TextMeshPro_o *)0x0) {
					pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar2);
					if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar7,true);
						pGVar1 = this->super.Inst;
						pTVar2 = this->TxtNumGold;
						if (pGVar1 != (GridPieceInst_o *)0x0) {
							System_Int32__ToString((int)pGVar1 + 0x4c);
							if (pTVar2 != (TMPro_TextMeshPro_o *)0x0) {
								(*(pTVar2->klass->vtable)._66_set_text.methodPtr)(pTVar2);
								if (DAT_183441ffa == '\0') {
									FUN_1802b54c0(&GridPieceObjGold_<_MyUpdate>d__6_TypeInfo);
									DAT_183441ffa = '\x01';
								}
								msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjGold_<_MyUpdate>d__6_TypeInfo);
								Mathk__Log__ICF1633(msg);
								*(undefined4 *)&msg[1].klass = 0;
								msg[1].monitor = this;
								thunk_FUN_180331db0(&msg[1].monitor);
								pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
								coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,pUVar7);
								MVar5 = MEC_Timing__RunCoroutine(coroutine);
								this->_update._id = (int32_t)MVar5._id;
								return;
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x428E90 Offset: 0x428290 VA: 0x180428E90 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjGold__Reset(GridPieceObjGold_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_183441ff9 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441ff9 = '\x01';
		}
		GridPieceObj__Reset((GridPieceObj_o *)this);
		handle._id = (MEC_CoroutineHandle_Fields)this->_update._id;
		MEC_Timing__KillCoroutines(handle);
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjGold.<_MyUpdate>d__6))]
	// RVA: 0x428EF0 Offset: 0x4282F0 VA: 0x180428EF0
	private IEnumerator<float> _MyUpdate()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjGold___MyUpdate(GridPieceObjGold_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441ffa == '\0') {
			FUN_1802b54c0(&GridPieceObjGold_<_MyUpdate>d__6_TypeInfo);
			DAT_183441ffa = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjGold_<_MyUpdate>d__6_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x428AB0 Offset: 0x427EB0 VA: 0x180428AB0 Slot: 48
	public override void AttackPlayer()
	{
		// Ghidra: void GridPieceObjGold__AttackPlayer(GridPieceObjGold_o *this, MethodInfo *method)
		GridMgr_o *__this_00;
		code *pcVar1;

		if (DAT_183441ffb == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_183441ffb = '\x01';
		}
		__this_00 = GridMgr_TypeInfo->static_fields->I;
		if (__this_00 != (GridMgr_o *)0x0) {
			GridMgr__KillPiece(__this_00,(GridPieceObj_o *)this);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x428B20 Offset: 0x427F20 VA: 0x180428B20 Slot: 49
	public override void AttackTortoise(PetObjTortoise tortoise)
	{
		// Ghidra: void GridPieceObjGold__AttackTortoise(GridPieceObjGold_o *this, PetObjTortoise_o *tortoise, MethodInfo *method)
		GridMgr_o *__this_00;
		code *pcVar1;

		if (DAT_183441ffc == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_183441ffc = '\x01';
		}
		__this_00 = GridMgr_TypeInfo->static_fields->I;
		if (__this_00 != (GridMgr_o *)0x0) {
			GridMgr__KillPiece(__this_00,(GridPieceObj_o *)this);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x428B90 Offset: 0x427F90 VA: 0x180428B90 Slot: 57
	public override void Die(bool runDeathAnim)
	{
		// Ghidra: void GridPieceObjGold__Die(GridPieceObjGold_o *this, bool runDeathAnim, MethodInfo *method)
		TMPro_TextMeshPro_o *__this_00;
		code *pcVar1;
		UnityEngine_GameObject_o *__this_01;

		GridPieceObj__Die((GridPieceObj_o *)this,runDeathAnim);
		__this_00 = this->TxtNumGold;
		if (__this_00 != (TMPro_TextMeshPro_o *)0x0) {
			__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(__this_01,false);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x428BE0 Offset: 0x427FE0 VA: 0x180428BE0 Slot: 41
	public override void DropDeathStuff()
	{
		// Ghidra: void GridPieceObjGold__DropDeathStuff(GridPieceObjGold_o *this, MethodInfo *method)
		GridPieceInst_o *pGVar1;
		PickupMgr_o *__this_00;
		code *pcVar2;

		if (DAT_183441ffd == '\0') {
			FUN_1802b54c0(&PickupMgr_TypeInfo);
			DAT_183441ffd = '\x01';
		}
		pGVar1 = this->super.Inst;
		if ((pGVar1 != (GridPieceInst_o *)0x0) && (__this_00 = PickupMgr_TypeInfo->static_fields->I, __this_00 != (PickupMgr_o *)0x0)) {
			PickupMgr__DropGold(__this_00,pGVar1->ExtraNum,(GridPieceObj_o *)this,0);
			GridPieceObj__DropDeathStuff((GridPieceObj_o *)this);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x428E40 Offset: 0x428240 VA: 0x180428E40
	private void RefreshGoldInd()
	{
		// Ghidra: void GridPieceObjGold__RefreshGoldInd(GridPieceObjGold_o *this, MethodInfo *method)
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

	// RVA: 0x428F60 Offset: 0x428360 VA: 0x180428F60
	public void .ctor()
	{
		// Ghidra: void GridPieceObjGold___ctor(GridPieceObjGold_o *this, MethodInfo *method)
		this->MinGold = 3;
		this->MaxGold = 0x14;
		GridPieceObj___ctor((GridPieceObj_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceObjGold.<_MyUpdate>d__6 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 612
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjGold <>4__this; // 0x18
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

	// RVA: 0x42EFE0 Offset: 0x42E3E0 VA: 0x18042EFE0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjGold_<_MyUpdate>d__6__MoveNext(GridPieceObjGold___MyUpdate_d__6_o *this, MethodInfo *method)
		int32_t *piVar1;
		float fVar2;
		int iVar3;
		GridPieceObjGold_o *pGVar4;
		GridPieceInst_o *pGVar5;
		LevelMgr_o *__this_00;
		TMPro_TextMeshPro_o *pTVar6;
		TimeMgr_o *pTVar7;
		code *pcVar8;
		undefined uVar9;
		System_String_o *pSVar10;
		float fVar11;

		if (DAT_183441ffe == '\0') {
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441ffe = '\x01';
		}
		iVar3 = this->__1__state;
		pGVar4 = this->__4__this;
		if (iVar3 != 0) {
			if (iVar3 != 1) {
				return false;
			}
			this->__1__state = -1;
			goto LAB_18042f0c6;
		}
		this->__1__state = -1;
		if ((pGVar4 != (GridPieceObjGold_o *)0x0) && (pGVar5 = pGVar4->super.Inst, pGVar5 != (GridPieceInst_o *)0x0)) {
			fVar2 = pGVar5->Y;
			__this_00 = LevelMgr_TypeInfo->static_fields->I;
			if (__this_00 != (LevelMgr_o *)0x0) {
				fVar11 = LevelMgr__GetTurnLen(__this_00);
				this->_secPerGold_5__2 = (fVar11 * (fVar2 - 1.0)) / (float)(pGVar4->MaxGold - pGVar4->MinGold);
				while (pTVar7 = TimeMgr_TypeInfo->static_fields->I, pTVar7 != (TimeMgr_o *)0x0) {
					this->_curTime_5__3 = pTVar7->_gameTime;
					pGVar5 = pGVar4->super.Inst;
					if (pGVar5 == (GridPieceInst_o *)0x0) break;
					if (pGVar4->MaxGold <= pGVar5->ExtraNum) {
						return false;
					}
	LAB_18042f0c6:
					pTVar7 = TimeMgr_TypeInfo->static_fields->I;
					if (pTVar7 == (TimeMgr_o *)0x0) break;
					if (pTVar7->_gameTime - this->_curTime_5__3 < this->_secPerGold_5__2) {
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
					if ((pGVar4 == (GridPieceObjGold_o *)0x0) || (pGVar5 = pGVar4->super.Inst, pGVar5 == (GridPieceInst_o *)0x0)) break;
					piVar1 = &pGVar5->ExtraNum;
					*piVar1 = *piVar1 + 1;
					pGVar5 = pGVar4->super.Inst;
					pTVar6 = pGVar4->TxtNumGold;
					if ((pGVar5 == (GridPieceInst_o *)0x0) || (pSVar10 = System_Int32__ToString((int)pGVar5 + 0x4c),pTVar6 == (TMPro_TextMeshPro_o *)0x0)) break;
					pTVar6->set_text(pSVar10) /*virtual slot 66*/;
				}
			}
		}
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
	// RVA: 0x42F1C0 Offset: 0x42E5C0 VA: 0x18042F1C0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjGold_<_MyUpdate>d__6__System_Collections_IEnumerator_Reset(GridPieceObjGold___MyUpdate_d__6_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjGold_<_MyUpdate>d__6_System_Collections_IEnumerator_Reset__);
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
