// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Polygon2DTriangulation.Polygon
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Polygon2DTriangulation
[DefaultMember("Item")]
public class Polygon : Point2DList, ITriangulatable, IEnumerable<TriangulationPoint>, IEnumerable, IList<TriangulationPoint>, ICollection<TriangulationPoint> // TypeDefIndex: 1538
{
	// Fields
	protected Dictionary<uint, TriangulationPoint> mPointMap; // 0x30
	protected List<DelaunayTriangle> mTriangles; // 0x38
	[CompilerGenerated]
	private string <FileName>k__BackingField; // 0x40
	[CompilerGenerated]
	private bool <DisplayFlipX>k__BackingField; // 0x48
	[CompilerGenerated]
	private bool <DisplayFlipY>k__BackingField; // 0x49
	[CompilerGenerated]
	private float <DisplayRotate>k__BackingField; // 0x4C
	private double mPrecision; // 0x50
	protected List<Polygon> mHoles; // 0x58
	protected List<TriangulationPoint> mSteinerPoints; // 0x60
	protected PolygonPoint _last; // 0x68

	// Properties
	public IList<TriangulationPoint> Points { get; }
	public IList<DelaunayTriangle> Triangles { get; }
	public TriangulationMode TriangulationMode { get; }
	public string FileName { get; set; }
	public bool DisplayFlipX { get; set; }
	public bool DisplayFlipY { get; set; }
	public float DisplayRotate { get; set; }
	public double Precision { get; set; }
	public double MinX { get; }
	public double MaxX { get; }
	public double MinY { get; }
	public double MaxY { get; }
	public Rect2D Bounds { get; }
	public TriangulationPoint Item { get; set; }
	public IList<Polygon> Holes { get; }

	// Methods

	// RVA: 0x4C9B20 Offset: 0x4C8F20 VA: 0x1804C9B20
	public IList<TriangulationPoint> get_Points()
	{
		// Ghidra: System_String_o * SR__GetString__ICF90(System_String_o *name, MethodInfo *method)
		// 注意: 这段机器码被 593 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return name;
	}

	// RVA: 0x5C9CA0 Offset: 0x5C90A0 VA: 0x1805C9CA0 Slot: 27
	public IList<DelaunayTriangle> get_Triangles()
	{
		// Ghidra: UnityEngine_ParticleSystem_ShapeModule_o PartSys__GetShape__ICF177(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 188 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_ShapeModule_o)(UnityEngine_ParticleSystem_ShapeModule_Fields)this->_shape.m_ParticleSystem;
	}

	// RVA: 0x4767F0 Offset: 0x475BF0 VA: 0x1804767F0 Slot: 28
	public TriangulationMode get_TriangulationMode()
	{
		// Ghidra: int32_t PetInfo__GetUpgradeType__ICF74(PetInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 102 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 2;
	}

	[CompilerGenerated]
	// RVA: 0x5133A0 Offset: 0x5127A0 VA: 0x1805133A0 Slot: 29
	public string get_FileName()
	{
		// Ghidra: PetInst_o * EggListItem__GetInst__ICF152(EggListItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 165 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInst;
	}

