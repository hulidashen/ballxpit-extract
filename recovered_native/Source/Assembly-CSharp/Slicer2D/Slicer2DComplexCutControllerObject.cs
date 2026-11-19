// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.Slicer2DComplexCutControllerObject
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
[Serializable]
public class Slicer2DComplexCutControllerObject : Slicer2DControllerObject // TypeDefIndex: 1641
{
	// Fields
	private List<Vector2D> pointsList; // 0x30
	public float cutSize; // 0x38
	public float minVertexDistance; // 0x3C

	// Methods

	// RVA: 0x67ED80 Offset: 0x67E180 VA: 0x18067ED80
	public List<Vector2D> GetList()
	{
		// Ghidra: System_Collections_Generic_List_Vector2D__o * Slicer2D_Slicer2DComplexCutControllerObject__GetList(Slicer2D_Slicer2DComplexCutControllerObject_o *this, MethodInfo *method)
		Slicer2DInputController_o *__this_00;
		code *pcVar1;
		System_Collections_Generic_List_Vector2D__o *__this_01;
		UnityEngine_Vector2_o point;
		Vector2D_o *__this_02;
		Vector2D_o *a;
		System_Collections_Generic_List_Vector2D__o *pSVar2;
		double dVar3;

		if (DAT_1834430ec == '\0') {
			FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
			FUN_1802b54c0(&Vector2D_TypeInfo);
			DAT_1834430ec = '\x01';
		}
		pSVar2 = this->pointsList;
		__this_01 = (System_Collections_Generic_List_Vector2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
		System_Collections_Generic_List<object>___ctor((System_Collections_Generic_List_object__o *)__this_01,(System_Collections_Generic_IEnumerable_T__o *)pSVar2,(MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
		if (__this_01 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
			if (0 < __this_01->_size) {
				__this_00 = this->super.input;
				if (__this_00 == (Slicer2DInputController_o *)0x0) goto LAB_18067eeaf;
				point = Slicer2DInputController__GetInputPosition(__this_00,0);
				__this_02 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
				Vector2D___ctor(__this_02,point);
				a = (Vector2D_o *)System_Linq_Enumerable__Last<object> ((System_Collections_Generic_IEnumerable_TSource__o *)__this_01,(MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
				dVar3 = Vector2D__Distance(a,__this_02);
				if (0.009999999776482582 < dVar3) {
					FUN_180001f30(__this_01,__this_02,Method_System_Collections_Generic_List<Vector2D>_Add__);
				}
			}
			return __this_01;
		}
	LAB_18067eeaf:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x67EEC0 Offset: 0x67E2C0 VA: 0x18067EEC0
	public void Update(Vector2 pos)
	{
		// Ghidra: void Slicer2D_Slicer2DComplexCutControllerObject__Update(Slicer2D_Slicer2DComplexCutControllerObject_o *this, UnityEngine_Vector2_o pos, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		int32_t length;
		Slicer2DInputController_o *pSVar3;
		Slicer2D_Slicer2DVisuals_o *pSVar4;
		Vector2D_array *pVVar5;
		Slicer2D_Slice2DLayer_o *layer;
		code *pcVar6;
		MethodInfo *pMVar7;
		bool bVar8;
		Vector2D_o *pVVar9;
		UnityEngine_Vector2_Fields b;
		System_Collections_Generic_List_Vector2D__o *pSVar10;
		ComplexCut_o *complexCut;
		int iVar11;
		float fVar12;
		float fVar13;
		double dVar14;

		if (DAT_1834430ed == '\0') {
			FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
			FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
			FUN_1802b54c0(&Vector2D_TypeInfo);
			FUN_1802b54c0(&StringLiteral_16770/*"Mouse ScrollWheel"*/);
			DAT_1834430ed = '\x01';
		}
		fVar12 = UnityEngine_Input__GetAxis("Mouse ScrollWheel");
		fVar12 = fVar12 + this->cutSize;
		if (0.05 < fVar12) {
			this->cutSize = fVar12;
		}
		pSVar3 = this->super.input;
		if (pSVar3 == (Slicer2DInputController_o *)0x0) goto LAB_18067f257;
		bVar8 = Slicer2DInputController__GetInputClicked(pSVar3,0);
		if (bVar8) {
			pSVar10 = this->pointsList;
			if (pSVar10 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18067f257;
			iVar11 = pSVar10->_size;
			piVar1 = &pSVar10->_version;
			*piVar1 = *piVar1 + 1;
			pSVar10->_size = 0;
			if (0 < iVar11) {
				System_Array__Clear((System_Array_o *)pSVar10->_items,0,iVar11);
			}
			pSVar10 = this->pointsList;
			pVVar9 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
			Vector2D___ctor(pVVar9,pos);
			if (pSVar10 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18067f257;
			FUN_180001f30(pSVar10);
		}
		pSVar10 = this->pointsList;
		if (pSVar10 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
			if (pSVar10->_size < 1) {
				return;
			}
			pSVar3 = this->super.input;
			if (pSVar3 != (Slicer2DInputController_o *)0x0) {
				bVar8 = Slicer2DInputController__GetInputHolding(pSVar3,0);
				if (bVar8) {
					pVVar9 = (Vector2D_o *)System_Linq_Enumerable__Last<object> ((System_Collections_Generic_IEnumerable_TSource__o *)this->pointsList,(MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
					if (pVVar9 != (Vector2D_o *)0x0) {
						b = (UnityEngine_Vector2_Fields)Vector2D__ToVector2(pVVar9);
						iVar11 = 0;
						fVar13 = (float)FUN_1803d3c20(b);
						fVar12 = this->minVertexDistance;
						pSVar4 = this->super.visuals;
						while (pSVar4 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
							if (fVar13 <= fVar12 * pSVar4->visualScale) goto LAB_18067f193;
							dVar14 = Vector2D__Atan2(pos,(UnityEngine_Vector2_o)b);
							pSVar4 = this->super.visuals;
							if (pSVar4 == (Slicer2D_Slicer2DVisuals_o *)0x0) break;
							b = (UnityEngine_Vector2_Fields) Extensions_Vector2Extension__Push((UnityEngine_Vector2_o)b,(float)dVar14,pSVar4->visualScale * this->minVertexDistance);
							pSVar10 = this->pointsList;
							pVVar9 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
							Vector2D___ctor(pVVar9,(UnityEngine_Vector2_o)b);
							pMVar7 = Method_System_Collections_Generic_List<Vector2D>_Add__;
							if (pSVar10 == (System_Collections_Generic_List_Vector2D__o *)0x0) break;
							piVar1 = &pSVar10->_version;
							*piVar1 = *piVar1 + 1;
							pVVar5 = pSVar10->_items;
							if (pVVar5 == (Vector2D_array *)0x0) break;
							uVar2 = pSVar10->_size;
							if (uVar2 < *(uint *)&pVVar5->max_length) {
								pSVar10->_size = uVar2 + 1;
								if (*(uint *)&pVVar5->max_length <= uVar2) {
									FUN_1802b5700();
									pcVar6 = (code *)swi(3);
									(*pcVar6)();
									return;
								}
								pVVar5->m_Items[(int)uVar2] = pVVar9;
								thunk_FUN_180331db0(pVVar5->m_Items + (int)uVar2);
							}
							else {
								System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar10,(Il2CppObject *)pVVar9,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
							}
							iVar11 = iVar11 + 1;
							if (0x96 < iVar11) goto LAB_18067f193;
							fVar13 = (float)FUN_1803d3c20(b);
							fVar12 = this->minVertexDistance;
							pSVar4 = this->super.visuals;
						}
					}
				}
				else {
	LAB_18067f193:
					pSVar3 = this->super.input;
					if (pSVar3 != (Slicer2DInputController_o *)0x0) {
						bVar8 = Slicer2DInputController__GetInputReleased(pSVar3,0);
						if (!bVar8) {
							return;
						}
						pSVar10 = Slicer2D_Slicer2DComplexCutControllerObject__GetList(this);
						pSVar4 = this->super.visuals;
						if (pSVar4 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
							complexCut = ComplexCut__Create(pSVar10,pSVar4->visualScale * this->cutSize);
							layer = this->super.sliceLayer;
							Slicer2D_Slicer2D__ComplexCutSliceAll(complexCut,layer);
							pSVar10 = this->pointsList;
							if (pSVar10 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
								length = pSVar10->_size;
								piVar1 = &pSVar10->_version;
								*piVar1 = *piVar1 + 1;
								pSVar10->_size = 0;
								if (length < 1) {
									return;
								}
								System_Array__Clear((System_Array_o *)pSVar10->_items,0,length);
								return;
							}
						}
					}
				}
			}
		}
	LAB_18067f257:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x67ECF0 Offset: 0x67E0F0 VA: 0x18067ECF0
	public void Draw(Transform transform)
	{
		// Ghidra: void Slicer2D_Slicer2DComplexCutControllerObject__Draw(Slicer2D_Slicer2DComplexCutControllerObject_o *this, UnityEngine_Transform_o *transform, MethodInfo *method)
		Slicer2DInputController_o *__this_00;
		Slicer2D_Slicer2DVisuals_o *pSVar1;
		code *pcVar2;
		bool bVar3;
		System_Collections_Generic_List_Vector2D__o *pointsList;

		__this_00 = this->super.input;
		if (__this_00 != (Slicer2DInputController_o *)0x0) {
			bVar3 = Slicer2DInputController__GetInputHolding(__this_00,0);
			pSVar1 = this->super.visuals;
			if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
				if (!bVar3) {
					Slicer2D_Slicer2DVisuals__Clear(pSVar1);
					return;
				}
				Slicer2D_Slicer2DVisuals__Clear(pSVar1);
				pSVar1 = this->super.visuals;
				pointsList = Slicer2D_Slicer2DComplexCutControllerObject__GetList(this);
				if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
					Slicer2D_Slicer2DVisuals__GenerateComplexCutMesh(pSVar1,pointsList,this->cutSize);
					pSVar1 = this->super.visuals;
					if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
						Slicer2D_Slicer2DVisuals__Draw(pSVar1);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x67F270 Offset: 0x67E670 VA: 0x18067F270
	public void .ctor()
	{
		// Ghidra: void Slicer2D_Slicer2DComplexCutControllerObject___ctor(Slicer2D_Slicer2DComplexCutControllerObject_o *this, MethodInfo *method)
		System_Collections_Generic_List_Vector2D__o *__this_00;

		if (DAT_1834430ee == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
			DAT_1834430ee = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_Vector2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
		this->pointsList = __this_00;
		thunk_FUN_180331db0(&this->pointsList);
		this->cutSize = 0.5;
		this->minVertexDistance = 1.0;
		Slicer2D_Slicer2DControllerObject___ctor((Slicer2D_Slicer2DControllerObject_o *)this);
		return;
	}
}
