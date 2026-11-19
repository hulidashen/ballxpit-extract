// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.Merger2DComplexController
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
public class Merger2DComplexController : MonoBehaviour // TypeDefIndex: 1608
{
	// Fields
	public Slicer2DVisuals visuals; // 0x20
	private static Vector2List points; // 0x0
	private float minVertexDistance; // 0x28
	public List<List<Vector2D>> slices; // 0x30
	public Slicer2DInputController input; // 0x38

	// Methods

	// RVA: 0x652480 Offset: 0x651880 VA: 0x180652480
	public void Start()
	{
		// Ghidra: void Slicer2D_Merger2DComplexController__Start(Slicer2D_Merger2DComplexController_o *this, MethodInfo *method)
		Slicer2D_Slicer2DVisuals_o *pSVar1;
		code *pcVar2;
		MethodInfo *method_00;
		UnityEngine_GameObject_o *setGameObject;

		pSVar1 = this->visuals;
		method_00 = (MethodInfo *)UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
			Mathk__Log__ICF1633((Il2CppObject *)pSVar1,method_00);
			pSVar1 = this->visuals;
			setGameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
				Slicer2D_Slicer2DVisuals__SetGameObject(pSVar1,setGameObject);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6524E0 Offset: 0x6518E0 VA: 0x1806524E0
	public void Update()
	{
		// Ghidra: void Slicer2D_Merger2DComplexController__Update(Slicer2D_Merger2DComplexController_o *this, MethodInfo *method)
		Slicer2DInputController_o *__this_00;
		Slicer2D_Slicer2DVisuals_o *pSVar1;
		code *pcVar2;
		int32_t iVar3;

		if (DAT_183443073 == '\0') {
			FUN_1802b54c0(&Slicer2D_Merger2DComplexController_TypeInfo);
			DAT_183443073 = '\x01';
		}
		__this_00 = this->input;
		if (__this_00 != (Slicer2DInputController_o *)0x0) {
			Slicer2DInputController__Update(__this_00);
			pSVar1 = this->visuals;
			if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
				Slicer2D_Slicer2DVisuals__Clear(pSVar1);
				iVar3 = Vector2List__Count((Vector2List_o) Slicer2D_Merger2DComplexController_TypeInfo->static_fields);
				if (0 < iVar3) {
					pSVar1 = this->visuals;
					if (pSVar1 == (Slicer2D_Slicer2DVisuals_o *)0x0) goto LAB_1806525b7;
					Slicer2D_Slicer2DVisuals__GenerateComplexMesh(pSVar1,(Vector2List_o)(Slicer2D_Merger2DComplexController_TypeInfo->static_fields->points).points);
				}
				pSVar1 = this->visuals;
				if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
					Slicer2D_Slicer2DVisuals__Draw(pSVar1);
					return;
				}
			}
		}
	LAB_1806525b7:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x652100 Offset: 0x651500 VA: 0x180652100
	public void LateUpdate()
	{
		// Ghidra: void Slicer2D_Merger2DComplexController__LateUpdate(Slicer2D_Merger2DComplexController_o *this, MethodInfo *method)
		float *pfVar1;
		Slicer2DInputController_o *pSVar2;
		code *pcVar3;
		float fVar4;
		float fVar5;
		bool bVar6;
		int32_t iVar7;
		UnityEngine_Vector2_o v;
		UnityEngine_Vector2_Fields b;
		System_Collections_Generic_List_Vector2D__o *mergeSlice;
		float rot;
		double dVar8;
		undefined auVar9 [16];
		float fStackX_8;
		float fStackX_c;
		float fStackX_18;
		float fStackX_1c;

		if (DAT_183443074 == '\0') {
			FUN_1802b54c0(&Slicer2D_Merger2DComplexController_TypeInfo);
			DAT_183443074 = '\x01';
		}
		pSVar2 = this->input;
		if (pSVar2 != (Slicer2DInputController_o *)0x0) {
			v = Slicer2DInputController__GetInputPosition(pSVar2,0);
			pSVar2 = this->input;
			if (pSVar2 != (Slicer2DInputController_o *)0x0) {
				bVar6 = Slicer2DInputController__GetInputClicked(pSVar2,0);
				if (bVar6) {
					Vector2List__Clear((Vector2List_o)Slicer2D_Merger2DComplexController_TypeInfo->static_fields);
					Vector2List__Add((Vector2List_o)Slicer2D_Merger2DComplexController_TypeInfo->static_fields,v);
				}
				pSVar2 = this->input;
				if (pSVar2 != (Slicer2DInputController_o *)0x0) {
					bVar6 = Slicer2DInputController__GetInputPressed(pSVar2,0);
					if (bVar6) {
						b = (UnityEngine_Vector2_Fields) Vector2List__Last((Vector2List_o) Slicer2D_Merger2DComplexController_TypeInfo->static_fields);
						fStackX_c = v.y;
						fVar5 = fStackX_c;
						fStackX_8 = v.x;
						fVar4 = fStackX_8;
						fStackX_1c = b.y;
						fStackX_18 = b.x;
						while( true ) {
							if (DAT_183441ece == '\0') {
								FUN_1802b54c0(&System_Math_TypeInfo);
								DAT_183441ece = '\x01';
							}
							dVar8 = (double)((fStackX_1c - fVar5) * (fStackX_1c - fVar5) + (fStackX_18 - fVar4) * (fStackX_18 - fVar4));
							if (dVar8 < 0.0) {
								dVar8 = (double)FUN_18034a160();
							}
							else {
								auVar9._8_8_ = 0;
								auVar9._0_8_ = dVar8;
								auVar9 = sqrtpd(ZEXT816(0),auVar9);
								dVar8 = auVar9._0_8_;
							}
							pfVar1 = &this->minVertexDistance;
							if ((float)dVar8 < *pfVar1 || (float)dVar8 == *pfVar1) break;
							rot = Extensions_Vector2Extension__Atan2(v,(UnityEngine_Vector2_o)b);
							b = (UnityEngine_Vector2_Fields) Extensions_Vector2Extension__Push((UnityEngine_Vector2_o)b,rot,this->minVertexDistance);
							fStackX_8 = b.x;
							fStackX_c = b.y;
							Vector2List__Add((Vector2List_o) Slicer2D_Merger2DComplexController_TypeInfo->static_fields,(UnityEngine_Vector2_o)b);
							fStackX_1c = fStackX_c;
							fStackX_18 = fStackX_8;
						}
					}
					pSVar2 = this->input;
					if (pSVar2 != (Slicer2DInputController_o *)0x0) {
						bVar6 = Slicer2DInputController__GetInputReleased(pSVar2,0);
						if (bVar6) {
							pSVar2 = this->input;
							if (pSVar2 == (Slicer2DInputController_o *)0x0) goto LAB_180652471;
							bVar6 = Slicer2DInputController__GetSlicingEnabled(pSVar2,0);
							if (bVar6) {
								mergeSlice = Vector2List__ToVector2DList((Vector2List_o) Slicer2D_Merger2DComplexController_TypeInfo->static_fields);
								Slicer2D_Merger2DComplexController__ComplexMerge(this,mergeSlice);
							}
							Vector2List__Clear((Vector2List_o) Slicer2D_Merger2DComplexController_TypeInfo->static_fields);
						}
						pSVar2 = this->input;
						if (pSVar2 != (Slicer2DInputController_o *)0x0) {
							bVar6 = Slicer2DInputController__GetInputPressed(pSVar2,0);
							if (!bVar6) {
								iVar7 = Vector2List__Count((Vector2List_o) Slicer2D_Merger2DComplexController_TypeInfo->static_fields);
								if (0 < iVar7) {
									Vector2List__Clear((Vector2List_o) Slicer2D_Merger2DComplexController_TypeInfo->static_fields);
								}
							}
							return;
						}
					}
				}
			}
		}
	LAB_180652471:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x651F90 Offset: 0x651390 VA: 0x180651F90
	private void ComplexMerge(List<Vector2D> mergeSlice)
	{
		// Ghidra: void Slicer2D_Merger2DComplexController__ComplexMerge(Slicer2D_Merger2DComplexController_o *this, System_Collections_Generic_List_Vector2D__o *mergeSlice, MethodInfo *method)
		System_Collections_Generic_List_Slicer2D__o *__this_00;
		code *pcVar1;
		bool bVar2;
		undefined auStack_40 [8];
		undefined8 uStack_38;
		Slicer2D_Slicer2D_o *pSStack_30;
		undefined4 uStack_28;
		undefined4 uStack_24;
		int32_t iStack_20;
		int32_t iStack_1c;
		Slicer2D_Slicer2D_o *pSStack_18;

		if (DAT_183443075 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__);
			FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
			DAT_183443075 = '\x01';
		}
		if (DAT_1834430c6 == '\0') {
			FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
			DAT_1834430c6 = '\x01';
		}
		__this_00 = Slicer2D_Slicer2D_TypeInfo->static_fields->slicer2DList;
		if (__this_00 != (System_Collections_Generic_List_Slicer2D__o *)0x0) {
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,(System_Collections_Generic_List_object__o *)__this_00,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__);
			uStack_28 = auStack_40._0_4_;
			uStack_24 = auStack_40._4_4_;
			iStack_20 = (int32_t)uStack_38;
			iStack_1c = uStack_38._4_4_;
			pSStack_18 = pSStack_30;
			auStack_40 = (undefined  [8])0x0;
			uStack_38 = (Il2CppObject *)&uStack_28;
			while( true ) {
				bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
				if (!bVar2) {
					Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
					return;
				}
				if (pSStack_18 == (Slicer2D_Slicer2D_o *)0x0) break;
				Slicer2D_Slicer2D__ComplexMerge(pSStack_18,mergeSlice,true);
			}
			FUN_1802b5710();
			FUN_1802b1490();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x652630 Offset: 0x651A30 VA: 0x180652630
	public void .ctor()
	{
		// Ghidra: void Slicer2D_Merger2DComplexController___ctor(Slicer2D_Merger2DComplexController_o *this, MethodInfo *method)
		Slicer2D_Slicer2DVisuals_o *__this_00;
		System_Collections_Generic_List_List_Vector2D___o *__this_01;
		Slicer2DInputController_o *__this_02;

		if (DAT_183443076 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<List<Vector2D>>_TypeInfo);
			FUN_1802b54c0(&Slicer2DInputController_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2DVisuals_TypeInfo);
			DAT_183443076 = '\x01';
		}
		__this_00 = (Slicer2D_Slicer2DVisuals_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DVisuals_TypeInfo);
		Slicer2D_Slicer2DVisuals___ctor(__this_00);
		this->visuals = __this_00;
		thunk_FUN_180331db0(&this->visuals,__this_00);
		this->minVertexDistance = 1.0;
		__this_01 = (System_Collections_Generic_List_List_Vector2D___o *)thunk_FUN_1802f0450(System_Collections_Generic_List<List<Vector2D>>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_01,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<List<Vector2D>>__ctor__);
		this->slices = __this_01;
		thunk_FUN_180331db0(&this->slices);
		__this_02 = (Slicer2DInputController_o *)thunk_FUN_1802f0450(Slicer2DInputController_TypeInfo);
		Slicer2DInputController___ctor(__this_02);
		this->input = __this_02;
		thunk_FUN_180331db0(&this->input);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}

	// RVA: 0x6525C0 Offset: 0x6519C0 VA: 0x1806525C0
	private static void .cctor()
	{
		// Ghidra: void Slicer2D_Merger2DComplexController___cctor(MethodInfo *method)
		System_Collections_Generic_List_Vector2__o *pSStackX_10;

		if (DAT_183443077 == '\0') {
			FUN_1802b54c0(&Slicer2D_Merger2DComplexController_TypeInfo);
			DAT_183443077 = '\x01';
		}
		pSStackX_10 = (System_Collections_Generic_List_Vector2__o *)0x0;
		Vector2List___ctor((Vector2List_o)&pSStackX_10,true);
		(Slicer2D_Merger2DComplexController_TypeInfo->static_fields->points).points = pSStackX_10;
		thunk_FUN_180331db0(Slicer2D_Merger2DComplexController_TypeInfo->static_fields,0);
		return;
	}
}
