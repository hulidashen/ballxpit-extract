// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjSpeedy（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjSpeedy : GridPieceObj // TypeDefIndex: 738
{
	// Fields
	private CoroutineHandle _update; // 0x1A0
	public GameObject WrapperAura; // 0x1A8

	// Methods

	// RVA: 0x45C730 Offset: 0x45BB30 VA: 0x18045C730 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjSpeedy__Init(GridPieceObjSpeedy_o *this, GridPieceInst_o *inst, MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_o MVar2;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *pUVar3;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183442142 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442142 = '\x01';
		}
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		if (DAT_183442144 == '\0') {
			FUN_1802b54c0(&GridPieceObjSpeedy_<_MyUpdate>d__6_TypeInfo);
			DAT_183442144 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSpeedy_<_MyUpdate>d__6_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		pUVar3 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,pUVar3);
		MVar2 = MEC_Timing__RunCoroutine(coroutine);
		pUVar3 = this->WrapperAura;
		this->_update._id = (int32_t)MVar2._id;
		if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
			pUVar3 = (UnityEngine_GameObject_o *)System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar3);
			if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar3,false);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x45C890 Offset: 0x45BC90 VA: 0x18045C890 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjSpeedy__Reset(GridPieceObjSpeedy_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_183442143 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442143 = '\x01';
		}
		GridPieceObj__Reset((GridPieceObj_o *)this);
		handle._id = (MEC_CoroutineHandle_Fields)this->_update._id;
		MEC_Timing__KillCoroutines(handle);
		return;
	}

	// RVA: 0x45C830 Offset: 0x45BC30 VA: 0x18045C830 Slot: 25
	protected override void OnEntryComplete()
	{
		// Ghidra: void GridPieceObjSpeedy__OnEntryComplete__ICF2(GridPieceObjSpeedy_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		bool value;
		UnityEngine_GameObject_o *pUVar2;

		pUVar2 = this->WrapperAura;
		if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
			pUVar2 = (UnityEngine_GameObject_o *)System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar2);
			value = (bool)this->IsBottomOfStack() /*virtual slot 21*/;
			if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar2,value);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x45C680 Offset: 0x45BA80 VA: 0x18045C680 Slot: 63
	public override bool CanApplyStatusEffect(StatusEffect ef)
	{
		// Ghidra: bool GridPieceObjSpeedy__CanApplyStatusEffect(GridPieceObjSpeedy_o *this, StatusEffect_o *ef, MethodInfo *method)
		code *pcVar1;
		bool bVar2;

		if (ef == (StatusEffect_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			bVar2 = (bool)(*pcVar1)();
			return bVar2;
		}
		if (ef->Type != 0x12) {
			bVar2 = GridPieceObj__CanApplyStatusEffect((GridPieceObj_o *)this,ef);
			return bVar2;
		}
		return false;
	}

	[IteratorStateMachine(typeof(GridPieceObjSpeedy.<_MyUpdate>d__6))]
	// RVA: 0x45C8F0 Offset: 0x45BCF0 VA: 0x18045C8F0
	private IEnumerator<float> _MyUpdate()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjSpeedy___MyUpdate(GridPieceObjSpeedy_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442144 == '\0') {
			FUN_1802b54c0(&GridPieceObjSpeedy_<_MyUpdate>d__6_TypeInfo);
			DAT_183442144 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSpeedy_<_MyUpdate>d__6_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x45C830 Offset: 0x45BC30 VA: 0x18045C830 Slot: 62
	protected override void OnStackDropComplete()
	{
		// Ghidra: void GridPieceObjSpeedy__OnEntryComplete__ICF2(GridPieceObjSpeedy_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		bool value;
		UnityEngine_GameObject_o *pUVar2;

		pUVar2 = this->WrapperAura;
		if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
			pUVar2 = (UnityEngine_GameObject_o *)System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar2);
			value = (bool)this->IsBottomOfStack() /*virtual slot 21*/;
			if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar2,value);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x45C6B0 Offset: 0x45BAB0 VA: 0x18045C6B0 Slot: 57
	public override void Die(bool runDeathAnim)
	{
		// Ghidra: void GridPieceObjSpeedy__Die(GridPieceObjSpeedy_o *this, bool runDeathAnim, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_183442145 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442145 = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_update._id;
		MEC_Timing__KillCoroutines(handle);
		GridPieceObj__Die((GridPieceObj_o *)this,runDeathAnim);
		return;
	}

	// RVA: 0x411780 Offset: 0x410B80 VA: 0x180411780
	public void .ctor()
	{
		// Ghidra: void GridPieceObjVoid___ctor__ICF10(GridPieceObjVoid_o *this, MethodInfo *method)
		// 注意: 这段机器码被 10 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		GridPieceObj___ctor((GridPieceObj_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceObjSpeedy.<_MyUpdate>d__6 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 737
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjSpeedy <>4__this; // 0x18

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

	// RVA: 0x467E70 Offset: 0x467270 VA: 0x180467E70 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjSpeedy_<_MyUpdate>d__6__MoveNext(GridPieceObjSpeedy___MyUpdate_d__6_o *this, MethodInfo *method)
		UnityEngine_Vector2_Fields point;
		int iVar1;
		GridPieceObjSpeedy_o *__this_00;
		ColMgr_o *pCVar2;
		System_Collections_Generic_List_Collider2D____o *pSVar3;
		GridMgr_o *__this_01;
		GridPieceInst_o *pGVar4;
		code *pcVar5;
		char cVar6;
		bool bVar7;
		undefined uVar8;
		int32_t index;
		int32_t iVar9;
		int32_t iVar10;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Vector2_Fields *pUVar11;
		UnityEngine_Collider2D_array *results;
		int64_t iVar12;
		GridPieceObj_o *x;
		StatusEffect_o *__this_03;
		GridPieceInfo_o *pGVar13;
		uint uVar14;
		longlong lVar15;
		longlong lVar16;
		UnityEngine_Vector3_o aUStack_58 [4];

		if (DAT_183442146 == '\0') {
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
			FUN_1802b54c0(&StatusEffect_TypeInfo);
			DAT_183442146 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if ((iVar1 != 0) && (iVar1 != 1)) {
			return false;
		}
		this->__1__state = -1;
		if (__this_00 != (GridPieceObjSpeedy_o *)0x0) {
			if (__this_00->super.Inst == (GridPieceInst_o *)0x0) {
				return false;
			}
			if (((__this_00->super.Inst)->fields).CurState == 1) {
				return false;
			}
			cVar6 = (*(__this_00->klass->vtable)._21_IsBottomOfStack.methodPtr)(__this_00);
			if (cVar6 == '\0') {
	LAB_18046822d:
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
			pCVar2 = ColMgr_TypeInfo->static_fields->I;
			if (pCVar2 != (ColMgr_o *)0x0) {
				index = ColMgr__GetAvailColAlloc(pCVar2);
				__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				if (__this_02 != (UnityEngine_Transform_o *)0x0) {
					pUVar11 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_58,__this_02);
					point = *pUVar11;
					pCVar2 = ColMgr_TypeInfo->static_fields->I;
					if ((pCVar2 != (ColMgr_o *)0x0) && (pSVar3 = pCVar2->ColAlloc,pSVar3 != (System_Collections_Generic_List_Collider2D____o *)0x0)) {
						results = (UnityEngine_Collider2D_array *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
						iVar9 = UnityEngine_Physics2D__OverlapCircleNonAlloc((UnityEngine_Vector2_o)point,1.0,results);
						uVar14 = 0;
						if (0 < iVar9) {
							lVar15 = 0;
							lVar16 = 0x20;
							do {
								__this_01 = GridMgr_TypeInfo->static_fields->I;
								pCVar2 = ColMgr_TypeInfo->static_fields->I;
								if (((pCVar2 == (ColMgr_o *)0x0) || (pSVar3 = pCVar2->ColAlloc,pSVar3 == (System_Collections_Generic_List_Collider2D____o *)0x0)) || (iVar12 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Collider2D[]>_get_Item__), iVar12 == 0)) goto LAB_180468275;
								if (*(uint *)(iVar12 + 0x18) <= uVar14) {
									FUN_1802b5700();
									pcVar5 = (code *)swi(3);
									uVar8 = (*pcVar5)();
									return (bool)uVar8;
								}
								if (__this_01 == (GridMgr_o *)0x0) goto LAB_180468275;
								x = GridMgr__GetPieceFromCol(__this_01,*(UnityEngine_Collider2D_o **)(lVar16 + iVar12));
								bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
								if (bVar7) {
									__this_03 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
									StatusEffect___ctor(__this_03,0x12,0.25);
									pGVar4 = __this_00->super.Inst;
									if (((pGVar4 == (GridPieceInst_o *)0x0) || (pGVar13 = GridPieceInst__GetInfo(pGVar4),pGVar13 == (GridPieceInfo_o *)0x0)) || ((iVar10 = FUN_1803925a0(pGVar13->SpeedMult * 100.0,0),__this_03 == (StatusEffect_o *)0x0 || (__this_03->MinIntensity = iVar10, x == (GridPieceObj_o *)0x0)))) goto LAB_180468275;
									cVar6 = (*(x->klass->vtable)._63_CanApplyStatusEffect.methodPtr)(x,__this_03);
									if (cVar6 != '\0') {
										pGVar4 = x->Inst;
										if (pGVar4 == (GridPieceInst_o *)0x0) goto LAB_180468275;
										GridPieceInst__ApplyStatusEffect(pGVar4,__this_03,(HeroInst_o *)0x0);
									}
								}
								uVar14 = uVar14 + 1;
								lVar15 = lVar15 + 1;
								lVar16 = lVar16 + 8;
							} while (lVar15 < iVar9);
						}
						pCVar2 = ColMgr_TypeInfo->static_fields->I;
						if (pCVar2 != (ColMgr_o *)0x0) {
							ColMgr__ReleaseColAlloc(pCVar2,index);
							goto LAB_18046822d;
						}
					}
				}
			}
		}
	LAB_180468275:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar8 = (*pcVar5)();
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
	// RVA: 0x468290 Offset: 0x467690 VA: 0x180468290 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjSpeedy_<_MyUpdate>d__6__System_Collections_IEnumerator_Reset(GridPieceObjSpeedy___MyUpdate_d__6_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjSpeedy_<_MyUpdate>d__6_System_Collections_IEnumerator_Reset__);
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
