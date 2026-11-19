// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.Slicer2DCreateControllerObject（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
[Serializable]
public class Slicer2DCreateControllerObject : Slicer2DControllerObject // TypeDefIndex: 1645
{
	// Fields
	private List<Vector2D> pointsList; // 0x30
	private Pair2D linearPair; // 0x38
	public Slicer2DCreateControllerObject.CreateType createType; // 0x40
	public Polygon2D.PolygonType polygonType; // 0x44
	public float polygonSize; // 0x48
	public int edgeCount; // 0x4C
	public Material material; // 0x50
	private float minVertexDistance; // 0x58

	// Methods

	// RVA: 0x680D20 Offset: 0x680120 VA: 0x180680D20
	public void Update(Vector2 pos, Transform transform)
	{
		// Ghidra: void Slicer2D_Slicer2DCreateControllerObject__Update(Slicer2D_Slicer2DCreateControllerObject_o *this, UnityEngine_Vector2_o pos, UnityEngine_Transform_o *transform, MethodInfo *method)
		int32_t *piVar1;
		float fVar2;
		int32_t iVar3;
		Slicer2DInputController_o *pSVar4;
		System_Collections_Generic_List_Vector2D__o *pSVar5;
		Slicer2D_Slicer2DVisuals_o *pSVar6;
		code *pcVar7;
		bool bVar8;
		Vector2D_o *pVVar9;
		Polygon2D_o *pPVar10;
		Vector2D_o *b;
		float fVar11;
		double dVar12;

		if (DAT_1834430f5 == '\0') {
			FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
			FUN_1802b54c0(&StringLiteral_16770/*"Mouse ScrollWheel"*/);
			DAT_1834430f5 = '\x01';
		}
		fVar2 = this->polygonSize;
		fVar11 = UnityEngine_Input__GetAxis("Mouse ScrollWheel");
		fVar11 = fVar11 + fVar2;
		if (0.05 < fVar11) {
			this->polygonSize = fVar11;
		}
		pSVar4 = this->super.input;
		if (pSVar4 == (Slicer2DInputController_o *)0x0) goto LAB_180680fc7;
		bVar8 = Slicer2DInputController__GetInputClicked(pSVar4,0);
		if (bVar8) {
			pSVar5 = this->pointsList;
			if (pSVar5 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_180680fc7;
			iVar3 = pSVar5->_size;
			piVar1 = &pSVar5->_version;
			*piVar1 = *piVar1 + 1;
			pSVar5->_size = 0;
			if (0 < iVar3) {
				System_Array__Clear((System_Array_o *)pSVar5->_items,0,iVar3);
			}
			pSVar5 = this->pointsList;
			Extensions_Vector2Extension__ToVector2D(pos);
			if (pSVar5 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_180680fc7;
			FUN_180001f30(pSVar5);
		}
		pSVar4 = this->super.input;
		if (pSVar4 == (Slicer2DInputController_o *)0x0) goto LAB_180680fc7;
		if (this->createType != 0) {
			bVar8 = Slicer2DInputController__GetInputClicked(pSVar4,0);
			if (!bVar8) {
				return;
			}
			pVVar9 = Extensions_Vector2Extension__ToVector2D(pos);
			if (DAT_1834430f6 == '\0') {
				FUN_1802b54c0(&Polygon2D_TypeInfo);
				DAT_1834430f6 = '\x01';
			}
			iVar3 = this->edgeCount;
			Polygon2D_TypeInfo->static_fields->defaultCircleVerticesCount = iVar3;
			pPVar10 = Polygon2D__Create(this->polygonType,this->polygonSize);
			if (pPVar10 == (Polygon2D_o *)0x0) goto LAB_180680fc7;
			pPVar10 = Polygon2D__ToOffset(pPVar10,pVVar9);
			goto LAB_180680ed8;
		}
		bVar8 = Slicer2DInputController__GetInputHolding(pSVar4,0);
		if (bVar8) {
			pSVar5 = this->pointsList;
			if (pSVar5 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_180680fc7;
			if (pSVar5->_size != 0) {
				pVVar9 = Extensions_Vector2Extension__ToVector2D(pos);
				b = (Vector2D_o *)System_Linq_Enumerable__Last<object> ((System_Collections_Generic_IEnumerable_TSource__o *)this->pointsList,(MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
				dVar12 = Vector2D__Distance(pVVar9,b);
				pSVar6 = this->super.visuals;
				if (pSVar6 == (Slicer2D_Slicer2DVisuals_o *)0x0) goto LAB_180680fc7;
				if (dVar12 <= (double)(pSVar6->visualScale * this->minVertexDistance)) goto LAB_180680f93;
			}
			pSVar5 = this->pointsList;
			Extensions_Vector2Extension__ToVector2D(pos);
			if (pSVar5 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_180680fc7;
			FUN_180001f30(pSVar5);
		}
	LAB_180680f93:
		pSVar4 = this->super.input;
		if (pSVar4 != (Slicer2DInputController_o *)0x0) {
			bVar8 = Slicer2DInputController__GetInputReleased(pSVar4,0);
			if (!bVar8) {
				return;
			}
			pPVar10 = Slicer2D_Slicer2D_API__CreatorSlice(this->pointsList);
			if (pPVar10 == (Polygon2D_o *)0x0) {
				return;
			}
	LAB_180680ed8:
			Slicer2D_Slicer2DCreateControllerObject__CreatePolygon(this,pPVar10,transform);
			return;
		}
	LAB_180680fc7:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x680B50 Offset: 0x67FF50 VA: 0x180680B50
	private void CreatorSlice(List<Vector2D> slice, Transform transform)
	{
		// Ghidra: void Slicer2D_Slicer2DCreateControllerObject__CreatorSlice(Slicer2D_Slicer2DCreateControllerObject_o *this, System_Collections_Generic_List_Vector2D__o *slice, UnityEngine_Transform_o *transform , MethodInfo *method)
		Polygon2D_o *newPolygon;

		newPolygon = Slicer2D_Slicer2D_API__CreatorSlice(slice);
		if (newPolygon != (Polygon2D_o *)0x0) {
			Slicer2D_Slicer2DCreateControllerObject__CreatePolygon(this,newPolygon,transform);
		}
		return;
	}

	// RVA: 0x680C60 Offset: 0x680060 VA: 0x180680C60
	private void PolygonCreator(Vector2D pos, Transform transform)
	{
		// Ghidra: void Slicer2D_Slicer2DCreateControllerObject__PolygonCreator(Slicer2D_Slicer2DCreateControllerObject_o *this, Vector2D_o *pos, UnityEngine_Transform_o *transform, MethodInfo *method)
		int32_t iVar1;
		code *pcVar2;
		Polygon2D_o *pPVar3;

		if (DAT_1834430f6 == '\0') {
			FUN_1802b54c0(&Polygon2D_TypeInfo);
			DAT_1834430f6 = '\x01';
		}
		iVar1 = this->edgeCount;
		Polygon2D_TypeInfo->static_fields->defaultCircleVerticesCount = iVar1;
		pPVar3 = Polygon2D__Create(this->polygonType,this->polygonSize);
		if (pPVar3 != (Polygon2D_o *)0x0) {
			pPVar3 = Polygon2D__ToOffset(pPVar3,pos);
			Slicer2D_Slicer2DCreateControllerObject__CreatePolygon(this,pPVar3,transform);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x680940 Offset: 0x67FD40 VA: 0x180680940
	private void CreatePolygon(Polygon2D newPolygon, Transform transform)
	{
		// Ghidra: void Slicer2D_Slicer2DCreateControllerObject__CreatePolygon(Slicer2D_Slicer2DCreateControllerObject_o *this, Polygon2D_o *newPolygon, UnityEngine_Transform_o *transform, MethodInfo *method)
		Slicer2D_Slicer2DVisuals_o *pSVar1;
		Il2CppClass *pIVar2;
		code *pcVar3;
		UnityEngine_GameObject_o *__this_00;
		UnityEngine_Transform_o *pUVar4;
		Il2CppObject *pIVar5;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_1834430f7 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<ColliderLineRenderer2D>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<Rigidbody2D>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<Slicer2D>__);
			FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
			DAT_1834430f7 = '\x01';
		}
		__this_00 = (UnityEngine_GameObject_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
		UnityEngine_GameObject___ctor(__this_00);
		if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
			pUVar4 = UnityEngine_GameObject__get_transform(__this_00);
			if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
				UnityEngine_Transform__set_parent(pUVar4,transform);
				pUVar4 = UnityEngine_GameObject__get_transform(__this_00);
				pSVar1 = this->super.visuals;
				if ((pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) && (pUVar4 != (UnityEngine_Transform_o *)0x0)) {
					aUStack_28[0].x = 0.0;
					aUStack_28[0].y = 0.0;
					aUStack_28[0].z = pSVar1->zPosition + 0.01;
					UnityEngine_Transform__set_position(pUVar4,aUStack_28);
					UnityEngine_GameObject__AddComponent<object> (__this_00,(MethodInfo_900DA0 *)Method_UnityEngine_GameObject_AddComponent<Rigidbody2D>__);
					pIVar5 = UnityEngine_GameObject__AddComponent<object> (__this_00,(MethodInfo_900DA0 *)Method_UnityEngine_GameObject_AddComponent<ColliderLineRenderer2D>__);
					if (pIVar5 != (Il2CppObject *)0x0) {
						*(undefined4 *)((longlong)&pIVar5[2].klass + 4) = 0;
						*(undefined4 *)&pIVar5[2].monitor = 0;
						*(undefined4 *)((longlong)&pIVar5[2].monitor + 4) = 0;
						*(undefined4 *)&pIVar5[3].klass = 0x3f800000;
						pIVar5 = UnityEngine_GameObject__AddComponent<object> (__this_00,(MethodInfo_900DA0 *)Method_UnityEngine_GameObject_AddComponent<Slicer2D>__);
						if (pIVar5 != (Il2CppObject *)0x0) {
							pIVar2 = pIVar5[3].klass;
							*(undefined4 *)&pIVar5[2].klass = 2;
							if (pIVar2 != (Il2CppClass *)0x0) {
								(pIVar2->_1).namespaze = (char *)this->material;
								thunk_FUN_180331db0(&(pIVar2->_1).namespaze);
								if (newPolygon != (Polygon2D_o *)0x0) {
									Polygon2D__CreatePolygonCollider(newPolygon,__this_00);
									if (DAT_183441d87 == '\0') {
										FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
										DAT_183441d87 = '\x01';
									}
									Polygon2D__CreateMesh(newPolygon,__this_00,(UnityEngine_Vector2_o)0x3f8000003f800000,(UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields,0);
									return;
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x680B90 Offset: 0x67FF90 VA: 0x180680B90
	public void Draw(Transform transform)
	{
		// Ghidra: void Slicer2D_Slicer2DCreateControllerObject__Draw(Slicer2D_Slicer2DCreateControllerObject_o *this, UnityEngine_Transform_o *transform , MethodInfo *method)
		Slicer2DInputController_o *pSVar1;
		Slicer2D_Slicer2DVisuals_o *pSVar2;
		code *pcVar3;
		bool bVar4;
		UnityEngine_Vector2_o pos;

		pSVar1 = this->super.input;
		if (pSVar1 != (Slicer2DInputController_o *)0x0) {
			bVar4 = Slicer2DInputController__GetInputHolding(pSVar1,0);
			pSVar2 = this->super.visuals;
			if (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
				if (!bVar4) {
					Slicer2D_Slicer2DVisuals__Clear(pSVar2);
					return;
				}
				Slicer2D_Slicer2DVisuals__Clear(pSVar2);
				pSVar1 = this->super.input;
				pSVar2 = this->super.visuals;
				if (pSVar1 != (Slicer2DInputController_o *)0x0) {
					pos = Slicer2DInputController__GetInputPosition(pSVar1,0);
					if (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
						Slicer2D_Slicer2DVisuals__GenerateCreateMesh(pSVar2,pos,this->polygonType,this->polygonSize,this->createType,this->pointsList,this->linearPair);
						pSVar2 = this->super.visuals;
						if (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
							Slicer2D_Slicer2DVisuals__Draw(pSVar2);
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x680FD0 Offset: 0x6803D0 VA: 0x180680FD0
	public void .ctor()
	{
		// Ghidra: void Slicer2D_Slicer2DCreateControllerObject___ctor(Slicer2D_Slicer2DCreateControllerObject_o *this, MethodInfo *method)
		System_Collections_Generic_List_Vector2D__o *__this_00;
		Pair2D_o *pPVar1;

		if (DAT_1834430f8 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
			DAT_1834430f8 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_Vector2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
		this->pointsList = __this_00;
		thunk_FUN_180331db0(&this->pointsList,__this_00);
		pPVar1 = Pair2D__Zero();
		this->linearPair = pPVar1;
		thunk_FUN_180331db0(&this->linearPair);
		this->polygonType = 1;
		this->polygonSize = 1.0;
		this->edgeCount = 0x1e;
		this->minVertexDistance = 1.0;
		Slicer2D_Slicer2DControllerObject___ctor((Slicer2D_Slicer2DControllerObject_o *)this);
		return;
	}
}

// Namespace: 
public enum Slicer2DCreateControllerObject.CreateType // TypeDefIndex: 1644
{
	// Fields
	public int value__; // 0x0
	public const Slicer2DCreateControllerObject.CreateType Slice = 0;
	public const Slicer2DCreateControllerObject.CreateType PolygonType = 1;
}
