// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.ShapeFill
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
public class ShapeFill : MonoBehaviour // TypeDefIndex: 1673
{
	// Fields
	public int gridWidth; // 0x20
	public int gridHeight; // 0x24
	public List<Vector2D> pointsIn; // 0x28
	private Polygon2D polygon; // 0x30
	private Polygon2D polygon_world; // 0x38
	public ShapeMovement movement; // 0x40
	public bool visualisation; // 0x48
	public bool guiInfo; // 0x49

	// Methods

	// RVA: 0x677CD0 Offset: 0x6770D0 VA: 0x180677CD0
	public void Awake()
	{
		// Ghidra: void Slicer2D_ShapeFill__Awake(Slicer2D_ShapeFill_o *this, MethodInfo *method)
		int iVar1;
		int iVar2;
		System_Collections_Generic_List_Vector2D__o *pSVar3;
		code *pcVar4;
		float fVar5;
		float fVar6;
		float fVar7;
		float fVar8;
		bool bVar9;
		Polygon2D_o *__this_00;
		UnityEngine_Rect_o *pUVar10;
		Vector2D_o *__this_01;
		float fVar11;
		float fVar12;
		UnityEngine_Rect_o aUStack_b8 [11];

		if (DAT_183443133 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
			FUN_1802b54c0(&Vector2D_TypeInfo);
			DAT_183443133 = '\x01';
		}
		__this_00 = Slicer2D_ShapeFill__GetPolygon(this);
		if (__this_00 == (Polygon2D_o *)0x0) {
	LAB_180677ec8:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		pUVar10 = Polygon2D__GetBounds(aUStack_b8,__this_00);
		fVar5 = pUVar10->m_XMin;
		fVar6 = pUVar10->m_YMin;
		fVar7 = pUVar10->m_Width;
		fVar8 = pUVar10->m_Height;
		iVar1 = this->gridWidth;
		iVar2 = this->gridHeight;
		fVar12 = 0.0;
		aUStack_b8[0].m_XMin = fVar5;
		aUStack_b8[0].m_YMin = fVar6;
		aUStack_b8[0].m_Width = fVar7;
		aUStack_b8[0].m_Height = fVar8;
		if (0.0 <= fVar7) {
			do {
				fVar11 = 0.0;
				if (0.0 <= fVar8) {
					do {
						__this_01 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
						Vector2D___ctor__ICF2(__this_01,(double)(fVar5 + fVar12),(double)(fVar6 + fVar11));
						bVar9 = Polygon2D__PointInPoly(__this_00,__this_01);
						if (bVar9) {
							pSVar3 = this->pointsIn;
							if (pSVar3 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_180677ec8;
							FUN_180001f30(pSVar3,__this_01);
						}
						fVar11 = fVar11 + fVar8 / (float)iVar2;
					} while (fVar11 <= fVar8);
				}
				fVar12 = fVar12 + fVar7 / (float)iVar1;
			} while (fVar12 <= fVar7);
		}
		return;
	}

	// RVA: 0x678230 Offset: 0x677630 VA: 0x180678230
	public void Update()
	{
		// Ghidra: void Slicer2D_ShapeFill__Update(Slicer2D_ShapeFill_o *this, MethodInfo *method)
		if (this->visualisation != false) {
			Slicer2D_ShapeDraw__DrawFill(this);
			return;
		}
		return;
	}

	// RVA: 0x678000 Offset: 0x677400 VA: 0x180678000
	public void OnGUI()
	{
		// Ghidra: void Slicer2D_ShapeFill__OnGUI(Slicer2D_ShapeFill_o *this, MethodInfo *method)
		System_Collections_Generic_List_Vector2D__o *pSVar1;
		code *pcVar2;
		Slicer2D_ShapeFillResult_o *__this_00;
		System_String_o *pSVar3;
		System_String_array *values;
		int aiStackX_8 [2];
		UnityEngine_Rect_o UStack_18;

		if (DAT_183443134 == '\0') {
			FUN_1802b54c0(&UnityEngine_GUI_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
			FUN_1802b54c0(&Slicer2D_ShapeFillResult_TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_3995/*"Points Count: "*/);
			FUN_1802b54c0(&StringLiteral_4002/*"Points RESULT: "*/);
			FUN_1802b54c0(&StringLiteral_7507/*"%)"*/);
			FUN_1802b54c0(&StringLiteral_3686/*" ("*/);
			DAT_183443134 = '\x01';
		}
		if (this->guiInfo == false) {
			return;
		}
		__this_00 = (Slicer2D_ShapeFillResult_o *)thunk_FUN_1802f0450(Slicer2D_ShapeFillResult_TypeInfo);
		Slicer2D_ShapeFillResult___ctor(__this_00,this);
		pSVar1 = this->pointsIn;
		if (pSVar1 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
			aiStackX_8[0] = pSVar1->_size;
			pSVar3 = System_Int32__ToString((int32_t)aiStackX_8);
			pSVar3 = System_String__Concat("Points Count: ",pSVar3);
			UStack_18.m_XMin = 0.0;
			UStack_18.m_YMin = 0.0;
			UStack_18.m_Width = 500.0;
			UStack_18.m_Height = 500.0;
			UnityEngine_GUI__Label(&UStack_18,pSVar3);
			values = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
			if (values != (System_String_array *)0x0) {
				if (*(int *)&values->max_length != 0) {
					values->m_Items[0] = "Points RESULT: ";
					thunk_FUN_180331db0(values->m_Items);
					if (__this_00 == (Slicer2D_ShapeFillResult_o *)0x0) goto LAB_180678216;
					pSVar3 = System_Int32__ToString((int)__this_00 + 0x14);
					if (1 < *(uint *)&values->max_length) {
						values->m_Items[1] = pSVar3;
						thunk_FUN_180331db0(values->m_Items + 1,pSVar3);
						if (2 < *(uint *)&values->max_length) {
							values->m_Items[2] = " (";
							thunk_FUN_180331db0(values->m_Items + 2);
							aiStackX_8[0] = (int)(__this_00->percentage * 100.0);
							pSVar3 = System_Int32__ToString((int32_t)aiStackX_8);
							if (3 < *(uint *)&values->max_length) {
								values->m_Items[3] = pSVar3;
								thunk_FUN_180331db0(values->m_Items + 3,pSVar3);
								if (4 < *(uint *)&values->max_length) {
									values->m_Items[4] = "%)";
									thunk_FUN_180331db0(values->m_Items + 4);
									pSVar3 = System_String__Concat(values);
									UStack_18.m_XMin = 0.0;
									UStack_18.m_YMin = 20.0;
									UStack_18.m_Width = 500.0;
									UStack_18.m_Height = 500.0;
									UnityEngine_GUI__Label(&UStack_18,pSVar3);
									return;
								}
							}
						}
					}
				}
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
	LAB_180678216:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x677F50 Offset: 0x677350 VA: 0x180677F50
	public Polygon2D GetWorldPolygon()
	{
		// Ghidra: Polygon2D_o * Slicer2D_ShapeFill__GetWorldPolygon(Slicer2D_ShapeFill_o *this, MethodInfo *method)
		ShapeMovement_o *pSVar1;
		code *pcVar2;
		UnityEngine_Transform_o *pUVar3;
		Polygon2D_o *pPVar4;

		pSVar1 = this->movement;
		pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pSVar1 != (ShapeMovement_o *)0x0) {
			ShapeMovement__Update(pSVar1,pUVar3);
			pSVar1 = this->movement;
			if (pSVar1 != (ShapeMovement_o *)0x0) {
				if (pSVar1->update != false) {
					pSVar1->update = false;
					this->polygon_world = (Polygon2D_o *)0x0;
					thunk_FUN_180331db0(&this->polygon_world);
				}
				if (this->polygon_world == (Polygon2D_o *)0x0) {
					pPVar4 = Slicer2D_ShapeFill__GetPolygon(this);
					pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pPVar4 == (Polygon2D_o *)0x0) goto LAB_180677ff5;
					pPVar4 = Polygon2D__ToWorldSpace(pPVar4,pUVar3);
					this->polygon_world = pPVar4;
					thunk_FUN_180331db0(&this->polygon_world,pPVar4);
				}
				return this->polygon_world;
			}
		}
	LAB_180677ff5:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pPVar4 = (Polygon2D_o *)(*pcVar2)();
		return pPVar4;
	}

	// RVA: 0x677ED0 Offset: 0x6772D0 VA: 0x180677ED0
	public Polygon2D GetPolygon()
	{
		// Ghidra: Polygon2D_o * Slicer2D_ShapeFill__GetPolygon(Slicer2D_ShapeFill_o *this, MethodInfo *method)
		code *pcVar1;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_List_Polygon2D__o *__this_00;
		Polygon2D_o *pPVar2;

		if (DAT_183443135 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
			DAT_183443135 = '\x01';
		}
		if (this->polygon == (Polygon2D_o *)0x0) {
			gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			__this_00 = Polygon2DList__CreateFromGameObject(gameObject);
			if (__this_00 == (System_Collections_Generic_List_Polygon2D__o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pPVar2 = (Polygon2D_o *)(*pcVar1)();
				return pPVar2;
			}
			pPVar2 = (Polygon2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
			this->polygon = pPVar2;
			thunk_FUN_180331db0(&this->polygon,pPVar2);
		}
		return this->polygon;
	}

	// RVA: 0x678240 Offset: 0x677640 VA: 0x180678240
	public void .ctor()
	{
		// Ghidra: void Slicer2D_ShapeFill___ctor(Slicer2D_ShapeFill_o *this, MethodInfo *method)
		System_Collections_Generic_List_Vector2D__o *__this_00;
		ShapeMovement_o *__this_01;

		if (DAT_183443136 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
			FUN_1802b54c0(&ShapeMovement_TypeInfo);
			DAT_183443136 = '\x01';
		}
		this->gridWidth = 10;
		this->gridHeight = 10;
		__this_00 = (System_Collections_Generic_List_Vector2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
		this->pointsIn = __this_00;
		thunk_FUN_180331db0(&this->pointsIn);
		__this_01 = (ShapeMovement_o *)thunk_FUN_1802f0450(ShapeMovement_TypeInfo);
		ShapeMovement___ctor__ICF2(__this_01);
		this->movement = __this_01;
		thunk_FUN_180331db0(&this->movement);
		this->visualisation = true;
		this->guiInfo = true;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
