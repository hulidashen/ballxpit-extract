// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjLaser（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjLaser : GridPieceObj // TypeDefIndex: 619
{
	// Fields
	private CoroutineHandle _update; // 0x1A0
	[Header("Laser")]
	public float MinShootCycle; // 0x1A4
	public float MaxShootCycle; // 0x1A8
	public float PreviewLength; // 0x1AC
	public float LaserWidth; // 0x1B0
	public LineFXType LaserType; // 0x1B4
	public Transform XfmLaserStart; // 0x1B8

	// Methods

	// RVA: 0x429470 Offset: 0x428870 VA: 0x180429470 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjLaser__Init(GridPieceObjLaser_o *this, GridPieceInst_o *inst, MethodInfo *method)
		EnemyMeshController_o *pEVar1;
		code *pcVar2;
		bool bVar3;
		MEC_CoroutineHandle_o MVar4;
		UnityEngine_Transform_o *pUVar5;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_18344200a == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Transform>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12591/*"LaserStart"*/);
			DAT_18344200a = '\x01';
		}
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		pEVar1 = this->super.MeshController;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pEVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pEVar1 = this->super.MeshController;
			if (pEVar1 == (EnemyMeshController_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			if (pEVar1->TaggedXfms != (System_Collections_Generic_Dictionary_string__Transform__o *)0x0) {
				pUVar5 = (UnityEngine_Transform_o *)System_Collections_Generic_Dictionary<object,_object>__get_Item((System_Collections_Generic_Dictionary_object__object__o *)pEVar1->TaggedXfms,(Il2CppObject *)"LaserStart",(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<string,_Transform>_get_Item__);
				this->XfmLaserStart = pUVar5;
				thunk_FUN_180331db0(&this->XfmLaserStart);
			}
		}
		if (DAT_18344200c == '\0') {
			FUN_1802b54c0(&GridPieceObjLaser_<_MyUpdate>d__10_TypeInfo);
			DAT_18344200c = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjLaser_<_MyUpdate>d__10_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
		MVar4 = MEC_Timing__RunCoroutine(coroutine);
		this->_update._id = (int32_t)MVar4._id;
		return;
	}

	// RVA: 0x4295F0 Offset: 0x4289F0 VA: 0x1804295F0 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjLaser__Reset(GridPieceObjLaser_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_18344200b == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344200b = '\x01';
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

	[IteratorStateMachine(typeof(GridPieceObjLaser.<_MyUpdate>d__10))]
	// RVA: 0x429650 Offset: 0x428A50 VA: 0x180429650
	private IEnumerator<float> _MyUpdate()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjLaser___MyUpdate(GridPieceObjLaser_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344200c == '\0') {
			FUN_1802b54c0(&GridPieceObjLaser_<_MyUpdate>d__10_TypeInfo);
			DAT_18344200c = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjLaser_<_MyUpdate>d__10_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x429460 Offset: 0x428860 VA: 0x180429460 Slot: 47
	public override float GetLocalPlatformTopZ()
	{
		// Ghidra: float GridPieceObjLaser__GetLocalPlatformTopZ(GridPieceObjLaser_o *this, MethodInfo *method)
		return -0.45;
	}

	// RVA: 0x4296C0 Offset: 0x428AC0 VA: 0x1804296C0
	public void .ctor()
	{
		// Ghidra: void GridPieceObjLaser___ctor(GridPieceObjLaser_o *this, MethodInfo *method)
		this->MinShootCycle = 0.5;
		this->MaxShootCycle = 1.0;
		this->PreviewLength = 3.0;
		this->LaserWidth = 0.5;
		this->LaserType = 2;
		GridPieceObj___ctor((GridPieceObj_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceObjLaser.<_MyUpdate>d__10 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 618
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjLaser <>4__this; // 0x18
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

	// RVA: 0x42DCF0 Offset: 0x42D0F0 VA: 0x18042DCF0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjLaser_<_MyUpdate>d__10__MoveNext(GridPieceObjLaser___MyUpdate_d__10_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		undefined8 uVar1;
		int iVar2;
		int32_t laserType;
		GridPieceObjLaser_o *shooter;
		GridPieceInst_o *pGVar3;
		BattleSaveData_o *pBVar4;
		UnityEngine_Vector3_StaticFields *pUVar5;
		Player_o *__this_00;
		CharBattleInst_o *__this_01;
		FXMgr_o *__this_02;
		LevelMgr_o *pLVar6;
		code *pcVar7;
		bool bVar8;
		char cVar9;
		undefined uVar10;
		int32_t dmg;
		UnityEngine_Transform_o *pUVar11;
		UnityEngine_Vector3_o *pUVar12;
		UnityEngine_Vector2_Fields v;
		UnityEngine_Transform_o *startXfm;
		float fVar13;
		float fVar14;
		float fVar15;
		float fVar16;
		UnityEngine_Vector2_Fields UStackX_8;
		undefined8 in_stack_ffffffffffffff58;
		undefined4 uVar17;
		UnityEngine_Vector3_o UStack_78;
		UnityEngine_Vector3_o aUStack_68 [6];

		uVar17 = (undefined4)((ulonglong)in_stack_ffffffffffffff58 >> 0x20);
		if (DAT_18344200d == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			DAT_18344200d = '\x01';
		}
		iVar2 = this->__1__state;
		shooter = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_18042e2ba;
			fVar14 = pBVar4->ElapsedTime;
			pLVar6 = LevelMgr_TypeInfo->static_fields->I;
			if ((pLVar6 == (LevelMgr_o *)0x0) || (fVar13 = LevelMgr__GetTurnLen(pLVar6),shooter == (GridPieceObjLaser_o *)0x0)) goto LAB_18042e2ba;
			fVar15 = UnityEngine_Random__Range(shooter->MinShootCycle,shooter->MaxShootCycle);
			this->_nextShootTime_5__2 = fVar15 * fVar13 + fVar14;
		}
		else {
			if ((iVar2 != 1) && (iVar2 != 2)) {
				return false;
			}
			this->__1__state = -1;
			if (shooter == (GridPieceObjLaser_o *)0x0) goto LAB_18042e2ba;
		}
		pGVar3 = shooter->super.Inst;
		if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_18042e2ba;
		if (pGVar3->CurState == 1) {
			return false;
		}
		if (pGVar3->CurState != 0) {
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
		}
		pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_18042e2ba;
		bVar8 = BattleSaveData__IsGameplayOver(pBVar4);
		if (bVar8) {
			return false;
		}
		pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_18042e2ba;
		if (pBVar4->ElapsedTime < this->_nextShootTime_5__2) goto LAB_18042e261;
		pGVar3 = shooter->super.Inst;
		if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_18042e2ba;
		bVar8 = GridPieceInst__IsFrozen(pGVar3);
		if (bVar8) goto LAB_18042e261;
		cVar9 = (*(((GridPieceObj_c *)shooter->klass)->vtable)._22_IsTopOfStack.methodPtr)(shooter);
		if (cVar9 != '\0') {
			if (DAT_183441fc1 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441fc1 = '\x01';
			}
			pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
			UStack_78.x = (pUVar5->upVector).x;
			UStack_78.y = (pUVar5->upVector).y;
			UStack_78.z = (pUVar5->upVector).z;
			(*(((GridPieceObj_c *)shooter->klass)->vtable)._38_RunHitTilt.methodPtr)(shooter,0xbf80000000000000,&UStack_78,0x3f800000,CONCAT44(uVar17,0x3e4ccccd),(((GridPieceObj_c *)shooter->klass)->vtable)._38_RunHitTilt.method);
			__this_00 = Player_TypeInfo->static_fields->I;
			if ((__this_00 == (Player_o *)0x0) || (pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar11 == (UnityEngine_Transform_o *)0x0)) goto LAB_18042e2ba;
			pUVar12 = UnityEngine_Transform__get_position(aUStack_68,pUVar11);
			UStack_78.x = pUVar12->x;
			UStack_78.y = pUVar12->y;
			UStack_78.z = pUVar12->z;
			pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)shooter);
			if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18042e2ba;
			pUVar12 = UnityEngine_Transform__get_position(aUStack_68,pUVar11);
			uVar1._0_4_ = pUVar12->x;
			uVar1._4_4_ = pUVar12->y;
			UStackX_8 = (UnityEngine_Vector2_Fields) CONCAT44(UStack_78.y - (float)((ulonglong)uVar1 >> 0x20),UStack_78.x - (float)uVar1);
			v = (UnityEngine_Vector2_Fields) UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&UStackX_8);
			pGVar3 = shooter->super.Inst;
			UStackX_8 = v;
			if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_18042e2ba;
			bVar8 = GridPieceInst__HasStatusEffect(pGVar3,10);
			if (bVar8) {
	LAB_18042e0ab:
				fVar14 = UnityEngine_Random__get_value();
				UStackX_8 = (UnityEngine_Vector2_Fields) Mathk__Rotate((UnityEngine_Vector2_o)v,fVar14 * 45.0 - 22.5);
			}
			else {
				__this_01 = CharBattleInst_TypeInfo->static_fields->I;
				if (__this_01 == (CharBattleInst_o *)0x0) goto LAB_18042e2ba;
				bVar8 = CharBattleInst__HasProp(__this_01,0x13);
				if (bVar8) goto LAB_18042e0ab;
			}
			startXfm = UnityEngine_Component__get_transform((UnityEngine_Component_o *)shooter);
			pUVar11 = shooter->XfmLaserStart;
			bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0);
			if (bVar8) {
				startXfm = shooter->XfmLaserStart;
			}
			laserType = shooter->LaserType;
			__this_02 = FXMgr_TypeInfo->static_fields->I;
			pGVar3 = shooter->super.Inst;
			fVar15 = UStackX_8.y;
			fVar14 = shooter->PreviewLength;
			fVar13 = shooter->LaserWidth;
			if ((pGVar3 == (GridPieceInst_o *)0x0) || (dmg = GridPieceInst__GetArrowDamage(pGVar3), __this_02 == (FXMgr_o *)0x0)) goto LAB_18042e2ba;
			UStack_78.y = fVar15;
			UStack_78.x = UStackX_8.x;
			UStack_78.z = 0.0;
			FXMgr__CreateEnemyLaser(__this_02,laserType,(GridPieceObj_o *)shooter,startXfm,&UStack_78,fVar14,fVar13,dmg);
		}
		pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar4 != (BattleSaveData_o *)0x0) {
			fVar14 = pBVar4->ElapsedTime;
			fVar13 = shooter->PreviewLength;
			pLVar6 = LevelMgr_TypeInfo->static_fields->I;
			if (pLVar6 != (LevelMgr_o *)0x0) {
				fVar15 = LevelMgr__GetTurnLen(pLVar6);
				fVar16 = UnityEngine_Random__Range(shooter->MinShootCycle,shooter->MaxShootCycle);
				this->_nextShootTime_5__2 = fVar16 * fVar15 + fVar13 + fVar14;
	LAB_18042e261:
				this->__1__state = 2;
				this->__2__current = 0.0;
				return true;
			}
		}
	LAB_18042e2ba:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar10 = (*pcVar7)();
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
	// RVA: 0x42E2C0 Offset: 0x42D6C0 VA: 0x18042E2C0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjLaser_<_MyUpdate>d__10__System_Collections_IEnumerator_Reset(GridPieceObjLaser___MyUpdate_d__10_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjLaser_<_MyUpdate>d__10_System_Collections_IEnumerator_Reset__);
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
