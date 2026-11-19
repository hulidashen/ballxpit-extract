// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjHealer（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjHealer : GridPieceObj // TypeDefIndex: 615
{
	// Fields
	private CoroutineHandle _update; // 0x1A0
	public float MinHealCycle; // 0x1A4
	public float MaxHealCycle; // 0x1A8
	public float HealRange; // 0x1AC

	// Methods

	// RVA: 0x428F80 Offset: 0x428380 VA: 0x180428F80 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjHealer__Init(GridPieceObjHealer_o *this, GridPieceInst_o *inst, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183441fff == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441fff = '\x01';
		}
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		if (DAT_183442001 == '\0') {
			FUN_1802b54c0(&GridPieceObjHealer_<_MyUpdate>d__7_TypeInfo);
			DAT_183442001 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjHealer_<_MyUpdate>d__7_TypeInfo);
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

	// RVA: 0x429060 Offset: 0x428460 VA: 0x180429060 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjHealer__Reset(GridPieceObjHealer_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_183442000 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442000 = '\x01';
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

	[IteratorStateMachine(typeof(GridPieceObjHealer.<_MyUpdate>d__7))]
	// RVA: 0x4290C0 Offset: 0x4284C0 VA: 0x1804290C0
	private IEnumerator<float> _MyUpdate()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjHealer___MyUpdate(GridPieceObjHealer_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442001 == '\0') {
			FUN_1802b54c0(&GridPieceObjHealer_<_MyUpdate>d__7_TypeInfo);
			DAT_183442001 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjHealer_<_MyUpdate>d__7_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x429130 Offset: 0x428530 VA: 0x180429130
	public void .ctor()
	{
		// Ghidra: void GridPieceObjHealer___ctor(GridPieceObjHealer_o *this, MethodInfo *method)
		this->MinHealCycle = 1.0;
		this->MaxHealCycle = 2.0;
		this->HealRange = 5.0;
		GridPieceObj___ctor((GridPieceObj_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceObjHealer.<_MyUpdate>d__7 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 614
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjHealer <>4__this; // 0x18
	private float <nextHealTime>5__2; // 0x20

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

	// RVA: 0x42F200 Offset: 0x42E600 VA: 0x18042F200 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjHealer_<_MyUpdate>d__7__MoveNext(GridPieceObjHealer___MyUpdate_d__7_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		undefined8 uVar5;
		undefined8 uVar6;
		int iVar7;
		GridPieceObjHealer_o *y;
		GridPieceInst_o *pGVar8;
		BattleSaveData_o *pBVar9;
		UnityEngine_Vector3_StaticFields *pUVar10;
		FXMgr_o *__this_00;
		ColMgr_o *pCVar11;
		System_Collections_Generic_List_Collider2D____o *pSVar12;
		GridMgr_o *pGVar13;
		System_Collections_Generic_Dictionary_object__int__o *__this_01;
		System_Collections_Generic_Dictionary_object__object__o *__this_02;
		GridPieceInst_o *pGVar14;
		longlong lVar15;
		LevelMgr_o *pLVar16;
		code *pcVar17;
		UnityEngine_Vector2_o pointB;
		UnityEngine_Vector2_o pointA;
		char cVar18;
		bool bVar19;
		undefined uVar20;
		int32_t index;
		int32_t iVar21;
		UnityEngine_Transform_o *pUVar22;
		UnityEngine_Vector3_o *pUVar23;
		UnityEngine_Collider2D_array *results;
		int64_t iVar24;
		UnityEngine_Object_o *x;
		int32_t amt;
		longlong lVar25;
		uint uVar26;
		longlong lVar27;
		float fVar28;
		float fVar29;
		undefined8 in_stack_ffffffffffffff48;
		undefined4 uVar30;
		UnityEngine_Vector3_o UStack_a8;
		UnityEngine_Vector3_o aUStack_98 [9];

		uVar30 = (undefined4)((ulonglong)in_stack_ffffffffffffff48 >> 0x20);
		if (DAT_183442002 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
			DAT_183442002 = '\x01';
		}
		iVar7 = this->__1__state;
		y = this->__4__this;
		if (iVar7 == 0) {
			this->__1__state = -1;
			pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar9 == (BattleSaveData_o *)0x0) goto LAB_18042fa1d;
			fVar1 = pBVar9->ElapsedTime;
			pLVar16 = LevelMgr_TypeInfo->static_fields->I;
			if ((pLVar16 == (LevelMgr_o *)0x0) || (fVar28 = LevelMgr__GetTurnLen(pLVar16), y == (GridPieceObjHealer_o *)0x0)) goto LAB_18042fa1d;
			fVar29 = UnityEngine_Random__Range(y->MinHealCycle,y->MaxHealCycle);
			this->_nextHealTime_5__2 = fVar29 * fVar28 + fVar1;
		}
		else {
			if ((iVar7 != 1) && (iVar7 != 2)) {
				return false;
			}
			this->__1__state = -1;
			if (y == (GridPieceObjHealer_o *)0x0) goto LAB_18042fa1d;
		}
		pGVar8 = y->super.Inst;
		if (pGVar8 == (GridPieceInst_o *)0x0) goto LAB_18042fa1d;
		if (pGVar8->CurState == 1) {
			return false;
		}
		if ((pGVar8->CurState == 0) && (cVar18 = (*(y->klass->vtable)._21_IsBottomOfStack.methodPtr)(y), cVar18 != '\0')) {
			pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar9 == (BattleSaveData_o *)0x0) goto LAB_18042fa1d;
			fVar1 = pBVar9->ElapsedTime;
			if (this->_nextHealTime_5__2 <= fVar1) {
				pGVar8 = y->super.Inst;
				if (pGVar8 == (GridPieceInst_o *)0x0) goto LAB_18042fa1d;
				bVar19 = GridPieceInst__IsFrozen(pGVar8);
				if (!bVar19) {
					if ((bool)DAT_183441fc1 == bVar19) {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441fc1 = '\x01';
					}
					pUVar10 = UnityEngine_Vector3_TypeInfo->static_fields;
					UStack_a8.x = (pUVar10->upVector).x;
					UStack_a8.y = (pUVar10->upVector).y;
					UStack_a8.z = (pUVar10->upVector).z;
					y->RunHitTilt(0xbf80000000000000,&UStack_a8,0x3f800000,CONCAT44(uVar30,0x3e4ccccd)) /*virtual slot 38*/;
					__this_00 = FXMgr_TypeInfo->static_fields->I;
					pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)y);
					if (pUVar22 == (UnityEngine_Transform_o *)0x0) {
	LAB_18042fa1d:
						FUN_1802b5710();
						pcVar17 = (code *)swi(3);
						uVar20 = (*pcVar17)();
						return (bool)uVar20;
					}
					pUVar23 = UnityEngine_Transform__get_position(&UStack_a8,pUVar22);
					aUStack_98[0].x = pUVar23->x;
					aUStack_98[0].y = pUVar23->y;
					if (__this_00 == (FXMgr_o *)0x0) goto LAB_18042fa1d;
					UStack_a8.y = SUB84(aUStack_98[0]._0_8_,4) + 0.0;
					UStack_a8.x = (float)aUStack_98[0]._0_8_ + 0.0;
					UStack_a8.z = pUVar23->z - 0.5;
					FXMgr__CreateRadialVFX(__this_00,8,6,&UStack_a8,y->HealRange);
					pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)y);
					if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_18042fa1d;
					pUVar23 = UnityEngine_Transform__get_position(aUStack_98,pUVar22);
					fVar28 = y->HealRange;
					uVar5._0_4_ = pUVar23->x;
					uVar5._4_4_ = pUVar23->y;
					fVar29 = pUVar23->y;
					fVar2 = y->HealRange;
					pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)y);
					if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_18042fa1d;
					pUVar23 = UnityEngine_Transform__get_position(aUStack_98,pUVar22);
					fVar3 = y->HealRange;
					uVar6._0_4_ = pUVar23->x;
					uVar6._4_4_ = pUVar23->y;
					fVar4 = y->HealRange;
					pCVar11 = ColMgr_TypeInfo->static_fields->I;
					if (pCVar11 == (ColMgr_o *)0x0) goto LAB_18042fa1d;
					index = ColMgr__GetAvailColAlloc(pCVar11);
					pCVar11 = ColMgr_TypeInfo->static_fields->I;
					if ((pCVar11 == (ColMgr_o *)0x0) || (pSVar12 = pCVar11->ColAlloc,pSVar12 == (System_Collections_Generic_List_Collider2D____o *)0x0)) goto LAB_18042fa1d;
					results = (UnityEngine_Collider2D_array *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar12,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
					iVar21 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemies;
					pointB.y = fVar4 * 0.5 + (float)((ulonglong)uVar6 >> 0x20);
					pointB.x = fVar3 * 0.5 + (float)uVar6;
					pointA.y = fVar29 - fVar2 * 0.5;
					pointA.x = (float)uVar5 - fVar28 * 0.5;
					iVar21 = UnityEngine_Physics2D__OverlapAreaNonAlloc(pointA,pointB,results,iVar21);
					uVar26 = 0;
					if (0 < iVar21) {
						lVar27 = 0;
						lVar25 = 0x20;
						do {
							pGVar13 = GridMgr_TypeInfo->static_fields->I;
							if (pGVar13 == (GridMgr_o *)0x0) goto LAB_18042fa1d;
							__this_01 = (System_Collections_Generic_Dictionary_object__int__o *)pGVar13->PieceColDict;
							pCVar11 = ColMgr_TypeInfo->static_fields->I;
							if (((pCVar11 == (ColMgr_o *)0x0) || (pSVar12 = pCVar11->ColAlloc,pSVar12 == (System_Collections_Generic_List_Collider2D____o *)0x0)) || (iVar24 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar12,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Collider2D[]>_get_Item__), iVar24 == 0)) goto LAB_18042fa1d;
							if (*(uint *)(iVar24 + 0x18) <= uVar26) {
	LAB_18042fa23:
								FUN_1802b5700();
								pcVar17 = (code *)swi(3);
								uVar20 = (*pcVar17)();
								return (bool)uVar20;
							}
							if (__this_01 == (System_Collections_Generic_Dictionary_object__int__o *)0x0) goto LAB_18042fa1d;
							bVar19 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_01,*(Il2CppObject **)(iVar24 + lVar25),(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
							if (bVar19) {
								pGVar13 = GridMgr_TypeInfo->static_fields->I;
								if (pGVar13 == (GridMgr_o *)0x0) goto LAB_18042fa1d;
								__this_02 = (System_Collections_Generic_Dictionary_object__object__o *)pGVar13->PieceColDict;
								pCVar11 = ColMgr_TypeInfo->static_fields->I;
								if (((pCVar11 == (ColMgr_o *)0x0) || (pSVar12 = pCVar11->ColAlloc,pSVar12 == (System_Collections_Generic_List_Collider2D____o *)0x0)) || (iVar24 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar12,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Collider2D[]>_get_Item__), iVar24 == 0)) goto LAB_18042fa1d;
								if (*(uint *)(iVar24 + 0x18) <= uVar26) goto LAB_18042fa23;
								if (__this_02 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto LAB_18042fa1d;
								x = (UnityEngine_Object_o *)System_Collections_Generic_Dictionary<object,_object>__get_Item(__this_02,*(Il2CppObject **)(iVar24 + lVar25),(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__);
								bVar19 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)y);
								if (!bVar19) {
									if ((x == (UnityEngine_Object_o *)0x0) || (pGVar8 = (GridPieceInst_o *)x[4].monitor, pGVar8 == (GridPieceInst_o *)0x0)) goto LAB_18042fa1d;
									if ((0 < pGVar8->CurHealth) && ((pGVar8->CurState != 1 && (pGVar8->CurHealth < pGVar8->MaxHealth)))) {
										pGVar14 = y->super.Inst;
										if (pGVar14 == (GridPieceInst_o *)0x0) goto LAB_18042fa1d;
										lVar15 = pGVar14->MaxHealth;
										if (lVar15 < 0x200000000) {
											amt = (int32_t)((longlong)((ulonglong)((uint)(lVar15 >> 0x3f) & 3) + lVar15) >> 2);
										}
										else {
											amt = 0x7fffffff;
										}
										GridPieceInst__Heal(pGVar8,amt);
									}
								}
							}
							uVar26 = uVar26 + 1;
							lVar27 = lVar27 + 1;
							lVar25 = lVar25 + 8;
						} while (lVar27 < iVar21);
					}
					pCVar11 = ColMgr_TypeInfo->static_fields->I;
					if (pCVar11 == (ColMgr_o *)0x0) goto LAB_18042fa1d;
					ColMgr__ReleaseColAlloc(pCVar11,index);
					pLVar16 = LevelMgr_TypeInfo->static_fields->I;
					if (pLVar16 == (LevelMgr_o *)0x0) goto LAB_18042fa1d;
					fVar28 = LevelMgr__GetTurnLen(pLVar16);
					fVar29 = UnityEngine_Random__Range(y->MinHealCycle,y->MaxHealCycle);
					this->_nextHealTime_5__2 = fVar29 * fVar28 + fVar1;
				}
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
	// RVA: 0x42FA30 Offset: 0x42EE30 VA: 0x18042FA30 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjHealer_<_MyUpdate>d__7__System_Collections_IEnumerator_Reset(GridPieceObjHealer___MyUpdate_d__7_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjHealer_<_MyUpdate>d__7_System_Collections_IEnumerator_Reset__);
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
