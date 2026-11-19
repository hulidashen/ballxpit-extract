// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjSpawner（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjSpawner : GridPieceObj // TypeDefIndex: 736
{
	// Fields
	private CoroutineHandle _update; // 0x1A0
	public float MinSpawnCycle; // 0x1A4
	public float MaxSpawnCycle; // 0x1A8
	public GridPieceType SpawnedType; // 0x1AC
	public int MinSpawned; // 0x1B0
	public int MaxSpawned; // 0x1B4
	public float SpawnRange; // 0x1B8
	private List<Vector3> _spawnPos; // 0x1C0

	// Methods

	// RVA: 0x45C400 Offset: 0x45B800 VA: 0x18045C400 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjSpawner__Init(GridPieceObjSpawner_o *this, GridPieceInst_o *inst, MethodInfo *method)
		char cVar1;
		MEC_CoroutineHandle_o MVar2;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_18344213d == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344213d = '\x01';
		}
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		cVar1 = (*(this->klass->vtable)._22_IsTopOfStack.methodPtr)(this);
		if (cVar1 != '\0') {
			if (DAT_18344213f == '\0') {
				FUN_1802b54c0(&GridPieceObjSpawner_<_MyUpdate>d__11_TypeInfo);
				DAT_18344213f = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSpawner_<_MyUpdate>d__11_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[1].monitor = this;
			thunk_FUN_180331db0(&msg[1].monitor);
			gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
			MVar2 = MEC_Timing__RunCoroutine(coroutine);
			this->_update._id = (int32_t)MVar2._id;
		}
		return;
	}

	// RVA: 0x45C4F0 Offset: 0x45B8F0 VA: 0x18045C4F0 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjSpawner__Reset(GridPieceObjSpawner_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_18344213e == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344213e = '\x01';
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

	[IteratorStateMachine(typeof(GridPieceObjSpawner.<_MyUpdate>d__11))]
	// RVA: 0x45C550 Offset: 0x45B950 VA: 0x18045C550
	private IEnumerator<float> _MyUpdate()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjSpawner___MyUpdate(GridPieceObjSpawner_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344213f == '\0') {
			FUN_1802b54c0(&GridPieceObjSpawner_<_MyUpdate>d__11_TypeInfo);
			DAT_18344213f = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSpawner_<_MyUpdate>d__11_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x45C5C0 Offset: 0x45B9C0 VA: 0x18045C5C0
	public void .ctor()
	{
		// Ghidra: void GridPieceObjSpawner___ctor(GridPieceObjSpawner_o *this, MethodInfo *method)
		System_Collections_Generic_List_Vector3__o *__this_00;

		if (DAT_183442140 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector3>_TypeInfo);
			DAT_183442140 = '\x01';
		}
		this->MinSpawnCycle = 2.0;
		this->MaxSpawnCycle = 3.0;
		this->SpawnedType = 2;
		this->MinSpawned = 1;
		this->MaxSpawned = 1;
		this->SpawnRange = 1.0;
		__this_00 = (System_Collections_Generic_List_Vector3__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector3>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector3>__ctor__);
		this->_spawnPos = __this_00;
		thunk_FUN_180331db0(&this->_spawnPos);
		GridPieceObj___ctor((GridPieceObj_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceObjSpawner.<_MyUpdate>d__11 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 735
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjSpawner <>4__this; // 0x18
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

	// RVA: 0x467A00 Offset: 0x466E00 VA: 0x180467A00 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjSpawner_<_MyUpdate>d__11__MoveNext(GridPieceObjSpawner___MyUpdate_d__11_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		float fVar2;
		int iVar3;
		uint uVar4;
		GridPieceObjSpawner_o *src;
		GridPieceInst_o *pGVar5;
		BattleSaveData_o *pBVar6;
		UnityEngine_Vector3_StaticFields *pUVar7;
		AudioMgr_o *__this_00;
		System_Collections_Generic_List_Vector3__o *pSVar8;
		GridMgr_o *pGVar9;
		ThreadSafeRandom_o *__this_01;
		InfoDB_o *pIVar10;
		GridPieceInfo_array *pGVar11;
		LevelMgr_o *pLVar12;
		code *pcVar13;
		bool bVar14;
		undefined uVar15;
		int32_t nToSpawn;
		UnityEngine_Transform_o *tgtXfm;
		float fVar16;
		float fVar17;
		undefined8 in_stack_ffffffffffffffa8;
		undefined4 uVar18;
		undefined8 uStack_38;
		float fStack_30;

		uVar18 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
		if (DAT_183442141 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_Clear__);
			FUN_1802b54c0(&StringLiteral_9997/*"event:/enemy/spawn_small"*/);
			DAT_183442141 = '\x01';
		}
		iVar3 = this->__1__state;
		src = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar6 == (BattleSaveData_o *)0x0) goto LAB_180467e20;
			fVar2 = pBVar6->ElapsedTime;
			pLVar12 = LevelMgr_TypeInfo->static_fields->I;
			if ((pLVar12 == (LevelMgr_o *)0x0) || (fVar16 = LevelMgr__GetTurnLen(pLVar12),src == (GridPieceObjSpawner_o *)0x0)) goto LAB_180467e20;
			fVar17 = UnityEngine_Random__Range(src->MinSpawnCycle,src->MaxSpawnCycle);
			this->_nextShootTime_5__2 = fVar17 * fVar16 + fVar2;
		}
		else {
			if ((iVar3 != 1) && (iVar3 != 2)) {
				return false;
			}
			this->__1__state = -1;
			if (src == (GridPieceObjSpawner_o *)0x0) goto LAB_180467e20;
		}
		pGVar5 = src->super.Inst;
		if (pGVar5 == (GridPieceInst_o *)0x0) goto LAB_180467e20;
		if (pGVar5->CurState == 1) {
			return false;
		}
		if (pGVar5->CurState == 0) {
			pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar6 == (BattleSaveData_o *)0x0) goto LAB_180467e20;
			fVar2 = pBVar6->ElapsedTime;
			if ((this->_nextShootTime_5__2 <= fVar2) && (bVar14 = GridPieceInst__IsFrozen(src->super.Inst), !bVar14)) {
				if (DAT_183441fc1 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441fc1 = '\x01';
				}
				pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
				uStack_38._0_4_ = (pUVar7->upVector).x;
				uStack_38._4_4_ = (pUVar7->upVector).y;
				fStack_30 = (pUVar7->upVector).z;
				(*(((GridPieceObj_c *)src->klass)->vtable)._38_RunHitTilt.methodPtr)(src,0xbf80000000000000,&uStack_38,0x3f800000,CONCAT44(uVar18,0x3e4ccccd),(((GridPieceObj_c *)src->klass)->vtable)._38_RunHitTilt.method);
				__this_00 = AudioMgr_TypeInfo->static_fields->I;
				tgtXfm = UnityEngine_Component__get_transform((UnityEngine_Component_o *)src);
				if (__this_00 == (AudioMgr_o *)0x0) {
	LAB_180467e20:
					FUN_1802b5710();
					pcVar13 = (code *)swi(3);
					uVar15 = (*pcVar13)();
					return (bool)uVar15;
				}
				AudioMgr__PlayEvent(__this_00,"event:/enemy/spawn_small",tgtXfm,1.0);
				pSVar8 = src->_spawnPos;
				if (pSVar8 == (System_Collections_Generic_List_Vector3__o *)0x0) goto LAB_180467e20;
				piVar1 = &pSVar8->_version;
				*piVar1 = *piVar1 + 1;
				pSVar8->_size = 0;
				pGVar9 = GridMgr_TypeInfo->static_fields->I;
				if ((pGVar9 == (GridMgr_o *)0x0) || (__this_01 = pGVar9->MiscRndThreadSafe, __this_01 == (ThreadSafeRandom_o *)0x0)) goto LAB_180467e20;
				nToSpawn = ThreadSafeRandom__RandomRange(__this_01,src->MinSpawned,src->MaxSpawned + 1);
				pIVar10 = InfoDB_TypeInfo->static_fields->I;
				if ((pIVar10 == (InfoDB_o *)0x0) || (pGVar11 = pIVar10->GridPieces, pGVar11 == (GridPieceInfo_array *)0x0)) goto LAB_180467e20;
				uVar4 = src->SpawnedType;
				if (*(uint *)&pGVar11->max_length <= uVar4) {
					FUN_1802b5700();
					pcVar13 = (code *)swi(3);
					uVar15 = (*pcVar13)();
					return (bool)uVar15;
				}
				pGVar9 = GridMgr_TypeInfo->static_fields->I;
				if (pGVar9 == (GridMgr_o *)0x0) goto LAB_180467e20;
				GridMgr__SpawnFromPiece(pGVar9,(GridPieceObj_o *)src,nToSpawn,pGVar11->m_Items[(int)uVar4],src->SpawnRange,src->_spawnPos);
				pLVar12 = LevelMgr_TypeInfo->static_fields->I;
				if (pLVar12 == (LevelMgr_o *)0x0) goto LAB_180467e20;
				fVar16 = LevelMgr__GetTurnLen(pLVar12);
				fVar17 = UnityEngine_Random__Range(src->MinSpawnCycle,src->MaxSpawnCycle);
				this->_nextShootTime_5__2 = fVar17 * fVar16 + fVar2;
			}
			this->__1__state = 2;
			this->__2__current = 0.0;
		}
		else {
			this->__1__state = 1;
			this->__2__current = 0.0;
		}
		return true;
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
	// RVA: 0x467E30 Offset: 0x467230 VA: 0x180467E30 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjSpawner_<_MyUpdate>d__11__System_Collections_IEnumerator_Reset(GridPieceObjSpawner___MyUpdate_d__11_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjSpawner_<_MyUpdate>d__11_System_Collections_IEnumerator_Reset__);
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
