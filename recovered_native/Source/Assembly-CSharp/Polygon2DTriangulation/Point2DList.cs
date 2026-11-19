// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Polygon2DTriangulation.Point2DList（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Polygon2DTriangulation
[DefaultMember("Item")]
public class Point2DList : IEnumerable<Point2D>, IEnumerable, IList<Point2D>, ICollection<Point2D> // TypeDefIndex: 1566
{
	// Fields
	public static readonly int kMaxPolygonVertices; // 0x0
	public static readonly double kLinearSlop; // 0x8
	public static readonly double kAngularSlop; // 0x10
	protected List<Point2D> mPoints; // 0x10
	protected Rect2D mBoundingBox; // 0x18
	protected Point2DList.WindingOrderType mWindingOrder; // 0x20
	protected double mEpsilon; // 0x28

	// Properties
	public Rect2D BoundingBox { get; }
	public Point2DList.WindingOrderType WindingOrder { get; set; }
	public double Epsilon { get; }
	public Point2D Item { get; set; }
	public int Count { get; }
	public virtual bool IsReadOnly { get; }

	// Methods

	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630
	public Rect2D get_BoundingBox()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	// RVA: 0x64E890 Offset: 0x64DC90 VA: 0x18064E890
	public Point2DList.WindingOrderType get_WindingOrder()
	{
		// Ghidra: int32_t Rewired_InputAction__get_type__ICF122(Rewired_InputAction_o *this, MethodInfo *method)
		// 注意: 这段机器码被 163 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_type;
	}

