// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.Slicer3DLinearController
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
public class Slicer3DLinearController : MonoBehaviour // TypeDefIndex: 1607
{
	// Fields
	public bool addForce; // 0x20
	public float addForceAmount; // 0x24
	public bool drawSlicer; // 0x28
	public float lineWidth; // 0x2C
	public float zPosition; // 0x30
	public Color slicerColor; // 0x34
	private Pair2D linearPair; // 0x48
	private List<Pair2D> linearEvents; // 0x50
	private bool mouseDown; // 0x58

	// Methods

	// RVA: 0x604310 Offset: 0x603710 VA: 0x180604310
	public void OnRenderObject()
	{
		// Ghidra: void System_Security_SecureString__Decrypt__ICF12(System_Security_SecureString_o *this, MethodInfo *method)
		// 注意: 这段机器码被 15 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x669230 Offset: 0x668630 VA: 0x180669230
	public void LateUpdate()
	{
		// Ghidra: void Slicer2D_Slicer3DLinearController__LateUpdate(Slicer2D_Slicer3DLinearController_o *this, MethodInfo *method)
		int32_t *piVar1;
		float fVar2;
		undefined8 uVar3;
		UnityEngine_Vector2_Fields point;
		int length;
		uint uVar4;
		System_Collections_Generic_List_Pair2D__o *pSVar5;
		Pair2D_o *pPVar6;
		Vector2D_o *pVVar7;
		Pair2D_array *pPVar8;
		code *pcVar9;
		MethodInfo *pMVar10;
		bool bVar11;
		UnityEngine_Vector3_o *pUVar12;
		UnityEngine_Camera_o *pUVar13;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector2_Fields *pUVar14;
		Vector2D_o *__this_01;
		UnityEngine_Vector3_o UStack_48;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_183443070 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2D>_Clear__);
			FUN_1802b54c0(&Vector2D_TypeInfo);
			DAT_183443070 = '\x01';
		}
		pSVar5 = this->linearEvents;
		if (pSVar5 != (System_Collections_Generic_List_Pair2D__o *)0x0) {
			length = pSVar5->_size;
			piVar1 = &pSVar5->_version;
			*piVar1 = *piVar1 + 1;
			pSVar5->_size = 0;
			if (0 < length) {
				System_Array__Clear((System_Array_o *)pSVar5->_items,0,length);
			}
			pUVar12 = UnityEngine_Input__get_mousePosition(&UStack_48);
			uVar3._0_4_ = pUVar12->x;
			uVar3._4_4_ = pUVar12->y;
			UStack_48.z = pUVar12->z;
			pUVar13 = UnityEngine_Camera__get_main();
			if ((pUVar13 != (UnityEngine_Camera_o *)0x0) && (__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar13),__this_00 != (UnityEngine_Transform_o *)0x0)) {
				pUVar12 = UnityEngine_Transform__get_position(&UStack_48,__this_00);
				fVar2 = pUVar12->z;
				pUVar13 = UnityEngine_Camera__get_main();
				if (pUVar13 != (UnityEngine_Camera_o *)0x0) {
					UStack_48._0_8_ = uVar3;
					UStack_48.z = (float)((uint)fVar2 ^ 0x80000000);
					pUVar14 = (UnityEngine_Vector2_Fields *)UnityEngine_Camera__ScreenToWorldPoint(aUStack_38,pUVar13,&UStack_48);
					point = *pUVar14;
					__this_01 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
					Vector2D___ctor(__this_01,(UnityEngine_Vector2_o)point);
					bVar11 = UnityEngine_Input__GetMouseButtonDown(0);
					if (bVar11) {
						pPVar6 = this->linearPair;
						if ((pPVar6 == (Pair2D_o *)0x0) || (pVVar7 = pPVar6->A, pVVar7 == (Vector2D_o *)0x0)) goto LAB_180669462;
						Vector2D__Set(pVVar7,__this_01);
					}
					bVar11 = UnityEngine_Input__GetMouseButton(0);
					if (bVar11) {
						pPVar6 = this->linearPair;
						if ((pPVar6 == (Pair2D_o *)0x0) || (pVVar7 = pPVar6->B, pVVar7 == (Vector2D_o *)0x0)) goto LAB_180669462;
						Vector2D__Set(pVVar7,__this_01);
						this->mouseDown = true;
					}
					if ((this->mouseDown == false) || (bVar11 = UnityEngine_Input__GetMouseButton(0), bVar11)) {
						return;
					}
					this->mouseDown = bVar11;
					Slicer2D_Slicer3DLinearController__LinearSlice(this,this->linearPair);
					pMVar10 = Method_System_Collections_Generic_List<Pair2D>_Add__;
					pSVar5 = this->linearEvents;
					pPVar6 = this->linearPair;
					if (pSVar5 != (System_Collections_Generic_List_Pair2D__o *)0x0) {
						piVar1 = &pSVar5->_version;
						*piVar1 = *piVar1 + 1;
						pPVar8 = pSVar5->_items;
						if (pPVar8 != (Pair2D_array *)0x0) {
							uVar4 = pSVar5->_size;
							if (*(uint *)&pPVar8->max_length <= uVar4) {
								System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar5,(Il2CppObject *)pPVar6,(MethodInfo_13CF940 *)pMVar10->klass->rgctx_data[0xe].method);
								return;
							}
							pSVar5->_size = uVar4 + 1;
							if (uVar4 < *(uint *)&pPVar8->max_length) {
								pPVar8->m_Items[(int)uVar4] = pPVar6;
								thunk_FUN_180331db0(pPVar8->m_Items + (int)uVar4);
								return;
							}
							FUN_1802b5700();
							pcVar9 = (code *)swi(3);
							(*pcVar9)();
							return;
						}
					}
				}
			}
		}
	LAB_180669462:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		(*pcVar9)();
		return;
	}

	// RVA: 0x669470 Offset: 0x668870 VA: 0x180669470
	private void LinearSlice(Pair2D slice)
	{
		// Ghidra: void Slicer2D_Slicer3DLinearController__LinearSlice(Slicer2D_Slicer3DLinearController_o *this, Pair2D_o *slice, MethodInfo *method)
		float fVar1;
		float fVar2;
		code *pcVar3;
		UnityEngine_Vector2_o force;
		double dVar4;
		Slice2D_o *__this_00;
		bool bVar5;
		System_Collections_Generic_List_Slice2D__o *__this_01;
		System_Collections_Generic_List_GameObject__o *__this_02;
		UnityEngine_Object_o *exists;
		System_Collections_Generic_List_Vector2D__o *__this_03;
		UnityEngine_Vector2_o position;
		float fVar6;
		float fVar7;
		undefined auStack_e8 [8];
		undefined8 uStack_e0;
		Slice2D_o *pSStack_d8;
		undefined auStack_d0 [8];
		int32_t iStack_c8;
		int32_t iStack_c4;
		Vector2D_o *pVStack_c0;
		undefined auStack_b8 [8];
		int32_t iStack_b0;
		int32_t iStack_ac;
		Vector2D_o *pVStack_a8;
		undefined4 uStack_a0;
		undefined4 uStack_9c;
		int32_t iStack_98;
		int32_t iStack_94;
		Vector2D_o *pVStack_90;
		undefined4 uStack_88;
		undefined4 uStack_84;
		int32_t iStack_80;
		int32_t iStack_7c;
		Slice2D_o *pSStack_78;

		if (DAT_183443071 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_get_Current__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Rigidbody2D>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
			DAT_183443071 = '\x01';
		}
		_auStack_d0 = (Il2CppObject)ZEXT816(0);
		pVStack_c0 = (Vector2D_o *)0x0;
		_auStack_b8 = (Il2CppObject)ZEXT816(0);
		pVStack_a8 = (Vector2D_o *)0x0;
		__this_01 = Slicer2D_Slicer2D__LinearSliceAll(slice,(Slicer2D_Slice2DLayer_o *)0x0,true);
		if (this->addForce == false) {
			return;
		}
		if (slice != (Pair2D_o *)0x0) {
			dVar4 = Vector2D__Atan2(slice->B,slice->A);
			if (__this_01 != (System_Collections_Generic_List_Slice2D__o *)0x0) {
				System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_e8,(System_Collections_Generic_List_object__o *)__this_01,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__);
				uStack_88 = auStack_e8._0_4_;
				uStack_84 = auStack_e8._4_4_;
				iStack_80 = (int32_t)uStack_e0;
				iStack_7c = uStack_e0._4_4_;
				pSStack_78 = pSStack_d8;
				while( true ) {
					bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_88,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__);
					__this_00 = pSStack_78;
					if (!bVar5) {
						Mathk__Log__ICF1633((Il2CppObject *)&uStack_88,Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
						return;
					}
					if (pSStack_78 == (Slice2D_o *)0x0) break;
					__this_02 = Slice2D__GetGameObjects(pSStack_78);
					if (__this_02 == (System_Collections_Generic_List_GameObject__o *)0x0) {
	LAB_1806698fe:
						FUN_1802b5710();
						break;
					}
					System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)&uStack_a0,(System_Collections_Generic_List_object__o *)__this_02,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
					auStack_d0._4_4_ = uStack_9c;
					auStack_d0._0_4_ = uStack_a0;
					iStack_c8 = iStack_98;
					iStack_c4 = iStack_94;
					pVStack_c0 = pVStack_90;
	LAB_1806696c0:
					bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)auStack_d0,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__);
					if (bVar5) {
						if (pVStack_c0 != (Vector2D_o *)0x0) goto code_r0x0001806696e7;
						goto LAB_1806698f3;
					}
					Mathk__Log__ICF1633((Il2CppObject *)auStack_d0,Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__);
				}
				FUN_1802b5710();
				FUN_1802b1490();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	code_r0x0001806696e7:
		exists = (UnityEngine_Object_o *)UnityEngine_GameObject__GetComponent<object> ((UnityEngine_GameObject_o *)pVStack_c0,(MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<Rigidbody2D>__);
		bVar5 = UnityEngine_Object__op_Implicit(exists);
		if (bVar5) {
			if (__this_00 != (Slice2D_o *)0x0) {
				__this_03 = Slice2D__GetCollisions(__this_00);
				if (__this_03 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
					System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)&uStack_a0,(System_Collections_Generic_List_object__o *)__this_03,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
					auStack_b8._4_4_ = uStack_9c;
					auStack_b8._0_4_ = uStack_a0;
					iStack_b0 = iStack_98;
					iStack_ac = iStack_94;
					pVStack_a8 = pVStack_90;
					auStack_e8 = (undefined  [8])0x0;
					uStack_e0 = (Il2CppObject *)auStack_b8;
					while (bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)auStack_b8,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__), bVar5) {
						fVar6 = (float)FUN_18034ca70((float)dVar4);
						fVar1 = this->addForceAmount;
						fVar7 = (float)FUN_18034bd60((float)dVar4);
						fVar2 = this->addForceAmount;
						if (pVStack_a8 == (Vector2D_o *)0x0) {
							FUN_1802b5710();
							FUN_1802b1490();
							goto LAB_1806698e9;
						}
						position = Vector2D__ToVector2(pVStack_a8);
						force.y = fVar6 * fVar1;
						force.x = fVar7 * fVar2;
						PhysicsHelper2D__AddForceAtPosition((UnityEngine_Rigidbody2D_o *)exists,force,position);
					}
					Mathk__Log__ICF1633((Il2CppObject *)auStack_b8,Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
					goto LAB_1806696c0;
				}
	LAB_1806698e9:
				FUN_1802b5710();
			}
			FUN_1802b5710();
	LAB_1806698f3:
			FUN_1802b5710();
			FUN_1802b1490();
			goto LAB_1806698fe;
		}
		goto LAB_1806696c0;
	}

	// RVA: 0x669920 Offset: 0x668D20 VA: 0x180669920
	public void .ctor()
	{
		// Ghidra: void Slicer2D_Slicer3DLinearController___ctor(Slicer2D_Slicer3DLinearController_o *this, MethodInfo *method)
		Pair2D_o *pPVar1;
		System_Collections_Generic_List_Pair2D__o *__this_00;

		if (DAT_183443072 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2D>__ctor__);
			FUN_1802b54c0();
			DAT_183443072 = '\x01';
		}
		this->addForce = true;
		this->addForceAmount = 5.0;
		this->drawSlicer = true;
		this->lineWidth = 1.0;
		this->slicerColor.r = 0.0;
		this->slicerColor.g = 0.0;
		this->slicerColor.b = 0.0;
		this->slicerColor.a = 1.0;
		pPVar1 = Pair2D__Zero();
		this->linearPair = pPVar1;
		thunk_FUN_180331db0(&this->linearPair,pPVar1);
		__this_00 = (System_Collections_Generic_List_Pair2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Pair2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Pair2D>__ctor__);
		this->linearEvents = __this_00;
		thunk_FUN_180331db0(&this->linearEvents);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
