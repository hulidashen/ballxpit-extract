// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.Slicer2DLinearController
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
public class Slicer2DLinearController : MonoBehaviour // TypeDefIndex: 1610
{
	// Fields
	public Slicer2DVisuals visuals; // 0x20
	public bool addForce; // 0x28
	public float addForceAmount; // 0x2C
	private Pair2[] linearPair; // 0x30
	public Slicer2DInputController input; // 0x38

	// Methods

	// RVA: 0x6618E0 Offset: 0x660CE0 VA: 0x1806618E0
	public void Start()
	{
		// Ghidra: void Slicer2D_Slicer2DLinearController__Start(Slicer2D_Slicer2DLinearController_o *this, MethodInfo *method)
		float *pfVar1;
		Slicer2D_Slicer2DVisuals_o *pSVar2;
		Pair2_array *pPVar3;
		Pair2_StaticFields *pPVar4;
		code *pcVar5;
		float fVar6;
		float fVar7;
		float fVar8;
		MethodInfo *method_00;
		UnityEngine_GameObject_o *setGameObject;
		uint uVar9;
		longlong lVar10;

		if (DAT_18344307e == '\0') {
			FUN_1802b54c0(&Pair2_TypeInfo);
			DAT_18344307e = '\x01';
		}
		pSVar2 = this->visuals;
		method_00 = (MethodInfo *)UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
			Mathk__Log__ICF1633((Il2CppObject *)pSVar2,method_00);
			pSVar2 = this->visuals;
			setGameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			if (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
				Slicer2D_Slicer2DVisuals__SetGameObject(pSVar2,setGameObject);
				uVar9 = 0;
				lVar10 = 0x20;
				while( true ) {
					pPVar3 = this->linearPair;
					pPVar4 = Pair2_TypeInfo->static_fields;
					if (pPVar3 == (Pair2_array *)0x0) break;
					if (*(uint *)&pPVar3->max_length <= uVar9) {
						FUN_1802b5700();
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					fVar6 = (pPVar4->zero).a.y;
					fVar7 = (pPVar4->zero).b.x;
					fVar8 = (pPVar4->zero).b.y;
					uVar9 = uVar9 + 1;
					pfVar1 = (float *)((longlong)&(((Pair2_array *)(pPVar3->m_Items + -2))->obj).klass + lVar10);
					*pfVar1 = (pPVar4->zero).a.x;
					pfVar1[1] = fVar6;
					pfVar1[2] = fVar7;
					pfVar1[3] = fVar8;
					lVar10 = lVar10 + 0x10;
					if (0xbf < lVar10) {
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x6619D0 Offset: 0x660DD0 VA: 0x1806619D0
	public void Update()
	{
		// Ghidra: void Slicer2D_Slicer2DLinearController__Update(Slicer2D_Slicer2DLinearController_o *this, MethodInfo *method)
		undefined4 *puVar1;
		Slicer2DInputController_o *pSVar2;
		Slicer2D_Slicer2DVisuals_o *pSVar3;
		Pair2_array *pPVar4;
		code *pcVar5;
		bool bVar6;
		UnityEngine_Vector2_o UVar7;
		MethodInfo *method_00;
		uint id;
		longlong lVar8;
		float fVar9;
		float fVar10;
		float fStackX_8;
		float fStackX_c;
		undefined4 uStack_48;
		undefined4 uStack_44;
		undefined4 uStack_40;
		undefined4 uStack_3c;

		pSVar2 = this->input;
		if (pSVar2 != (Slicer2DInputController_o *)0x0) {
			Slicer2DInputController__Update(pSVar2);
			pSVar3 = this->visuals;
			if (pSVar3 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
				if (pSVar3->drawSlicer != false) {
					method_00 = (MethodInfo *)0x0;
					Slicer2D_Slicer2DVisuals__Clear(pSVar3);
					id = 0;
					lVar8 = 0x20;
					do {
						pPVar4 = this->linearPair;
						if (pPVar4 == (Pair2_array *)0x0) goto LAB_180661b78;
						if (*(uint *)&pPVar4->max_length <= id) goto LAB_180661b7e;
						fVar10 = *(float *)((longlong)&(((Pair2_array *)(pPVar4->m_Items + -2))->obj).klass + lVar8);
						fVar9 = *(float *)((longlong)pPVar4->m_Items + lVar8 + -0x1c);
						if (DAT_183441d87 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
							DAT_183441d87 = '\x01';
						}
						fVar10 = fVar10 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
						fVar9 = fVar9 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
						if (9.999999e-11 <= fVar9 * fVar9 + fVar10 * fVar10) {
	LAB_180661af2:
							pSVar2 = this->input;
							if (pSVar2 == (Slicer2DInputController_o *)0x0) goto LAB_180661b78;
							method_00 = (MethodInfo *)(ulonglong)id;
							bVar6 = Slicer2DInputController__GetVisualsEnabled(pSVar2,id);
							if (bVar6) {
								pPVar4 = this->linearPair;
								if (pPVar4 == (Pair2_array *)0x0) goto LAB_180661b78;
								if (*(uint *)&pPVar4->max_length <= id) {
	LAB_180661b7e:
									FUN_1802b5700();
									pcVar5 = (code *)swi(3);
									(*pcVar5)();
									return;
								}
								pSVar3 = this->visuals;
								if (pSVar3 == (Slicer2D_Slicer2DVisuals_o *)0x0) goto LAB_180661b78;
								puVar1 = (undefined4 *)((longlong)&(((Pair2_array *)(pPVar4->m_Items + -2))->obj).klass + lVar8);
								uStack_48 = *puVar1;
								uStack_44 = puVar1[1];
								uStack_40 = puVar1[2];
								uStack_3c = puVar1[3];
								method_00 = (MethodInfo *)&uStack_48;
								Slicer2D_Slicer2DVisuals__GenerateLinearMesh(pSVar3,(Pair2_o *)method_00);
							}
						}
						else {
							pPVar4 = this->linearPair;
							if (pPVar4 == (Pair2_array *)0x0) goto LAB_180661b78;
							if (*(uint *)&pPVar4->max_length <= id) goto LAB_180661b7e;
							fVar10 = *(float *)((longlong)pPVar4->m_Items + lVar8 + -0x18);
							fVar9 = *(float *)((longlong)pPVar4->m_Items + lVar8 + -0x14);
							UVar7 = UnityEngine_BoxCollider2D__get_center__ICF2((UnityEngine_BoxCollider2D_o *)0x0,method_00);
							fStackX_8 = UVar7.x;
							fVar10 = fVar10 - fStackX_8;
							fStackX_c = UVar7.y;
							fVar9 = fVar9 - fStackX_c;
							if (9.999999e-11 <= fVar9 * fVar9 + fVar10 * fVar10) goto LAB_180661af2;
						}
						id = id + 1;
						lVar8 = lVar8 + 0x10;
					} while ((int)id < 10);
					pSVar3 = this->visuals;
					if (pSVar3 == (Slicer2D_Slicer2DVisuals_o *)0x0) goto LAB_180661b78;
					Slicer2D_Slicer2DVisuals__Draw(pSVar3);
				}
				return;
			}
		}
	LAB_180661b78:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x6618C0 Offset: 0x660CC0 VA: 0x1806618C0
	public void OnGUI()
	{
		// Ghidra: void Slicer2D_Slicer2DLinearController__OnGUI(Slicer2D_Slicer2DLinearController_o *this, MethodInfo *method)
		Slicer2DInputController_o *msg;
		code *pcVar1;

		msg = this->input;
		if (msg != (Slicer2DInputController_o *)0x0) {
			Mathk__Log__ICF1633((Il2CppObject *)msg);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x661540 Offset: 0x660940 VA: 0x180661540
	public void LateUpdate()
	{
		// Ghidra: void Slicer2D_Slicer2DLinearController__LateUpdate(Slicer2D_Slicer2DLinearController_o *this, MethodInfo *method)
		Slicer2DInputController_o *pSVar1;
		Pair2_array *pPVar2;
		code *pcVar3;
		bool bVar4;
		UnityEngine_Vector2_o UVar5;
		Pair2D_o *slice;
		uint id;
		longlong lVar6;
		float fStackX_18;
		float fStackX_1c;

		if (DAT_18344307f == '\0') {
			FUN_1802b54c0(&Pair2_TypeInfo);
			DAT_18344307f = '\x01';
		}
		id = 0;
		lVar6 = 0;
		while (pSVar1 = this->input, pSVar1 != (Slicer2DInputController_o *)0x0) {
			UVar5 = Slicer2DInputController__GetInputPosition(pSVar1,id);
			pSVar1 = this->input;
			if (pSVar1 == (Slicer2DInputController_o *)0x0) break;
			bVar4 = Slicer2DInputController__GetInputClicked(pSVar1,id);
			fStackX_1c = UVar5.y;
			fStackX_18 = UVar5.x;
			if (bVar4) {
				pPVar2 = this->linearPair;
				if (pPVar2 == (Pair2_array *)0x0) break;
				if (*(uint *)&pPVar2->max_length <= id) goto LAB_180661726;
				*(float *)((longlong)&pPVar2->m_Items[0].a.x + lVar6) = fStackX_18;
				*(float *)((longlong)&pPVar2->m_Items[0].a.y + lVar6) = fStackX_1c;
			}
			pSVar1 = this->input;
			if (pSVar1 == (Slicer2DInputController_o *)0x0) break;
			bVar4 = Slicer2DInputController__GetInputPressed(pSVar1,id);
			if (bVar4) {
				pPVar2 = this->linearPair;
				if (pPVar2 == (Pair2_array *)0x0) break;
				if (*(uint *)&pPVar2->max_length <= id) goto LAB_180661726;
				*(float *)((longlong)&pPVar2->m_Items[0].b.x + lVar6) = fStackX_18;
				*(float *)((longlong)&pPVar2->m_Items[0].b.y + lVar6) = fStackX_1c;
			}
			pSVar1 = this->input;
			if (pSVar1 == (Slicer2DInputController_o *)0x0) break;
			bVar4 = Slicer2DInputController__GetInputReleased(pSVar1,id);
			if (bVar4) {
				pSVar1 = this->input;
				if (pSVar1 == (Slicer2DInputController_o *)0x0) break;
				bVar4 = Slicer2DInputController__GetSlicingEnabled(pSVar1,id);
				if (bVar4) {
					pPVar2 = this->linearPair;
					if (pPVar2 == (Pair2_array *)0x0) break;
					if (*(uint *)&pPVar2->max_length <= id) goto LAB_180661726;
					slice = Pair2__ToPair2D(pPVar2->m_Items + (int)id);
					Slicer2D_Slicer2DLinearController__LinearSlice(this,slice);
				}
			}
			pSVar1 = this->input;
			if (pSVar1 == (Slicer2DInputController_o *)0x0) break;
			bVar4 = Slicer2DInputController__GetInputPressed(pSVar1,id);
			if (!bVar4) {
				pPVar2 = this->linearPair;
				if (pPVar2 == (Pair2_array *)0x0) break;
				if (*(uint *)&pPVar2->max_length <= id) {
	LAB_180661726:
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				*(float *)((longlong)&pPVar2->m_Items[0].a.x + lVar6) = fStackX_18;
				*(float *)((longlong)&pPVar2->m_Items[0].a.y + lVar6) = fStackX_1c;
				pPVar2 = this->linearPair;
				if (pPVar2 == (Pair2_array *)0x0) break;
				if (*(uint *)&pPVar2->max_length <= id) goto LAB_180661726;
				*(float *)((longlong)&pPVar2->m_Items[0].b.x + lVar6) = fStackX_18;
				*(float *)((longlong)&pPVar2->m_Items[0].b.y + lVar6) = fStackX_1c;
			}
			id = id + 1;
			lVar6 = lVar6 + 0x10;
			if (9 < (int)id) {
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x661730 Offset: 0x660B30 VA: 0x180661730
	private void LinearSlice(Pair2D slice)
	{
		// Ghidra: void Slicer2D_Slicer2DLinearController__LinearSlice(Slicer2D_Slicer2DLinearController_o *this, Pair2D_o *slice, MethodInfo *method)
		float forceAmount;
		code *pcVar1;
		Slice2D_o *slice_00;
		bool bVar2;
		System_Collections_Generic_List_Slice2D__o *__this_00;
		undefined auStack_50 [8];
		undefined8 uStack_48;
		Slice2D_o *pSStack_40;
		undefined4 uStack_38;
		undefined4 uStack_34;
		int32_t iStack_30;
		int32_t iStack_2c;
		Slice2D_o *pSStack_28;

		if (DAT_183443080 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__);
			FUN_1802b54c0(&Slicer2DAddForce_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
			DAT_183443080 = '\x01';
		}
		__this_00 = Slicer2D_Slicer2D__LinearSliceAll(slice,(Slicer2D_Slice2DLayer_o *)0x0,true);
		if (this->addForce != false) {
			if (__this_00 == (System_Collections_Generic_List_Slice2D__o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,(System_Collections_Generic_List_object__o *)__this_00,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__);
			uStack_38 = auStack_50._0_4_;
			uStack_34 = auStack_50._4_4_;
			iStack_30 = (int32_t)uStack_48;
			iStack_2c = uStack_48._4_4_;
			pSStack_28 = pSStack_40;
			auStack_50 = (undefined  [8])0x0;
			uStack_48 = (Il2CppObject *)&uStack_38;
			while( true ) {
				bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_38,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__);
				slice_00 = pSStack_28;
				if (!bVar2) break;
				forceAmount = this->addForceAmount;
				Slicer2DAddForce__LinearSlice(slice_00,forceAmount);
			}
			Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
		}
		return;
	}

	// RVA: 0x661B90 Offset: 0x660F90 VA: 0x180661B90
	public void .ctor()
	{
		// Ghidra: void Slicer2D_Slicer2DLinearController___ctor(Slicer2D_Slicer2DLinearController_o *this, MethodInfo *method)
		Slicer2D_Slicer2DVisuals_o *__this_00;
		Pair2_array *pPVar1;
		Slicer2DInputController_o *__this_01;

		if (DAT_183443081 == '\0') {
			FUN_1802b54c0(&Pair2___TypeInfo);
			FUN_1802b54c0(&Slicer2DInputController_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2DVisuals_TypeInfo);
			DAT_183443081 = '\x01';
		}
		__this_00 = (Slicer2D_Slicer2DVisuals_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DVisuals_TypeInfo);
		Slicer2D_Slicer2DVisuals___ctor(__this_00);
		this->visuals = __this_00;
		thunk_FUN_180331db0(&this->visuals,__this_00);
		this->addForce = true;
		this->addForceAmount = 5.0;
		pPVar1 = (Pair2_array *)FUN_1802b4870(Pair2___TypeInfo,10);
		this->linearPair = pPVar1;
		thunk_FUN_180331db0(&this->linearPair);
		__this_01 = (Slicer2DInputController_o *)thunk_FUN_1802f0450(Slicer2DInputController_TypeInfo);
		Slicer2DInputController___ctor(__this_01);
		this->input = __this_01;
		thunk_FUN_180331db0(&this->input);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
