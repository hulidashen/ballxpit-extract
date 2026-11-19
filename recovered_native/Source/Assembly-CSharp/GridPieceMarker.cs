// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceMarker（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceMarker : MonoBehaviour // TypeDefIndex: 536
{
	// Fields
	public GridPieceObj TgtObj; // 0x20
	public BoxCollider2D BoxCol; // 0x28
	public PolygonCollider2D PolyCol; // 0x30
	public CircleCollider2D CircleCol; // 0x38
	private CoroutineHandle _update; // 0x40

	// Methods

	// RVA: 0x3F7540 Offset: 0x3F6940 VA: 0x1803F7540
	public void Init(GridPieceObj p, bool shouldFollow)
	{
		// Ghidra: void GridPieceMarker__Init(GridPieceMarker_o *this, GridPieceObj_o *p, bool shouldFollow, MethodInfo *method)
		int iVar1;
		UnityEngine_Behaviour_o *pUVar2;
		UnityEngine_Collider2D_o *pUVar3;
		UnityEngine_CircleCollider2D_o *__this_00;
		UnityEngine_PolygonCollider2D_o *__this_01;
		UnityEngine_BoxCollider2D_o *__this_02;
		code *pcVar4;
		MEC_CoroutineHandle_o MVar5;
		UnityEngine_Vector2_o UVar6;
		UnityEngine_Vector2_array *points;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		UnityEngine_Collider2D_o *pUVar7;
		UnityEngine_Collider2D_o *pUVar8;
		float value;

		if (DAT_183441eff == '\0') {
			FUN_1802b54c0(&UnityEngine_BoxCollider2D_TypeInfo);
			FUN_1802b54c0(&UnityEngine_CircleCollider2D_TypeInfo);
			FUN_1802b54c0(&UnityEngine_PolygonCollider2D_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441eff = '\x01';
		}
		this->TgtObj = p;
		thunk_FUN_180331db0(&this->TgtObj,p);
		if ((p != (GridPieceObj_o *)0x0) && (pUVar2 = (UnityEngine_Behaviour_o *)this->BoxCol,pUVar2 != (UnityEngine_Behaviour_o *)0x0)) {
			UnityEngine_Behaviour__set_enabled(pUVar2,p->ColType == 0);
			pUVar2 = (UnityEngine_Behaviour_o *)this->PolyCol;
			if (pUVar2 != (UnityEngine_Behaviour_o *)0x0) {
				UnityEngine_Behaviour__set_enabled(pUVar2,p->ColType == 1);
				pUVar2 = (UnityEngine_Behaviour_o *)this->CircleCol;
				if (pUVar2 != (UnityEngine_Behaviour_o *)0x0) {
					UnityEngine_Behaviour__set_enabled(pUVar2,p->ColType == 2);
					iVar1 = p->ColType;
					if (iVar1 == 0) {
						pUVar3 = p->Col;
						if (pUVar3 != (UnityEngine_Collider2D_o *)0x0) {
							pUVar7 = (UnityEngine_Collider2D_o *)this->BoxCol;
							pUVar8 = (UnityEngine_Collider2D_o *)0x0;
							if ((UnityEngine_BoxCollider2D_c *)pUVar3->klass == UnityEngine_BoxCollider2D_TypeInfo) {
								pUVar8 = pUVar3;
							}
							if (pUVar8 != (UnityEngine_Collider2D_o *)0x0) {
								UVar6 = UnityEngine_Collider2D__get_offset(pUVar8);
								if (pUVar7 != (UnityEngine_Collider2D_o *)0x0) {
									UnityEngine_Collider2D__set_offset(pUVar7,UVar6);
									__this_02 = this->BoxCol;
									UVar6 = UnityEngine_BoxCollider2D__get_size((UnityEngine_BoxCollider2D_o *)pUVar8);
									if (__this_02 != (UnityEngine_BoxCollider2D_o *)0x0) {
										UnityEngine_BoxCollider2D__set_size(__this_02,UVar6);
										goto LAB_1803f7771;
									}
								}
							}
						}
					}
					else if (iVar1 == 1) {
						pUVar3 = p->Col;
						if (pUVar3 != (UnityEngine_Collider2D_o *)0x0) {
							__this_01 = this->PolyCol;
							pUVar7 = (UnityEngine_Collider2D_o *)0x0;
							if ((UnityEngine_PolygonCollider2D_c *)pUVar3->klass == UnityEngine_PolygonCollider2D_TypeInfo) {
								pUVar7 = pUVar3;
							}
							if (pUVar7 != (UnityEngine_Collider2D_o *)0x0) {
								points = UnityEngine_PolygonCollider2D__GetPath((UnityEngine_PolygonCollider2D_o *)pUVar7,0);
								if (__this_01 != (UnityEngine_PolygonCollider2D_o *)0x0) {
									UnityEngine_PolygonCollider2D__SetPath(__this_01,0,points);
									goto LAB_1803f7771;
								}
							}
						}
					}
					else {
						if (iVar1 != 2) {
	LAB_1803f7771:
							MVar5._id = (MEC_CoroutineHandle_Fields)this->_update._id;
							MEC_Timing__KillCoroutines(MVar5);
							if (shouldFollow) {
								if (DAT_183441f00 == '\0') {
									FUN_1802b54c0(&GridPieceMarker_<_MyUpdate>d__6_TypeInfo);
									DAT_183441f00 = '\x01';
								}
								msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceMarker_<_MyUpdate>d__6_TypeInfo);
								Mathk__Log__ICF1633(msg);
								*(undefined4 *)&msg[1].klass = 0;
								msg[1].monitor = this;
								thunk_FUN_180331db0(&msg[1].monitor);
								gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
								coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
								MVar5 = MEC_Timing__RunCoroutine(coroutine);
								this->_update._id = (int32_t)MVar5._id;
							}
							return;
						}
						pUVar3 = p->Col;
						if (pUVar3 != (UnityEngine_Collider2D_o *)0x0) {
							pUVar7 = (UnityEngine_Collider2D_o *)this->CircleCol;
							pUVar8 = (UnityEngine_Collider2D_o *)0x0;
							if ((UnityEngine_CircleCollider2D_c *)pUVar3->klass == UnityEngine_CircleCollider2D_TypeInfo) {
								pUVar8 = pUVar3;
							}
							if (pUVar8 != (UnityEngine_Collider2D_o *)0x0) {
								UVar6 = UnityEngine_Collider2D__get_offset(pUVar8);
								if (pUVar7 != (UnityEngine_Collider2D_o *)0x0) {
									UnityEngine_Collider2D__set_offset(pUVar7,UVar6);
									__this_00 = this->CircleCol;
									value = UnityEngine_CircleCollider2D__get_radius((UnityEngine_CircleCollider2D_o *)pUVar8);
									if (__this_00 != (UnityEngine_CircleCollider2D_o *)0x0) {
										UnityEngine_CircleCollider2D__set_radius(__this_00,value);
										goto LAB_1803f7771;
									}
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceMarker.<_MyUpdate>d__6))]
	// RVA: 0x3F7840 Offset: 0x3F6C40 VA: 0x1803F7840
	private IEnumerator<float> _MyUpdate()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceMarker___MyUpdate(GridPieceMarker_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441f00 == '\0') {
			FUN_1802b54c0(&GridPieceMarker_<_MyUpdate>d__6_TypeInfo);
			DAT_183441f00 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceMarker_<_MyUpdate>d__6_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceMarker.<_MyUpdate>d__6 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 535
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceMarker <>4__this; // 0x18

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

	// RVA: 0x40BEA0 Offset: 0x40B2A0 VA: 0x18040BEA0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceMarker_<_MyUpdate>d__6__MoveNext(GridPieceMarker___MyUpdate_d__6_o *this, MethodInfo *method)
		int iVar1;
		GridPieceMarker_o *__this_00;
		GridPieceObj_o *pGVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Vector3_o *pUVar6;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183441f01 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441f01 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if ((iVar1 == 0) || (iVar1 == 1)) {
			this->__1__state = -1;
			if (__this_00 == (GridPieceMarker_o *)0x0) {
	LAB_18040bfb2:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				uVar5 = (*pcVar3)();
				return (bool)uVar5;
			}
			pGVar2 = __this_00->TgtObj;
			bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar2,(UnityEngine_Object_o *)0x0);
			if (bVar4) {
				bVar4 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)__this_00);
				if (bVar4) {
					__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					pGVar2 = __this_00->TgtObj;
					if (pGVar2 != (GridPieceObj_o *)0x0) {
						__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar2);
						if (__this_02 != (UnityEngine_Transform_o *)0x0) {
							pUVar6 = UnityEngine_Transform__get_position(&UStack_18,__this_02);
							if (__this_01 != (UnityEngine_Transform_o *)0x0) {
								UStack_28.x = pUVar6->x;
								UStack_28.y = pUVar6->y;
								UStack_28.z = pUVar6->z;
								UnityEngine_Transform__set_position(__this_01,&UStack_28);
								this->__1__state = 1;
								this->__2__current = 0.0;
								return true;
							}
						}
					}
					goto LAB_18040bfb2;
				}
			}
		}
		return false;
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
	// RVA: 0x40BFC0 Offset: 0x40B3C0 VA: 0x18040BFC0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceMarker_<_MyUpdate>d__6__System_Collections_IEnumerator_Reset(GridPieceMarker___MyUpdate_d__6_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceMarker_<_MyUpdate>d__6_System_Collections_IEnumerator_Reset__);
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
