// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjCannon（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjCannon : GridPieceObj // TypeDefIndex: 572
{
	// Fields
	private CoroutineHandle _update; // 0x1A0
	[Header("Cannon")]
	public float MinShootCycle; // 0x1A4
	public float MaxShootCycle; // 0x1A8
	public float PreviewLength; // 0x1AC
	public float CannonRadius; // 0x1B0

	// Methods

	// RVA: 0x4129D0 Offset: 0x411DD0 VA: 0x1804129D0 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjCannon__Init(GridPieceObjCannon_o *this, GridPieceInst_o *inst, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183441f8a == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f8a = '\x01';
		}
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		if (DAT_183441f8c == '\0') {
			FUN_1802b54c0(&GridPieceObjCannon_<_MyUpdate>d__8_TypeInfo);
			DAT_183441f8c = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjCannon_<_MyUpdate>d__8_TypeInfo);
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

	// RVA: 0x412AB0 Offset: 0x411EB0 VA: 0x180412AB0 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjCannon__Reset(GridPieceObjCannon_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_183441f8b == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f8b = '\x01';
		}
		GridPieceObj__Reset((GridPieceObj_o *)this);
		handle._id = (MEC_CoroutineHandle_Fields)this->_update._id;
		MEC_Timing__KillCoroutines(handle);
		return;
	}

	// RVA: 0x411D10 Offset: 0x411110 VA: 0x180411D10
	private float PickRandomCycle()
	{
		// Ghidra: float GridPieceObjLaser__PickRandomCycle__ICF6(GridPieceObjLaser_o *this, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		float fVar1;

		fVar1 = UnityEngine_Random__Range(this->MinShootCycle,this->MaxShootCycle);
		return fVar1;
	}

	[IteratorStateMachine(typeof(GridPieceObjCannon.<_MyUpdate>d__8))]
	// RVA: 0x412B10 Offset: 0x411F10 VA: 0x180412B10
	private IEnumerator<float> _MyUpdate()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjCannon___MyUpdate(GridPieceObjCannon_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441f8c == '\0') {
			FUN_1802b54c0(&GridPieceObjCannon_<_MyUpdate>d__8_TypeInfo);
			DAT_183441f8c = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjCannon_<_MyUpdate>d__8_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x412B80 Offset: 0x411F80 VA: 0x180412B80
	public void .ctor()
	{
		// Ghidra: void GridPieceObjCannon___ctor(GridPieceObjCannon_o *this, MethodInfo *method)
		this->MinShootCycle = 0.5;
		this->MaxShootCycle = 1.0;
		this->PreviewLength = 3.0;
		this->CannonRadius = 1.0;
		GridPieceObj___ctor((GridPieceObj_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceObjCannon.<_MyUpdate>d__8 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 571
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjCannon <>4__this; // 0x18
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

	// RVA: 0x419130 Offset: 0x418530 VA: 0x180419130 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjCannon_<_MyUpdate>d__8__MoveNext(GridPieceObjCannon___MyUpdate_d__8_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		undefined8 uVar1;
		undefined8 uVar2;
		int iVar3;
		float fVar4;
		GridPieceObjCannon_o *__this_00;
		GridPieceInst_o *pGVar5;
		BattleSaveData_o *pBVar6;
		UnityEngine_Vector3_StaticFields *pUVar7;
		AudioMgr_o *pAVar8;
		FXMgr_o *__this_01;
		Player_o *__this_02;
		LevelMgr_o *pLVar9;
		code *pcVar10;
		bool bVar11;
		char cVar12;
		undefined uVar13;
		int32_t iVar14;
		UnityEngine_Transform_o *pUVar15;
		UnityEngine_Vector3_o *pUVar16;
		int32_t type;
		float fVar17;
		float fVar18;
		float fVar19;
		undefined8 in_stack_ffffffffffffff68;
		undefined4 uVar20;
		UnityEngine_Vector3_o UStack_78;
		UnityEngine_Vector3_o aUStack_68 [6];

		uVar20 = (undefined4)((ulonglong)in_stack_ffffffffffffff68 >> 0x20);
		if (DAT_183441f8d == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9850/*"event:/enemy/cannon_shoot"*/);
			FUN_1802b54c0(&StringLiteral_9857/*"event:/enemy/cannon_shoot_big"*/);
			DAT_183441f8d = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar6 == (BattleSaveData_o *)0x0) goto LAB_1804196bb;
			fVar4 = pBVar6->ElapsedTime;
			pLVar9 = LevelMgr_TypeInfo->static_fields->I;
			if ((pLVar9 == (LevelMgr_o *)0x0) || (fVar17 = LevelMgr__GetTurnLen(pLVar9),__this_00 == (GridPieceObjCannon_o *)0x0)) goto LAB_1804196bb;
			fVar18 = UnityEngine_Random__Range(__this_00->MinShootCycle,__this_00->MaxShootCycle);
			this->_nextShootTime_5__2 = fVar18 * fVar17 + fVar4;
		}
		else {
			if ((iVar3 != 1) && (iVar3 != 2)) {
				return false;
			}
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjCannon_o *)0x0) goto LAB_1804196bb;
		}
		pGVar5 = __this_00->super.Inst;
		if (pGVar5 != (GridPieceInst_o *)0x0) {
			if (pGVar5->CurState == 1) {
				return false;
			}
			if (pGVar5->CurState != 0) {
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
			pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar6 != (BattleSaveData_o *)0x0) {
				bVar11 = BattleSaveData__IsGameplayOver(pBVar6);
				if (bVar11) {
					return false;
				}
				pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar6 != (BattleSaveData_o *)0x0) {
					type = 0;
					if (pBVar6->ElapsedTime < this->_nextShootTime_5__2) {
	LAB_180419655:
						this->__1__state = 2;
						this->__2__current = 0.0;
						return (bool)1;
					}
					pGVar5 = __this_00->super.Inst;
					if (pGVar5 == (GridPieceInst_o *)0x0) goto LAB_1804196bb;
					bVar11 = GridPieceInst__IsFrozen(pGVar5);
					if (bVar11) goto LAB_180419655;
					cVar12 = (*(__this_00->klass->vtable)._22_IsTopOfStack.methodPtr)(__this_00);
					if (cVar12 != '\0') {
						if (DAT_183441fc1 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441fc1 = '\x01';
						}
						pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
						UStack_78.x = (pUVar7->upVector).x;
						UStack_78.y = (pUVar7->upVector).y;
						UStack_78.z = (pUVar7->upVector).z;
						__this_00->RunHitTilt(0xbf80000000000000,&UStack_78,0x3f800000,CONCAT44(uVar20,0x3e4ccccd)) /*virtual slot 38*/;
						iVar14 = __this_00->super.Type;
						bVar11 = StatUtl__IsBoss(iVar14);
						if (bVar11) {
							pAVar8 = AudioMgr_TypeInfo->static_fields->I;
							pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
							if (pAVar8 == (AudioMgr_o *)0x0) goto LAB_1804196bb;
							AudioMgr__PlayEvent(pAVar8,"event:/enemy/cannon_shoot_big",pUVar15,1.0);
							type = 1;
						}
						else {
							pAVar8 = AudioMgr_TypeInfo->static_fields->I;
							pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
							if (pAVar8 == (AudioMgr_o *)0x0) goto LAB_1804196bb;
							AudioMgr__PlayEvent(pAVar8,"event:/enemy/cannon_shoot",pUVar15,1.0);
						}
						__this_01 = FXMgr_TypeInfo->static_fields->I;
						pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto LAB_1804196bb;
						pUVar16 = UnityEngine_Transform__get_position(aUStack_68,pUVar15);
						uVar1._0_4_ = pUVar16->x;
						uVar1._4_4_ = pUVar16->y;
						fVar4 = pUVar16->z;
						__this_02 = Player_TypeInfo->static_fields->I;
						if ((__this_02 == (Player_o *)0x0) || (pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_02),pUVar15 == (UnityEngine_Transform_o *)0x0)) goto LAB_1804196bb;
						pUVar16 = UnityEngine_Transform__get_position(aUStack_68,pUVar15);
						pGVar5 = __this_00->super.Inst;
						fVar17 = __this_00->PreviewLength;
						fVar18 = __this_00->CannonRadius;
						uVar2._0_4_ = pUVar16->x;
						uVar2._4_4_ = pUVar16->y;
						fVar19 = pUVar16->z;
						if ((pGVar5 == (GridPieceInst_o *)0x0) || (iVar14 = GridPieceInst__GetArrowDamage(pGVar5),__this_01 == (FXMgr_o *)0x0)) goto LAB_1804196bb;
						UStack_78._0_8_ = uVar2;
						UStack_78.z = fVar19;
						aUStack_68[0]._0_8_ = uVar1;
						aUStack_68[0].z = fVar4;
						FXMgr__CreateCannonball(__this_01,type,aUStack_68,&UStack_78,fVar17,fVar18,iVar14);
					}
					pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar6 != (BattleSaveData_o *)0x0) {
						fVar4 = pBVar6->ElapsedTime;
						fVar17 = __this_00->PreviewLength;
						pLVar9 = LevelMgr_TypeInfo->static_fields->I;
						if (pLVar9 != (LevelMgr_o *)0x0) {
							fVar18 = LevelMgr__GetTurnLen(pLVar9);
							fVar19 = UnityEngine_Random__Range(__this_00->MinShootCycle,__this_00->MaxShootCycle);
							this->_nextShootTime_5__2 = fVar19 * fVar18 + fVar17 + fVar4;
							goto LAB_180419655;
						}
					}
				}
			}
		}
	LAB_1804196bb:
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		uVar13 = (*pcVar10)();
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
	// RVA: 0x4196D0 Offset: 0x418AD0 VA: 0x1804196D0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjCannon_<_MyUpdate>d__8__System_Collections_IEnumerator_Reset(GridPieceObjCannon___MyUpdate_d__8_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjCannon_<_MyUpdate>d__8_System_Collections_IEnumerator_Reset__);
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