	// RVA: 0x65B7D0 Offset: 0x65ABD0 VA: 0x18065B7D0
	public void set_WindingOrder(Point2DList.WindingOrderType value)
	{
		// Ghidra: void Polygon2DTriangulation_Point2DList__set_WindingOrder(Polygon2DTriangulation_Point2DList_o *this, int32_t value, MethodInfo *method)
		System_Collections_Generic_List_Point2D__o *__this_00;
		code *pcVar1;
		int iVar2;
		double dVar3;

		if (DAT_183442fed == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Reverse__);
			DAT_183442fed = '\x01';
		}
		if (this->mWindingOrder == 2) {
			dVar3 = Polygon2DTriangulation_Point2DList__GetSignedArea(this);
			iVar2 = 0;
			if (0.0 <= dVar3) {
				iVar2 = (dVar3 <= 0.0) + 1;
			}
			this->mWindingOrder = iVar2;
		}
		if (value != this->mWindingOrder) {
			__this_00 = this->mPoints;
			if (__this_00 == (System_Collections_Generic_List_Point2D__o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			System_Collections_Generic_List<object>__Reverse((System_Collections_Generic_List_object__o *)__this_00,(MethodInfo_13D7480 *)Method_System_Collections_Generic_List<Point2D>_Reverse__);
			this->mWindingOrder = value;
		}
		return;
	}

	// RVA: 0x65B6F0 Offset: 0x65AAF0 VA: 0x18065B6F0
	public double get_Epsilon()
	{
		// Ghidra: double Polygon2DTriangulation_Rect2D__get_Top__ICF5(Polygon2DTriangulation_Rect2D_o *this, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->mMaxY;
	}

	// RVA: 0x65B700 Offset: 0x65AB00 VA: 0x18065B700 Slot: 6
	public Point2D get_Item(int index)
	{
		// Ghidra: Polygon2DTriangulation_Point2D_o * Polygon2DTriangulation_Point2DList__get_Item(Polygon2DTriangulation_Point2DList_o *this, int32_t index, MethodInfo *method)
		System_Collections_Generic_List_Point2D__o *__this_00;
		code *pcVar1;
		Polygon2DTriangulation_Point2D_o *pPVar2;

		if (DAT_183442fee == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
			DAT_183442fee = '\x01';
		}
		__this_00 = this->mPoints;
		if (__this_00 != (System_Collections_Generic_List_Point2D__o *)0x0) {
			pPVar2 = (Polygon2DTriangulation_Point2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__);
			return pPVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pPVar2 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
		return pPVar2;
	}

	// RVA: 0x65B760 Offset: 0x65AB60 VA: 0x18065B760 Slot: 7
	public void set_Item(int index, Point2D value)
	{
		// Ghidra: void Polygon2DTriangulation_Point2DList__set_Item(Polygon2DTriangulation_Point2DList_o *this, int32_t index, Polygon2DTriangulation_Point2D_o *value, MethodInfo *method)
		System_Collections_Generic_List_Point2D__o *__this_00;
		code *pcVar1;

		if (DAT_183442fef == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_set_Item__);
			DAT_183442fef = '\x01';
		}
		__this_00 = this->mPoints;
		if (__this_00 != (System_Collections_Generic_List_Point2D__o *)0x0) {
			System_Collections_Generic_List<object>__set_Item((System_Collections_Generic_List_object__o *)__this_00,index,(Il2CppObject *)value,(MethodInfo_13DEB00 *)Method_System_Collections_Generic_List<Point2D>_set_Item__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x65B6B0 Offset: 0x65AAB0 VA: 0x18065B6B0 Slot: 11
	public int get_Count()
	{
		// Ghidra: int32_t Polygon2DTriangulation_Point2DList__get_Count(Polygon2DTriangulation_Point2DList_o *this, MethodInfo *method)
		System_Collections_Generic_List_Point2D__o *pSVar1;
		code *pcVar2;
		int32_t iVar3;

		if (DAT_183442ff0 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
			DAT_183442ff0 = '\x01';
		}
		pSVar1 = this->mPoints;
		if (pSVar1 != (System_Collections_Generic_List_Point2D__o *)0x0) {
			return pSVar1->_size;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar3 = (*pcVar2)();
		return iVar3;
	}

	// RVA: 0x3F78B0 Offset: 0x3F6CB0 VA: 0x1803F78B0 Slot: 18
	public virtual bool get_IsReadOnly()
	{
		// Ghidra: bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3073 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return false;
	}

	// RVA: 0x65B5A0 Offset: 0x65A9A0 VA: 0x18065B5A0
	public void .ctor()
	{
		// Ghidra: void Polygon2DTriangulation_Point2DList___ctor(Polygon2DTriangulation_Point2DList_o *this, MethodInfo *method)
		System_Collections_Generic_List_Point2D__o *__this_00;
		Polygon2DTriangulation_Rect2D_o *msg;

		if (DAT_183442ff1 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Point2D>_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_Rect2D_TypeInfo);
			DAT_183442ff1 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_Point2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Point2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Point2D>__ctor__);
		this->mPoints = __this_00;
		thunk_FUN_180331db0(&this->fields);
		msg = (Polygon2DTriangulation_Rect2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Rect2D_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		msg->mMinX = 1.797693134862316e+308;
		msg->mMinY = 1.797693134862316e+308;
		msg->mMaxX = -1.797693134862316e+308;
		msg->mMaxY = -1.797693134862316e+308;
		this->mBoundingBox = msg;
		thunk_FUN_180331db0(&this->mBoundingBox);
		this->mWindingOrder = 2;
		this->mEpsilon = Polygon2DTriangulation_MathUtil_TypeInfo->static_fields->EPSILON;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x65B1C0 Offset: 0x65A5C0 VA: 0x18065B1C0
	public void .ctor(int capacity)
	{
		// Ghidra: void Polygon2DTriangulation_Point2DList___ctor(Polygon2DTriangulation_Point2DList_o *this, int32_t capacity, MethodInfo *method)
		code *pcVar1;
		System_Collections_Generic_List_Point2D__o *pSVar2;
		Polygon2DTriangulation_Rect2D_o *msg;

		if (DAT_183442ff2 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_set_Capacity__);
			FUN_1802b54c0(&System_Collections_Generic_List<Point2D>_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_Rect2D_TypeInfo);
			DAT_183442ff2 = '\x01';
		}
		pSVar2 = (System_Collections_Generic_List_Point2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Point2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar2,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Point2D>__ctor__);
		this->mPoints = pSVar2;
		thunk_FUN_180331db0(&this->fields);
		msg = (Polygon2DTriangulation_Rect2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Rect2D_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		msg->mMinX = 1.797693134862316e+308;
		msg->mMinY = 1.797693134862316e+308;
		msg->mMaxX = -1.797693134862316e+308;
		msg->mMaxY = -1.797693134862316e+308;
		this->mBoundingBox = msg;
		thunk_FUN_180331db0(&this->mBoundingBox);
		this->mWindingOrder = 2;
		this->mEpsilon = Polygon2DTriangulation_MathUtil_TypeInfo->static_fields->EPSILON;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		pSVar2 = this->mPoints;
		if (pSVar2 != (System_Collections_Generic_List_Point2D__o *)0x0) {
			System_Collections_Generic_List<object>__set_Capacity((System_Collections_Generic_List_object__o *)pSVar2,capacity,(MethodInfo_13518A0 *)Method_System_Collections_Generic_List<Point2D>_set_Capacity__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x65B050 Offset: 0x65A450 VA: 0x18065B050
	public void .ctor(IList<Point2D> l)
	{
		// Ghidra: void Polygon2DTriangulation_Point2DList___ctor(Polygon2DTriangulation_Point2DList_o *this, System_Collections_Generic_IList_Point2D__o *l, MethodInfo *method)
		code *pcVar1;
		System_Collections_Generic_List_Point2D__o *__this_00;
		Polygon2DTriangulation_Rect2D_o *msg;
		undefined8 uVar2;

		if (DAT_183442ff3 == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_IEnumerable<Point2D>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Point2D>_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_Rect2D_TypeInfo);
			DAT_183442ff3 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_Point2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Point2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Point2D>__ctor__);
		this->mPoints = __this_00;
		thunk_FUN_180331db0(&this->fields);
		msg = (Polygon2DTriangulation_Rect2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Rect2D_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		msg->mMinX = 1.797693134862316e+308;
		msg->mMinY = 1.797693134862316e+308;
		msg->mMaxX = -1.797693134862316e+308;
		msg->mMaxY = -1.797693134862316e+308;
		this->mBoundingBox = msg;
		thunk_FUN_180331db0(&this->mBoundingBox);
		this->mWindingOrder = 2;
		this->mEpsilon = Polygon2DTriangulation_MathUtil_TypeInfo->static_fields->EPSILON;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		if (l != (System_Collections_Generic_IList_Point2D__o *)0x0) {
			uVar2 = FUN_180001de0(0,System_Collections_Generic_IEnumerable<Point2D>_TypeInfo,l);
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			this->AddRange(uVar2,2) /*virtual slot 22*/;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x65B310 Offset: 0x65A710 VA: 0x18065B310
	public void .ctor(Point2DList l)
	{
		// Ghidra: void Polygon2DTriangulation_Point2DList___ctor(Polygon2DTriangulation_Point2DList_o *this, Polygon2DTriangulation_Point2DList_o *l , MethodInfo *method)
		int32_t *piVar1;
		int iVar2;
		uint uVar3;
		System_Collections_Generic_List_Point2D__o *__this_00;
		Polygon2DTriangulation_Point2D_array *pPVar4;
		Polygon2DTriangulation_Rect2D_o *pPVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		System_Collections_Generic_List_Point2D__o *pSVar8;
		Polygon2DTriangulation_Rect2D_o *pPVar9;
		Polygon2DTriangulation_Point2D_o *item;
		int index;

		if (DAT_183442ff4 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Point2D>_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_Rect2D_TypeInfo);
			DAT_183442ff4 = '\x01';
		}
		pSVar8 = (System_Collections_Generic_List_Point2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Point2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar8,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Point2D>__ctor__);
		this->mPoints = pSVar8;
		thunk_FUN_180331db0(&this->fields);
		pPVar9 = (Polygon2DTriangulation_Rect2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Rect2D_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)pPVar9);
		pPVar9->mMinX = 1.797693134862316e+308;
		pPVar9->mMinY = 1.797693134862316e+308;
		pPVar9->mMaxX = -1.797693134862316e+308;
		pPVar9->mMaxY = -1.797693134862316e+308;
		this->mBoundingBox = pPVar9;
		thunk_FUN_180331db0(&this->mBoundingBox);
		this->mWindingOrder = 2;
		this->mEpsilon = Polygon2DTriangulation_MathUtil_TypeInfo->static_fields->EPSILON;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		if (l != (Polygon2DTriangulation_Point2DList_o *)0x0) {
			if (DAT_183442ff0 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
				DAT_183442ff0 = '\x01';
			}
			pSVar8 = l->mPoints;
			if (pSVar8 != (System_Collections_Generic_List_Point2D__o *)0x0) {
				iVar2 = pSVar8->_size;
				index = 0;
				if (0 < iVar2) {
					do {
						pSVar8 = this->mPoints;
						if (DAT_183442fee == '\0') {
							FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
							DAT_183442fee = '\x01';
						}
						__this_00 = l->mPoints;
						if ((__this_00 == (System_Collections_Generic_List_Point2D__o *)0x0) || (item = (Polygon2DTriangulation_Point2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__),pMVar7 = Method_System_Collections_Generic_List<Point2D>_Add__,pSVar8 == (System_Collections_Generic_List_Point2D__o *)0x0)) goto LAB_18065b58c;
						piVar1 = &pSVar8->_version;
						*piVar1 = *piVar1 + 1;
						pPVar4 = pSVar8->_items;
						if (pPVar4 == (Polygon2DTriangulation_Point2D_array *)0x0) goto LAB_18065b58c;
						uVar3 = pSVar8->_size;
						if (uVar3 < *(uint *)&pPVar4->max_length) {
							pSVar8->_size = uVar3 + 1;
							if (*(uint *)&pPVar4->max_length <= uVar3) {
								FUN_1802b5700();
								pcVar6 = (code *)swi(3);
								(*pcVar6)();
								return;
							}
							pPVar4->m_Items[(int)uVar3] = item;
							thunk_FUN_180331db0(pPVar4->m_Items + (int)uVar3,item);
						}
						else {
							System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)item,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
						}
						index = index + 1;
					} while (index < iVar2);
				}
				pPVar9 = this->mBoundingBox;
				if ((pPVar9 != (Polygon2DTriangulation_Rect2D_o *)0x0) && (pPVar5 = l->mBoundingBox, pPVar5 != (Polygon2DTriangulation_Rect2D_o *)0x0)) {
					pPVar9->mMinX = pPVar5->mMinX;
					pPVar9->mMaxX = pPVar5->mMaxX;
					pPVar9->mMinY = pPVar5->mMinY;
					pPVar9->mMaxY = pPVar5->mMaxY;
					this->mEpsilon = l->mEpsilon;
					this->mWindingOrder = l->mWindingOrder;
					return;
				}
			}
		}
	LAB_18065b58c:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x65ACF0 Offset: 0x65A0F0 VA: 0x18065ACF0 Slot: 3
	public override string ToString()
	{
		// Ghidra: System_String_o * Polygon2DTriangulation_Point2DList__ToString(Polygon2DTriangulation_Point2DList_o *this, MethodInfo *method)
		System_Collections_Generic_List_Point2D__o *pSVar1;
		code *pcVar2;
		System_Text_StringBuilder_o *__this_00;
		longlong *plVar3;
		System_String_o *pSVar4;
		int index;

		if (DAT_183442ff5 == '\0') {
			FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3504/*" "*/);
			DAT_183442ff5 = '\x01';
		}
		__this_00 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo);
		System_Text_StringBuilder___ctor(__this_00);
		index = 0;
		while( true ) {
			if (DAT_183442ff0 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
				DAT_183442ff0 = '\x01';
			}
			pSVar1 = this->mPoints;
			if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_18065ae57;
			if (pSVar1->_size <= index) break;
			if (DAT_183442fee == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
				DAT_183442fee = '\x01';
			}
			pSVar1 = this->mPoints;
			if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_18065ae57;
			plVar3 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__);
			if (plVar3 == (longlong *)0x0) goto LAB_18065ae57;
			pSVar4 = (System_String_o *)(**(code **)(*plVar3 + 0x168))(plVar3,*(undefined8 *)(*plVar3 + 0x170));
			if (__this_00 == (System_Text_StringBuilder_o *)0x0) goto LAB_18065ae57;
			System_Text_StringBuilder__Append(__this_00,pSVar4);
			if (DAT_183442ff0 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
				DAT_183442ff0 = '\x01';
			}
			pSVar1 = this->mPoints;
			if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_18065ae57;
			if (index < pSVar1->_size + -1) {
				System_Text_StringBuilder__Append(__this_00," ");
			}
			index = index + 1;
		}
		if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			pSVar4 = (System_String_o *)__this_00->ToString() /*virtual slot 3*/;
			return pSVar4;
		}
	LAB_18065ae57:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar4 = (System_String_o *)(*pcVar2)();
		return pSVar4;
	}

	// RVA: 0x65AC70 Offset: 0x65A070 VA: 0x18065AC70 Slot: 5
	private IEnumerator System.Collections.IEnumerable.GetEnumerator()
	{
		// Ghidra: System_Collections_IEnumerator_o * Polygon2DTriangulation_Point2DList__System_Collections_IEnumerable_GetEnumerator(Polygon2DTriangulation_Point2DList_o *this, MethodInfo *method)
		System_Collections_Generic_List_Point2D__o *__this_00;
		code *pcVar1;
		System_Collections_IEnumerator_o *pSVar2;
		undefined4 uStack_38;
		undefined4 uStack_34;
		int32_t iStack_30;
		int32_t iStack_2c;
		Il2CppObject *pIStack_28;
		undefined4 uStack_20;
		undefined4 uStack_1c;
		int32_t iStack_18;
		int32_t iStack_14;
		Il2CppObject *pIStack_10;

		if (DAT_183442ff6 == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_List_Enumerator<Point2D>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_GetEnumerator__);
			DAT_183442ff6 = '\x01';
		}
		__this_00 = this->mPoints;
		if (__this_00 != (System_Collections_Generic_List_Point2D__o *)0x0) {
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)&uStack_38,(System_Collections_Generic_List_object__o *)__this_00,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Point2D>_GetEnumerator__);
			uStack_20 = uStack_38;
			uStack_1c = uStack_34;
			iStack_18 = iStack_30;
			iStack_14 = iStack_2c;
			pIStack_10 = pIStack_28;
			pSVar2 = (System_Collections_IEnumerator_o *)il2cpp_value_box(System_Collections_Generic_List_Enumerator<Point2D>_TypeInfo,&uStack_20);
			return pSVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x65AC00 Offset: 0x65A000 VA: 0x18065AC00 Slot: 4
	private IEnumerator<Point2D> System.Collections.Generic.IEnumerable<Polygon2DTriangulation.Point2D>.GetEnumerator()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_Point2D__o * Polygon2DTriangulation_Point2DList__System_Collections_Generic_IEnumerable<Polygon2DTriangulation_Point2D>_GetEnumerator(Polygon2DTriangulation_Point2DList_o *this, MethodInfo *method)
		Il2CppClass *pIVar1;
		Il2CppObject *msg;

		if (DAT_183442ff7 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_Point2DEnumerator_TypeInfo);
			DAT_183442ff7 = '\x01';
		}
		pIVar1 = (Il2CppClass *)this->mPoints;
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2DEnumerator_TypeInfo);
		*(undefined4 *)&msg[1].monitor = 0xffffffff;
		Mathk__Log__ICF1633(msg);
		msg[1].klass = pIVar1;
		thunk_FUN_180331db0(msg + 1,pIVar1);
		return (System_Collections_Generic_IEnumerator_Point2D__o *)msg;
	}

	// RVA: 0x6582E0 Offset: 0x6576E0 VA: 0x1806582E0 Slot: 14
	public void Clear()
	{
		// Ghidra: void Polygon2DTriangulation_Point2DList__Clear(Polygon2DTriangulation_Point2DList_o *this, MethodInfo *method)
		int32_t *piVar1;
		int32_t length;
		System_Collections_Generic_List_Point2D__o *pSVar2;
		Polygon2DTriangulation_Rect2D_o *pPVar3;
		code *pcVar4;

		if (DAT_183442ff8 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Clear__);
			FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
			DAT_183442ff8 = '\x01';
		}
		pSVar2 = this->mPoints;
		if (pSVar2 != (System_Collections_Generic_List_Point2D__o *)0x0) {
			length = pSVar2->_size;
			piVar1 = &pSVar2->_version;
			*piVar1 = *piVar1 + 1;
			pSVar2->_size = 0;
			if (0 < length) {
				System_Array__Clear((System_Array_o *)pSVar2->_items,0,length);
			}
			pPVar3 = this->mBoundingBox;
			if (pPVar3 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
				pPVar3->mMinX = 1.797693134862316e+308;
				pPVar3->mMaxX = -1.797693134862316e+308;
				pPVar3->mMinY = 1.797693134862316e+308;
				pPVar3->mMaxY = -1.797693134862316e+308;
				this->mEpsilon = Polygon2DTriangulation_MathUtil_TypeInfo->static_fields->EPSILON;
				this->mWindingOrder = 2;
				return;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x658F80 Offset: 0x658380 VA: 0x180658F80 Slot: 8
	public int IndexOf(Point2D p)
	{
		// Ghidra: int32_t Polygon2DTriangulation_Point2DList__IndexOf(Polygon2DTriangulation_Point2DList_o *this, Polygon2DTriangulation_Point2D_o *p, MethodInfo *method)
		System_Collections_Generic_List_Point2D__o *__this_00;
		code *pcVar1;
		int32_t iVar2;

		if (DAT_183442ff9 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_IndexOf__);
			DAT_183442ff9 = '\x01';
		}
		__this_00 = this->mPoints;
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
	public virtual void Add(Point2D p)
	{
		// Ghidra: void Polygon2DTriangulation_Contour__Add__ICF3(Polygon2DTriangulation_Contour_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->Add(p,0xffffffff,1) /*virtual slot 20*/;
		return;
	}

	// RVA: 0x6574B0 Offset: 0x6568B0 VA: 0x1806574B0 Slot: 20
	protected virtual void Add(Point2D p, int idx, bool bCalcWindingOrderAndEpsilon)
	{
		// Ghidra: void Polygon2DTriangulation_Point2DList__Add(Polygon2DTriangulation_Point2DList_o *this, Polygon2DTriangulation_Point2D_o *p, int32_t idx, bool bCalcWindingOrderAndEpsilon, MethodInfo *method)
		System_Collections_Generic_List_Point2D__o *__this_00;
		Polygon2DTriangulation_Rect2D_o *__this_01;
		code *pcVar1;
		int iVar2;
		double dVar3;

		if (DAT_183442ffa == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Insert__);
			DAT_183442ffa = '\x01';
		}
		__this_00 = this->mPoints;
		if (__this_00 != (System_Collections_Generic_List_Point2D__o *)0x0) {
			if (idx < 0) {
				FUN_180001f30(__this_00,p);
			}
			else {
				System_Collections_Generic_List<object>__Insert((System_Collections_Generic_List_object__o *)__this_00,idx,(Il2CppObject *)p,(MethodInfo_13D5D10 *)Method_System_Collections_Generic_List<Point2D>_Insert__);
			}
			__this_01 = this->mBoundingBox;
			if (__this_01 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
				Polygon2DTriangulation_Rect2D__AddPoint(__this_01,p);
				if (bCalcWindingOrderAndEpsilon) {
					if (this->mWindingOrder == 2) {
						dVar3 = Polygon2DTriangulation_Point2DList__GetSignedArea(this);
						iVar2 = 0;
						if (0.0 <= dVar3) {
							iVar2 = (dVar3 <= 0.0) + 1;
						}
						this->mWindingOrder = iVar2;
					}
					dVar3 = Polygon2DTriangulation_Point2DList__CalculateEpsilon(this);
					this->mEpsilon = dVar3;
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6571A0 Offset: 0x6565A0 VA: 0x1806571A0 Slot: 21
	public virtual void AddRange(Point2DList l)
	{
		// Ghidra: void Polygon2DTriangulation_Point2DList__AddRange(Polygon2DTriangulation_Point2DList_o *this, Polygon2DTriangulation_Point2DList_o *l , MethodInfo *method)
		System_Collections_Generic_List_Point2D__o *__this_00;
		code *pcVar1;
		undefined8 uVar2;
		undefined4 uStack_38;
		undefined4 uStack_34;
		int32_t iStack_30;
		int32_t iStack_2c;
		Il2CppObject *pIStack_28;
		undefined4 uStack_20;
		undefined4 uStack_1c;
		int32_t iStack_18;
		int32_t iStack_14;
		Il2CppObject *pIStack_10;

		if (DAT_183442ffb == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_List_Enumerator<Point2D>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_GetEnumerator__);
			DAT_183442ffb = '\x01';
		}
		if ((l != (Polygon2DTriangulation_Point2DList_o *)0x0) && (__this_00 = l->mPoints,__this_00 != (System_Collections_Generic_List_Point2D__o *)0x0)) {
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)&uStack_38,(System_Collections_Generic_List_object__o *)__this_00,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Point2D>_GetEnumerator__);
			uStack_20 = uStack_38;
			uStack_1c = uStack_34;
			iStack_18 = iStack_30;
			iStack_14 = iStack_2c;
			pIStack_10 = pIStack_28;
			uVar2 = il2cpp_value_box(System_Collections_Generic_List_Enumerator<Point2D>_TypeInfo,&uStack_20);
			this->AddRange(uVar2,(ulonglong)(uint)l->mWindingOrder) /*virtual slot 22*/;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x657250 Offset: 0x656650 VA: 0x180657250 Slot: 22
	public virtual void AddRange(IEnumerator<Point2D> iter, Point2DList.WindingOrderType windingOrder)
	{
		// Ghidra: void Polygon2DTriangulation_Point2DList__AddRange(Polygon2DTriangulation_Point2DList_o *this, System_Collections_Generic_IEnumerator_Point2D__o *iter, int32_t windingOrder, MethodInfo *method)
		ushort uVar1;
		int32_t index;
		System_Collections_Generic_List_Point2D__o *pSVar2;
		System_Collections_Generic_IEnumerator_Point2D__c *pSVar3;
		Il2CppRuntimeInterfaceOffsetPair *pIVar4;
		Polygon2DTriangulation_Rect2D_o *__this_00;
		code *pcVar5;
		char cVar6;
		VirtualInvokeData *pVVar7;
		Il2CppObject *item;
		Polygon2DTriangulation_Point2D_o *p;
		ushort uVar8;
		int32_t iVar9;
		bool bVar10;
		double dVar11;

		if (DAT_183442ffc == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<Point2D>_TypeInfo);
			FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Insert__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
			DAT_183442ffc = '\x01';
		}
		if (iter == (System_Collections_Generic_IEnumerator_Point2D__o *)0x0) {
			return;
		}
		if (this->mWindingOrder == 2) {
			if (DAT_183442ff0 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
				DAT_183442ff0 = '\x01';
			}
			pSVar2 = this->mPoints;
			if (pSVar2 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_18065749c;
			if (pSVar2->_size == 0) {
				this->mWindingOrder = windingOrder;
			}
			if (this->mWindingOrder != 2) goto LAB_18065730a;
	LAB_18065731c:
			bVar10 = false;
		}
		else {
	LAB_18065730a:
			if (windingOrder == 2) goto LAB_18065731c;
			bVar10 = this->mWindingOrder != windingOrder;
		}
		iVar9 = 0;
		pSVar2 = this->mPoints;
		if (pSVar2 != (System_Collections_Generic_List_Point2D__o *)0x0) {
			index = pSVar2->_size;
			FUN_180001de0(2,System_Collections_IEnumerator_TypeInfo,iter);
			do {
				pSVar3 = iter->klass;
				uVar8 = 0;
				uVar1._0_1_ = (pSVar3->_2).rank;
				uVar1._1_1_ = (pSVar3->_2).minimumAlignment;
				if (uVar1 != 0) {
					pIVar4 = (pSVar3->_1).interfaceOffsets;
					do {
						if (pIVar4[uVar8].interfaceType == (Il2CppClass *)System_Collections_IEnumerator_TypeInfo) {
							pVVar7 = pSVar3->vtable + pIVar4[uVar8].offset;
							goto LAB_180657393;
						}
						uVar8 = uVar8 + 1;
					} while (uVar8 < uVar1);
				}
				pVVar7 = (VirtualInvokeData *)FUN_1802b2550(iter,System_Collections_IEnumerator_TypeInfo,0);
	LAB_180657393:
				cVar6 = (*pVVar7->methodPtr)(iter);
				if (cVar6 == '\0') {
					if ((this->mWindingOrder == 2) && (windingOrder == 2)) {
						dVar11 = Polygon2DTriangulation_Point2DList__GetSignedArea(this);
						if (0.0 <= dVar11) {
							iVar9 = (dVar11 <= 0.0) + 1;
						}
						this->mWindingOrder = iVar9;
					}
					dVar11 = Polygon2DTriangulation_Point2DList__CalculateEpsilon(this);
					this->mEpsilon = dVar11;
					return;
				}
				pSVar2 = this->mPoints;
				item = (Il2CppObject *)FUN_180001de0(0,System_Collections_Generic_IEnumerator<Point2D>_TypeInfo,iter);
				if (bVar10) {
					if (pSVar2 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
					System_Collections_Generic_List<object>__Insert((System_Collections_Generic_List_object__o *)pSVar2,index,item,(MethodInfo_13D5D10 *)Method_System_Collections_Generic_List<Point2D>_Insert__);
				}
				else {
					if (pSVar2 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
					FUN_180001f30(pSVar2,item,Method_System_Collections_Generic_List<Point2D>_Add__);
				}
				__this_00 = this->mBoundingBox;
				p = (Polygon2DTriangulation_Point2D_o *)FUN_180001de0(0,System_Collections_Generic_IEnumerator<Point2D>_TypeInfo);
				if (__this_00 == (Polygon2DTriangulation_Rect2D_o *)0x0) break;
				Polygon2DTriangulation_Rect2D__AddPoint(__this_00,p);
			} while( true );
		}
	LAB_18065749c:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x63A660 Offset: 0x639A60 VA: 0x18063A660 Slot: 23
	public virtual void Insert(int idx, Point2D item)
	{
		// Ghidra: void Polygon2DTriangulation_Contour__Insert__ICF3(Polygon2DTriangulation_Contour_o *this, int32_t idx, Polygon2DTriangulation_TriangulationPoint_o *p, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->Add(p,(ulonglong)(uint)idx,1) /*virtual slot 20*/;
		return;
	}

	// RVA: 0x65A4F0 Offset: 0x6598F0 VA: 0x18065A4F0 Slot: 24
	public virtual bool Remove(Point2D p)
	{
		// Ghidra: bool Polygon2DTriangulation_Point2DList__Remove(Polygon2DTriangulation_Point2DList_o *this, Polygon2DTriangulation_Point2D_o *p, MethodInfo *method)
		System_Collections_Generic_List_Point2D__o *__this_00;
		code *pcVar1;
		bool bVar2;
		double dVar3;

		if (DAT_183442ffd == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Remove__);
			DAT_183442ffd = '\x01';
		}
		__this_00 = this->mPoints;
		if (__this_00 != (System_Collections_Generic_List_Point2D__o *)0x0) {
			bVar2 = System_Collections_Generic_List<object>__Remove((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)p,(MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<Point2D>_Remove__);
			if (!bVar2) {
				return bVar2;
			}
			Polygon2DTriangulation_Point2DList__CalculateBounds(this);
			dVar3 = Polygon2DTriangulation_Point2DList__CalculateEpsilon(this);
			this->mEpsilon = dVar3;
			return true;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		bVar2 = (bool)(*pcVar1)();
		return bVar2;
	}

	// RVA: 0x65A220 Offset: 0x659620 VA: 0x18065A220 Slot: 25
	public virtual void RemoveAt(int idx)
	{
		// Ghidra: void Polygon2DTriangulation_Point2DList__RemoveAt(Polygon2DTriangulation_Point2DList_o *this, int32_t idx, MethodInfo *method)
		System_Collections_Generic_List_Point2D__o *__this_00;
		code *pcVar1;
		double dVar2;

		if (DAT_183442ffe == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_RemoveAt__);
			DAT_183442ffe = '\x01';
		}
		if (-1 < idx) {
			if (DAT_183442ff0 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
				DAT_183442ff0 = '\x01';
			}
			__this_00 = this->mPoints;
			if (__this_00 == (System_Collections_Generic_List_Point2D__o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			if (idx < __this_00->_size) {
				System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)__this_00,idx,(MethodInfo_13D6940 *)Method_System_Collections_Generic_List<Point2D>_RemoveAt__);
				Polygon2DTriangulation_Point2DList__CalculateBounds(this);
				dVar2 = Polygon2DTriangulation_Point2DList__CalculateEpsilon(this);
				this->mEpsilon = dVar2;
			}
		}
		return;
	}

	// RVA: 0x65A440 Offset: 0x659840 VA: 0x18065A440 Slot: 26
	public virtual void RemoveRange(int idxStart, int count)
	{
		// Ghidra: void Polygon2DTriangulation_Point2DList__RemoveRange(Polygon2DTriangulation_Point2DList_o *this, int32_t idxStart, int32_t count, MethodInfo *method)
		System_Collections_Generic_List_Point2D__o *__this_00;
		code *pcVar1;
		double dVar2;

		if (DAT_183442fff == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_RemoveRange__);
			DAT_183442fff = '\x01';
		}
		if (-1 < idxStart) {
			if (DAT_183442ff0 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
				DAT_183442ff0 = '\x01';
			}
			__this_00 = this->mPoints;
			if (__this_00 == (System_Collections_Generic_List_Point2D__o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			if ((idxStart < __this_00->_size) && (count != 0)) {
				System_Collections_Generic_List<object>__RemoveRange((System_Collections_Generic_List_object__o *)__this_00,idxStart,count,(MethodInfo_134F110 *)Method_System_Collections_Generic_List<Point2D>_RemoveRange__);
				Polygon2DTriangulation_Point2DList__CalculateBounds(this);
				dVar2 = Polygon2DTriangulation_Point2DList__CalculateEpsilon(this);
				this->mEpsilon = dVar2;
			}
		}
		return;
	}

	// RVA: 0x6583B0 Offset: 0x6577B0 VA: 0x1806583B0 Slot: 15
	public bool Contains(Point2D p)
	{
		// Ghidra: bool Polygon2DTriangulation_Point2DList__Contains(Polygon2DTriangulation_Point2DList_o *this, Polygon2DTriangulation_Point2D_o *p, MethodInfo *method)
		System_Collections_Generic_List_Point2D__o *__this_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_183443000 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Contains__);
			DAT_183443000 = '\x01';
		}
		__this_00 = this->mPoints;
		if (__this_00 != (System_Collections_Generic_List_Point2D__o *)0x0) {
			bVar2 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)p,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<Point2D>_Contains__);
			return bVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		bVar2 = (bool)(*pcVar1)();
		return bVar2;
	}

	// RVA: 0x658410 Offset: 0x657810 VA: 0x180658410 Slot: 16
	public void CopyTo(Point2D[] array, int arrayIndex)
	{
		// Ghidra: void Polygon2DTriangulation_Point2DList__CopyTo(Polygon2DTriangulation_Point2DList_o *this, Polygon2DTriangulation_Point2D_array *array, int32_t arrayIndex, MethodInfo *method)
		System_Collections_Generic_List_Point2D__o *pSVar1;
		code *pcVar2;
		int32_t iVar3;
		Polygon2DTriangulation_Point2D_o *pPVar4;
		longlong lVar5;
		undefined8 uVar6;
		int index;
		longlong lVar7;
		Polygon2DTriangulation_Point2D_o **ppPVar8;

		if (DAT_183443001 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183443001 = '\x01';
		}
		if (DAT_183442ff0 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
			DAT_183442ff0 = '\x01';
		}
		pSVar1 = this->mPoints;
		if ((pSVar1 != (System_Collections_Generic_List_Point2D__o *)0x0) && (iVar3 = pSVar1->_size, array != (Polygon2DTriangulation_Point2D_array *)0x0)) {
			iVar3 = System_Math__Min__ICF2(iVar3,*(int *)&array->max_length - arrayIndex);
			index = 0;
			if (0 < iVar3) {
				ppPVar8 = array->m_Items + arrayIndex;
				lVar7 = 0;
				do {
					pSVar1 = this->mPoints;
					if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_18065854f;
					pPVar4 = (Polygon2DTriangulation_Point2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__);
					if (pPVar4 != (Polygon2DTriangulation_Point2D_o *)0x0) {
						lVar5 = thunk_FUN_1802ef2d0(pPVar4,(((array->obj).klass)->_1).element_class);
						if (lVar5 == 0) {
							uVar6 = thunk_FUN_1802c9ca0();
							FUN_1802b56d0(uVar6,0);
							pcVar2 = (code *)swi(3);
							(*pcVar2)();
							return;
						}
					}
					if (*(uint *)&array->max_length <= (uint)(index + arrayIndex)) {
						FUN_1802b5700();
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
					*ppPVar8 = pPVar4;
					thunk_FUN_180331db0(ppPVar8,pPVar4);
					index = index + 1;
					lVar7 = lVar7 + 1;
					ppPVar8 = ppPVar8 + 1;
				} while (lVar7 < iVar3);
			}
			return;
		}
	LAB_18065854f:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6575A0 Offset: 0x6569A0 VA: 0x1806575A0
	public void CalculateBounds()
	{
		// Ghidra: void Polygon2DTriangulation_Point2DList__CalculateBounds(Polygon2DTriangulation_Point2DList_o *this, MethodInfo *method)
		Polygon2DTriangulation_Rect2D_o *pPVar1;
		System_Collections_Generic_List_Point2D__o *__this_00;
		code *pcVar2;
		bool bVar3;
		undefined auStack_40 [8];
		undefined8 uStack_38;
		Polygon2DTriangulation_Point2D_o *pPStack_30;
		undefined4 uStack_28;
		undefined4 uStack_24;
		int32_t iStack_20;
		int32_t iStack_1c;
		Polygon2DTriangulation_Point2D_o *pPStack_18;

		if (DAT_183443002 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Point2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Point2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Point2D>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_GetEnumerator__);
			DAT_183443002 = '\x01';
		}
		pPVar1 = this->mBoundingBox;
		if (pPVar1 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
			pPVar1->mMinX = 1.797693134862316e+308;
			pPVar1->mMaxX = -1.797693134862316e+308;
			pPVar1->mMinY = 1.797693134862316e+308;
			pPVar1->mMaxY = -1.797693134862316e+308;
			__this_00 = this->mPoints;
			if (__this_00 != (System_Collections_Generic_List_Point2D__o *)0x0) {
				System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,(System_Collections_Generic_List_object__o *)__this_00,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Point2D>_GetEnumerator__);
				uStack_28 = auStack_40._0_4_;
				uStack_24 = auStack_40._4_4_;
				iStack_20 = (int32_t)uStack_38;
				iStack_1c = uStack_38._4_4_;
				pPStack_18 = pPStack_30;
				auStack_40 = (undefined  [8])0x0;
				uStack_38 = (Il2CppObject *)&uStack_28;
				while( true ) {
					bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Point2D>_MoveNext__);
					if (!bVar3) {
						Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,Method_System_Collections_Generic_List_Enumerator<Point2D>_Dispose__);
						return;
					}
					pPVar1 = this->mBoundingBox;
					if (pPVar1 == (Polygon2DTriangulation_Rect2D_o *)0x0) break;
					Polygon2DTriangulation_Rect2D__AddPoint(pPVar1,pPStack_18);
				}
				FUN_1802b5710();
				FUN_1802b1490();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6576F0 Offset: 0x656AF0 VA: 0x1806576F0
	public double CalculateEpsilon()
	{
		// Ghidra: double Polygon2DTriangulation_Point2DList__CalculateEpsilon(Polygon2DTriangulation_Point2DList_o *this, MethodInfo *method)
		double dVar1;
		double dVar2;
		double dVar3;
		Polygon2DTriangulation_Rect2D_o *pPVar4;
		code *pcVar5;
		double dVar6;

		if (DAT_183443003 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183443003 = '\x01';
		}
		pPVar4 = this->mBoundingBox;
		if (pPVar4 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
			dVar6 = pPVar4->mMaxX;
			dVar1 = pPVar4->mMinX;
			dVar2 = pPVar4->mMaxY;
			dVar3 = pPVar4->mMinY;
			dVar6 = System_Math__Min(dVar6 - dVar1,dVar2 - dVar3);
			dVar6 = System_Math__Max(dVar6 * 0.001000000047497451,Polygon2DTriangulation_MathUtil_TypeInfo->static_fields->EPSILON);
			return dVar6;
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		dVar6 = (double)(*pcVar5)();
		return dVar6;
	}

	// RVA: 0x6577D0 Offset: 0x656BD0 VA: 0x1806577D0
	public Point2DList.WindingOrderType CalculateWindingOrder()
	{
		// Ghidra: int32_t Polygon2DTriangulation_Point2DList__CalculateWindingOrder(Polygon2DTriangulation_Point2DList_o *this, MethodInfo *method)
		int iVar1;
		double dVar2;

		dVar2 = Polygon2DTriangulation_Point2DList__GetSignedArea(this);
		iVar1 = 0;
		if (0.0 <= dVar2) {
			iVar1 = (dVar2 <= 0.0) + 1;
		}
		return iVar1;
	}

	// RVA: 0x659F20 Offset: 0x659320 VA: 0x180659F20
	public int NextIndex(int index)
	{
		// Ghidra: int32_t Polygon2DTriangulation_Point2DList__NextIndex(Polygon2DTriangulation_Point2DList_o *this, int32_t index, MethodInfo *method)
		System_Collections_Generic_List_Point2D__o *pSVar1;
		code *pcVar2;
		int iVar3;
		int32_t iVar4;

		if (DAT_183442ff0 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
			DAT_183442ff0 = '\x01';
		}
		pSVar1 = this->mPoints;
		if (pSVar1 != (System_Collections_Generic_List_Point2D__o *)0x0) {
			iVar3 = 0;
			if (index != pSVar1->_size + -1) {
				iVar3 = index + 1;
			}
			return iVar3;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar4 = (*pcVar2)();
		return iVar4;
	}

	// RVA: 0x659F80 Offset: 0x659380 VA: 0x180659F80
	public int PreviousIndex(int index)
	{
		// Ghidra: int32_t Polygon2DTriangulation_Point2DList__PreviousIndex(Polygon2DTriangulation_Point2DList_o *this, int32_t index, MethodInfo *method)
		System_Collections_Generic_List_Point2D__o *pSVar1;
		code *pcVar2;
		int32_t iVar3;

		if (index != 0) {
			return index + -1;
		}
		if (DAT_183442ff0 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
			DAT_183442ff0 = '\x01';
		}
		pSVar1 = this->mPoints;
		if (pSVar1 != (System_Collections_Generic_List_Point2D__o *)0x0) {
			return pSVar1->_size + -1;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar3 = (*pcVar2)();
		return iVar3;
	}

	// RVA: 0x658D60 Offset: 0x658160 VA: 0x180658D60
	public double GetSignedArea()
	{
		// Ghidra: double Polygon2DTriangulation_Point2DList__GetSignedArea(Polygon2DTriangulation_Point2DList_o *this, MethodInfo *method)
		System_Collections_Generic_List_Point2D__o *pSVar1;
		code *pcVar2;
		longlong *plVar3;
		int index;
		int index_00;
		double dVar4;
		double dVar5;
		double dVar6;
		double dVar7;
		double dVar8;

		dVar8 = 0.0;
		index_00 = 0;
		while( true ) {
			if (DAT_183442ff0 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
				DAT_183442ff0 = '\x01';
			}
			pSVar1 = this->mPoints;
			if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
			if (pSVar1->_size <= index_00) {
				return dVar8 * 0.5;
			}
			if (DAT_183442ff0 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
				DAT_183442ff0 = '\x01';
			}
			pSVar1 = this->mPoints;
			if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
			index = (index_00 + 1) % pSVar1->_size;
			if (DAT_183442fee == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
				DAT_183442fee = '\x01';
			}
			pSVar1 = this->mPoints;
			if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
			plVar3 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__);
			if (plVar3 == (longlong *)0x0) break;
			dVar4 = (double)(**(code **)(*plVar3 + 0x188))(plVar3,*(undefined8 *)(*plVar3 + 400));
			if (DAT_183442fee == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
				DAT_183442fee = '\x01';
			}
			pSVar1 = this->mPoints;
			if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
			plVar3 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__);
			if (plVar3 == (longlong *)0x0) break;
			dVar5 = (double)(**(code **)(*plVar3 + 0x1a8))(plVar3,*(undefined8 *)(*plVar3 + 0x1b0));
			if (DAT_183442fee == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
				DAT_183442fee = '\x01';
			}
			pSVar1 = this->mPoints;
			if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
			plVar3 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__);
			if (plVar3 == (longlong *)0x0) break;
			dVar6 = (double)(**(code **)(*plVar3 + 0x1a8))(plVar3,*(undefined8 *)(*plVar3 + 0x1b0));
			if (DAT_183442fee == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
				DAT_183442fee = '\x01';
			}
			pSVar1 = this->mPoints;
			if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
			plVar3 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__);
			if (plVar3 == (longlong *)0x0) break;
			dVar7 = (double)(**(code **)(*plVar3 + 0x188))(plVar3,*(undefined8 *)(*plVar3 + 400));
			index_00 = index_00 + 1;
			dVar8 = (dVar8 + dVar5 * dVar4) - dVar7 * dVar6;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		dVar8 = (double)(*pcVar2)();
		return dVar8;
	}

	// RVA: 0x658570 Offset: 0x657970 VA: 0x180658570
	public double GetArea()
	{
		// Ghidra: double Polygon2DTriangulation_Point2DList__GetArea(Polygon2DTriangulation_Point2DList_o *this, MethodInfo *method)
		System_Collections_Generic_List_Point2D__o *pSVar1;
		code *pcVar2;
		longlong *plVar3;
		int index;
		int index_00;
		double dVar4;
		double dVar5;
		double dVar6;
		double dVar7;
		double dVar8;

		dVar8 = 0.0;
		index_00 = 0;
		while( true ) {
			if (DAT_183442ff0 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
				DAT_183442ff0 = '\x01';
			}
			pSVar1 = this->mPoints;
			if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
			if (pSVar1->_size <= index_00) {
				dVar8 = dVar8 * 0.5;
				if (dVar8 < 0.0) {
					dVar8 = (double)((ulonglong)dVar8 ^ 0x8000000000000000);
				}
				return dVar8;
			}
			if (DAT_183442ff0 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
				DAT_183442ff0 = '\x01';
			}
			pSVar1 = this->mPoints;
			if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
			index = (index_00 + 1) % pSVar1->_size;
			if (DAT_183442fee == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
				DAT_183442fee = '\x01';
			}
			pSVar1 = this->mPoints;
			if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
			plVar3 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__);
			if (plVar3 == (longlong *)0x0) break;
			dVar4 = (double)(**(code **)(*plVar3 + 0x188))(plVar3,*(undefined8 *)(*plVar3 + 400));
			if (DAT_183442fee == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
				DAT_183442fee = '\x01';
			}
			pSVar1 = this->mPoints;
			if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
			plVar3 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__);
			if (plVar3 == (longlong *)0x0) break;
			dVar5 = (double)(**(code **)(*plVar3 + 0x1a8))(plVar3,*(undefined8 *)(*plVar3 + 0x1b0));
			if (DAT_183442fee == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
				DAT_183442fee = '\x01';
			}
			pSVar1 = this->mPoints;
			if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
			plVar3 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__);
			if (plVar3 == (longlong *)0x0) break;
			dVar6 = (double)(**(code **)(*plVar3 + 0x1a8))(plVar3,*(undefined8 *)(*plVar3 + 0x1b0));
			if (DAT_183442fee == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
				DAT_183442fee = '\x01';
			}
			pSVar1 = this->mPoints;
			if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
			plVar3 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__);
			if (plVar3 == (longlong *)0x0) break;
			dVar7 = (double)(**(code **)(*plVar3 + 0x188))(plVar3,*(undefined8 *)(*plVar3 + 400));
			index_00 = index_00 + 1;
			dVar8 = (dVar8 + dVar5 * dVar4) - dVar7 * dVar6;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		dVar8 = (double)(*pcVar2)();
		return dVar8;
	}

	// RVA: 0x6587C0 Offset: 0x657BC0 VA: 0x1806587C0
	public Point2D GetCentroid()
	{
		// Ghidra: Polygon2DTriangulation_Point2D_o * Polygon2DTriangulation_Point2DList__GetCentroid(Polygon2DTriangulation_Point2DList_o *this, MethodInfo *method)
		System_Collections_Generic_List_Point2D__o *pSVar1;
		code *pcVar2;
		double dVar3;
		Polygon2DTriangulation_Point2D_o *pPVar4;
		Polygon2DTriangulation_Point2D_o *pPVar5;
		Polygon2DTriangulation_Point2D_o *pPVar6;
		Polygon2DTriangulation_Point2D_o *lhs;
		Polygon2DTriangulation_Point2D_o *lhs_00;
		Polygon2DTriangulation_Point2D_o *rhs;
		int index;
		int index_00;
		double dVar7;

		if (DAT_183443004 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
			DAT_183443004 = '\x01';
		}
		pPVar4 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)pPVar4);
		index_00 = 0;
		dVar3 = 0.0;
		pPVar4->mX = 0.0;
		pPVar4->mY = 0.0;
		pPVar5 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)pPVar5);
		pPVar5->mX = 0.0;
		pPVar5->mY = 0.0;
		while( true ) {
			if (DAT_183442ff0 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
				DAT_183442ff0 = '\x01';
			}
			pSVar1 = this->mPoints;
			if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_180658a74;
			if (pSVar1->_size <= index_00) break;
			if (DAT_183442fee == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
				DAT_183442fee = '\x01';
			}
			pSVar1 = this->mPoints;
			if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_180658a74;
			pPVar6 = (Polygon2DTriangulation_Point2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__);
			if (DAT_183442ff0 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
				DAT_183442ff0 = '\x01';
			}
			pSVar1 = this->mPoints;
			if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_180658a74;
			index = index_00 + 1;
			if (pSVar1->_size <= index_00 + 1) {
				index = 0;
			}
			lhs = Polygon2DTriangulation_Point2DList__get_Item(this,index);
			lhs_00 = Polygon2DTriangulation_Point2D__op_Subtraction(pPVar6,pPVar5);
			rhs = Polygon2DTriangulation_Point2D__op_Subtraction(lhs,pPVar5);
			dVar7 = Polygon2DTriangulation_Point2D__Cross(lhs_00,rhs);
			dVar3 = dVar3 + dVar7 * 0.5;
			pPVar6 = Polygon2DTriangulation_Point2D__op_Addition(pPVar5,pPVar6);
			pPVar6 = Polygon2DTriangulation_Point2D__op_Addition(pPVar6,lhs);
			pPVar6 = Polygon2DTriangulation_Point2D__op_Multiply(dVar7 * 0.5 * 0.3333333333333333,pPVar6);
			pPVar4 = Polygon2DTriangulation_Point2D__op_Addition(pPVar4,pPVar6);
			index_00 = index_00 + 1;
		}
		if (DAT_183442fe6 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
			DAT_183442fe6 = '\x01';
		}
		pPVar5 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)pPVar5);
		if (pPVar4 != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar7 = (double)pPVar4->get_X() /*virtual slot 5*/;
			pPVar5->mX = dVar7;
			dVar7 = (double)pPVar4->get_Y() /*virtual slot 7*/;
			pPVar5->mY = dVar7;
			Polygon2DTriangulation_Point2D__Multiply(pPVar5,1.0 / dVar3);
			return pPVar5;
		}
	LAB_180658a74:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pPVar4 = (Polygon2DTriangulation_Point2D_o *)(*pcVar2)();
		return pPVar4;
	}

	// RVA: 0x65AE60 Offset: 0x65A260 VA: 0x18065AE60
	public void Translate(Point2D vector)
	{
		// Ghidra: void Polygon2DTriangulation_Point2DList__Translate(Polygon2DTriangulation_Point2DList_o *this, Polygon2DTriangulation_Point2D_o *vector, MethodInfo *method)
		System_Collections_Generic_List_Point2D__o *pSVar1;
		code *pcVar2;
		longlong *plVar3;
		Polygon2DTriangulation_Point2D_o *__this_00;
		int index;
		double dVar4;

		index = 0;
		while( true ) {
			if (DAT_183442ff0 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
				DAT_183442ff0 = '\x01';
			}
			pSVar1 = this->mPoints;
			if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
			if (pSVar1->_size <= index) {
				return;
			}
			if (DAT_183442fee == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
				DAT_183442fee = '\x01';
			}
			pSVar1 = this->mPoints;
			if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
			plVar3 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__);
			if (DAT_183442fe1 == '\0') {
				FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
				DAT_183442fe1 = '\x01';
			}
			__this_00 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
			Mathk__Log__ICF1633((Il2CppObject *)__this_00);
			if (plVar3 == (longlong *)0x0) break;
			dVar4 = (double)(**(code **)(*plVar3 + 0x188))(plVar3,*(undefined8 *)(*plVar3 + 400));
			__this_00->mX = dVar4;
			dVar4 = (double)(**(code **)(*plVar3 + 0x1a8))(plVar3,*(undefined8 *)(*plVar3 + 0x1b0));
			__this_00->mY = dVar4;
			Polygon2DTriangulation_Point2D__Add(__this_00,vector);
			if (DAT_183442fef == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_set_Item__);
				DAT_183442fef = '\x01';
			}
			pSVar1 = this->mPoints;
			if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
			System_Collections_Generic_List<object>__set_Item((System_Collections_Generic_List_object__o *)pSVar1,index,(Il2CppObject *)__this_00,(MethodInfo_13DEB00 *)Method_System_Collections_Generic_List<Point2D>_set_Item__);
			index = index + 1;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x65A770 Offset: 0x659B70 VA: 0x18065A770
	public void Scale(Point2D value)
	{
		// Ghidra: void Polygon2DTriangulation_Point2DList__Scale(Polygon2DTriangulation_Point2DList_o *this, Polygon2DTriangulation_Point2D_o *value , MethodInfo *method)
		System_Collections_Generic_List_Point2D__o *pSVar1;
		code *pcVar2;
		longlong *plVar3;
		Polygon2DTriangulation_Point2D_o *__this_00;
		int index;
		double dVar4;

		index = 0;
		while( true ) {
			if (DAT_183442ff0 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
				DAT_183442ff0 = '\x01';
			}
			pSVar1 = this->mPoints;
			if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
			if (pSVar1->_size <= index) {
				return;
			}
			if (DAT_183442fee == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
				DAT_183442fee = '\x01';
			}
			pSVar1 = this->mPoints;
			if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
			plVar3 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__);
			if (DAT_183442fe5 == '\0') {
				FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
				DAT_183442fe5 = '\x01';
			}
			__this_00 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
			Mathk__Log__ICF1633((Il2CppObject *)__this_00);
			if (plVar3 == (longlong *)0x0) break;
			dVar4 = (double)(**(code **)(*plVar3 + 0x188))(plVar3,*(undefined8 *)(*plVar3 + 400));
			__this_00->mX = dVar4;
			dVar4 = (double)(**(code **)(*plVar3 + 0x1a8))(plVar3,*(undefined8 *)(*plVar3 + 0x1b0));
			__this_00->mY = dVar4;
			Polygon2DTriangulation_Point2D__Multiply(__this_00,value);
			if (DAT_183442fef == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_set_Item__);
				DAT_183442fef = '\x01';
			}
			pSVar1 = this->mPoints;
			if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
			System_Collections_Generic_List<object>__set_Item((System_Collections_Generic_List_object__o *)pSVar1,index,(Il2CppObject *)__this_00,(MethodInfo_13DEB00 *)Method_System_Collections_Generic_List<Point2D>_set_Item__);
			index = index + 1;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x65A570 Offset: 0x659970 VA: 0x18065A570
	public void Rotate(double radians)
	{
		// Ghidra: void Polygon2DTriangulation_Point2DList__Rotate(Polygon2DTriangulation_Point2DList_o *this, double radians, MethodInfo *method)
		System_Collections_Generic_List_Point2D__o *__this_00;
		code *pcVar1;
		Il2CppObject *pIVar2;
		bool bVar3;
		double dVar4;
		double dVar5;
		double dVar6;
		double dVar7;
		undefined auStack_70 [8];
		undefined8 uStack_68;
		Il2CppObject *pIStack_60;
		undefined4 uStack_58;
		undefined4 uStack_54;
		int32_t iStack_50;
		int32_t iStack_4c;
		Il2CppObject *pIStack_48;

		if (DAT_183443005 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Point2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Point2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Point2D>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_GetEnumerator__);
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183443005 = '\x01';
		}
		dVar4 = (double)FUN_18034d940(radians);
		dVar5 = (double)FUN_18034dec0(radians);
		__this_00 = this->mPoints;
		if (__this_00 != (System_Collections_Generic_List_Point2D__o *)0x0) {
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,(System_Collections_Generic_List_object__o *)__this_00,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Point2D>_GetEnumerator__);
			uStack_58 = auStack_70._0_4_;
			uStack_54 = auStack_70._4_4_;
			iStack_50 = (int32_t)uStack_68;
			iStack_4c = uStack_68._4_4_;
			pIStack_48 = pIStack_60;
			auStack_70 = (undefined  [8])0x0;
			uStack_68 = (Il2CppObject *)&uStack_58;
			while( true ) {
				bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_58,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Point2D>_MoveNext__);
				pIVar2 = pIStack_48;
				if (!bVar3) {
					Mathk__Log__ICF1633((Il2CppObject *)&uStack_58,Method_System_Collections_Generic_List_Enumerator<Point2D>_Dispose__);
					return;
				}
				if (pIStack_48 == (Il2CppObject *)0x0) break;
				dVar6 = (double)(*pIStack_48->klass->vtable[5].methodPtr)(pIStack_48,pIStack_48->klass->vtable[5].method);
				dVar7 = (double)(*pIVar2->klass->vtable[7].methodPtr)(pIVar2,pIVar2->klass->vtable[7].method);
				(*pIVar2->klass->vtable[6].methodPtr)(pIVar2,SUB84(dVar6 * dVar4 - dVar7 * dVar5,0),pIVar2->klass->vtable[6].method);
				dVar7 = (double)(*pIVar2->klass->vtable[7].methodPtr)(pIVar2,pIVar2->klass->vtable[7].method);
				(*pIVar2->klass->vtable[8].methodPtr)(pIVar2,SUB84(dVar6 * dVar5 + dVar7 * dVar4,0),pIVar2->klass->vtable[8].method);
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

	// RVA: 0x6592B0 Offset: 0x6586B0 VA: 0x1806592B0
	public bool IsDegenerate()
	{
		// Ghidra: bool Polygon2DTriangulation_Point2DList__IsDegenerate(Polygon2DTriangulation_Point2DList_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		System_Collections_Generic_List_Point2D__o *pSVar1;
		code *pcVar2;
		int iVar3;
		bool bVar4;
		undefined uVar5;
		int32_t iVar6;
		Polygon2DTriangulation_Point2D_o *pPVar7;
		Polygon2DTriangulation_Point2D_o *pPVar8;
		Polygon2DTriangulation_Point2D_o *pc;
		System_Collections_Generic_List_Point2D__o *pSVar9;
		int index;

		if (DAT_183443006 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
			DAT_183443006 = '\x01';
		}
		if (DAT_183442ff0 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
			DAT_183442ff0 = '\x01';
		}
		pSVar9 = this->mPoints;
		if (pSVar9 != (System_Collections_Generic_List_Point2D__o *)0x0) {
			if (pSVar9->_size < 3) {
				return false;
			}
			if (DAT_183442ff0 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
				DAT_183442ff0 = '\x01';
			}
			pSVar9 = this->mPoints;
			if (pSVar9 != (System_Collections_Generic_List_Point2D__o *)0x0) {
				if (pSVar9->_size < 3) {
					return false;
				}
				index = 0;
				while( true ) {
					if (DAT_183442ff0 == '\0') {
						FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
						DAT_183442ff0 = '\x01';
					}
					pSVar9 = this->mPoints;
					if (pSVar9 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
					if (pSVar9->_size <= index) {
						return false;
					}
					if (index == 0) {
						if (DAT_183442ff0 == '\0') {
							FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
							DAT_183442ff0 = '\x01';
						}
						pSVar1 = this->mPoints;
						if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
						pSVar9 = this->mPoints;
						iVar3 = pSVar1->_size;
					}
					else {
						iVar3 = index;
						if (pSVar9 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
					}
					iVar3 = iVar3 + -1;
					pPVar7 = (Polygon2DTriangulation_Point2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar9,iVar3,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__);
					pSVar9 = this->mPoints;
					if ((pSVar9 == (System_Collections_Generic_List_Point2D__o *)0x0) || (pPVar8 = (Polygon2DTriangulation_Point2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar9,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__),pPVar7 == (Polygon2DTriangulation_Point2D_o *)0x0)) break;
					bVar4 = Polygon2DTriangulation_Point2D__Equals(pPVar7,pPVar8,this->mEpsilon);
					if (bVar4) {
						return true;
					}
					iVar6 = Polygon2DTriangulation_Point2DList__PreviousIndex(this,iVar3);
					pSVar9 = this->mPoints;
					if (pSVar9 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
					pPVar7 = (Polygon2DTriangulation_Point2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar9,iVar6,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__);
					pSVar9 = this->mPoints;
					if (pSVar9 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
					pPVar8 = (Polygon2DTriangulation_Point2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar9,iVar3,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__);
					pSVar9 = this->mPoints;
					if (pSVar9 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
					pc = (Polygon2DTriangulation_Point2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar9,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__);
					iVar6 = Polygon2DTriangulation_TriangulationUtil__Orient2d(pPVar7,pPVar8,pc);
					if (iVar6 == 2) {
						return true;
					}
					index = index + 1;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar5 = (*pcVar2)();
		return (bool)uVar5;
	}

	// RVA: 0x658FE0 Offset: 0x6583E0 VA: 0x180658FE0
	public bool IsConvex()
	{
		// Ghidra: bool Polygon2DTriangulation_Point2DList__IsConvex(Polygon2DTriangulation_Point2DList_o *this, MethodInfo *method)
		System_Collections_Generic_List_Point2D__o *pSVar1;
		bool bVar2;
		code *pcVar3;
		double dVar4;
		double dVar5;
		double dVar6;
		double dVar7;
		double dVar8;
		double dVar9;
		double dVar10;
		double dVar11;
		bool bVar12;
		undefined uVar13;
		int32_t iVar14;
		Polygon2DTriangulation_Point2D_o *pPVar15;
		int iVar16;
		int index;
		int32_t index_00;
		bool bVar17;

		bVar17 = false;
		index = 0;
		while( true ) {
			if (DAT_183442ff0 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
				DAT_183442ff0 = '\x01';
			}
			pSVar1 = this->mPoints;
			if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
			if (pSVar1->_size <= index) {
				return true;
			}
			iVar16 = index;
			if (index == 0) {
				if (DAT_183442ff0 == '\0') {
					FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
					DAT_183442ff0 = '\x01';
				}
				pSVar1 = this->mPoints;
				if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
				iVar16 = pSVar1->_size;
			}
			iVar14 = Polygon2DTriangulation_Point2DList__get_Count(this);
			index_00 = 0;
			if (index != iVar14 + -1) {
				index_00 = index + 1;
			}
			pPVar15 = Polygon2DTriangulation_Point2DList__get_Item(this,index);
			if (pPVar15 == (Polygon2DTriangulation_Point2D_o *)0x0) break;
			dVar10 = (double)pPVar15->get_X() /*virtual slot 5*/;
			pPVar15 = Polygon2DTriangulation_Point2DList__get_Item(this,iVar16 + -1);
			if (pPVar15 == (Polygon2DTriangulation_Point2D_o *)0x0) break;
			dVar11 = (double)pPVar15->get_X() /*virtual slot 5*/;
			pPVar15 = Polygon2DTriangulation_Point2DList__get_Item(this,index);
			if (pPVar15 == (Polygon2DTriangulation_Point2D_o *)0x0) break;
			dVar9 = (double)pPVar15->get_Y() /*virtual slot 7*/;
			pPVar15 = Polygon2DTriangulation_Point2DList__get_Item(this,iVar16 + -1);
			if (pPVar15 == (Polygon2DTriangulation_Point2D_o *)0x0) break;
			dVar4 = (double)pPVar15->get_Y() /*virtual slot 7*/;
			pPVar15 = Polygon2DTriangulation_Point2DList__get_Item(this,index_00);
			if (pPVar15 == (Polygon2DTriangulation_Point2D_o *)0x0) break;
			dVar8 = (double)pPVar15->get_X() /*virtual slot 5*/;
			pPVar15 = Polygon2DTriangulation_Point2DList__get_Item(this,index);
			if (pPVar15 == (Polygon2DTriangulation_Point2D_o *)0x0) break;
			dVar5 = (double)pPVar15->get_X() /*virtual slot 5*/;
			pPVar15 = Polygon2DTriangulation_Point2DList__get_Item(this,index_00);
			if (pPVar15 == (Polygon2DTriangulation_Point2D_o *)0x0) break;
			dVar7 = (double)pPVar15->get_Y() /*virtual slot 7*/;
			pPVar15 = Polygon2DTriangulation_Point2DList__get_Item(this,index);
			if (pPVar15 == (Polygon2DTriangulation_Point2D_o *)0x0) break;
			dVar6 = (double)(*(pPVar15->klass->vtable)._7_get_Y.methodPtr)(pPVar15);
			bVar2 = 0.0 <= (dVar7 - dVar6) * (dVar10 - dVar11) - (dVar8 - dVar5) * (dVar9 - dVar4);
			bVar12 = bVar2;
			if ((index != 0) && (bVar12 = bVar17, bVar17 != bVar2)) {
				return false;
			}
			bVar17 = bVar12;
			index = index + 1;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar13 = (*pcVar3)();
		return (bool)uVar13;
	}

	// RVA: 0x6594B0 Offset: 0x6588B0 VA: 0x1806594B0
	public bool IsSimple()
	{
		// Ghidra: bool Polygon2DTriangulation_Point2DList__IsSimple(Polygon2DTriangulation_Point2DList_o *this, MethodInfo *method)
		System_Collections_Generic_List_Point2D__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;
		int32_t iVar5;
		Polygon2DTriangulation_Point2D_o *ptStart0;
		Polygon2DTriangulation_Point2D_o *ptEnd0;
		Polygon2DTriangulation_Point2D_o *ptStart1;
		Polygon2DTriangulation_Point2D_o *ptEnd1;
		int index;
		int index_00;
		int index_01;
		int index_02;
		Polygon2DTriangulation_Point2D_o *pPStackX_8;

		if (DAT_183443007 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
			DAT_183443007 = '\x01';
		}
		index_00 = 0;
		pPStackX_8 = (Polygon2DTriangulation_Point2D_o *)0x0;
		while( true ) {
			if (DAT_183442ff0 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
				DAT_183442ff0 = '\x01';
			}
			pSVar1 = this->mPoints;
			if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
			if (pSVar1->_size <= index_00) {
				return true;
			}
			if (DAT_183442ff0 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
				DAT_183442ff0 = '\x01';
			}
			pSVar1 = this->mPoints;
			if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
			index_01 = index_00 + 1;
			index_02 = index_00 + 1;
			if (index_00 == pSVar1->_size + -1) {
				index_02 = 0;
			}
			iVar5 = Polygon2DTriangulation_Point2DList__get_Count(this);
			if (index_01 < iVar5) {
				do {
					iVar5 = Polygon2DTriangulation_Point2DList__get_Count(this);
					pSVar1 = this->mPoints;
					pPStackX_8 = (Polygon2DTriangulation_Point2D_o *)0x0;
					if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_180659679;
					ptStart0 = (Polygon2DTriangulation_Point2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__);
					pSVar1 = this->mPoints;
					if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_180659679;
					ptEnd0 = (Polygon2DTriangulation_Point2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index_02,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__);
					pSVar1 = this->mPoints;
					if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_180659679;
					ptStart1 = (Polygon2DTriangulation_Point2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index_01,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__);
					pSVar1 = this->mPoints;
					if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_180659679;
					index = index_01 + 1;
					if (index_01 == iVar5 + -1) {
						index = 0;
					}
					ptEnd1 = (Polygon2DTriangulation_Point2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__);
					bVar3 = Polygon2DTriangulation_TriangulationUtil__LinesIntersect2D(ptStart0,ptEnd0,ptStart1,ptEnd1,&pPStackX_8,this->mEpsilon);
					if (bVar3) {
						return false;
					}
					index_01 = index_01 + 1;
					iVar5 = Polygon2DTriangulation_Point2DList__get_Count(this);
				} while (index_01 < iVar5);
			}
			index_00 = index_00 + 1;
		}
	LAB_180659679:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar4 = (*pcVar2)();
		return (bool)uVar4;
	}

	// RVA: 0x657800 Offset: 0x656C00 VA: 0x180657800
	public Point2DList.PolygonError CheckPolygon()
	{
		// Ghidra: uint32_t Polygon2DTriangulation_Point2DList__CheckPolygon(Polygon2DTriangulation_Point2DList_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t value;
		System_Collections_Generic_List_Point2D__o *pSVar1;
		longlong *plVar2;
		code *pcVar3;
		bool bVar4;
		bool bVar5;
		uint uVar6;
		uint32_t uVar7;
		longlong *plVar8;
		Il2CppObject *msg;
		Il2CppClass *pIVar9;
		Il2CppObject *pIVar10;
		longlong *plVar11;
		Polygon2DTriangulation_Point2D_o *pPVar12;
		longlong lVar13;
		undefined8 uVar14;
		int iVar15;
		uint uVar16;
		Polygon2DTriangulation_Point2D_o **ppPVar17;
		ulonglong uVar18;
		uint uVar19;
		ulonglong uVar20;
		double dVar21;
		void *pvVar22;
		double dVar23;
		double dVar24;
		double dVar25;

		if (DAT_183443008 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
			FUN_1802b54c0(&System_Math_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_Point2DList_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_Point2D___TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
			DAT_183443008 = '\x01';
		}
		if (DAT_183442ff0 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
			DAT_183442ff0 = '\x01';
		}
		pSVar1 = this->mPoints;
		if (pSVar1 != (System_Collections_Generic_List_Point2D__o *)0x0) {
			if (pSVar1->_size < 3) {
				return 1;
			}
			if (DAT_183442ff0 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
				DAT_183442ff0 = '\x01';
			}
			pSVar1 = this->mPoints;
			if (pSVar1 != (System_Collections_Generic_List_Point2D__o *)0x0) {
				iVar15 = pSVar1->_size;
				if (Polygon2DTriangulation_Point2DList_TypeInfo->static_fields->kMaxPolygonVertices < iVar15) {
					return 1;
				}
				bVar4 = Polygon2DTriangulation_Point2DList__IsDegenerate(this);
				bVar5 = Polygon2DTriangulation_Point2DList__IsSimple(this);
				uVar19 = (uint)bVar4 << 6 | 4;
				if (bVar5) {
					uVar19 = (uint)bVar4 << 6;
				}
				dVar21 = Polygon2DTriangulation_Point2DList__GetArea(this);
				uVar16 = uVar19 | 8;
				if (Polygon2DTriangulation_MathUtil_TypeInfo->static_fields->EPSILON <= dVar21) {
					uVar16 = uVar19;
				}
				if ((uVar16 & 4) != 0) {
					return uVar16;
				}
				bVar4 = this->mWindingOrder == 0;
				if (bVar4) {
					Polygon2DTriangulation_Point2DList__set_WindingOrder(this,1);
				}
				if (DAT_183442ff0 == '\0') {
					FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
					DAT_183442ff0 = '\x01';
				}
				pSVar1 = this->mPoints;
				if (pSVar1 != (System_Collections_Generic_List_Point2D__o *)0x0) {
					plVar8 = (longlong *)FUN_1802b4870(Polygon2DTriangulation_Point2D___TypeInfo,pSVar1->_size);
					if (DAT_183442ff0 == '\0') {
						FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
						DAT_183442ff0 = '\x01';
					}
					pSVar1 = this->mPoints;
					if (pSVar1 != (System_Collections_Generic_List_Point2D__o *)0x0) {
						value = pSVar1->_size;
						msg = (Il2CppObject *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2DList_TypeInfo);
						if (DAT_183442ff2 == '\0') {
							FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>__ctor__);
							FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_set_Capacity__);
							FUN_1802b54c0(&System_Collections_Generic_List<Point2D>_TypeInfo);
							FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
							FUN_1802b54c0(&Polygon2DTriangulation_Rect2D_TypeInfo);
							DAT_183442ff2 = '\x01';
						}
						pIVar9 = (Il2CppClass *)thunk_FUN_1802f0450(System_Collections_Generic_List<Point2D>_TypeInfo);
						System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pIVar9,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Point2D>__ctor__);
						msg[1].klass = pIVar9;
						thunk_FUN_180331db0(msg + 1);
						pIVar10 = (Il2CppObject *)thunk_FUN_1802f0450(Polygon2DTriangulation_Rect2D_TypeInfo);
						Mathk__Log__ICF1633(pIVar10);
						pIVar10[1].klass = (Il2CppClass *)0x7fefffffffffffff;
						pIVar10[2].klass = (Il2CppClass *)0x7fefffffffffffff;
						pIVar10[1].monitor = (void *)0xffefffffffffffff;
						pIVar10[2].monitor = (void *)0xffefffffffffffff;
						msg[1].monitor = pIVar10;
						thunk_FUN_180331db0(&msg[1].monitor);
						*(undefined4 *)&msg[2].klass = 2;
						msg[2].monitor = (void *)Polygon2DTriangulation_MathUtil_TypeInfo->static_fields->EPSILON;
						Mathk__Log__ICF1633(msg);
						if (msg[1].klass != (Il2CppClass *)0x0) {
							System_Collections_Generic_List<object>__set_Capacity((System_Collections_Generic_List_object__o *)msg[1].klass,value,(MethodInfo_13518A0 *)Method_System_Collections_Generic_List<Point2D>_set_Capacity__);
							ppPVar17 = (Polygon2DTriangulation_Point2D_o **)(plVar8 + 4);
							uVar18 = 0;
							uVar20 = uVar18;
							while( true ) {
								if (DAT_183442ff0 == '\0') {
									FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
									DAT_183442ff0 = '\x01';
								}
								pSVar1 = this->mPoints;
								if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
								uVar19 = (uint)uVar20;
								uVar20 = uVar18;
								if (pSVar1->_size <= (int)uVar19) goto LAB_180658050;
								if (DAT_183442fee == '\0') {
									FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
									DAT_183442fee = '\x01';
								}
								pSVar1 = this->mPoints;
								if ((pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) || (plVar11 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,uVar19,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__),plVar11 == (longlong *)0x0)) break;
								pIVar9 = (Il2CppClass *)(**(code **)(*plVar11 + 0x188))(plVar11,*(undefined8 *)(*plVar11 + 400));
								if (DAT_183442fee == '\0') {
									FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
									DAT_183442fee = '\x01';
								}
								pSVar1 = this->mPoints;
								if ((pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) || (plVar11 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,uVar19,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__),plVar11 == (longlong *)0x0)) break;
								pvVar22 = (void *)(**(code **)(*plVar11 + 0x1a8))(plVar11);
								pIVar10 = (Il2CppObject *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
								Mathk__Log__ICF1633(pIVar10);
								pIVar10[1].klass = pIVar9;
								pIVar10[1].monitor = pvVar22;
								(*msg->klass->vtable[0x13].methodPtr)(msg,pIVar10,msg->klass->vtable[0x13].method);
								if (DAT_183442ff0 == '\0') {
									FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
									DAT_183442ff0 = '\x01';
								}
								pSVar1 = this->mPoints;
								if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
								iVar15 = uVar19 + 1;
								if (uVar19 == pSVar1->_size - 1U) {
									iVar15 = 0;
								}
								if (DAT_183442fee == '\0') {
									FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
									DAT_183442fee = '\x01';
								}
								pSVar1 = this->mPoints;
								if ((pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) || (plVar11 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,iVar15,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__),plVar11 == (longlong *)0x0)) break;
								dVar21 = (double)(**(code **)(*plVar11 + 0x188))(plVar11,*(undefined8 *)(*plVar11 + 400));
								if (DAT_183442fee == '\0') {
									FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
									DAT_183442fee = '\x01';
								}
								pSVar1 = this->mPoints;
								if ((pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) || (plVar11 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,uVar19,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__),plVar11 == (longlong *)0x0)) break;
								dVar23 = (double)(**(code **)(*plVar11 + 0x188))(plVar11,*(undefined8 *)(*plVar11 + 400));
								if (DAT_183442fee == '\0') {
									FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
									DAT_183442fee = '\x01';
								}
								pSVar1 = this->mPoints;
								if ((pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) || (plVar11 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,iVar15,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__),plVar11 == (longlong *)0x0)) break;
								dVar24 = (double)(**(code **)(*plVar11 + 0x1a8))(plVar11,*(undefined8 *)(*plVar11 + 0x1b0));
								if (DAT_183442fee == '\0') {
									FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
									DAT_183442fee = '\x01';
								}
								pSVar1 = this->mPoints;
								if ((pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) || (plVar11 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,uVar19,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__),plVar11 == (longlong *)0x0)) break;
								dVar25 = (double)(**(code **)(*plVar11 + 0x1a8))(plVar11);
								pIVar10 = (Il2CppObject *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
								Mathk__Log__ICF1633(pIVar10);
								bVar5 = DAT_183442fdf == '\0';
								pIVar10[1].klass = (Il2CppClass *)(dVar21 - dVar23);
								pIVar10[1].monitor = (void *)(dVar24 - dVar25);
								if (bVar5) {
									FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
									DAT_183442fdf = '\x01';
								}
								if (pIVar10 == (Il2CppObject *)0x0) break;
								dVar21 = (double)(*pIVar10->klass->vtable[7].methodPtr)(pIVar10,pIVar10->klass->vtable[7].method);
								dVar23 = (double)(*pIVar10->klass->vtable[5].methodPtr)(pIVar10);
								pPVar12 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
								Mathk__Log__ICF1633((Il2CppObject *)pPVar12);
								pPVar12->mX = dVar21;
								pPVar12->mY = dVar23 * -1.0;
								if (plVar8 == (longlong *)0x0) break;
								lVar13 = thunk_FUN_1802ef2d0(pPVar12,*(undefined8 *)(*plVar8 + 0x40));
								if (lVar13 == 0) {
									uVar14 = thunk_FUN_1802c9ca0();
									FUN_1802b56d0(uVar14,0);
									pcVar3 = (code *)swi(3);
									uVar7 = (*pcVar3)();
									return uVar7;
								}
								if (*(uint *)(plVar8 + 3) <= uVar19) goto LAB_1806582d4;
								*ppPVar17 = pPVar12;
								thunk_FUN_180331db0(plVar8 + (longlong)(int)uVar19 + 4,pPVar12);
								if (*(uint *)(plVar8 + 3) <= uVar19) goto LAB_1806582d4;
								pPVar12 = *ppPVar17;
								if (pPVar12 == (Polygon2DTriangulation_Point2D_o *)0x0) break;
								if (DAT_183442fd6 == '\0') {
									FUN_1802b54c0(&System_Math_TypeInfo);
									DAT_183442fd6 = '\x01';
								}
								dVar21 = (double)pPVar12->get_X() /*virtual slot 5*/;
								dVar23 = (double)pPVar12->get_X() /*virtual slot 5*/;
								dVar24 = (double)pPVar12->get_Y() /*virtual slot 7*/;
								dVar25 = (double)(*(pPVar12->klass->vtable)._7_get_Y.methodPtr)(pPVar12);
								dVar21 = dVar25 * dVar24 + dVar23 * dVar21;
								if (dVar21 < 0.0) {
									dVar21 = (double)FUN_18034a160(dVar21);
								}
								else {
									dVar21 = SQRT(dVar21);
								}
								Polygon2DTriangulation_Point2D__Multiply(pPVar12,1.0 / dVar21);
								uVar20 = (ulonglong)(uVar19 + 1);
								ppPVar17 = ppPVar17 + 1;
							}
						}
					}
				}
			}
		}
	LAB_1806582be:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar7 = (*pcVar3)();
		return uVar7;
	LAB_180658050:
		if (DAT_183442ff0 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
			DAT_183442ff0 = '\x01';
		}
		pSVar1 = this->mPoints;
		if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_1806582be;
		uVar19 = (uint)uVar20;
		if (pSVar1->_size <= (int)uVar19) goto LAB_18065823b;
		uVar6 = uVar19;
		if (uVar18 == 0) {
			if (DAT_183442ff0 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
				DAT_183442ff0 = '\x01';
			}
			pSVar1 = this->mPoints;
			if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_1806582be;
			uVar6 = pSVar1->_size;
		}
		if (plVar8 == (longlong *)0x0) goto LAB_1806582be;
		if ((*(uint *)(plVar8 + 3) <= uVar6 - 1) || (plVar11 = (longlong *)plVar8[(longlong)(int)uVar6 + 3], *(uint *)(plVar8 + 3) <= uVar19)) {
	LAB_1806582d4:
			FUN_1802b5700();
			pcVar3 = (code *)swi(3);
			uVar7 = (*pcVar3)();
			return uVar7;
		}
		plVar2 = (longlong *)plVar8[uVar18 + 4];
		if ((plVar11 == (longlong *)0x0) || (dVar21 = (double)(**(code **)(*plVar11 + 0x188))(plVar11,*(undefined8 *)(*plVar11 + 400)),plVar2 == (longlong *)0x0)) goto LAB_1806582be;
		dVar23 = (double)(**(code **)(*plVar2 + 0x1a8))(plVar2,*(undefined8 *)(*plVar2 + 0x1b0));
		dVar24 = (double)(**(code **)(*plVar11 + 0x1a8))(plVar11,*(undefined8 *)(*plVar11 + 0x1b0));
		dVar25 = (double)(**(code **)(*plVar2 + 0x188))(plVar2);
		if (DAT_183442fd1 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183442fd1 = '\x01';
		}
		dVar21 = System_Math__Min(dVar23 * dVar21 - dVar25 * dVar24,1.0);
		dVar21 = System_Math__Max(-1.0,dVar21);
		dVar21 = (double)FUN_18034e430(dVar21);
		if ((double)(float)((uint)(float)dVar21 & 0x7fffffff) <= Polygon2DTriangulation_Point2DList_TypeInfo->static_fields->kAngularSlop) {
			uVar16 = uVar16 | 0x10;
	LAB_18065823b:
			if (bVar4) {
				Polygon2DTriangulation_Point2DList__set_WindingOrder(this,0);
			}
			return uVar16;
		}
		uVar18 = uVar18 + 1;
		uVar20 = (ulonglong)(uVar19 + 1);
		goto LAB_180658050;
	}

	// RVA: 0x658A80 Offset: 0x657E80 VA: 0x180658A80
	public static string GetErrorString(Point2DList.PolygonError error)
	{
		// Ghidra: System_String_o * Polygon2DTriangulation_Point2DList__GetErrorString(uint32_t error, MethodInfo *method)
		code *pcVar1;
		System_Text_StringBuilder_o *this;
		Il2CppObject *arg0;
		System_Object_array *pSVar2;
		System_String_o *pSVar3;
		int32_t aiStackX_8 [2];

		if (DAT_183443009 == '\0') {
			FUN_1802b54c0(&Method_System_Array_Empty<object>__);
			FUN_1802b54c0(&Polygon2DTriangulation_Point2DList_TypeInfo);
			FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
			FUN_1802b54c0(&StringLiteral_6742/*"Unknown: Unknown Polygon error!.\n"*/);
			FUN_1802b54c0(&StringLiteral_668/*"NotConvex: Polygon is not convex.\n"*/);
			FUN_1802b54c0(&StringLiteral_2595/*"TooThin: Polygon is too thin or core shape generation would move edge past centroid.\n"*/);
			FUN_1802b54c0(&StringLiteral_675/*"NotEnoughVertices: must have between 3 and {0} vertices.\n"*/);
			FUN_1802b54c0(&StringLiteral_14269/*"Degenerate: Polygon is degenerate (contains collinear points or duplicate coincident points).\n"*/);
			FUN_1802b54c0(&StringLiteral_10650/*"SidesTooCloseToParallel: Polygon's sides are too close to parallel.\n"*/);
			FUN_1802b54c0(&StringLiteral_18660/*"No errors.\n"*/);
			FUN_1802b54c0(&StringLiteral_695/*"NotSimple: Polygon is not simple (i.e. it intersects itself).\n"*/);
			FUN_1802b54c0(&StringLiteral_1587/*"AreaTooSmall: Polygon's area is too small.\n"*/);
			DAT_183443009 = '\x01';
		}
		this = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo);
		System_Text_StringBuilder___ctor(this,0x100);
		if (error == 0) {
			pSVar2 = (System_Object_array *)FUN_1800070c0(Method_System_Array_Empty<object>__);
			pSVar3 = "No errors.\n";
		}
		else {
			if ((error & 1) != 0) {
				aiStackX_8[0] = Polygon2DTriangulation_Point2DList_TypeInfo->static_fields->kMaxPolygonVertices;
				arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_8);
				if (this == (System_Text_StringBuilder_o *)0x0) {
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					pSVar3 = (System_String_o *)(*pcVar1)();
					return pSVar3;
				}
				System_Text_StringBuilder__AppendFormat(this,"NotEnoughVertices: must have between 3 and {0} vertices.\n",arg0);
			}
			if ((error & 2) != 0) {
				pSVar2 = (System_Object_array *)FUN_1800070c0(Method_System_Array_Empty<object>__);
				if (this == (System_Text_StringBuilder_o *)0x0) goto LAB_180658d4c;
				System_Text_StringBuilder__AppendFormat(this,"NotConvex: Polygon is not convex.\n",pSVar2);
			}
			if ((error & 4) != 0) {
				pSVar2 = (System_Object_array *)FUN_1800070c0(Method_System_Array_Empty<object>__);
				if (this == (System_Text_StringBuilder_o *)0x0) goto LAB_180658d4c;
				System_Text_StringBuilder__AppendFormat(this,"NotSimple: Polygon is not simple (i.e. it intersects itself).\n",pSVar2);
			}
			if ((error & 8) != 0) {
				pSVar2 = (System_Object_array *)FUN_1800070c0(Method_System_Array_Empty<object>__);
				if (this == (System_Text_StringBuilder_o *)0x0) goto LAB_180658d4c;
				System_Text_StringBuilder__AppendFormat(this,"AreaTooSmall: Polygon's area is too small.\n",pSVar2);
			}
			if ((error & 0x10) != 0) {
				pSVar2 = (System_Object_array *)FUN_1800070c0(Method_System_Array_Empty<object>__);
				if (this == (System_Text_StringBuilder_o *)0x0) goto LAB_180658d4c;
				System_Text_StringBuilder__AppendFormat(this,"SidesTooCloseToParallel: Polygon's sides are too close to parallel.\n",pSVar2);
			}
			if ((error & 0x20) != 0) {
				pSVar2 = (System_Object_array *)FUN_1800070c0(Method_System_Array_Empty<object>__);
				if (this == (System_Text_StringBuilder_o *)0x0) goto LAB_180658d4c;
				System_Text_StringBuilder__AppendFormat(this,"TooThin: Polygon is too thin or core shape generation would move edge past centroid.\n",pSVar2);
			}
			if ((error & 0x40) != 0) {
				pSVar2 = (System_Object_array *)FUN_1800070c0(Method_System_Array_Empty<object>__);
				if (this == (System_Text_StringBuilder_o *)0x0) goto LAB_180658d4c;
				System_Text_StringBuilder__AppendFormat(this,"Degenerate: Polygon is degenerate (contains collinear points or duplicate coincident points).\n",pSVar2);
			}
			if ((error >> 0x1e & 1) == 0) {
				if (this == (System_Text_StringBuilder_o *)0x0) goto LAB_180658d4c;
				goto LAB_180658d25;
			}
			pSVar2 = (System_Object_array *)FUN_1800070c0(Method_System_Array_Empty<object>__);
			pSVar3 = "Unknown: Unknown Polygon error!.\n";
		}
		if (this == (System_Text_StringBuilder_o *)0x0) {
	LAB_180658d4c:
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			pSVar3 = (System_String_o *)(*pcVar1)();
			return pSVar3;
		}
		System_Text_StringBuilder__AppendFormat(this,pSVar3,pSVar2);
	LAB_180658d25:
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		pSVar3 = (System_String_o *)this->ToString() /*virtual slot 3*/;
		return pSVar3;
	}

	// RVA: 0x65A2C0 Offset: 0x6596C0 VA: 0x18065A2C0
	public void RemoveDuplicateNeighborPoints()
	{
		// Ghidra: void Polygon2DTriangulation_Point2DList__RemoveDuplicateNeighborPoints(Polygon2DTriangulation_Point2DList_o *this, MethodInfo *method)
		int index;
		System_Collections_Generic_List_Point2D__o *pSVar1;
		code *pcVar2;
		int iVar3;
		bool bVar4;
		int32_t iVar5;
		Polygon2DTriangulation_Point2D_o *__this_00;
		Polygon2DTriangulation_Point2D_o *p;
		int iVar6;
		int32_t index_00;

		if (DAT_18344300a == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_RemoveAt__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_18344300a = '\x01';
		}
		if (DAT_183442ff0 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
			DAT_183442ff0 = '\x01';
		}
		pSVar1 = this->mPoints;
		if (pSVar1 != (System_Collections_Generic_List_Point2D__o *)0x0) {
			iVar6 = pSVar1->_size;
			index_00 = 0;
			index = iVar6 + -1;
			while( true ) {
				iVar3 = iVar6;
				if ((iVar3 < 2) || (iVar3 <= index_00)) {
					return;
				}
				pSVar1 = this->mPoints;
				if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
				__this_00 = (Polygon2DTriangulation_Point2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__);
				pSVar1 = this->mPoints;
				if ((pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) || (p = (Polygon2DTriangulation_Point2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__),__this_00 == (Polygon2DTriangulation_Point2D_o *)0x0)) break;
				bVar4 = Polygon2DTriangulation_Point2D__Equals(__this_00,p,0.0);
				if (bVar4) {
					iVar5 = System_Math__Max__ICF2(index,index_00);
					pSVar1 = this->mPoints;
					if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
					System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)pSVar1,iVar5,(MethodInfo_13D6940 *)Method_System_Collections_Generic_List<Point2D>_RemoveAt__);
					iVar6 = iVar3 + -1;
					if (iVar6 <= index) {
						index = iVar3 + -2;
					}
				}
				else {
					iVar5 = Polygon2DTriangulation_Point2DList__get_Count(this);
					bVar4 = index == iVar5 + -1;
					index = index + 1;
					if (bVar4) {
						index = 0;
					}
					index_00 = index_00 + 1;
					iVar6 = iVar3;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x65A8E0 Offset: 0x659CE0 VA: 0x18065A8E0
	public void Simplify()
	{
		// Ghidra: void Polygon2DTriangulation_Point2DList__Simplify(Polygon2DTriangulation_Point2DList_o *this, MethodInfo *method)
		Polygon2DTriangulation_Point2DList__Simplify(this,0.0);
		return;
	}

	// RVA: 0x65A8F0 Offset: 0x659CF0 VA: 0x18065A8F0
	public void Simplify(double bias)
	{
		// Ghidra: void Polygon2DTriangulation_Point2DList__Simplify(Polygon2DTriangulation_Point2DList_o *this, double bias, MethodInfo *method)
		System_Collections_Generic_List_Point2D__o *pSVar1;
		code *pcVar2;
		int32_t iVar3;
		Polygon2DTriangulation_Point2D_o *lhs;
		Polygon2DTriangulation_Point2D_o *rhs;
		Polygon2DTriangulation_Point2D_o *pc;
		Polygon2DTriangulation_Point2D_o *pPVar4;
		uint uVar5;
		uint index;
		int index_00;
		int iVar6;
		double dVar7;
		double dVar8;
		double dVar9;
		double dVar10;

		if (DAT_183442ff0 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
			DAT_183442ff0 = '\x01';
		}
		pSVar1 = this->mPoints;
		if (pSVar1 != (System_Collections_Generic_List_Point2D__o *)0x0) {
			if (2 < pSVar1->_size) {
				index = 0;
				if (DAT_183442ff0 == '\0') {
					FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
					DAT_183442ff0 = '\x01';
				}
				pSVar1 = this->mPoints;
				if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_18065abf2;
				iVar6 = pSVar1->_size;
				if (0 < iVar6) {
					do {
						if (iVar6 < 3) {
							return;
						}
						uVar5 = index;
						if (index == 0) {
							if (DAT_183442ff0 == '\0') {
								FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
								DAT_183442ff0 = '\x01';
							}
							pSVar1 = this->mPoints;
							if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_18065abf2;
							uVar5 = pSVar1->_size;
						}
						if (DAT_183442ff0 == '\0') {
							FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
							DAT_183442ff0 = '\x01';
						}
						pSVar1 = this->mPoints;
						if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_18065abf2;
						index_00 = index + 1;
						if (index == pSVar1->_size - 1U) {
							index_00 = 0;
						}
						if (DAT_183442fee == '\0') {
							FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
							DAT_183442fee = '\x01';
						}
						pSVar1 = this->mPoints;
						if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_18065abf2;
						lhs = (Polygon2DTriangulation_Point2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,uVar5 - 1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__);
						if (DAT_183442fee == '\0') {
							FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
							DAT_183442fee = '\x01';
						}
						pSVar1 = this->mPoints;
						if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_18065abf2;
						rhs = (Polygon2DTriangulation_Point2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__);
						if (DAT_183442fee == '\0') {
							FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
							DAT_183442fee = '\x01';
						}
						pSVar1 = this->mPoints;
						if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_18065abf2;
						pc = (Polygon2DTriangulation_Point2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__);
						pPVar4 = Polygon2DTriangulation_Point2D__op_Subtraction(lhs,rhs);
						if (pPVar4 == (Polygon2DTriangulation_Point2D_o *)0x0) goto LAB_18065abf2;
						dVar7 = (double)pPVar4->get_X() /*virtual slot 5*/;
						dVar8 = (double)pPVar4->get_X() /*virtual slot 5*/;
						dVar9 = (double)pPVar4->get_Y() /*virtual slot 7*/;
						dVar10 = (double)pPVar4->get_Y() /*virtual slot 7*/;
						if ((dVar10 * dVar9 + dVar8 * dVar7 <= bias * bias) || (iVar3 = Polygon2DTriangulation_TriangulationUtil__Orient2d(lhs,rhs,pc), iVar3 == 2)) {
							this->RemoveAt((ulonglong)index) /*virtual slot 25*/;
							iVar6 = iVar6 + -1;
						}
						else {
							index = index + 1;
						}
					} while ((int)index < iVar6);
				}
			}
			return;
		}
	LAB_18065abf2:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x659680 Offset: 0x658A80 VA: 0x180659680
	public void MergeParallelEdges(double tolerance)
	{
		// Ghidra: void Polygon2DTriangulation_Point2DList__MergeParallelEdges(Polygon2DTriangulation_Point2DList_o *this, double tolerance, MethodInfo *method)
		int32_t *piVar1;
		System_Collections_Generic_List_Point2D__o *pSVar2;
		Polygon2DTriangulation_Rect2D_o *pPVar3;
		code *pcVar4;
		double dVar5;
		uint uVar6;
		int32_t iVar7;
		int iVar8;
		longlong lVar9;
		Polygon2DTriangulation_Point2D_o *pPVar10;
		Polygon2DTriangulation_Point2DList_o *__this_00;
		undefined8 uVar11;
		System_String_array *values;
		System_String_o *pSVar12;
		System_Exception_o *__this_01;
		char cVar13;
		int iVar14;
		uint index;
		uint index_00;
		uint index_01;
		int32_t iVar15;
		undefined *puVar16;
		char *pcVar17;
		double dVar18;
		double dVar19;
		double dVar20;
		double dVar21;
		double dVar22;
		double dVar23;
		int aiStackX_8 [2];
		int aiStackX_20 [2];

		if (DAT_18344300b == '\0') {
			FUN_1802b54c0(&bool___TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Add__);
			FUN_1802b54c0(&System_Math_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_Point2DList_TypeInfo);
			DAT_18344300b = '\x01';
		}
		index_01 = 0;
		iVar15 = 0;
		aiStackX_20[0] = 0;
		if (DAT_183442ff0 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
			DAT_183442ff0 = '\x01';
		}
		pSVar2 = this->mPoints;
		if (pSVar2 != (System_Collections_Generic_List_Point2D__o *)0x0) {
			if (pSVar2->_size < 4) {
				return;
			}
			if (DAT_183442ff0 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
				DAT_183442ff0 = '\x01';
			}
			if (this->mPoints != (System_Collections_Generic_List_Point2D__o *)0x0) {
				lVar9 = FUN_1802b4870(bool___TypeInfo);
				if (DAT_183442ff0 == '\0') {
					FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
					DAT_183442ff0 = '\x01';
				}
				pSVar2 = this->mPoints;
				if (pSVar2 != (System_Collections_Generic_List_Point2D__o *)0x0) {
					aiStackX_8[0] = pSVar2->_size;
					puVar16 = (undefined *)(lVar9 + 0x20);
					index_00 = index_01;
					cVar13 = DAT_183442ff0;
	LAB_1806597f0:
					if (cVar13 == '\0') {
						FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
						cVar13 = '\x01';
						DAT_183442ff0 = '\x01';
					}
					iVar14 = aiStackX_8[0];
					pSVar2 = this->mPoints;
					if (pSVar2 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_180659dea;
					if (pSVar2->_size <= (int)index_00) {
						if (cVar13 == '\0') {
							FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
							DAT_183442ff0 = '\x01';
						}
						pSVar2 = this->mPoints;
						if (pSVar2 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_180659dea;
						if (iVar14 == pSVar2->_size) {
							return;
						}
						if (aiStackX_8[0] == 0) {
							return;
						}
						__this_00 = (Polygon2DTriangulation_Point2DList_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2DList_TypeInfo);
						Polygon2DTriangulation_Point2DList___ctor(__this_00,this);
						if (DAT_183442ff8 == '\0') {
							FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Clear__);
							FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
							DAT_183442ff8 = '\x01';
						}
						pSVar2 = this->mPoints;
						if (pSVar2 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_180659dea;
						iVar14 = pSVar2->_size;
						piVar1 = &pSVar2->_version;
						*piVar1 = *piVar1 + 1;
						pSVar2->_size = 0;
						if (0 < iVar14) {
							System_Array__Clear((System_Array_o *)pSVar2->_items,0,iVar14);
						}
						pPVar3 = this->mBoundingBox;
						if (pPVar3 == (Polygon2DTriangulation_Rect2D_o *)0x0) goto LAB_180659dea;
						pPVar3->mMinX = 1.797693134862316e+308;
						pPVar3->mMaxX = -1.797693134862316e+308;
						pPVar3->mMinY = 1.797693134862316e+308;
						pPVar3->mMaxY = -1.797693134862316e+308;
						this->mEpsilon = Polygon2DTriangulation_MathUtil_TypeInfo->static_fields->EPSILON;
						this->mWindingOrder = 2;
						if (__this_00 == (Polygon2DTriangulation_Point2DList_o *)0x0) goto LAB_180659dea;
						pcVar17 = (char *)(lVar9 + 0x20);
						iVar14 = aiStackX_8[0];
						iVar8 = aiStackX_20[0];
						goto LAB_180659c75;
					}
					uVar6 = index_00;
					if (index_00 == 0) {
						uVar6 = Polygon2DTriangulation_Point2DList__get_Count(this);
					}
					iVar7 = Polygon2DTriangulation_Point2DList__get_Count(this);
					index = index_01;
					if (index_00 != iVar7 - 1U) {
						index = index_00 + 1;
					}
					pPVar10 = Polygon2DTriangulation_Point2DList__get_Item(this,index_00);
					if (pPVar10 == (Polygon2DTriangulation_Point2D_o *)0x0) goto LAB_180659dea;
					dVar18 = (double)pPVar10->get_X() /*virtual slot 5*/;
					pPVar10 = Polygon2DTriangulation_Point2DList__get_Item(this,uVar6 - 1);
					if (pPVar10 == (Polygon2DTriangulation_Point2D_o *)0x0) goto LAB_180659dea;
					dVar19 = (double)pPVar10->get_X() /*virtual slot 5*/;
					pPVar10 = Polygon2DTriangulation_Point2DList__get_Item(this,index_00);
					if (pPVar10 == (Polygon2DTriangulation_Point2D_o *)0x0) goto LAB_180659dea;
					dVar20 = (double)pPVar10->get_Y() /*virtual slot 7*/;
					pPVar10 = Polygon2DTriangulation_Point2DList__get_Item(this,uVar6 - 1);
					if (pPVar10 == (Polygon2DTriangulation_Point2D_o *)0x0) goto LAB_180659dea;
					dVar21 = (double)pPVar10->get_Y() /*virtual slot 7*/;
					dVar20 = dVar20 - dVar21;
					pPVar10 = Polygon2DTriangulation_Point2DList__get_Item(this,index);
					if (pPVar10 == (Polygon2DTriangulation_Point2D_o *)0x0) goto LAB_180659dea;
					dVar21 = (double)pPVar10->get_Y() /*virtual slot 7*/;
					pPVar10 = Polygon2DTriangulation_Point2DList__get_Item(this,index_00);
					if (pPVar10 == (Polygon2DTriangulation_Point2D_o *)0x0) goto LAB_180659dea;
					dVar22 = (double)pPVar10->get_X() /*virtual slot 5*/;
					dVar21 = dVar21 - dVar22;
					pPVar10 = Polygon2DTriangulation_Point2DList__get_Item(this,index);
					if (pPVar10 == (Polygon2DTriangulation_Point2D_o *)0x0) goto LAB_180659dea;
					dVar22 = (double)pPVar10->get_Y() /*virtual slot 7*/;
					pPVar10 = Polygon2DTriangulation_Point2DList__get_Item(this,index_00);
					if (pPVar10 == (Polygon2DTriangulation_Point2D_o *)0x0) goto LAB_180659dea;
					dVar23 = (double)(*(pPVar10->klass->vtable)._7_get_Y.methodPtr)(pPVar10);
					dVar22 = dVar22 - dVar23;
					dVar18 = dVar18 - dVar19;
					dVar19 = dVar18 * dVar18 + dVar20 * dVar20;
					if (dVar19 < 0.0) {
						dVar19 = (double)FUN_18034a160(dVar19);
					}
					else {
						dVar19 = SQRT(dVar19);
					}
					dVar23 = dVar22 * dVar22 + dVar21 * dVar21;
					if (dVar23 < 0.0) {
						dVar23 = (double)FUN_18034a160();
					}
					else {
						dVar23 = SQRT(dVar23);
					}
					if (((dVar19 <= 0.0) || (dVar23 <= 0.0)) && (3 < aiStackX_8[0])) {
						if (lVar9 == 0) goto LAB_180659dea;
						if (*(uint *)(lVar9 + 0x18) <= index_00) goto LAB_180659f13;
						*puVar16 = 1;
						aiStackX_8[0] = aiStackX_8[0] + -1;
					}
					dVar5 = (dVar18 / dVar19) * (dVar22 / dVar23) - (dVar21 / dVar23) * (dVar20 / dVar19);
					cVar13 = DAT_183442ff0;
					if (((tolerance < (double)((ulonglong)dVar5 & 0x7fffffffffffffff) || tolerance == (double)((ulonglong)dVar5 & 0x7fffffffffffffff)) || ((dVar18 / dVar19) * (dVar21 / dVar23) + (dVar22 / dVar23) * (dVar20 / dVar19) <= 0.0)) || (aiStackX_8[0] < 4)) {
						if (lVar9 == 0) goto LAB_180659dea;
						if (*(uint *)(lVar9 + 0x18) <= index_00) goto LAB_180659f13;
						*puVar16 = 0;
						index_00 = index_00 + 1;
						puVar16 = puVar16 + 1;
						cVar13 = DAT_183442ff0;
					}
					else {
						if (lVar9 == 0) goto LAB_180659dea;
						if (*(uint *)(lVar9 + 0x18) <= index_00) goto LAB_180659f13;
						index_00 = index_00 + 1;
						*puVar16 = 1;
						aiStackX_8[0] = aiStackX_8[0] + -1;
						puVar16 = puVar16 + 1;
					}
					goto LAB_1806597f0;
				}
			}
		}
	LAB_180659dea:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	LAB_180659c75:
		if (DAT_183442ff0 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
			DAT_183442ff0 = '\x01';
			iVar14 = aiStackX_8[0];
			iVar8 = aiStackX_20[0];
		}
		pSVar2 = __this_00->mPoints;
		if (pSVar2 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_180659dea;
		if (pSVar2->_size <= (int)index_01) {
			dVar18 = Polygon2DTriangulation_Point2DList__GetSignedArea(this);
			if (0.0 <= dVar18) {
				iVar15 = (dVar18 <= 0.0) + 1;
			}
			this->mWindingOrder = iVar15;
			dVar18 = Polygon2DTriangulation_Point2DList__CalculateEpsilon(this);
			this->mEpsilon = dVar18;
			return;
		}
		if (lVar9 == 0) goto LAB_180659dea;
		if (*(uint *)(lVar9 + 0x18) <= index_01) {
	LAB_180659f13:
			FUN_1802b5700();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		if (((*pcVar17 == '\0') && (iVar14 != 0)) && (iVar8 != iVar14)) {
			if (iVar14 <= iVar8) {
				uVar11 = thunk_FUN_1802c04e0(&string___TypeInfo);
				values = (System_String_array *)FUN_1802b4870(uVar11);
				FUN_180001fa0(values);
				uVar11 = thunk_FUN_1802c04e0(&StringLiteral_3925/*"Point2DList::MergeParallelEdges - currIndex[ "*/);
				FUN_180001fc0(values,0,uVar11);
				pSVar12 = System_Int32__ToString((int32_t)aiStackX_20);
				FUN_180001fa0(values);
				FUN_180001fc0(values,1,pSVar12);
				FUN_180001fa0(values);
				uVar11 = thunk_FUN_1802c04e0(&StringLiteral_12870/*"] >= newNVertices["*/);
				FUN_180001fc0(values,2,uVar11);
				pSVar12 = System_Int32__ToString((int32_t)aiStackX_8);
				FUN_180001fa0(values);
				FUN_180001fc0(values,3,pSVar12);
				FUN_180001fa0(values);
				thunk_FUN_1802c04e0(&StringLiteral_12821/*"]"*/);
				FUN_180001fc0(values);
				pSVar12 = System_String__Concat(values);
				uVar11 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
				__this_01 = (System_Exception_o *)thunk_FUN_1802f0450(uVar11);
				System_Exception___ctor(__this_01,pSVar12);
				uVar11 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_Point2DList_MergeParallelEdges__);
				FUN_1802b56d0(__this_01,uVar11);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			pSVar2 = this->mPoints;
			pPVar10 = Polygon2DTriangulation_Point2DList__get_Item(__this_00,index_01);
			if (pSVar2 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_180659dea;
			FUN_180001f30(pSVar2,pPVar10);
			pPVar3 = this->mBoundingBox;
			pPVar10 = Polygon2DTriangulation_Point2DList__get_Item(__this_00,index_01);
			if (pPVar3 == (Polygon2DTriangulation_Rect2D_o *)0x0) goto LAB_180659dea;
			Polygon2DTriangulation_Rect2D__AddPoint(pPVar3,pPVar10);
			iVar8 = aiStackX_20[0] + 1;
			iVar14 = aiStackX_8[0];
			aiStackX_20[0] = iVar8;
		}
		index_01 = index_01 + 1;
		pcVar17 = pcVar17 + 1;
		goto LAB_180659c75;
	}

	// RVA: 0x659FD0 Offset: 0x6593D0 VA: 0x180659FD0
	public void ProjectToAxis(Point2D axis, out double min, out double max)
	{
		// Ghidra: void Polygon2DTriangulation_Point2DList__ProjectToAxis(Polygon2DTriangulation_Point2DList_o *this, Polygon2DTriangulation_Point2D_o *axis, double *min, double *max, MethodInfo *method)
		System_Collections_Generic_List_Point2D__o *pSVar1;
		code *pcVar2;
		longlong *plVar3;
		int index;
		double dVar4;
		double dVar5;
		double dVar6;
		double dVar7;

		if (DAT_183442fee == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
			DAT_183442fee = '\x01';
		}
		pSVar1 = this->mPoints;
		if (pSVar1 != (System_Collections_Generic_List_Point2D__o *)0x0) {
			plVar3 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__);
			if (axis != (Polygon2DTriangulation_Point2D_o *)0x0) {
				dVar4 = (double)axis->get_X() /*virtual slot 5*/;
				if (plVar3 != (longlong *)0x0) {
					dVar5 = (double)(**(code **)(*plVar3 + 0x188))(plVar3,*(undefined8 *)(*plVar3 + 400));
					dVar6 = (double)axis->get_Y() /*virtual slot 7*/;
					dVar7 = (double)(**(code **)(*plVar3 + 0x1a8))(plVar3,*(undefined8 *)(*plVar3 + 0x1b0));
					index = 0;
					dVar4 = dVar7 * dVar6 + dVar5 * dVar4;
					*min = dVar4;
					*max = dVar4;
	LAB_18065a0d0:
					do {
						if (DAT_183442ff0 == '\0') {
							FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
							DAT_183442ff0 = '\x01';
						}
						pSVar1 = this->mPoints;
						if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
						if (pSVar1->_size <= index) {
							return;
						}
						if (DAT_183442fee == '\0') {
							FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
							DAT_183442fee = '\x01';
						}
						pSVar1 = this->mPoints;
						if (pSVar1 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
						plVar3 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2D>_get_Item__);
						if (plVar3 == (longlong *)0x0) break;
						dVar4 = (double)(**(code **)(*plVar3 + 0x188))(plVar3,*(undefined8 *)(*plVar3 + 400));
						dVar5 = (double)axis->get_X() /*virtual slot 5*/;
						dVar6 = (double)(**(code **)(*plVar3 + 0x1a8))(plVar3,*(undefined8 *)(*plVar3 + 0x1b0));
						dVar7 = (double)axis->get_Y() /*virtual slot 7*/;
						dVar4 = dVar7 * dVar6 + dVar5 * dVar4;
						if (dVar4 < *min) {
							*min = dVar4;
						}
						else if (*max <= dVar4 && dVar4 != *max) {
							*max = dVar4;
							index = index + 1;
							goto LAB_18065a0d0;
						}
						index = index + 1;
					} while( true );
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x65AFD0 Offset: 0x65A3D0 VA: 0x18065AFD0
	private static void .cctor()
	{
		// Ghidra: void Polygon2DTriangulation_Point2DList___cctor(MethodInfo *method)
		if (DAT_18344300c == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_Point2DList_TypeInfo);
			DAT_18344300c = '\x01';
		}
		Polygon2DTriangulation_Point2DList_TypeInfo->static_fields->kMaxPolygonVertices = 100000;
		Polygon2DTriangulation_Point2DList_TypeInfo->static_fields->kLinearSlop = 0.005;
		Polygon2DTriangulation_Point2DList_TypeInfo->static_fields->kAngularSlop = 0.00353677651315323;
		return;
	}
}

// Namespace: 
public enum Point2DList.WindingOrderType // TypeDefIndex: 1564
{
	// Fields
	public int value__; // 0x0
	public const Point2DList.WindingOrderType CW = 0;
	public const Point2DList.WindingOrderType CCW = 1;
	public const Point2DList.WindingOrderType Unknown = 2;
	public const Point2DList.WindingOrderType Default = 1;
}

// Namespace: 
[Flags]
public enum Point2DList.PolygonError // TypeDefIndex: 1565
{
	// Fields
	public uint value__; // 0x0
	public const Point2DList.PolygonError None = 0;
	public const Point2DList.PolygonError NotEnoughVertices = 1;
	public const Point2DList.PolygonError NotConvex = 2;
	public const Point2DList.PolygonError NotSimple = 4;
	public const Point2DList.PolygonError AreaTooSmall = 8;
	public const Point2DList.PolygonError SidesTooCloseToParallel = 16;
	public const Point2DList.PolygonError TooThin = 32;
	public const Point2DList.PolygonError Degenerate = 64;
	public const Point2DList.PolygonError Unknown = 1073741824;
}
