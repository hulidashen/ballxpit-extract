// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: DestructionSubPart（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class DestructionSubPart : MonoBehaviour // TypeDefIndex: 277
{
	// Fields
	public PolygonCollider2D Col; // 0x20
	public Slicer2D Slicer; // 0x28
	public MeshRenderer MeshRend; // 0x30
	private const float kMoveLen = 0.125;

	// Methods

	// RVA: 0x703A50 Offset: 0x702E50 VA: 0x180703A50
	public void Init(DestructionPart og)
	{
		// Ghidra: void DestructionSubPart__Init(DestructionSubPart_o *this, DestructionPart_o *og, MethodInfo *method)
		int32_t *piVar1;
		Il2CppClass *pIVar2;
		uint uVar3;
		undefined4 uVar4;
		System_Collections_Generic_List_DestructionSubPart__o *__this_00;
		DestructionSubPart_array *pDVar5;
		UnityEngine_Collider2D_o *__this_01;
		code *pcVar6;
		MethodInfo *pMVar7;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Bounds_o *pUVar8;
		Il2CppClass **ppIVar9;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		UnityEngine_Bounds_o aUStack_38 [2];

		if (DAT_1834434a7 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DestructionSubPart>_Add__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834434a7 = '\x01';
		}
		pMVar7 = Method_System_Collections_Generic_List<DestructionSubPart>_Add__;
		if ((og != (DestructionPart_o *)0x0) && (__this_00 = og->SubParts,__this_00 != (System_Collections_Generic_List_DestructionSubPart__o *)0x0)) {
			piVar1 = &__this_00->_version;
			*piVar1 = *piVar1 + 1;
			pDVar5 = __this_00->_items;
			if (pDVar5 != (DestructionSubPart_array *)0x0) {
				uVar3 = __this_00->_size;
				if (uVar3 < *(uint *)&pDVar5->max_length) {
					__this_00->_size = uVar3 + 1;
					if (*(uint *)&pDVar5->max_length <= uVar3) {
						FUN_1802b5700();
						pcVar6 = (code *)swi(3);
						(*pcVar6)();
						return;
					}
					pDVar5->m_Items[(int)uVar3] = this;
					thunk_FUN_180331db0(pDVar5->m_Items + (int)uVar3);
				}
				else {
					System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)this,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
				}
				__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)og);
				if (__this_02 != (UnityEngine_Transform_o *)0x0) {
					UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_38,__this_02);
					__this_01 = (UnityEngine_Collider2D_o *)this->Col;
					if (__this_01 != (UnityEngine_Collider2D_o *)0x0) {
						pUVar8 = UnityEngine_Collider2D__get_bounds(aUStack_38,__this_01);
						aUStack_38[0].m_Extents.y = pUVar8->m_Extents.y;
						aUStack_38[0].m_Extents.z = pUVar8->m_Extents.z;
						ppIVar9 = (Il2CppClass **)FUN_18037c1b0(aUStack_38);
						pIVar2 = *ppIVar9;
						uVar4 = *(undefined4 *)(ppIVar9 + 1);
						if (DAT_1834434a8 == '\0') {
							FUN_1802b54c0(&DestructionSubPart_<_Run>d__5_TypeInfo);
							DAT_1834434a8 = '\x01';
						}
						msg = (Il2CppObject *)thunk_FUN_1802f0450(DestructionSubPart_<_Run>d__5_TypeInfo);
						Mathk__Log__ICF1633(msg);
						*(undefined4 *)&msg[1].klass = 0;
						msg[1].monitor = this;
						thunk_FUN_180331db0(&msg[1].monitor);
						msg[2].klass = pIVar2;
						*(undefined4 *)&msg[2].monitor = uVar4;
						gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
						coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
						MEC_Timing__RunCoroutine(coroutine);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	[IteratorStateMachine(typeof(DestructionSubPart.<_Run>d__5))]
	// RVA: 0x703C70 Offset: 0x703070 VA: 0x180703C70
	private IEnumerator<float> _Run(Vector3 dir)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * DestructionSubPart___Run(DestructionSubPart_o *this, UnityEngine_Vector3_o *dir, MethodInfo *method)
		float fVar1;
		Il2CppObject *msg;

		if (DAT_1834434a8 == '\0') {
			FUN_1802b54c0(&DestructionSubPart_<_Run>d__5_TypeInfo);
			DAT_1834434a8 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(DestructionSubPart_<_Run>d__5_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		fVar1 = dir->z;
		msg[2].klass = *(Il2CppClass **)&dir->fields;
		*(float *)&msg[2].monitor = fVar1;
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
private sealed class DestructionSubPart.<_Run>d__5 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 276
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public DestructionSubPart <>4__this; // 0x18
	public Vector3 dir; // 0x20
	private float <moveSpeed>5__2; // 0x2C
	private float <rotSpeed>5__3; // 0x30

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

	// RVA: 0x711960 Offset: 0x710D60 VA: 0x180711960 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool DestructionSubPart_<_Run>d__5__MoveNext(DestructionSubPart___Run_d__5_o *this, MethodInfo *method)
		float fVar1;
		undefined8 uVar2;
		int iVar3;
		DestructionSubPart_o *__this_00;
		TimeMgr_o *pTVar4;
		UnityEngine_Collider2D_o *__this_01;
		GridMgr_o *pGVar5;
		bool bVar6;
		code *pcVar7;
		undefined uVar8;
		int32_t iVar9;
		UnityEngine_Transform_o *pUVar10;
		UnityEngine_Vector3_o *pUVar11;
		UnityEngine_Bounds_o *pUVar12;
		float fVar13;
		float fVar14;
		float fVar15;
		float fVar16;
		UnityEngine_Vector3_o UStack_98;
		UnityEngine_Bounds_o aUStack_88 [5];

		if (DAT_1834434a9 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_1834434a9 = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			this->_moveSpeed_5__2 = 3.0;
			iVar9 = Mathk__RandomSignUnseeded();
			fVar13 = UnityEngine_Random__Range(60.0,90.0);
			this->_rotSpeed_5__3 = fVar13 * (float)iVar9;
		}
		else {
			if (iVar3 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		if (this->_moveSpeed_5__2 <= 0.0) {
			return false;
		}
		if ((__this_00 != (DestructionSubPart_o *)0x0) && (pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar10 != (UnityEngine_Transform_o *)0x0)) {
			pUVar11 = UnityEngine_Transform__get_position(&UStack_98,pUVar10);
			uVar2._0_4_ = pUVar11->x;
			uVar2._4_4_ = pUVar11->y;
			fVar13 = pUVar11->z;
			pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
				UnityEngine_Transform__get_localRotation((UnityEngine_Quaternion_o *)aUStack_88,pUVar10);
				pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				pTVar4 = TimeMgr_TypeInfo->static_fields->I;
				if ((pTVar4 != (TimeMgr_o *)0x0) && (pUVar10 != (UnityEngine_Transform_o *)0x0)) {
					UnityEngine_Transform__Rotate(pUVar10,0.0,0.0,pTVar4->_gameDeltaTime * this->_rotSpeed_5__3);
					pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
						pUVar11 = UnityEngine_Transform__get_position(&UStack_98,pUVar10);
						aUStack_88[0].m_Center.x = this->dir.x;
						aUStack_88[0].m_Center.y = this->dir.y;
						fVar1 = this->_moveSpeed_5__2;
						fVar14 = (float)aUStack_88[0].m_Center._0_8_;
						fVar16 = SUB84(aUStack_88[0].m_Center._0_8_,4);
						pTVar4 = TimeMgr_TypeInfo->static_fields->I;
						if (pTVar4 != (TimeMgr_o *)0x0) {
							fVar15 = pTVar4->_gameDeltaTime;
							aUStack_88[0].m_Center.x = pUVar11->x;
							aUStack_88[0].m_Center.y = pUVar11->y;
							UStack_98.z = this->dir.z * fVar1 * fVar15 + pUVar11->z;
							UStack_98.y = fVar16 * fVar1 * fVar15 + SUB84(aUStack_88[0].m_Center._0_8_,4);
							UStack_98.x = fVar14 * fVar1 * fVar15 + (float)aUStack_88[0].m_Center._0_8_;
							UnityEngine_Transform__set_position(pUVar10,&UStack_98);
							__this_01 = (UnityEngine_Collider2D_o *)__this_00->Col;
							if (__this_01 != (UnityEngine_Collider2D_o *)0x0) {
								pUVar12 = UnityEngine_Collider2D__get_bounds(aUStack_88,__this_01);
								fVar1 = pUVar12->m_Center.x;
								fVar14 = pUVar12->m_Extents.x;
								fVar16 = fVar1 - fVar14;
								pGVar5 = GridMgr_TypeInfo->static_fields->I;
								if (pGVar5 != (GridMgr_o *)0x0) {
									fVar15 = pGVar5->LeftBorderX + 0.125;
									bVar6 = pGVar5->RightBorderX - 0.125 <= fVar14 + fVar1;
									if (fVar16 <= fVar15 || bVar6) {
										pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
										if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_180711d7b;
										UStack_98._0_8_ = uVar2;
										UStack_98.z = fVar13;
										UnityEngine_Transform__set_position(pUVar10,&UStack_98);
										if (fVar16 <= fVar15) {
											this->dir.x = 1.0;
										}
										if (bVar6) {
											this->dir.x = -1.0;
										}
										this->_rotSpeed_5__3 = 0.0;
									}
									pTVar4 = TimeMgr_TypeInfo->static_fields->I;
									if (pTVar4 != (TimeMgr_o *)0x0) {
										fVar13 = this->_moveSpeed_5__2 - pTVar4->_gameDeltaTime * 8.0;
										if (fVar13 <= 0.0) {
											fVar13 = 0.0;
										}
										this->_moveSpeed_5__2 = fVar13;
										pTVar4 = TimeMgr_TypeInfo->static_fields->I;
										if (pTVar4 != (TimeMgr_o *)0x0) {
											fVar13 = pTVar4->_gameDeltaTime;
											this->__1__state = 1;
											this->__2__current = 0.0;
											this->_rotSpeed_5__3 = (1.0 - fVar13 * 0.1) * this->_rotSpeed_5__3;
											return true;
										}
									}
								}
							}
						}
					}
				}
			}
		}
	LAB_180711d7b:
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
	// RVA: 0x712410 Offset: 0x711810 VA: 0x180712410 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void DestructionSubPart_<_Run>d__5__System_Collections_IEnumerator_Reset(DestructionSubPart___Run_d__5_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_DestructionSubPart_<_Run>d__5_System_Collections_IEnumerator_Reset__);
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