	[CompilerGenerated]
	// RVA: 0x622640 Offset: 0x621A40 VA: 0x180622640 Slot: 30
	public void set_FileName(string value)
	{
		// Ghidra: void System_Xml_XmlEntity__SetBaseURI__ICF68(System_Xml_XmlEntity_o *this, System_String_o *inBaseURI, MethodInfo *method)
		// 注意: 这段机器码被 71 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->baseURI = inBaseURI;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->baseURI >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	[CompilerGenerated]
	// RVA: 0x49CFD0 Offset: 0x49C3D0 VA: 0x18049CFD0 Slot: 31
	public bool get_DisplayFlipX()
	{
		// Ghidra: bool SlidingPanel__IsAnimating__ICF33(SlidingPanel_o *this, MethodInfo *method)
		// 注意: 这段机器码被 37 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isAnimating;
	}

	[CompilerGenerated]
	// RVA: 0x4F12E0 Offset: 0x4F06E0 VA: 0x1804F12E0 Slot: 32
	public void set_DisplayFlipX(bool value)
	{
		// Ghidra: void BallPreview__SetInputEnabled__ICF20(BallPreview_o *this, bool isEnabled, MethodInfo *method)
		// 注意: 这段机器码被 24 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_isEnabled = isEnabled;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x645BB0 Offset: 0x644FB0 VA: 0x180645BB0 Slot: 33
	public bool get_DisplayFlipY()
	{
		// Ghidra: bool Polygon2DTriangulation_Polygon__get_DisplayFlipY__ICF8(Polygon2DTriangulation_Polygon_o *this, MethodInfo *method)
		// 注意: 这段机器码被 8 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_DisplayFlipY_k__BackingField;
	}

	[CompilerGenerated]
	// RVA: 0x645C80 Offset: 0x645080 VA: 0x180645C80 Slot: 34
	public void set_DisplayFlipY(bool value)
	{
		// Ghidra: void Polygon2DTriangulation_Polygon__set_DisplayFlipY__ICF6(Polygon2DTriangulation_Polygon_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_DisplayFlipY_k__BackingField = value;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x624350 Offset: 0x623750 VA: 0x180624350 Slot: 35
	public float get_DisplayRotate()
	{
		// Ghidra: float Rewired_InputBehavior__get_buttonShortPressTime__ICF6(Rewired_InputBehavior_o *this, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_buttonShortPressTime;
	}

	[CompilerGenerated]
	// RVA: 0x645C90 Offset: 0x645090 VA: 0x180645C90 Slot: 36
	public void set_DisplayRotate(float value)
	{
		// Ghidra: void Polygon2DTriangulation_Polygon__set_DisplayRotate__ICF2(Polygon2DTriangulation_Polygon_o *this, float value, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_DisplayRotate_k__BackingField = value;
		return;
	}

	// RVA: 0x645C70 Offset: 0x645070 VA: 0x180645C70 Slot: 37
	public double get_Precision()
	{
		// Ghidra: double Polygon2DTriangulation_Polygon__get_Precision__ICF2(Polygon2DTriangulation_Polygon_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->mPrecision;
	}

	// RVA: 0x645D10 Offset: 0x645110 VA: 0x180645D10 Slot: 38
	public void set_Precision(double value)
	{
		// Ghidra: void Polygon2DTriangulation_Polygon__set_Precision__ICF2(Polygon2DTriangulation_Polygon_o *this, double value, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->mPrecision = value;
		return;
	}

	// RVA: 0x63AF20 Offset: 0x63A320 VA: 0x18063AF20 Slot: 39
	public double get_MinX()
	{
		// Ghidra: double Polygon2DTriangulation_Contour__get_MinX__ICF3(Polygon2DTriangulation_Contour_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Polygon2DTriangulation_Rect2D_o *pPVar1;
		code *pcVar2;
		double dVar3;

		pPVar1 = this->super.mBoundingBox;
		if (pPVar1 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
			return pPVar1->mMinX;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		dVar3 = (double)(*pcVar2)();
		return dVar3;
	}

	// RVA: 0x63AEE0 Offset: 0x63A2E0 VA: 0x18063AEE0 Slot: 40
	public double get_MaxX()
	{
		// Ghidra: double Polygon2DTriangulation_Contour__get_MaxX__ICF3(Polygon2DTriangulation_Contour_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Polygon2DTriangulation_Rect2D_o *pPVar1;
		code *pcVar2;
		double dVar3;

		pPVar1 = this->super.mBoundingBox;
		if (pPVar1 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
			return pPVar1->mMaxX;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		dVar3 = (double)(*pcVar2)();
		return dVar3;
	}

	// RVA: 0x63AF40 Offset: 0x63A340 VA: 0x18063AF40 Slot: 41
	public double get_MinY()
	{
		// Ghidra: double Polygon2DTriangulation_Contour__get_MinY__ICF3(Polygon2DTriangulation_Contour_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Polygon2DTriangulation_Rect2D_o *pPVar1;
		code *pcVar2;
		double dVar3;

		pPVar1 = this->super.mBoundingBox;
		if (pPVar1 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
			return pPVar1->mMinY;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		dVar3 = (double)(*pcVar2)();
		return dVar3;
	}

	// RVA: 0x63AF00 Offset: 0x63A300 VA: 0x18063AF00 Slot: 42
	public double get_MaxY()
	{
		// Ghidra: double Polygon2DTriangulation_Contour__get_MaxY__ICF3(Polygon2DTriangulation_Contour_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Polygon2DTriangulation_Rect2D_o *pPVar1;
		code *pcVar2;
		double dVar3;

		pPVar1 = this->super.mBoundingBox;
		if (pPVar1 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
			return pPVar1->mMaxY;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		dVar3 = (double)(*pcVar2)();
		return dVar3;
	}

	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 43
	public Rect2D get_Bounds()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	// RVA: 0x64D660 Offset: 0x64CA60 VA: 0x18064D660 Slot: 49
	public TriangulationPoint get_Item(int index)
	{
		// Ghidra: Polygon2DTriangulation_TriangulationPoint_o * Polygon2DTriangulation_Polygon__get_Item(Polygon2DTriangulation_Polygon_o *this, int32_t index, MethodInfo *method)
		byte bVar1;
		System_Collections_Generic_List_Point2D__o *__this_00;
		code *pcVar2;
		bool bVar3;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar4;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar5;

		if (DAT_183442f6a == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
			FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
			DAT_183442f6a = '\x01';
		}
		__this_00 = this->super.mPoints;
		if (__this_00 != (System_Collections_Generic_List_Point2D__o *)0x0) {
			pPVar4 = (Polygon2DTriangulation_TriangulationPoint_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__);
			pPVar5 = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
			if (pPVar4 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
				bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
				if (((pPVar4->klass->_2).naturalAligment < bVar1) || (bVar3 = true,(pPVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)Polygon2DTriangulation_TriangulationPoint_TypeInfo)) {
					bVar3 = false;
				}
				if (bVar3) {
					pPVar5 = pPVar4;
				}
			}
			return pPVar5;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pPVar5 = (Polygon2DTriangulation_TriangulationPoint_o *)(*pcVar2)();
		return pPVar5;
	}

	// RVA: 0x64D710 Offset: 0x64CB10 VA: 0x18064D710 Slot: 50
	public void set_Item(int index, TriangulationPoint value)
	{
		// Ghidra: void Polygon2DTriangulation_Polygon__set_Item(Polygon2DTriangulation_Polygon_o *this, int32_t index, Polygon2DTriangulation_TriangulationPoint_o *value, MethodInfo *method)
		System_Collections_Generic_List_Point2D__o *__this_00;
		code *pcVar1;

		if (DAT_183442f6b == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_set_Item__);
			DAT_183442f6b = '\x01';
		}
		__this_00 = this->super.mPoints;
		if (__this_00 != (System_Collections_Generic_List_Point2D__o *)0x0) {
			System_Collections_Generic_List<object>__set_Item((System_Collections_Generic_List_object__o *)__this_00,index,(Il2CppObject *)value,(MethodInfo_13DEB00 *)Method_System_Collections_Generic_List<Point2D>_set_Item__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x572470 Offset: 0x571870 VA: 0x180572470
	public IList<Polygon> get_Holes()
	{
		// Ghidra: PetInst_o * PetLabSelectItem__GetInst__ICF100(PetLabSelectItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 118 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInst;
	}

	// RVA: 0x64D3E0 Offset: 0x64C7E0 VA: 0x18064D3E0
	public void .ctor(IList<PolygonPoint> points)
	{
		// Ghidra: void Polygon2DTriangulation_Polygon___ctor(Polygon2DTriangulation_Polygon_o *this, System_Collections_Generic_IList_PolygonPoint__o *points, MethodInfo *method)
		code *pcVar1;
		int iVar2;
		int32_t iVar3;
		System_Collections_Generic_Dictionary_uint__int__o *__this_00;
		undefined8 uVar4;
		System_String_o *pSVar5;
		int iVar6;
		double dVar7;
		undefined4 auStackX_8 [2];

		if (DAT_183442f6c == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_ICollection<PolygonPoint>_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_Point2DList_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10152/*")"*/);
			FUN_1802b54c0(&StringLiteral_13683/*"List has fewer than 3 points ("*/);
			DAT_183442f6c = '\x01';
		}
		__this_00 = (System_Collections_Generic_Dictionary_uint__int__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_TypeInfo);
		System_Collections_Generic_Dictionary<uint,_int>___ctor(__this_00,(MethodInfo_104FF90 *)Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>__ctor__);
		this->mPointMap = (System_Collections_Generic_Dictionary_uint__TriangulationPoint__o *)__this_00;
		thunk_FUN_180331db0(&this->mPointMap);
		this->mPrecision = Polygon2DTriangulation_TriangulationPoint_TypeInfo->static_fields->kVertexCodeDefaultPrecision;
		Polygon2DTriangulation_Point2DList___ctor((Polygon2DTriangulation_Point2DList_o *)this);
		if (points != (System_Collections_Generic_IList_PolygonPoint__o *)0x0) {
			iVar2 = FUN_180001de0(0,System_Collections_Generic_ICollection<PolygonPoint>_TypeInfo,points);
			if (2 < iVar2) {
				if (DAT_183442f71 == '\0') {
					FUN_1802b54c0(&System_Collections_Generic_ICollection<PolygonPoint>_TypeInfo);
					FUN_1802b54c0(&System_Collections_Generic_IList<PolygonPoint>_TypeInfo);
					DAT_183442f71 = '\x01';
				}
				iVar2 = FUN_180001de0(0,System_Collections_Generic_ICollection<PolygonPoint>_TypeInfo,points);
				if (0 < iVar2) {
					if (this->super.mWindingOrder == 2) {
						iVar3 = Polygon2DTriangulation_Point2DList__get_Count((Polygon2DTriangulation_Point2DList_o *)this);
						if (iVar3 == 0) {
							this->super.mWindingOrder = 2;
						}
					}
					iVar2 = FUN_180001de0(0,System_Collections_Generic_ICollection<PolygonPoint>_TypeInfo,points);
					iVar6 = 0;
					if (0 < iVar2) {
						do {
							uVar4 = FUN_180002370(0,System_Collections_Generic_IList<PolygonPoint>_TypeInfo,points,iVar6);
							FUN_180006ca0(0x14,this,uVar4,0xffffffff,0);
							iVar6 = iVar6 + 1;
						} while (iVar6 < iVar2);
					}
					if (this->super.mWindingOrder == 2) {
						iVar3 = Polygon2DTriangulation_Point2DList__CalculateWindingOrder((Polygon2DTriangulation_Point2DList_o *)this);
						this->super.mWindingOrder = iVar3;
					}
					dVar7 = Polygon2DTriangulation_Point2DList__CalculateEpsilon((Polygon2DTriangulation_Point2DList_o *)this);
					this->super.mEpsilon = dVar7;
				}
				return;
			}
			auStackX_8[0] = FUN_180001de0(0,System_Collections_Generic_ICollection<PolygonPoint>_TypeInfo,points);
			pSVar5 = System_Int32__ToString((int32_t)auStackX_8);
			pSVar5 = System_String__Concat("List has fewer than 3 points (",pSVar5,")");
			UnityEngine_Debug__LogError((Il2CppObject *)pSVar5);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x64D350 Offset: 0x64C750 VA: 0x18064D350
	public void .ctor(IEnumerable<PolygonPoint> points)
	{
		// Ghidra: void Polygon2DTriangulation_Polygon___ctor(Polygon2DTriangulation_Polygon_o *this, System_Collections_Generic_IEnumerable_PolygonPoint__o *points, MethodInfo *method)
		System_Object_array *points_00;

		if (DAT_183442f6d == '\0') {
			FUN_1802b54c0(&Method_System_Linq_Enumerable_ToArray<PolygonPoint>__);
			FUN_1802b54c0(&System_Collections_Generic_IList<PolygonPoint>_TypeInfo);
			DAT_183442f6d = '\x01';
		}
		points_00 = (System_Object_array *)thunk_FUN_1802ef2d0(points,System_Collections_Generic_IList<PolygonPoint>_TypeInfo);
		if (points_00 == (System_Object_array *)0x0) {
			points_00 = System_Linq_Enumerable__ToArray<object> ((System_Collections_Generic_IEnumerable_TSource__o *)points,(MethodInfo_8F4210 *)Method_System_Linq_Enumerable_ToArray<PolygonPoint>__);
		}
		Polygon2DTriangulation_Polygon___ctor(this,(System_Collections_Generic_IList_PolygonPoint__o *)points_00);
		return;
	}

	// RVA: 0x64D3D0 Offset: 0x64C7D0 VA: 0x18064D3D0
	public void .ctor(PolygonPoint[] points)
	{
		// Ghidra: void Polygon2DTriangulation_Polygon___ctor(Polygon2DTriangulation_Polygon_o *this, Polygon2DTriangulation_PolygonPoint_array *points, MethodInfo *method)
		Polygon2DTriangulation_Polygon___ctor(this,(System_Collections_Generic_IList_PolygonPoint__o *)points);
		return;
	}

	// RVA: 0x64D2E0 Offset: 0x64C6E0 VA: 0x18064D2E0 Slot: 48
	private IEnumerator<TriangulationPoint> System.Collections.Generic.IEnumerable<Polygon2DTriangulation.TriangulationPoint>.GetEnumerator()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_TriangulationPoint__o * Polygon2DTriangulation_Polygon__System_Collections_Generic_IEnumerable<Polygon2DTriangulation_TriangulationPoint>_GetEnumerator(Polygon2DTriangulation_Polygon_o *this, MethodInfo *method)
		Il2CppClass *pIVar1;
		Il2CppObject *msg;

		if (DAT_183442f6e == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPointEnumerator_TypeInfo);
			DAT_183442f6e = '\x01';
		}
		pIVar1 = (Il2CppClass *)this->super.mPoints;
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Polygon2DTriangulation_TriangulationPointEnumerator_TypeInfo);
		*(undefined4 *)&msg[1].monitor = 0xffffffff;
		Mathk__Log__ICF1633(msg);
		msg[1].klass = pIVar1;
		thunk_FUN_180331db0(msg + 1,pIVar1);
		return (System_Collections_Generic_IEnumerator_TriangulationPoint__o *)msg;
	}

	// RVA: 0x64CCB0 Offset: 0x64C0B0 VA: 0x18064CCB0 Slot: 51
	public int IndexOf(TriangulationPoint p)
	{
		// Ghidra: int32_t Polygon2DTriangulation_Polygon__IndexOf(Polygon2DTriangulation_Polygon_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, MethodInfo *method)
		System_Collections_Generic_List_Point2D__o *__this_00;
		code *pcVar1;
		int32_t iVar2;

		if (DAT_183442f6f == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_IndexOf__);
			DAT_183442f6f = '\x01';
		}
		__this_00 = this->super.mPoints;
		if (__this_00 != (System_Collections_Generic_List_Point2D__o *)0x0) {
			iVar2 = System_Collections_Generic_List<object>__IndexOf((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)p,(MethodInfo_13D2B00 *)Method_System_Collections_Generic_List<Point2D>_IndexOf__);
			return iVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}

	// RVA: 0x638C80 Offset: 0x638080 VA: 0x180638C80 Slot: 19
	public override void Add(Point2D p)
	{
		// Ghidra: void Polygon2DTriangulation_Contour__Add__ICF3(Polygon2DTriangulation_Contour_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->Add(p,0xffffffff,1) /*virtual slot 20*/;
		return;
	}

	// RVA: 0x638C80 Offset: 0x638080 VA: 0x180638C80 Slot: 56
	public void Add(TriangulationPoint p)
	{
		// Ghidra: void Polygon2DTriangulation_Contour__Add__ICF3(Polygon2DTriangulation_Contour_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->Add(p,0xffffffff,1) /*virtual slot 20*/;
		return;
	}

	// RVA: 0x638C80 Offset: 0x638080 VA: 0x180638C80
	public void Add(PolygonPoint p)
	{
		// Ghidra: void Polygon2DTriangulation_Contour__Add__ICF3(Polygon2DTriangulation_Contour_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->Add(p,0xffffffff,1) /*virtual slot 20*/;
		return;
	}

	// RVA: 0x64C830 Offset: 0x64BC30 VA: 0x18064C830 Slot: 20
	protected override void Add(Point2D p, int idx, bool bCalcWindingOrderAndEpsilon)
	{
		// Ghidra: void Polygon2DTriangulation_Polygon__Add(Polygon2DTriangulation_Polygon_o *this, Polygon2DTriangulation_Point2D_o *p, int32_t idx, bool bCalcWindingOrderAndEpsilon, MethodInfo *method)
		byte bVar1;
		System_Collections_Generic_Dictionary_uint__object__o *pSVar2;
		Polygon2DTriangulation_PolygonPoint_o *pPVar3;
		code *pcVar4;
		bool bVar5;

		if (DAT_183442f70 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_ContainsKey__);
			FUN_1802b54c0(&Polygon2DTriangulation_PolygonPoint_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
			DAT_183442f70 = '\x01';
		}
		if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
			bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
			if ((bVar1 <= (p->klass->_2).naturalAligment) && ((p->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] == (Il2CppClass *)Polygon2DTriangulation_TriangulationPoint_TypeInfo)) {
				pSVar2 = (System_Collections_Generic_Dictionary_uint__object__o *)this->mPointMap;
				if (pSVar2 == (System_Collections_Generic_Dictionary_uint__object__o *)0x0) {
	LAB_18064c9c1:
					FUN_1802b5710();
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				bVar5 = System_Collections_Generic_Dictionary<uint,_object>__ContainsKey(pSVar2,*(uint32_t *)&p[1].klass,(MethodInfo_10527A0 *)Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_ContainsKey__);
				if (!bVar5) {
					pSVar2 = (System_Collections_Generic_Dictionary_uint__object__o *)this->mPointMap;
					if (pSVar2 == (System_Collections_Generic_Dictionary_uint__object__o *)0x0) goto LAB_18064c9c1;
					System_Collections_Generic_Dictionary<uint,_object>__Add(pSVar2,*(uint32_t *)&p[1].klass,(Il2CppObject *)p,(MethodInfo_1052650 *)Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_Add__);
					Polygon2DTriangulation_Point2DList__Add((Polygon2DTriangulation_Point2DList_o *)this,p,idx,bCalcWindingOrderAndEpsilon);
					bVar1 = (Polygon2DTriangulation_PolygonPoint_TypeInfo->_2).naturalAligment;
					if ((bVar1 <= (p->klass->_2).naturalAligment) && ((p->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] == (Il2CppClass *)Polygon2DTriangulation_PolygonPoint_TypeInfo)) {
						p[1].mY = (double)this->_last;
						thunk_FUN_180331db0(&p[1].mY);
						if (this->_last != (Polygon2DTriangulation_PolygonPoint_o *)0x0) {
							p[1].mX = (double)((this->_last)->fields)._Next_k__BackingField;
							thunk_FUN_180331db0(&p[1].fields);
							pPVar3 = this->_last;
							if (pPVar3 == (Polygon2DTriangulation_PolygonPoint_o *)0x0) goto LAB_18064c9c1;
							pPVar3->_Next_k__BackingField = (Polygon2DTriangulation_PolygonPoint_o *)p;
							thunk_FUN_180331db0(&pPVar3->_Next_k__BackingField,p);
						}
						this->_last = (Polygon2DTriangulation_PolygonPoint_o *)p;
						thunk_FUN_180331db0(&this->_last,p);
					}
				}
			}
		}
		return;
	}

	// RVA: 0x64C2D0 Offset: 0x64B6D0 VA: 0x18064C2D0
	public void AddRange(IList<PolygonPoint> points, Point2DList.WindingOrderType windingOrder)
	{
		// Ghidra: void Polygon2DTriangulation_Polygon__AddRange(Polygon2DTriangulation_Polygon_o *this, System_Collections_Generic_IList_PolygonPoint__o *points, int32_t windingOrder, MethodInfo *method)
		int iVar1;
		int32_t iVar2;
		int iVar3;
		undefined8 uVar4;
		uint uVar5;
		uint uVar6;
		bool bVar7;
		double dVar8;

		if (DAT_183442f71 == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<PolygonPoint>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<PolygonPoint>_TypeInfo);
			DAT_183442f71 = '\x01';
		}
		if (points != (System_Collections_Generic_IList_PolygonPoint__o *)0x0) {
			iVar1 = FUN_180001de0(0,System_Collections_Generic_ICollection<PolygonPoint>_TypeInfo,points);
			if (0 < iVar1) {
				if (this->super.mWindingOrder == 2) {
					iVar2 = Polygon2DTriangulation_Point2DList__get_Count((Polygon2DTriangulation_Point2DList_o *)this);
					if (iVar2 == 0) {
						this->super.mWindingOrder = windingOrder;
					}
				}
				iVar1 = FUN_180001de0(0,System_Collections_Generic_ICollection<PolygonPoint>_TypeInfo,points);
				if ((this->super.mWindingOrder == 2) || (windingOrder == 2)) {
					bVar7 = false;
				}
				else {
					bVar7 = this->super.mWindingOrder != windingOrder;
				}
				uVar5 = 0;
				if (0 < iVar1) {
					do {
						uVar6 = uVar5;
						if (bVar7) {
							iVar3 = FUN_180001de0(0,System_Collections_Generic_ICollection<PolygonPoint>_TypeInfo,points,uVar5);
							uVar6 = iVar3 + ~uVar5;
						}
						uVar4 = FUN_180002370(0,System_Collections_Generic_IList<PolygonPoint>_TypeInfo,points,uVar6);
						FUN_180006ca0(0x14,this,uVar4,0xffffffff,0);
						uVar5 = uVar5 + 1;
					} while ((int)uVar5 < iVar1);
				}
				if (this->super.mWindingOrder == 2) {
					iVar2 = Polygon2DTriangulation_Point2DList__CalculateWindingOrder((Polygon2DTriangulation_Point2DList_o *)this);
					this->super.mWindingOrder = iVar2;
				}
				dVar8 = Polygon2DTriangulation_Point2DList__CalculateEpsilon((Polygon2DTriangulation_Point2DList_o *)this);
				this->super.mEpsilon = dVar8;
			}
		}
		return;
	}

	// RVA: 0x64C420 Offset: 0x64B820 VA: 0x18064C420
	public void AddRange(IList<TriangulationPoint> points, Point2DList.WindingOrderType windingOrder)
	{
		// Ghidra: void Polygon2DTriangulation_Polygon__AddRange(Polygon2DTriangulation_Polygon_o *this, System_Collections_Generic_IList_TriangulationPoint__o *points, int32_t windingOrder, MethodInfo *method)
		int iVar1;
		int32_t iVar2;
		int iVar3;
		undefined8 uVar4;
		uint uVar5;
		uint uVar6;
		bool bVar7;
		double dVar8;

		if (DAT_183442f72 == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<TriangulationPoint>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<TriangulationPoint>_TypeInfo);
			DAT_183442f72 = '\x01';
		}
		if (points != (System_Collections_Generic_IList_TriangulationPoint__o *)0x0) {
			iVar1 = FUN_180001de0(0,System_Collections_Generic_ICollection<TriangulationPoint>_TypeInfo,points);
			if (0 < iVar1) {
				if (this->super.mWindingOrder == 2) {
					iVar2 = Polygon2DTriangulation_Point2DList__get_Count((Polygon2DTriangulation_Point2DList_o *)this);
					if (iVar2 == 0) {
						this->super.mWindingOrder = windingOrder;
					}
				}
				iVar1 = FUN_180001de0(0,System_Collections_Generic_ICollection<TriangulationPoint>_TypeInfo,points);
				if ((this->super.mWindingOrder == 2) || (windingOrder == 2)) {
					bVar7 = false;
				}
				else {
					bVar7 = this->super.mWindingOrder != windingOrder;
				}
				uVar5 = 0;
				if (0 < iVar1) {
					do {
						uVar6 = uVar5;
						if (bVar7) {
							iVar3 = FUN_180001de0(0,System_Collections_Generic_ICollection<TriangulationPoint>_TypeInfo,points,uVar5);
							uVar6 = iVar3 + ~uVar5;
						}
						uVar4 = FUN_180002370(0,System_Collections_Generic_IList<TriangulationPoint>_TypeInfo,points,uVar6);
						FUN_180006ca0(0x14,this,uVar4,0xffffffff,0);
						uVar5 = uVar5 + 1;
					} while ((int)uVar5 < iVar1);
				}
				if (this->super.mWindingOrder == 2) {
					iVar2 = Polygon2DTriangulation_Point2DList__CalculateWindingOrder((Polygon2DTriangulation_Point2DList_o *)this);
					this->super.mWindingOrder = iVar2;
				}
				dVar8 = Polygon2DTriangulation_Point2DList__CalculateEpsilon((Polygon2DTriangulation_Point2DList_o *)this);
				this->super.mEpsilon = dVar8;
			}
		}
		return;
	}

	// RVA: 0x63A660 Offset: 0x639A60 VA: 0x18063A660 Slot: 52
	public void Insert(int idx, TriangulationPoint p)
	{
		// Ghidra: void Polygon2DTriangulation_Contour__Insert__ICF3(Polygon2DTriangulation_Contour_o *this, int32_t idx, Polygon2DTriangulation_TriangulationPoint_o *p, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->Add(p,(ulonglong)(uint)idx,1) /*virtual slot 20*/;
		return;
	}

	// RVA: 0x64D2D0 Offset: 0x64C6D0 VA: 0x18064D2D0 Slot: 60
	public bool Remove(TriangulationPoint p)
	{
		// Ghidra: bool Polygon2DTriangulation_Polygon__Remove(Polygon2DTriangulation_Polygon_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, MethodInfo *method)
		bool bVar1;

		bVar1 = Polygon2DTriangulation_Point2DList__Remove((Polygon2DTriangulation_Point2DList_o *)this,(Polygon2DTriangulation_Point2D_o *)p);
		return bVar1;
	}

	// RVA: 0x64D0D0 Offset: 0x64C4D0 VA: 0x18064D0D0
	public void RemovePoint(PolygonPoint p)
	{
		// Ghidra: void Polygon2DTriangulation_Polygon__RemovePoint(Polygon2DTriangulation_Polygon_o *this, Polygon2DTriangulation_PolygonPoint_o *p, MethodInfo *method)
		byte bVar1;
		Polygon2DTriangulation_PolygonPoint_o *pPVar2;
		Polygon2DTriangulation_PolygonPoint_o *pPVar3;
		System_Collections_Generic_List_Point2D__o *pSVar4;
		Polygon2DTriangulation_Rect2D_o *pPVar5;
		code *pcVar6;
		bool bVar7;
		Polygon2DTriangulation_Point2D_o *p_00;
		Polygon2DTriangulation_Point2D_o *pPVar8;
		Polygon2DTriangulation_PolygonPoint_c *pPVar9;
		undefined auStack_40 [8];
		undefined8 uStack_38;
		Polygon2DTriangulation_Point2D_o *pPStack_30;
		undefined4 uStack_28;
		undefined4 uStack_24;
		int32_t iStack_20;
		int32_t iStack_1c;
		Polygon2DTriangulation_Point2D_o *pPStack_18;

		if (DAT_183442f73 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Point2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Point2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Point2D>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Remove__);
			FUN_1802b54c0(&Polygon2DTriangulation_PolygonPoint_TypeInfo);
			DAT_183442f73 = '\x01';
		}
		if (p != (Polygon2DTriangulation_PolygonPoint_o *)0x0) {
			pPVar2 = p->_Next_k__BackingField;
			pPVar3 = p->_Previous_k__BackingField;
			if (pPVar3 != (Polygon2DTriangulation_PolygonPoint_o *)0x0) {
				pPVar3->_Next_k__BackingField = pPVar2;
				thunk_FUN_180331db0(&pPVar3->_Next_k__BackingField,pPVar2);
				if (pPVar2 != (Polygon2DTriangulation_PolygonPoint_o *)0x0) {
					pPVar2->_Previous_k__BackingField = pPVar3;
					thunk_FUN_180331db0(&pPVar2->_Previous_k__BackingField,pPVar3);
					pSVar4 = this->super.mPoints;
					if (pSVar4 != (System_Collections_Generic_List_Point2D__o *)0x0) {
						System_Collections_Generic_List<object>__Remove((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)p,(MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<Point2D>_Remove__);
						pPVar5 = this->super.mBoundingBox;
						if (pPVar5 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
							Polygon2DTriangulation_Rect2D__Clear(pPVar5);
							pSVar4 = this->super.mPoints;
							if (pSVar4 != (System_Collections_Generic_List_Point2D__o *)0x0) {
								System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,(System_Collections_Generic_List_object__o *)pSVar4,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Point2D>_GetEnumerator__);
								uStack_28 = auStack_40._0_4_;
								uStack_24 = auStack_40._4_4_;
								iStack_20 = (int32_t)uStack_38;
								iStack_1c = uStack_38._4_4_;
								pPStack_18 = pPStack_30;
								auStack_40 = (undefined  [8])0x0;
								uStack_38 = (Il2CppObject *)&uStack_28;
								while( true ) {
									bVar7 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Point2D>_MoveNext__);
									if (!bVar7) {
										Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,Method_System_Collections_Generic_List_Enumerator<Point2D>_Dispose__);
										return;
									}
									p_00 = (Polygon2DTriangulation_Point2D_o *)0x0;
									pPVar8 = pPStack_18;
									pPVar9 = Polygon2DTriangulation_PolygonPoint_TypeInfo;
									if (pPStack_18 != (Polygon2DTriangulation_Point2D_o *)0x0) {
										bVar1 = (Polygon2DTriangulation_PolygonPoint_TypeInfo->_2).naturalAligment;
										if ((((pPStack_18->klass->_2).naturalAligment < bVar1) || ((pPStack_18->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)Polygon2DTriangulation_PolygonPoint_TypeInfo)) || (p_00 = pPStack_18, pPStack_18 == (Polygon2DTriangulation_Point2D_o *)0x0)) goto LAB_18064d2b5;
									}
									pPVar5 = this->super.mBoundingBox;
									if (pPVar5 == (Polygon2DTriangulation_Rect2D_o *)0x0) break;
									Polygon2DTriangulation_Rect2D__AddPoint(pPVar5,p_00);
								}
								FUN_1802b5710();
	LAB_18064d2b5:
								FUN_1802b4830(pPVar8,pPVar9);
								FUN_1802b1490();
								pcVar6 = (code *)swi(3);
								(*pcVar6)();
								return;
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

	// RVA: 0x64CA90 Offset: 0x64BE90 VA: 0x18064CA90 Slot: 58
	public bool Contains(TriangulationPoint p)
	{
		// Ghidra: bool Polygon2DTriangulation_Polygon__Contains(Polygon2DTriangulation_Polygon_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, MethodInfo *method)
		System_Collections_Generic_List_Point2D__o *__this_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_183442f74 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Contains__);
			DAT_183442f74 = '\x01';
		}
		__this_00 = this->super.mPoints;
		if (__this_00 != (System_Collections_Generic_List_Point2D__o *)0x0) {
			bVar2 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)p,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<Point2D>_Contains__);
			return bVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		bVar2 = (bool)(*pcVar1)();
		return bVar2;
	}

	// RVA: 0x64CAF0 Offset: 0x64BEF0 VA: 0x18064CAF0 Slot: 59
	public void CopyTo(TriangulationPoint[] array, int arrayIndex)
	{
		// Ghidra: void Polygon2DTriangulation_Polygon__CopyTo(Polygon2DTriangulation_Polygon_o *this, Polygon2DTriangulation_TriangulationPoint_array *array, int32_t arrayIndex, MethodInfo *method)
		byte bVar1;
		System_Collections_Generic_List_Point2D__o *__this_00;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar5;
		longlong lVar6;
		undefined8 uVar7;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar8;
		longlong lVar9;
		Polygon2DTriangulation_TriangulationPoint_o **ppPVar10;
		int index;

		if (DAT_183442f75 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
			FUN_1802b54c0(&System_Math_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
			DAT_183442f75 = '\x01';
		}
		iVar4 = Polygon2DTriangulation_Point2DList__get_Count((Polygon2DTriangulation_Point2DList_o *)this);
		if (array == (Polygon2DTriangulation_TriangulationPoint_array *)0x0) {
	LAB_18064cc8d:
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		iVar4 = System_Math__Min__ICF2(iVar4,*(int *)&array->max_length - arrayIndex);
		index = 0;
		if (0 < iVar4) {
			ppPVar10 = array->m_Items + arrayIndex;
			lVar9 = 0;
			do {
				__this_00 = this->super.mPoints;
				if (__this_00 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_18064cc8d;
				pPVar5 = (Polygon2DTriangulation_TriangulationPoint_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__);
				if (pPVar5 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
					pPVar8 = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
				}
				else {
					bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
					if (((bVar1 <= (pPVar5->klass->_2).naturalAligment) && ((pPVar5->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] == (Il2CppClass *)Polygon2DTriangulation_TriangulationPoint_TypeInfo)) && (lVar6 = thunk_FUN_1802ef2d0(pPVar5,(((array->obj).klass)->_1).element_class), lVar6 == 0)) {
						uVar7 = thunk_FUN_1802c9ca0();
						FUN_1802b56d0(uVar7,0);
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
					bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
					if (((pPVar5->klass->_2).naturalAligment < bVar1) || ((pPVar5->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)Polygon2DTriangulation_TriangulationPoint_TypeInfo)) {
						bVar3 = false;
					}
					else {
						bVar3 = true;
					}
					pPVar8 = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
					if (bVar3) {
						pPVar8 = pPVar5;
					}
				}
				if (*(uint *)&array->max_length <= (uint)(index + arrayIndex)) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				*ppPVar10 = pPVar8;
				thunk_FUN_180331db0(ppPVar10);
				index = index + 1;
				lVar9 = lVar9 + 1;
				ppPVar10 = ppPVar10 + 1;
			} while (lVar9 < iVar4);
		}
		return;
	}

	// RVA: 0x64C570 Offset: 0x64B970 VA: 0x18064C570
	public void AddSteinerPoint(TriangulationPoint point)
	{
		// Ghidra: void Polygon2DTriangulation_Polygon__AddSteinerPoint(Polygon2DTriangulation_Polygon_o *this, Polygon2DTriangulation_TriangulationPoint_o *point, MethodInfo *method)
		int32_t *piVar1;
		ulonglong *puVar2;
		ulonglong uVar3;
		ulonglong uVar4;
		Polygon2DTriangulation_TriangulationPoint_array *pPVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		System_Collections_Generic_List_TriangulationPoint__o *pSVar8;
		uint uVar9;

		if (DAT_183442f76 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<TriangulationPoint>_TypeInfo);
			DAT_183442f76 = '\x01';
		}
		if (this->mSteinerPoints == (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
			pSVar8 = (System_Collections_Generic_List_TriangulationPoint__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<TriangulationPoint>_TypeInfo);
			System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar8,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<TriangulationPoint>__ctor__);
			this->mSteinerPoints = pSVar8;
			thunk_FUN_180331db0(&this->mSteinerPoints,pSVar8);
		}
		pMVar7 = Method_System_Collections_Generic_List<TriangulationPoint>_Add__;
		pSVar8 = this->mSteinerPoints;
		if (pSVar8 != (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
			piVar1 = &pSVar8->_version;
			*piVar1 = *piVar1 + 1;
			pPVar5 = pSVar8->_items;
			if (pPVar5 != (Polygon2DTriangulation_TriangulationPoint_array *)0x0) {
				uVar9 = pSVar8->_size;
				if (*(uint *)&pPVar5->max_length <= uVar9) {
					System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)point,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
					return;
				}
				pSVar8->_size = uVar9 + 1;
				if (*(uint *)&pPVar5->max_length <= uVar9) {
					FUN_1802b5700();
					pcVar6 = (code *)swi(3);
					(*pcVar6)();
					return;
				}
				pPVar5->m_Items[(int)uVar9] = point;
				if (_DAT_183459b48 != 0) {
					uVar9 = (uint)((ulonglong)(pPVar5->m_Items + (int)uVar9) >> 0xc);
					puVar2 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
					do {
						uVar4 = *puVar2;
						LOCK();
						uVar3 = *puVar2;
						if (uVar4 == uVar3) {
							*puVar2 = uVar4 | 1L << (uVar9 & 0x3f);
						}
						UNLOCK();
					} while (uVar4 != uVar3);
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x64C670 Offset: 0x64BA70 VA: 0x18064C670
	public void AddSteinerPoints(List<TriangulationPoint> points)
	{
		// Ghidra: void Polygon2DTriangulation_Polygon__AddSteinerPoints(Polygon2DTriangulation_Polygon_o *this, System_Collections_Generic_List_TriangulationPoint__o *points, MethodInfo *method)
		code *pcVar1;
		System_Collections_Generic_List_TriangulationPoint__o *pSVar2;

		if (DAT_183442f77 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_AddRange__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<TriangulationPoint>_TypeInfo);
			DAT_183442f77 = '\x01';
		}
		if (this->mSteinerPoints == (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
			pSVar2 = (System_Collections_Generic_List_TriangulationPoint__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<TriangulationPoint>_TypeInfo);
			System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar2,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<TriangulationPoint>__ctor__);
			this->mSteinerPoints = pSVar2;
			thunk_FUN_180331db0(&this->mSteinerPoints,pSVar2);
		}
		pSVar2 = this->mSteinerPoints;
		if (pSVar2 != (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
			System_Collections_Generic_List<object>__AddRange((System_Collections_Generic_List_object__o *)pSVar2,(System_Collections_Generic_IEnumerable_T__o *)points,(MethodInfo_13CF720 *)Method_System_Collections_Generic_List<TriangulationPoint>_AddRange__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x64C9D0 Offset: 0x64BDD0 VA: 0x18064C9D0
	public void ClearSteinerPoints()
	{
		// Ghidra: void Polygon2DTriangulation_Polygon__ClearSteinerPoints(Polygon2DTriangulation_Polygon_o *this, MethodInfo *method)
		int32_t *piVar1;
		int32_t length;
		System_Collections_Generic_List_TriangulationPoint__o *pSVar2;

		if (DAT_183442f78 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_Clear__);
			DAT_183442f78 = '\x01';
		}
		if (this->mSteinerPoints != (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
			pSVar2 = this->mSteinerPoints;
			length = pSVar2->_size;
			piVar1 = &pSVar2->_version;
			*piVar1 = *piVar1 + 1;
			pSVar2->_size = 0;
			if (0 < length) {
				System_Array__Clear((System_Array_o *)pSVar2->_items,0,length);
				return;
			}
		}
		return;
	}

	// RVA: 0x64C1D0 Offset: 0x64B5D0 VA: 0x18064C1D0
	public void AddHole(Polygon poly)
	{
		// Ghidra: void Polygon2DTriangulation_Polygon__AddHole(Polygon2DTriangulation_Polygon_o *this, Polygon2DTriangulation_Polygon_o *poly, MethodInfo *method)
		int32_t *piVar1;
		ulonglong *puVar2;
		ulonglong uVar3;
		ulonglong uVar4;
		Polygon2DTriangulation_Polygon_array *pPVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		System_Collections_Generic_List_Polygon__o *pSVar8;
		uint uVar9;

		if (DAT_183442f79 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Polygon>_TypeInfo);
			DAT_183442f79 = '\x01';
		}
		if (this->mHoles == (System_Collections_Generic_List_Polygon__o *)0x0) {
			pSVar8 = (System_Collections_Generic_List_Polygon__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon>_TypeInfo);
			System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar8,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Polygon>__ctor__);
			this->mHoles = pSVar8;
			thunk_FUN_180331db0(&this->mHoles,pSVar8);
		}
		pMVar7 = Method_System_Collections_Generic_List<Polygon>_Add__;
		pSVar8 = this->mHoles;
		if (pSVar8 != (System_Collections_Generic_List_Polygon__o *)0x0) {
			piVar1 = &pSVar8->_version;
			*piVar1 = *piVar1 + 1;
			pPVar5 = pSVar8->_items;
			if (pPVar5 != (Polygon2DTriangulation_Polygon_array *)0x0) {
				uVar9 = pSVar8->_size;
				if (*(uint *)&pPVar5->max_length <= uVar9) {
					System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)poly,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
					return;
				}
				pSVar8->_size = uVar9 + 1;
				if (*(uint *)&pPVar5->max_length <= uVar9) {
					FUN_1802b5700();
					pcVar6 = (code *)swi(3);
					(*pcVar6)();
					return;
				}
				pPVar5->m_Items[(int)uVar9] = poly;
				if (_DAT_183459b48 != 0) {
					uVar9 = (uint)((ulonglong)(pPVar5->m_Items + (int)uVar9) >> 0xc);
					puVar2 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
					do {
						uVar4 = *puVar2;
						LOCK();
						uVar3 = *puVar2;
						if (uVar4 == uVar3) {
							*puVar2 = uVar4 | 1L << (uVar9 & 0x3f);
						}
						UNLOCK();
					} while (uVar4 != uVar3);
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x64C720 Offset: 0x64BB20 VA: 0x18064C720 Slot: 45
	public void AddTriangle(DelaunayTriangle t)
	{
		// Ghidra: void Polygon2DTriangulation_Polygon__AddTriangle(Polygon2DTriangulation_Polygon_o *this, Polygon2DTriangulation_DelaunayTriangle_o *t, MethodInfo *method)
		int32_t *piVar1;
		ulonglong *puVar2;
		ulonglong uVar3;
		ulonglong uVar4;
		System_Collections_Generic_List_DelaunayTriangle__o *__this_00;
		Polygon2DTriangulation_DelaunayTriangle_array *pPVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		uint uVar8;

		if (DAT_183442f7a == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DelaunayTriangle>_Add__);
			DAT_183442f7a = '\x01';
		}
		pMVar7 = Method_System_Collections_Generic_List<DelaunayTriangle>_Add__;
		__this_00 = this->mTriangles;
		if (__this_00 != (System_Collections_Generic_List_DelaunayTriangle__o *)0x0) {
			piVar1 = &__this_00->_version;
			*piVar1 = *piVar1 + 1;
			pPVar5 = __this_00->_items;
			if (pPVar5 != (Polygon2DTriangulation_DelaunayTriangle_array *)0x0) {
				uVar8 = __this_00->_size;
				if (*(uint *)&pPVar5->max_length <= uVar8) {
					System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)t,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
					return;
				}
				__this_00->_size = uVar8 + 1;
				if (*(uint *)&pPVar5->max_length <= uVar8) {
					FUN_1802b5700();
					pcVar6 = (code *)swi(3);
					(*pcVar6)();
					return;
				}
				pPVar5->m_Items[(int)uVar8] = t;
				if (_DAT_183459b48 != 0) {
					uVar8 = (uint)((ulonglong)(pPVar5->m_Items + (int)uVar8) >> 0xc);
					puVar2 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
					do {
						uVar4 = *puVar2;
						LOCK();
						uVar3 = *puVar2;
						if (uVar4 == uVar3) {
							*puVar2 = uVar4 | 1L << (uVar8 & 0x3f);
						}
						UNLOCK();
					} while (uVar4 != uVar3);
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x64C7D0 Offset: 0x64BBD0 VA: 0x18064C7D0 Slot: 46
	public void AddTriangles(IEnumerable<DelaunayTriangle> list)
	{
		// Ghidra: void Polygon2DTriangulation_Polygon__AddTriangles(Polygon2DTriangulation_Polygon_o *this, System_Collections_Generic_IEnumerable_DelaunayTriangle__o *list, MethodInfo *method)
		System_Collections_Generic_List_DelaunayTriangle__o *__this_00;
		code *pcVar1;

		if (DAT_183442f7b == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DelaunayTriangle>_AddRange__);
			DAT_183442f7b = '\x01';
		}
		__this_00 = this->mTriangles;
		if (__this_00 != (System_Collections_Generic_List_DelaunayTriangle__o *)0x0) {
			System_Collections_Generic_List<object>__AddRange((System_Collections_Generic_List_object__o *)__this_00,(System_Collections_Generic_IEnumerable_T__o *)list,(MethodInfo_13CF720 *)Method_System_Collections_Generic_List<DelaunayTriangle>_AddRange__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x64CA30 Offset: 0x64BE30 VA: 0x18064CA30 Slot: 47
	public void ClearTriangles()
	{
		// Ghidra: void Polygon2DTriangulation_Polygon__ClearTriangles(Polygon2DTriangulation_Polygon_o *this, MethodInfo *method)
		int32_t *piVar1;
		int32_t length;
		System_Collections_Generic_List_DelaunayTriangle__o *pSVar2;

		if (DAT_183442f7c == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DelaunayTriangle>_Clear__);
			DAT_183442f7c = '\x01';
		}
		if (this->mTriangles != (System_Collections_Generic_List_DelaunayTriangle__o *)0x0) {
			pSVar2 = this->mTriangles;
			length = pSVar2->_size;
			piVar1 = &pSVar2->_version;
			*piVar1 = *piVar1 + 1;
			pSVar2->_size = 0;
			if (0 < length) {
				System_Array__Clear((System_Array_o *)pSVar2->_items,0,length);
				return;
			}
		}
		return;
	}

	// RVA: 0x64CD10 Offset: 0x64C110 VA: 0x18064CD10
	public bool IsPointInside(TriangulationPoint p)
	{
		// Ghidra: bool Polygon2DTriangulation_Polygon__IsPointInside(Polygon2DTriangulation_Polygon_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, MethodInfo *method)
		bool bVar1;

		bVar1 = Polygon2DTriangulation_PolygonUtil__PointInPolygon2D((System_Collections_Generic_IList_Point2D__o *)this,(Polygon2DTriangulation_Point2D_o *)p);
		return bVar1;
	}

	// RVA: 0x64CD20 Offset: 0x64C120 VA: 0x18064CD20 Slot: 44
	public void Prepare(TriangulationContext tcx)
	{
		// Ghidra: void Polygon2DTriangulation_Polygon__Prepare(Polygon2DTriangulation_Polygon_o *this, Polygon2DTriangulation_TriangulationContext_o *tcx, MethodInfo *method)
		int32_t *piVar1;
		System_Collections_Generic_List_Point2D__o *pSVar2;
		System_Collections_Generic_List_TriangulationPoint__o *pSVar3;
		code *pcVar4;
		Polygon2DTriangulation_Polygon_o *__this_00;
		bool bVar5;
		int32_t iVar6;
		System_Collections_Generic_List_DelaunayTriangle__o *pSVar7;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar8;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar9;
		int iVar10;
		undefined auStack_60 [12];
		int32_t iStack_54;
		Polygon2DTriangulation_Polygon_o *pPStack_50;
		System_Collections_Generic_List_Enumerator_T__o SStack_48;

		if (DAT_183442f7d == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_AddRange__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DelaunayTriangle>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DelaunayTriangle>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
			FUN_1802b54c0(&System_Collections_Generic_List<DelaunayTriangle>_TypeInfo);
			DAT_183442f7d = '\x01';
		}
		SStack_48._0_16_ = ZEXT816(0);
		SStack_48._current = (Il2CppObject *)0x0;
		if (this->mTriangles == (System_Collections_Generic_List_DelaunayTriangle__o *)0x0) {
			pSVar2 = this->super.mPoints;
			if (pSVar2 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_18064d0b1;
			iVar6 = pSVar2->_size;
			pSVar7 = (System_Collections_Generic_List_DelaunayTriangle__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<DelaunayTriangle>_TypeInfo);
			System_Collections_Generic_List<object>___ctor((System_Collections_Generic_List_object__o *)pSVar7,iVar6,(MethodInfo_13511F0 *)Method_System_Collections_Generic_List<DelaunayTriangle>__ctor__);
			this->mTriangles = pSVar7;
			thunk_FUN_180331db0();
		}
		else {
			pSVar7 = this->mTriangles;
			piVar1 = &pSVar7->_version;
			*piVar1 = *piVar1 + 1;
			iVar10 = pSVar7->_size;
			pSVar7->_size = 0;
			if (0 < iVar10) {
				System_Array__Clear((System_Array_o *)pSVar7->_items,0,iVar10);
			}
		}
		iVar10 = 0;
		pSVar2 = this->super.mPoints;
		while (pSVar2 != (System_Collections_Generic_List_Point2D__o *)0x0) {
			if (pSVar2->_size + -1 <= iVar10) {
				pPVar8 = Polygon2DTriangulation_Polygon__get_Item(this,0);
				iVar6 = Polygon2DTriangulation_Point2DList__get_Count((Polygon2DTriangulation_Point2DList_o *)this);
				pPVar9 = Polygon2DTriangulation_Polygon__get_Item(this,iVar6 + -1);
				if (tcx != (Polygon2DTriangulation_TriangulationContext_o *)0x0) {
					tcx->unknown(pPVar8,pPVar9) /*virtual slot 6*/;
					pSVar3 = tcx->Points;
					if (pSVar3 != (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
						System_Collections_Generic_List<object>__AddRange((System_Collections_Generic_List_object__o *)pSVar3,(System_Collections_Generic_IEnumerable_T__o *)this,(MethodInfo_13CF720 *)Method_System_Collections_Generic_List<TriangulationPoint>_AddRange__);
						if (this->mHoles == (System_Collections_Generic_List_Polygon__o *)0x0) goto LAB_18064d07c;
						System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,(System_Collections_Generic_List_object__o *)this->mHoles,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Polygon>_GetEnumerator__);
						SStack_48._index = auStack_60._8_4_;
						SStack_48._list = (System_Collections_Generic_List_T__o *)auStack_60._0_8_;
						SStack_48._version = iStack_54;
						SStack_48._current = (Il2CppObject *)pPStack_50;
						auStack_60._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
						unique0x10000801 = (Il2CppObject *)&SStack_48;
						goto LAB_18064cf60;
					}
				}
				break;
			}
			pPVar8 = Polygon2DTriangulation_Polygon__get_Item(this,iVar10);
			pPVar9 = Polygon2DTriangulation_Polygon__get_Item(this,iVar10 + 1);
			if (tcx == (Polygon2DTriangulation_TriangulationContext_o *)0x0) break;
			tcx->unknown(pPVar8,pPVar9) /*virtual slot 6*/;
			iVar10 = iVar10 + 1;
			pSVar2 = this->super.mPoints;
		}
	LAB_18064d0b1:
		FUN_1802b5710();
	LAB_18064d0b7:
		FUN_1802b5710();
	LAB_18064d0bd:
		FUN_1802b5710();
	LAB_18064d0c2:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	LAB_18064cf60:
		bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext(&SStack_48,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Polygon>_MoveNext__);
		__this_00 = (Polygon2DTriangulation_Polygon_o *)SStack_48._current;
		if (!bVar5) goto LAB_18064d040;
		iVar10 = 0;
		if ((Polygon2DTriangulation_Polygon_o *)SStack_48._current == (Polygon2DTriangulation_Polygon_o *)0x0) goto LAB_18064d0c2;
		while( true ) {
			pSVar2 = __this_00->super.mPoints;
			if (pSVar2 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_18064d0bd;
			if (pSVar2->_size + -1 <= iVar10) break;
			pPVar8 = Polygon2DTriangulation_Polygon__get_Item(__this_00,iVar10);
			pPVar9 = Polygon2DTriangulation_Polygon__get_Item(__this_00,iVar10 + 1);
			tcx->unknown(pPVar8,pPVar9) /*virtual slot 6*/;
			iVar10 = iVar10 + 1;
		}
		pPVar8 = Polygon2DTriangulation_Polygon__get_Item(__this_00,0);
		iVar6 = Polygon2DTriangulation_Point2DList__get_Count((Polygon2DTriangulation_Point2DList_o *)__this_00);
		pPVar9 = Polygon2DTriangulation_Polygon__get_Item(__this_00,iVar6 + -1);
		tcx->unknown(pPVar8,pPVar9) /*virtual slot 6*/;
		pSVar3 = tcx->Points;
		if (pSVar3 == (System_Collections_Generic_List_TriangulationPoint__o *)0x0) goto LAB_18064d0b7;
		System_Collections_Generic_List<object>__AddRange((System_Collections_Generic_List_object__o *)pSVar3,(System_Collections_Generic_IEnumerable_T__o *)__this_00,(MethodInfo_13CF720 *)Method_System_Collections_Generic_List<TriangulationPoint>_AddRange__);
		goto LAB_18064cf60;
	LAB_18064d040:
		Mathk__Log__ICF1633((Il2CppObject *)&SStack_48,Method_System_Collections_Generic_List_Enumerator<Polygon>_Dispose__);
	LAB_18064d07c:
		if (this->mSteinerPoints != (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
			pSVar3 = tcx->Points;
			if (pSVar3 == (System_Collections_Generic_List_TriangulationPoint__o *)0x0) goto LAB_18064d0b1;
			System_Collections_Generic_List<object>__AddRange((System_Collections_Generic_List_object__o *)pSVar3,(System_Collections_Generic_IEnumerable_T__o *)this->mSteinerPoints,(MethodInfo_13CF720 *)Method_System_Collections_Generic_List<TriangulationPoint>_AddRange__);
		}
		return;
	}
}
