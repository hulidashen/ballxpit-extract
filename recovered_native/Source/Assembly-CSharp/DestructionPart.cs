// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: DestructionPart（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class DestructionPart : MonoBehaviour // TypeDefIndex: 275
{
	// Fields
	public SpriteRenderer Rend; // 0x20
	public PolygonCollider2D Col; // 0x28
	public Slicer2D Sliceable; // 0x30
	public SpriteRenderer Tgt; // 0x38
	public Vector2 MainDir; // 0x40
	public List<DestructionSubPart> SubParts; // 0x48
	private List<Vector2> _physShape; // 0x50

	// Methods

	// RVA: 0x703740 Offset: 0x702B40 VA: 0x180703740
	public void Init(SpriteRenderer tgt, Vector2 dir)
	{
		// Ghidra: void DestructionPart__Init(DestructionPart_o *this, UnityEngine_SpriteRenderer_o *tgt, UnityEngine_Vector2_o dir, MethodInfo *method)
		int32_t *piVar1;
		undefined8 uVar2;
		int length;
		UnityEngine_SpriteRenderer_o *pUVar3;
		UnityEngine_PolygonCollider2D_o *__this_00;
		System_Collections_Generic_List_DestructionSubPart__o *pSVar4;
		Slicer2D_Slicer2D_o *pSVar5;
		code *pcVar6;
		UnityEngine_Transform_o *pUVar7;
		UnityEngine_Vector3_o *pUVar8;
		UnityEngine_Sprite_o *pUVar9;
		UnityEngine_Material_o *m;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_1834434a3 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DestructionSubPart>_Clear__);
			DAT_1834434a3 = '\x01';
		}
		this->Tgt = tgt;
		thunk_FUN_180331db0(&this->Tgt);
		if (tgt != (UnityEngine_SpriteRenderer_o *)0x0) {
			pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)tgt);
			if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
				pUVar8 = UnityEngine_Transform__get_position(aUStack_48,pUVar7);
				uVar2._0_4_ = pUVar8->x;
				uVar2._4_4_ = pUVar8->y;
				aUStack_48[0].z = pUVar8->z;
				pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
					aUStack_48[0].z = -0.025;
					aUStack_48[0]._0_8_ = uVar2;
					UnityEngine_Transform__set_position(pUVar7,aUStack_48);
					pUVar3 = this->Rend;
					pUVar9 = UnityEngine_SpriteRenderer__get_sprite(tgt);
					if (pUVar3 != (UnityEngine_SpriteRenderer_o *)0x0) {
						UnityEngine_SpriteRenderer__set_sprite(pUVar3,pUVar9);
						pUVar3 = this->Rend;
						if (pUVar3 != (UnityEngine_SpriteRenderer_o *)0x0) {
							pUVar9 = UnityEngine_SpriteRenderer__get_sprite(pUVar3);
							if (pUVar9 != (UnityEngine_Sprite_o *)0x0) {
								UnityEngine_Sprite__GetPhysicsShape(pUVar9,0,this->_physShape);
								pUVar3 = this->Rend;
								m = UnityEngine_Renderer__GetMaterial__ICF2((UnityEngine_Renderer_o *)tgt);
								if (pUVar3 != (UnityEngine_SpriteRenderer_o *)0x0) {
									UnityEngine_Renderer__SetMaterial__ICF3((UnityEngine_Renderer_o *)pUVar3,m);
									__this_00 = this->Col;
									if (__this_00 != (UnityEngine_PolygonCollider2D_o *)0x0) {
										UnityEngine_PolygonCollider2D__SetPath(__this_00,0,this->_physShape);
										pSVar4 = this->SubParts;
										this->MainDir.fields = dir.fields;
										if (pSVar4 != (System_Collections_Generic_List_DestructionSubPart__o *)0x0) {
											length = pSVar4->_size;
											piVar1 = &pSVar4->_version;
											*piVar1 = *piVar1 + 1;
											pSVar4->_size = 0;
											if (0 < length) {
												System_Array__Clear((System_Array_o *)pSVar4->_items,0,length);
											}
											pSVar5 = this->Sliceable;
											if (pSVar5 != (Slicer2D_Slicer2D_o *)0x0) {
												Slicer2D_Slicer2D__Initialize(pSVar5);
												pSVar5 = this->Sliceable;
												if (pSVar5 != (Slicer2D_Slicer2D_o *)0x0) {
													Slicer2D_Slicer2D__Explode(pSVar5,8);
													return;
												}
											}
										}
									}
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	[IteratorStateMachine(typeof(DestructionPart.<_Run>d__8))]
	// RVA: 0x703920 Offset: 0x702D20 VA: 0x180703920
	private IEnumerator<float> _Run()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * DestructionPart___Run(DestructionPart_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834434a4 == '\0') {
			FUN_1802b54c0(&DestructionPart_<_Run>d__8_TypeInfo);
			DAT_1834434a4 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(DestructionPart_<_Run>d__8_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x7036C0 Offset: 0x702AC0 VA: 0x1807036C0
	public Material GetMat()
	{
		// Ghidra: UnityEngine_Material_o * DestructionPart__GetMat(DestructionPart_o *this, MethodInfo *method)
		System_Collections_Generic_List_DestructionSubPart__o *__this_00;
		code *pcVar1;
		int64_t iVar2;
		UnityEngine_Material_o *pUVar3;
		UnityEngine_SpriteRenderer_o *__this_01;

		if (DAT_1834434a5 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DestructionSubPart>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DestructionSubPart>_get_Item__);
			DAT_1834434a5 = '\x01';
		}
		__this_00 = this->SubParts;
		if (__this_00 != (System_Collections_Generic_List_DestructionSubPart__o *)0x0) {
			if (__this_00->_size == 0) {
				__this_01 = this->Rend;
			}
			else {
				iVar2 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<DestructionSubPart>_get_Item__);
				if (iVar2 == 0) goto LAB_180703731;
				__this_01 = *(UnityEngine_SpriteRenderer_o **)(iVar2 + 0x30);
			}
			if (__this_01 != (UnityEngine_SpriteRenderer_o *)0x0) {
				pUVar3 = UnityEngine_Renderer__GetSharedMaterial__ICF2((UnityEngine_Renderer_o *)__this_01);
				return pUVar3;
			}
		}
	LAB_180703731:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pUVar3 = (UnityEngine_Material_o *)(*pcVar1)();
		return pUVar3;
	}

	// RVA: 0x4DE3E0 Offset: 0x4DD7E0 VA: 0x1804DE3E0
	public List<Vector2> GetPhysShape()
	{
		// Ghidra: CharMetaInst_o * AssignWorkerItem__GetChar__ICF117(AssignWorkerItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 134 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_char;
	}

	// RVA: 0x703990 Offset: 0x702D90 VA: 0x180703990
	public void .ctor()
	{
		// Ghidra: void DestructionPart___ctor(DestructionPart_o *this, MethodInfo *method)
		System_Collections_Generic_List_DestructionSubPart__o *__this_00;
		System_Collections_Generic_List_Vector2__o *__this_01;

		if (DAT_1834434a6 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DestructionSubPart>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<DestructionSubPart>_TypeInfo);
			DAT_1834434a6 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_DestructionSubPart__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<DestructionSubPart>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<DestructionSubPart>__ctor__);
		this->SubParts = __this_00;
		thunk_FUN_180331db0(&this->SubParts,__this_00);
		__this_01 = (System_Collections_Generic_List_Vector2__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_01,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2>__ctor__);
		this->_physShape = __this_01;
		thunk_FUN_180331db0(&this->_physShape);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class DestructionPart.<_Run>d__8 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 274
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public DestructionPart <>4__this; // 0x18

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

	// RVA: 0x712450 Offset: 0x711850 VA: 0x180712450 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool DestructionPart_<_Run>d__8__MoveNext(DestructionPart___Run_d__8_o *this, MethodInfo *method)
		int iVar1;
		DestructionPart_o *pDVar2;
		Slicer2D_Slicer2D_o *pSVar3;
		code *pcVar4;
		undefined uVar5;

		iVar1 = this->__1__state;
		pDVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
		}
		if (iVar1 != 1) {
			return false;
		}
		this->__1__state = -1;
		if ((pDVar2 != (DestructionPart_o *)0x0) && (pSVar3 = pDVar2->Sliceable, pSVar3 != (Slicer2D_Slicer2D_o *)0x0)) {
			Slicer2D_Slicer2D__Initialize(pSVar3);
			pSVar3 = pDVar2->Sliceable;
			if (pSVar3 != (Slicer2D_Slicer2D_o *)0x0) {
				Slicer2D_Slicer2D__Explode(pSVar3,8);
				return false;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar5 = (*pcVar4)();
		return (bool)uVar5;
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
	// RVA: 0x7124C0 Offset: 0x7118C0 VA: 0x1807124C0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void DestructionPart_<_Run>d__8__System_Collections_IEnumerator_Reset(DestructionPart___Run_d__8_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_DestructionPart_<_Run>d__8_System_Collections_IEnumerator_Reset__);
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
