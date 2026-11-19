// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Polygon2DTriangulation.ConstrainedPointSet
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Polygon2DTriangulation
public class ConstrainedPointSet : PointSet // TypeDefIndex: 1556
{
	// Fields
	protected Dictionary<uint, TriangulationConstraint> mConstraintMap; // 0x58
	protected List<Contour> mHoles; // 0x60

	// Properties
	public override TriangulationMode TriangulationMode { get; }

	// Methods

	// RVA: 0x4D3620 Offset: 0x4D2A20 VA: 0x1804D3620 Slot: 61
	public override TriangulationMode get_TriangulationMode()
	{
		// Ghidra: int32_t PassiveInfo__GetUpgradeType__ICF152(PassiveInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 161 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 1;
	}

	// RVA: 0x638410 Offset: 0x637810 VA: 0x180638410
	public void .ctor(List<TriangulationPoint> bounds)
	{
		// Ghidra: void Polygon2DTriangulation_ConstrainedPointSet___ctor(Polygon2DTriangulation_ConstrainedPointSet_o *this, System_Collections_Generic_List_TriangulationPoint__o *bounds, MethodInfo *method)
		System_Collections_Generic_Dictionary_uint__int__o *__this_00;
		System_Collections_Generic_List_Contour__o *__this_01;

		if (DAT_183442fb9 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_TriangulationConstraint>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<uint,_TriangulationConstraint>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Contour>_TypeInfo);
			DAT_183442fb9 = '\x01';
		}
		__this_00 = (System_Collections_Generic_Dictionary_uint__int__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<uint,_TriangulationConstraint>_TypeInfo);
		System_Collections_Generic_Dictionary<uint,_int>___ctor(__this_00,(MethodInfo_104FF90 *)Method_System_Collections_Generic_Dictionary<uint,_TriangulationConstraint>__ctor__);
		this->mConstraintMap = (System_Collections_Generic_Dictionary_uint__TriangulationConstraint__o *)__this_00;
		thunk_FUN_180331db0(&this->mConstraintMap,__this_00);
		__this_01 = (System_Collections_Generic_List_Contour__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Contour>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_01,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Contour>__ctor__);
		this->mHoles = __this_01;
		thunk_FUN_180331db0(&this->mHoles,__this_01);
		Polygon2DTriangulation_PointSet___ctor((Polygon2DTriangulation_PointSet_o *)this,bounds);
		Polygon2DTriangulation_ConstrainedPointSet__AddBoundaryConstraints(this);
		return;
	}

	// RVA: 0x6384F0 Offset: 0x6378F0 VA: 0x1806384F0
	public void .ctor(List<TriangulationPoint> bounds, List<TriangulationConstraint> constraints)
	{
		// Ghidra: void Polygon2DTriangulation_ConstrainedPointSet___ctor(Polygon2DTriangulation_ConstrainedPointSet_o *this, System_Collections_Generic_List_TriangulationPoint__o *bounds, System_Collections_Generic_List_TriangulationConstraint__o *constraints, MethodInfo *method)
		System_Collections_Generic_Dictionary_uint__int__o *__this_00;
		System_Collections_Generic_List_Contour__o *__this_01;

		if (DAT_183442fba == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_TriangulationConstraint>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<uint,_TriangulationConstraint>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Contour>_TypeInfo);
			DAT_183442fba = '\x01';
		}
		__this_00 = (System_Collections_Generic_Dictionary_uint__int__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<uint,_TriangulationConstraint>_TypeInfo);
		System_Collections_Generic_Dictionary<uint,_int>___ctor(__this_00,(MethodInfo_104FF90 *)Method_System_Collections_Generic_Dictionary<uint,_TriangulationConstraint>__ctor__);
		this->mConstraintMap = (System_Collections_Generic_Dictionary_uint__TriangulationConstraint__o *)__this_00;
		thunk_FUN_180331db0(&this->mConstraintMap,__this_00);
		__this_01 = (System_Collections_Generic_List_Contour__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Contour>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_01,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Contour>__ctor__);
		this->mHoles = __this_01;
		thunk_FUN_180331db0(&this->mHoles,__this_01);
		Polygon2DTriangulation_PointSet___ctor((Polygon2DTriangulation_PointSet_o *)this,bounds);
		Polygon2DTriangulation_ConstrainedPointSet__AddBoundaryConstraints(this);
		Polygon2DTriangulation_ConstrainedPointSet__AddConstraints(this,constraints);
		return;
	}

	// RVA: 0x6381C0 Offset: 0x6375C0 VA: 0x1806381C0
	public void .ctor(List<TriangulationPoint> bounds, int[] indices)
	{
		// Ghidra: void Polygon2DTriangulation_ConstrainedPointSet___ctor(Polygon2DTriangulation_ConstrainedPointSet_o *this, System_Collections_Generic_List_TriangulationPoint__o *bounds, System_Int32_array *indices, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		Polygon2DTriangulation_TriangulationConstraint_array *pPVar3;
		code *pcVar4;
		MethodInfo *pMVar5;
		System_Collections_Generic_Dictionary_uint__int__o *__this_00;
		System_Collections_Generic_List_Contour__o *__this_01;
		System_Collections_Generic_List_TriangulationConstraint__o *constraints;
		Polygon2DTriangulation_TriangulationPoint_o *p1;
		Polygon2DTriangulation_TriangulationPoint_o *p2;
		Polygon2DTriangulation_TriangulationConstraint_o *__this_02;
		int index;

		if (DAT_183442fbb == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_TriangulationConstraint>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<uint,_TriangulationConstraint>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationConstraint>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationConstraint>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<TriangulationConstraint>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<Contour>_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_TriangulationConstraint_TypeInfo);
			DAT_183442fbb = '\x01';
		}
		__this_00 = (System_Collections_Generic_Dictionary_uint__int__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<uint,_TriangulationConstraint>_TypeInfo);
		System_Collections_Generic_Dictionary<uint,_int>___ctor(__this_00,(MethodInfo_104FF90 *)Method_System_Collections_Generic_Dictionary<uint,_TriangulationConstraint>__ctor__);
		this->mConstraintMap = (System_Collections_Generic_Dictionary_uint__TriangulationConstraint__o *)__this_00;
		thunk_FUN_180331db0(&this->mConstraintMap,__this_00);
		__this_01 = (System_Collections_Generic_List_Contour__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Contour>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_01,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Contour>__ctor__);
		this->mHoles = __this_01;
		thunk_FUN_180331db0(&this->mHoles,__this_01);
		Polygon2DTriangulation_PointSet___ctor((Polygon2DTriangulation_PointSet_o *)this,bounds);
		Polygon2DTriangulation_ConstrainedPointSet__AddBoundaryConstraints(this);
		constraints = (System_Collections_Generic_List_TriangulationConstraint__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<TriangulationConstraint>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)constraints,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<TriangulationConstraint>__ctor__);
		index = 0;
		if (indices != (System_Int32_array *)0x0) {
			while( true ) {
				if (*(int *)&indices->max_length <= index) {
					Polygon2DTriangulation_ConstrainedPointSet__AddConstraints(this,constraints);
					return;
				}
				if (bounds == (System_Collections_Generic_List_TriangulationPoint__o *)0x0) break;
				p1 = (Polygon2DTriangulation_TriangulationPoint_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)bounds,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TriangulationPoint>_get_Item__);
				p2 = (Polygon2DTriangulation_TriangulationPoint_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)bounds,index + 1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TriangulationPoint>_get_Item__);
				__this_02 = (Polygon2DTriangulation_TriangulationConstraint_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_TriangulationConstraint_TypeInfo);
				Polygon2DTriangulation_TriangulationConstraint___ctor(__this_02,p1,p2);
				pMVar5 = Method_System_Collections_Generic_List<TriangulationConstraint>_Add__;
				if (constraints == (System_Collections_Generic_List_TriangulationConstraint__o *)0x0) break;
				piVar1 = &constraints->_version;
				*piVar1 = *piVar1 + 1;
				pPVar3 = constraints->_items;
				if (pPVar3 == (Polygon2DTriangulation_TriangulationConstraint_array *)0x0) break;
				uVar2 = constraints->_size;
				if (uVar2 < *(uint *)&pPVar3->max_length) {
					constraints->_size = uVar2 + 1;
					if (*(uint *)&pPVar3->max_length <= uVar2) {
						FUN_1802b5700();
						pcVar4 = (code *)swi(3);
						(*pcVar4)();
						return;
					}
					pPVar3->m_Items[(int)uVar2] = __this_02;
					thunk_FUN_180331db0(pPVar3->m_Items + (int)uVar2,__this_02);
					index = index + 2;
				}
				else {
					System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)constraints,(Il2CppObject *)__this_02,(MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
					index = index + 2;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x636580 Offset: 0x635980 VA: 0x180636580
	protected void AddBoundaryConstraints()
	{
		// Ghidra: void Polygon2DTriangulation_ConstrainedPointSet__AddBoundaryConstraints(Polygon2DTriangulation_ConstrainedPointSet_o *this, MethodInfo *method)
		double dVar1;
		double dVar2;
		Polygon2DTriangulation_Rect2D_o *pPVar3;
		code *pcVar4;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar5;
		bool bVar6;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar7;
		Polygon2DTriangulation_TriangulationConstraint_o *pPVar8;
		Polygon2DTriangulation_TriangulationPoint_o *pPStackX_8;
		Polygon2DTriangulation_TriangulationPoint_o *pPStackX_18;
		Polygon2DTriangulation_TriangulationPoint_o *pPStackX_20;
		Polygon2DTriangulation_TriangulationPoint_o *apPStack_48 [6];

		if (DAT_183442fbc == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_TriangulationConstraint_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
			DAT_183442fbc = '\x01';
		}
		pPVar3 = this->super.super.mBoundingBox;
		apPStack_48[0] = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
		pPStackX_8 = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
		pPStackX_18 = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
		pPStackX_20 = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
		if (pPVar3 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
			bVar6 = Polygon2DTriangulation_PointSet__TryGetPoint((Polygon2DTriangulation_PointSet_o *)this,pPVar3->mMinX,pPVar3->mMinY,apPStack_48);
			if (!bVar6) {
				pPVar3 = this->super.super.mBoundingBox;
				if (pPVar3 == (Polygon2DTriangulation_Rect2D_o *)0x0) goto LAB_180636918;
				dVar1 = pPVar3->mMinX;
				dVar2 = pPVar3->mMinY;
				pPVar7 = (Polygon2DTriangulation_TriangulationPoint_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_TriangulationPoint_TypeInfo);
				Polygon2DTriangulation_TriangulationPoint___ctor(pPVar7,dVar1,dVar2);
				apPStack_48[0] = pPVar7;
				this->Add(pPVar7) /*virtual slot 62*/;
			}
			pPVar3 = this->super.super.mBoundingBox;
			if (pPVar3 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
				bVar6 = Polygon2DTriangulation_PointSet__TryGetPoint((Polygon2DTriangulation_PointSet_o *)this,pPVar3->mMaxX,pPVar3->mMinY,&pPStackX_8);
				if (!bVar6) {
					pPVar3 = this->super.super.mBoundingBox;
					if (pPVar3 == (Polygon2DTriangulation_Rect2D_o *)0x0) goto LAB_180636918;
					dVar1 = pPVar3->mMaxX;
					dVar2 = pPVar3->mMinY;
					pPVar7 = (Polygon2DTriangulation_TriangulationPoint_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_TriangulationPoint_TypeInfo);
					Polygon2DTriangulation_TriangulationPoint___ctor(pPVar7,dVar1,dVar2);
					pPStackX_8 = pPVar7;
					this->Add(pPVar7) /*virtual slot 62*/;
				}
				pPVar3 = this->super.super.mBoundingBox;
				if (pPVar3 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
					bVar6 = Polygon2DTriangulation_PointSet__TryGetPoint((Polygon2DTriangulation_PointSet_o *)this,pPVar3->mMaxX,pPVar3->mMaxY,&pPStackX_18);
					if (!bVar6) {
						pPVar3 = this->super.super.mBoundingBox;
						if (pPVar3 == (Polygon2DTriangulation_Rect2D_o *)0x0) goto LAB_180636918;
						dVar1 = pPVar3->mMaxX;
						dVar2 = pPVar3->mMaxY;
						pPVar7 = (Polygon2DTriangulation_TriangulationPoint_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_TriangulationPoint_TypeInfo);
						Polygon2DTriangulation_TriangulationPoint___ctor(pPVar7,dVar1,dVar2);
						pPStackX_18 = pPVar7;
						this->Add(pPVar7) /*virtual slot 62*/;
					}
					pPVar3 = this->super.super.mBoundingBox;
					if (pPVar3 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
						bVar6 = Polygon2DTriangulation_PointSet__TryGetPoint((Polygon2DTriangulation_PointSet_o *)this,pPVar3->mMinX,pPVar3->mMaxY,&pPStackX_20);
						if (!bVar6) {
							pPVar3 = this->super.super.mBoundingBox;
							if (pPVar3 == (Polygon2DTriangulation_Rect2D_o *)0x0) goto LAB_180636918;
							dVar1 = pPVar3->mMinX;
							dVar2 = pPVar3->mMaxY;
							pPVar7 = (Polygon2DTriangulation_TriangulationPoint_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_TriangulationPoint_TypeInfo);
							Polygon2DTriangulation_TriangulationPoint___ctor(pPVar7,dVar1,dVar2);
							pPStackX_20 = pPVar7;
							this->Add(pPVar7) /*virtual slot 62*/;
						}
						pPVar5 = apPStack_48[0];
						pPVar7 = pPStackX_8;
						pPVar8 = (Polygon2DTriangulation_TriangulationConstraint_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_TriangulationConstraint_TypeInfo);
						Polygon2DTriangulation_TriangulationConstraint___ctor(pPVar8,pPVar5,pPVar7);
						Polygon2DTriangulation_ConstrainedPointSet__AddConstraint(this,pPVar8);
						pPVar5 = pPStackX_18;
						pPVar7 = pPStackX_8;
						pPVar8 = (Polygon2DTriangulation_TriangulationConstraint_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_TriangulationConstraint_TypeInfo);
						Polygon2DTriangulation_TriangulationConstraint___ctor(pPVar8,pPVar7,pPVar5);
						Polygon2DTriangulation_ConstrainedPointSet__AddConstraint(this,pPVar8);
						pPVar5 = pPStackX_20;
						pPVar7 = pPStackX_18;
						pPVar8 = (Polygon2DTriangulation_TriangulationConstraint_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_TriangulationConstraint_TypeInfo);
						Polygon2DTriangulation_TriangulationConstraint___ctor(pPVar8,pPVar7,pPVar5);
						Polygon2DTriangulation_ConstrainedPointSet__AddConstraint(this,pPVar8);
						pPVar5 = apPStack_48[0];
						pPVar7 = pPStackX_20;
						pPVar8 = (Polygon2DTriangulation_TriangulationConstraint_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_TriangulationConstraint_TypeInfo);
						Polygon2DTriangulation_TriangulationConstraint___ctor(pPVar8,pPVar7,pPVar5);
						Polygon2DTriangulation_ConstrainedPointSet__AddConstraint(this,pPVar8);
						return;
					}
				}
			}
		}
	LAB_180636918:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x637860 Offset: 0x636C60 VA: 0x180637860 Slot: 19
	public override void Add(Point2D p)
	{
		// Ghidra: void Polygon2DTriangulation_ConstrainedPointSet__Add(Polygon2DTriangulation_ConstrainedPointSet_o *this, Polygon2DTriangulation_Point2D_o *p, MethodInfo *method)
		byte bVar1;
		bool bVar2;
		Polygon2DTriangulation_TriangulationPoint_o *p_00;

		if (DAT_183442fbd == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
			DAT_183442fbd = '\x01';
		}
		if (p == (Polygon2DTriangulation_Point2D_o *)0x0) {
			p_00 = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
		}
		else {
			bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
			if (((p->klass->_2).naturalAligment < bVar1) || ((p->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)Polygon2DTriangulation_TriangulationPoint_TypeInfo)) {
				bVar2 = false;
			}
			else {
				bVar2 = true;
			}
			p_00 = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
			if (bVar2) {
				p_00 = (Polygon2DTriangulation_TriangulationPoint_o *)p;
			}
		}
		Polygon2DTriangulation_PointSet__Add((Polygon2DTriangulation_PointSet_o *)this,p_00,-1,true);
		return;
	}

	// RVA: 0x637900 Offset: 0x636D00 VA: 0x180637900 Slot: 62
	public override void Add(TriangulationPoint p)
	{
		// Ghidra: void Polygon2DTriangulation_ConstrainedPointSet__Add(Polygon2DTriangulation_ConstrainedPointSet_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, MethodInfo *method)
		Polygon2DTriangulation_PointSet__Add((Polygon2DTriangulation_PointSet_o *)this,p,-1,true);
		return;
	}

	// RVA: 0x637600 Offset: 0x636A00 VA: 0x180637600 Slot: 63
	public override bool AddRange(List<TriangulationPoint> points)
	{
		// Ghidra: bool Polygon2DTriangulation_ConstrainedPointSet__AddRange(Polygon2DTriangulation_ConstrainedPointSet_o *this, System_Collections_Generic_List_TriangulationPoint__o *points, MethodInfo *method)
		System_Collections_Generic_Dictionary_uint__object__o *pSVar1;
		System_Collections_Generic_List_Point2D__o *pSVar2;
		code *pcVar3;
		Polygon2DTriangulation_TriangulationPoint_o *p;
		bool bVar4;
		undefined uVar5;
		bool bVar6;
		undefined auStack_40 [8];
		undefined8 uStack_38;
		Polygon2DTriangulation_TriangulationPoint_o *pPStack_30;
		undefined4 uStack_28;
		undefined4 uStack_24;
		int32_t iStack_20;
		int32_t iStack_1c;
		Polygon2DTriangulation_TriangulationPoint_o *pPStack_18;

		if (DAT_183442fbe == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TriangulationPoint>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TriangulationPoint>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TriangulationPoint>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_GetEnumerator__);
			DAT_183442fbe = '\x01';
		}
		bVar6 = true;
		if (points == (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
			FUN_1802b5710();
	LAB_1806377e8:
			FUN_1802b5710();
		}
		else {
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,(System_Collections_Generic_List_object__o *)points,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<TriangulationPoint>_GetEnumerator__);
			uStack_28 = auStack_40._0_4_;
			uStack_24 = auStack_40._4_4_;
			iStack_20 = (int32_t)uStack_38;
			iStack_1c = uStack_38._4_4_;
			pPStack_18 = pPStack_30;
			auStack_40 = (undefined  [8])0x0;
			uStack_38 = (Il2CppObject *)&uStack_28;
			while( true ) {
				do {
					while( true ) {
						bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<TriangulationPoint>_MoveNext__);
						p = pPStack_18;
						if (!bVar4) {
							Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,Method_System_Collections_Generic_List_Enumerator<TriangulationPoint>_Dispose__);
							return bVar6;
						}
						if (DAT_183442fa9 == '\0') {
							FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_Add__);
							FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_ContainsKey__);
							FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Add__);
							FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Insert__);
							DAT_183442fa9 = '\x01';
						}
						if (p != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) break;
						bVar6 = false;
					}
					Polygon2DTriangulation_PointSet__ConstrainPointToBounds((Polygon2DTriangulation_PointSet_o *)this,p);
					pSVar1 = (System_Collections_Generic_Dictionary_uint__object__o *)this->super.mPointMap;
					if (pSVar1 == (System_Collections_Generic_Dictionary_uint__object__o *)0x0) goto LAB_1806377f3;
					bVar4 = System_Collections_Generic_Dictionary<uint,_object>__ContainsKey(pSVar1,p->mVertexCode,(MethodInfo_10527A0 *)Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_ContainsKey__);
				} while (bVar4);
				pSVar1 = (System_Collections_Generic_Dictionary_uint__object__o *)this->super.mPointMap;
				if (pSVar1 == (System_Collections_Generic_Dictionary_uint__object__o *)0x0) break;
				System_Collections_Generic_Dictionary<uint,_object>__Add(pSVar1,p->mVertexCode,(Il2CppObject *)p,(MethodInfo_1052650 *)Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_Add__);
				pSVar2 = this->super.super.mPoints;
				if (pSVar2 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_1806377e8;
				FUN_180001f30(pSVar2,p);
			}
		}
		FUN_1802b5710();
	LAB_1806377f3:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar3 = (code *)swi(3);
		uVar5 = (*pcVar3)();
		return (bool)uVar5;
	}

	// RVA: 0x636E40 Offset: 0x636240 VA: 0x180636E40
	public bool AddHole(List<TriangulationPoint> points, string name)
	{
		// Ghidra: bool Polygon2DTriangulation_ConstrainedPointSet__AddHole(Polygon2DTriangulation_ConstrainedPointSet_o *this, System_Collections_Generic_List_TriangulationPoint__o *points, System_String_o *name, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		System_Collections_Generic_List_Point2D__o *pSVar1;
		System_Collections_Generic_List_Contour__o *pSVar2;
		System_Collections_Generic_Dictionary_uint__object__o *__this_00;
		code *pcVar3;
		Il2CppObject *pIVar4;
		System_Collections_Generic_List_object__o *pSVar5;
		bool bVar6;
		undefined uVar7;
		int32_t iVar8;
		uint32_t uVar9;
		System_Collections_Generic_List_object__o *__this_01;
		Polygon2DTriangulation_Contour_o *pPVar10;
		Polygon2DTriangulation_Point2DList_o *pPVar11;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar12;
		int64_t iVar13;
		System_Collections_Generic_List_Point2DList__o *__this_02;
		System_Collections_Generic_IList_TriangulationPoint__o *points_00;
		System_String_o *pSVar14;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar15;
		System_Byte_array *pSVar16;
		Polygon2DTriangulation_TriangulationConstraint_o *__this_03;
		undefined8 uVar17;
		System_ArgumentNullException_o *__this_04;
		int index;
		bool bVar18;
		int aiStack_a8 [2];
		Polygon2DTriangulation_TriangulationConstraint_o *pPStack_a0;
		undefined8 uStack_98;
		Il2CppObject *pIStack_90;
		undefined auStack_88 [8];
		int32_t iStack_80;
		int32_t iStack_7c;
		Il2CppObject *pIStack_78;
		System_Collections_Generic_List_object__o *pSStack_70;
		System_Collections_Generic_List_object__o *pSStack_68;
		undefined4 uStack_58;
		undefined4 uStack_54;
		int32_t iStack_50;
		int32_t iStack_4c;
		Il2CppObject *pIStack_48;

		if (DAT_183442fbf == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_Contour_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_TriangulationConstraint>_TryGetValue__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Point2DList>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Point2DList>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Point2DList>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2DList>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>_RemoveAt__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<Contour>_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_TriangulationConstraint_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14875/*":"*/);
			DAT_183442fbf = '\x01';
		}
		_auStack_88 = (Il2CppObject)ZEXT816(0);
		pIStack_78 = (Il2CppObject *)0x0;
		pPStack_a0 = (Polygon2DTriangulation_TriangulationConstraint_o *)0x0;
		if (points == (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
			return false;
		}
		__this_01 = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Contour>_TypeInfo);
		pSStack_68 = __this_01;
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_01,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Contour>__ctor__);
		aiStack_a8[0] = 0;
		pSStack_70 = __this_01;
		pPVar10 = (Polygon2DTriangulation_Contour_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Contour_TypeInfo);
		Polygon2DTriangulation_Contour___ctor(pPVar10,(Polygon2DTriangulation_ITriangulatable_o *)this,(System_Collections_Generic_IList_TriangulationPoint__o *)points,2);
		if (__this_01 != (System_Collections_Generic_List_object__o *)0x0) {
			FUN_180001f30(__this_01,pPVar10,Method_System_Collections_Generic_List<Contour>_Add__);
			pSVar1 = this->super.super.mPoints;
			if (pSVar1 != (System_Collections_Generic_List_Point2D__o *)0x0) {
				if (1 < pSVar1->_size) {
					pPVar11 = (Polygon2DTriangulation_Point2DList_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_01,aiStack_a8[0],(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Contour>_get_Item__);
					if (pPVar11 == (Polygon2DTriangulation_Point2DList_o *)0x0) goto LAB_1806375aa;
					iVar8 = Polygon2DTriangulation_Point2DList__get_Count(pPVar11);
					index = 0;
					if (0 < iVar8) {
						do {
							pPVar10 = (Polygon2DTriangulation_Contour_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_01,aiStack_a8[0],(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Contour>_get_Item__);
							if (pPVar10 == (Polygon2DTriangulation_Contour_o *)0x0) goto LAB_1806375aa;
							pPVar12 = Polygon2DTriangulation_Contour__get_Item(pPVar10,index);
							Polygon2DTriangulation_PointSet__ConstrainPointToBounds((Polygon2DTriangulation_PointSet_o *)this,pPVar12);
							index = index + 1;
						} while (index < iVar8);
					}
				}
	LAB_180637041:
				pSVar5 = pSStack_68;
				if (aiStack_a8[0] < __this_01->_size) {
					pPVar11 = (Polygon2DTriangulation_Point2DList_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_01,aiStack_a8[0],(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Contour>_get_Item__);
					if (pPVar11 != (Polygon2DTriangulation_Point2DList_o *)0x0) {
						Polygon2DTriangulation_Point2DList__RemoveDuplicateNeighborPoints(pPVar11);
						pPVar11 = (Polygon2DTriangulation_Point2DList_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_01,aiStack_a8[0],(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Contour>_get_Item__);
						if (pPVar11 != (Polygon2DTriangulation_Point2DList_o *)0x0) {
							Polygon2DTriangulation_Point2DList__set_WindingOrder(pPVar11,1);
							bVar18 = true;
	LAB_1806370a5:
							while (pPVar11 = (Polygon2DTriangulation_Point2DList_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_01,aiStack_a8[0],(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Contour>_get_Item__),pPVar11 != (Polygon2DTriangulation_Point2DList_o *)0x0) {
								uVar9 = Polygon2DTriangulation_Point2DList__CheckPolygon(pPVar11);
	LAB_1806370d0:
								if (!bVar18) {
									pPVar11 = (Polygon2DTriangulation_Point2DList_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_01,aiStack_a8[0],(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Contour>_get_Item__);
									if (pPVar11 == (Polygon2DTriangulation_Point2DList_o *)0x0) break;
									iVar8 = Polygon2DTriangulation_Point2DList__get_Count(pPVar11);
									if (iVar8 == 2) {
	LAB_1806372df:
										aiStack_a8[0] = aiStack_a8[0] + 1;
									}
									else {
										System_Collections_Generic_List<object>__RemoveAt(__this_01,aiStack_a8[0],(MethodInfo_13D6940 *)Method_System_Collections_Generic_List<Contour>_RemoveAt__);
									}
									goto LAB_180637041;
								}
								if (uVar9 == 0) goto LAB_1806372df;
								if ((uVar9 & 1) != 0) goto LAB_1806370f4;
								if ((uVar9 & 4) != 0) {
									pPVar11 = (Polygon2DTriangulation_Point2DList_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_01,aiStack_a8[0],(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Contour>_get_Item__);
									iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_01,aiStack_a8[0],(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Contour>_get_Item__);
									if (iVar13 == 0) break;
									__this_02 = Polygon2DTriangulation_PolygonUtil__SplitComplexPolygon(pPVar11,*(double *)(iVar13 + 0x28));
									System_Collections_Generic_List<object>__RemoveAt(__this_01,aiStack_a8[0],(MethodInfo_13D6940 *)Method_System_Collections_Generic_List<Contour>_RemoveAt__);
									if (__this_02 == (System_Collections_Generic_List_Point2DList__o *)0x0) break;
									System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)&uStack_58,(System_Collections_Generic_List_object__o *)__this_02,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Point2DList>_GetEnumerator__);
									auStack_88._4_4_ = uStack_54;
									auStack_88._0_4_ = uStack_58;
									iStack_80 = iStack_50;
									iStack_7c = iStack_4c;
									pIStack_78 = pIStack_48;
									uStack_98 = 0;
									pIStack_90 = (Il2CppObject *)auStack_88;
									goto LAB_1806371e0;
								}
								if ((uVar9 & 0x40) == 0) goto code_r0x0001806370ed;
								pPVar11 = (Polygon2DTriangulation_Point2DList_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_01,aiStack_a8[0],(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Contour>_get_Item__);
								if (pPVar11 == (Polygon2DTriangulation_Point2DList_o *)0x0) break;
								Polygon2DTriangulation_Point2DList__Simplify(pPVar11,this->super.super.mEpsilon);
							}
						}
					}
					goto LAB_1806375aa;
				}
				bVar18 = true;
				aiStack_a8[0] = 0;
	LAB_1806372fa:
				do {
					while( true ) {
						if (pSVar5->_size <= aiStack_a8[0]) {
							return bVar18;
						}
						pPVar11 = (Polygon2DTriangulation_Point2DList_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_01,aiStack_a8[0],(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Contour>_get_Item__);
						if (pPVar11 == (Polygon2DTriangulation_Point2DList_o *)0x0) goto LAB_1806375aa;
						iVar8 = Polygon2DTriangulation_Point2DList__get_Count(pPVar11);
						if (1 < iVar8) break;
						bVar18 = false;
	LAB_180637586:
						aiStack_a8[0] = aiStack_a8[0] + 1;
					}
					if (iVar8 == 2) {
						pPVar10 = (Polygon2DTriangulation_Contour_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_01,aiStack_a8[0],(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Contour>_get_Item__);
						if (pPVar10 == (Polygon2DTriangulation_Contour_o *)0x0) break;
						pPVar12 = Polygon2DTriangulation_Contour__get_Item(pPVar10,0);
						pPVar10 = (Polygon2DTriangulation_Contour_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_01,aiStack_a8[0],(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Contour>_get_Item__);
						if (pPVar10 == (Polygon2DTriangulation_Contour_o *)0x0) break;
						pPVar15 = Polygon2DTriangulation_Contour__get_Item(pPVar10,1);
						if (DAT_183442f85 == '\0') {
							FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
							DAT_183442f85 = '\x01';
						}
						if (pPVar12 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
							uVar17 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
							__this_04 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar17);
							System_ArgumentNullException___ctor(__this_04);
							uVar17 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_TriangulationConstraint_CalculateContraintCode__);
							FUN_1802b56d0(__this_04,uVar17);
							pcVar3 = (code *)swi(3);
							uVar7 = (*pcVar3)();
							return (bool)uVar7;
						}
						pSVar16 = System_BitConverter__GetBytes(pPVar12->mVertexCode);
						uVar9 = Polygon2DTriangulation_MathUtil__Jenkins32Hash(pSVar16,0);
						if (pPVar15 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) break;
						pSVar16 = System_BitConverter__GetBytes(pPVar15->mVertexCode);
						uVar9 = Polygon2DTriangulation_MathUtil__Jenkins32Hash(pSVar16,uVar9);
						pPStack_a0 = (Polygon2DTriangulation_TriangulationConstraint_o *)0x0;
						__this_00 = (System_Collections_Generic_Dictionary_uint__object__o *)this->mConstraintMap;
						if (__this_00 == (System_Collections_Generic_Dictionary_uint__object__o *)0x0) break;
						bVar6 = System_Collections_Generic_Dictionary<uint,_object>__TryGetValue(__this_00,uVar9,(Il2CppObject **)&pPStack_a0,(MethodInfo_105F250 *)Method_System_Collections_Generic_Dictionary<uint,_TriangulationConstraint>_TryGetValue__);
						if (bVar6) goto LAB_180637586;
						pPVar10 = (Polygon2DTriangulation_Contour_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_01,aiStack_a8[0],(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Contour>_get_Item__);
						if (pPVar10 == (Polygon2DTriangulation_Contour_o *)0x0) break;
						pPVar12 = Polygon2DTriangulation_Contour__get_Item(pPVar10,0);
						pPVar10 = (Polygon2DTriangulation_Contour_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_01,aiStack_a8[0],(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Contour>_get_Item__);
						if (pPVar10 == (Polygon2DTriangulation_Contour_o *)0x0) break;
						pPVar15 = Polygon2DTriangulation_Contour__get_Item(pPVar10,1);
						__this_03 = (Polygon2DTriangulation_TriangulationConstraint_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_TriangulationConstraint_TypeInfo);
						Polygon2DTriangulation_TriangulationConstraint___ctor(__this_03,pPVar12,pPVar15);
						pPStack_a0 = __this_03;
						Polygon2DTriangulation_ConstrainedPointSet__AddConstraint(this,__this_03);
						aiStack_a8[0] = aiStack_a8[0] + 1;
						goto LAB_1806372fa;
					}
					points_00 = (System_Collections_Generic_IList_TriangulationPoint__o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_01,aiStack_a8[0],(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Contour>_get_Item__);
					pPVar10 = (Polygon2DTriangulation_Contour_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Contour_TypeInfo);
					Polygon2DTriangulation_Contour___ctor(pPVar10,(Polygon2DTriangulation_ITriangulatable_o *)this,points_00,2);
					if (pPVar10 == (Polygon2DTriangulation_Contour_o *)0x0) break;
					Polygon2DTriangulation_Point2DList__set_WindingOrder((Polygon2DTriangulation_Point2DList_o *)pPVar10,1);
					pSVar14 = System_Int32__ToString((int32_t)aiStack_a8);
					pSVar14 = System_String__Concat(name,":",pSVar14);
					pPVar10->mName = pSVar14;
					thunk_FUN_180331db0(&pPVar10->mName,pSVar14);
					pSVar2 = this->mHoles;
					if (pSVar2 == (System_Collections_Generic_List_Contour__o *)0x0) break;
					FUN_180001f30(pSVar2,pPVar10,Method_System_Collections_Generic_List<Contour>_Add__);
					aiStack_a8[0] = aiStack_a8[0] + 1;
				} while( true );
			}
		}
	LAB_1806375aa:
		FUN_1802b5710();
	LAB_1806375b0:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar3 = (code *)swi(3);
		uVar7 = (*pcVar3)();
		return (bool)uVar7;
	LAB_1806371e0:
		bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)auStack_88,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Point2DList>_MoveNext__);
		pIVar4 = pIStack_78;
		if (!bVar6) goto LAB_18063724e;
		pPVar10 = (Polygon2DTriangulation_Contour_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Contour_TypeInfo);
		Polygon2DTriangulation_Contour___ctor(pPVar10,(Polygon2DTriangulation_ITriangulatable_o *)this);
		if (pPVar10 == (Polygon2DTriangulation_Contour_o *)0x0) goto LAB_1806375b0;
		pPVar10->AddRange(pIVar4) /*virtual slot 21*/;
		FUN_180001f30(__this_01,pPVar10);
		goto LAB_1806371e0;
	LAB_18063724e:
		Mathk__Log__ICF1633((Il2CppObject *)auStack_88,Method_System_Collections_Generic_List_Enumerator<Point2DList>_Dispose__);
		goto LAB_1806370a5;
	code_r0x0001806370ed:
		if ((uVar9 & 0x40000038) != 0) {
	LAB_1806370f4:
			bVar18 = false;
		}
		goto LAB_1806370d0;
	}

	// RVA: 0x636BE0 Offset: 0x635FE0 VA: 0x180636BE0
	public bool AddConstraints(List<TriangulationConstraint> constraints)
	{
		// Ghidra: bool Polygon2DTriangulation_ConstrainedPointSet__AddConstraints(Polygon2DTriangulation_ConstrainedPointSet_o *this, System_Collections_Generic_List_TriangulationConstraint__o *constraints, MethodInfo *method)
		byte bVar1;
		System_Collections_Generic_Dictionary_uint__object__o *__this_00;
		code *pcVar2;
		Polygon2DTriangulation_TriangulationConstraint_o *__this_01;
		bool bVar3;
		undefined uVar4;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar5;
		Polygon2DTriangulation_TriangulationPoint_o *p;
		bool bVar6;
		Polygon2DTriangulation_TriangulationConstraint_o *pPStackX_20;
		undefined auStack_50 [8];
		undefined8 uStack_48;
		Polygon2DTriangulation_TriangulationConstraint_o *pPStack_40;
		undefined4 uStack_38;
		undefined4 uStack_34;
		int32_t iStack_30;
		int32_t iStack_2c;
		Polygon2DTriangulation_TriangulationConstraint_o *pPStack_28;

		if (DAT_183442fc0 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_TriangulationConstraint>_TryGetValue__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TriangulationConstraint>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TriangulationConstraint>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TriangulationConstraint>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationConstraint>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationConstraint>_get_Count__);
			DAT_183442fc0 = '\x01';
		}
		pPStackX_20 = (Polygon2DTriangulation_TriangulationConstraint_o *)0x0;
		if ((constraints == (System_Collections_Generic_List_TriangulationConstraint__o *)0x0) || (constraints->_size < 1)) {
			bVar6 = false;
		}
		else {
			bVar6 = true;
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,(System_Collections_Generic_List_object__o *)constraints,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<TriangulationConstraint>_GetEnumerator__);
			uStack_38 = auStack_50._0_4_;
			uStack_34 = auStack_50._4_4_;
			iStack_30 = (int32_t)uStack_48;
			iStack_2c = uStack_48._4_4_;
			pPStack_28 = pPStack_40;
			auStack_50 = (undefined  [8])0x0;
			uStack_48 = (Il2CppObject *)&uStack_38;
			while (bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_38,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<TriangulationConstraint>_MoveNext__), __this_01 = pPStack_28, bVar3) {
				if (pPStack_28 == (Polygon2DTriangulation_TriangulationConstraint_o *)0x0) goto LAB_180636e27;
				if (DAT_183442f82 == '\0') {
					FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
					DAT_183442f82 = '\x01';
				}
				pPVar5 = (Polygon2DTriangulation_TriangulationPoint_o *)__this_01->super.mP;
				p = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
				if (pPVar5 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
					bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
					if (((pPVar5->klass->_2).naturalAligment < bVar1) || (bVar3 = true,(pPVar5->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)Polygon2DTriangulation_TriangulationPoint_TypeInfo)) {
						bVar3 = false;
					}
					if (bVar3) {
						p = pPVar5;
					}
				}
				bVar3 = Polygon2DTriangulation_PointSet__ConstrainPointToBounds((Polygon2DTriangulation_PointSet_o *)this,p);
				if (bVar3) {
	LAB_180636d6b:
					Polygon2DTriangulation_TriangulationConstraint__CalculateContraintCode(__this_01);
				}
				else {
					pPVar5 = Polygon2DTriangulation_TriangulationConstraint__get_Q(__this_01);
					bVar3 = Polygon2DTriangulation_PointSet__ConstrainPointToBounds((Polygon2DTriangulation_PointSet_o *)this,pPVar5);
					if (bVar3) goto LAB_180636d6b;
				}
				pPStackX_20 = (Polygon2DTriangulation_TriangulationConstraint_o *)0x0;
				__this_00 = (System_Collections_Generic_Dictionary_uint__object__o *)this->mConstraintMap;
				if (__this_00 == (System_Collections_Generic_Dictionary_uint__object__o *)0x0) {
					FUN_1802b5710();
	LAB_180636e27:
					FUN_1802b5710();
					FUN_1802b1490();
					pcVar2 = (code *)swi(3);
					uVar4 = (*pcVar2)();
					return (bool)uVar4;
				}
				bVar3 = System_Collections_Generic_Dictionary<uint,_object>__TryGetValue(__this_00,__this_01->mContraintCode,(Il2CppObject **)&pPStackX_20,(MethodInfo_105F250 *)Method_System_Collections_Generic_Dictionary<uint,_TriangulationConstraint>_TryGetValue__);
				if (!bVar3) {
					pPStackX_20 = __this_01;
					bVar3 = Polygon2DTriangulation_ConstrainedPointSet__AddConstraint(this,__this_01);
					bVar6 = (bool)(bVar6 & bVar3);
				}
			}
			Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,Method_System_Collections_Generic_List_Enumerator<TriangulationConstraint>_Dispose__);
		}
		return bVar6;
	}

	// RVA: 0x636920 Offset: 0x635D20 VA: 0x180636920
	public bool AddConstraint(TriangulationConstraint tc)
	{
		// Ghidra: bool Polygon2DTriangulation_ConstrainedPointSet__AddConstraint(Polygon2DTriangulation_ConstrainedPointSet_o *this, Polygon2DTriangulation_TriangulationConstraint_o *tc, MethodInfo *method)
		byte bVar1;
		System_Collections_Generic_Dictionary_uint__object__o *pSVar2;
		Polygon2DTriangulation_Point2D_o *pPVar3;
		code *pcVar4;
		double dVar5;
		double dVar6;
		bool bVar7;
		undefined uVar8;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar9;
		Polygon2DTriangulation_Point2D_o *pPVar10;
		Polygon2DTriangulation_TriangulationPoint_o *apPStackX_10 [3];

		if (DAT_183442fc1 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_TriangulationConstraint>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_TriangulationConstraint>_ContainsKey__);
			DAT_183442fc1 = '\x01';
		}
		apPStackX_10[0] = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
		if (((tc == (Polygon2DTriangulation_TriangulationConstraint_o *)0x0) || (pPVar9 = Polygon2DTriangulation_TriangulationConstraint__get_P(tc),pPVar9 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) || (pPVar9 = Polygon2DTriangulation_TriangulationConstraint__get_Q(tc),pPVar9 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) {
			return false;
		}
		pSVar2 = (System_Collections_Generic_Dictionary_uint__object__o *)this->mConstraintMap;
		if (pSVar2 != (System_Collections_Generic_Dictionary_uint__object__o *)0x0) {
			bVar7 = System_Collections_Generic_Dictionary<uint,_object>__ContainsKey(pSVar2,tc->mContraintCode,(MethodInfo_10527A0 *)Method_System_Collections_Generic_Dictionary<uint,_TriangulationConstraint>_ContainsKey__);
			if (bVar7) {
				return true;
			}
			pPVar9 = Polygon2DTriangulation_TriangulationConstraint__get_P(tc);
			if (pPVar9 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
				dVar5 = (double)(*(pPVar9->klass->vtable)._5_get_X.methodPtr)(pPVar9);
				pPVar9 = Polygon2DTriangulation_TriangulationConstraint__get_P(tc);
				if (pPVar9 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
					dVar6 = (double)(*(pPVar9->klass->vtable)._7_get_Y.methodPtr)(pPVar9);
					bVar7 = Polygon2DTriangulation_PointSet__TryGetPoint((Polygon2DTriangulation_PointSet_o *)this,dVar5,dVar6,apPStackX_10);
					if (bVar7) {
						if ((apPStackX_10[0] != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) && ((Polygon2DTriangulation_TriangulationPoint_o *)tc->super.mP != apPStackX_10[0])) {
							tc->super.mP = (Polygon2DTriangulation_Point2D_o *)apPStackX_10[0];
							thunk_FUN_180331db0(&tc->fields);
							Polygon2DTriangulation_TriangulationConstraint__CalculateContraintCode(tc);
						}
					}
					else {
						if ((bool)DAT_183442f82 == bVar7) {
							FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
							DAT_183442f82 = '\x01';
						}
						pPVar3 = tc->super.mP;
						if (pPVar3 == (Polygon2DTriangulation_Point2D_o *)0x0) {
							pPVar10 = (Polygon2DTriangulation_Point2D_o *)0x0;
						}
						else {
							bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
							if (((pPVar3->klass->_2).naturalAligment < bVar1) || ((pPVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)Polygon2DTriangulation_TriangulationPoint_TypeInfo)) {
								bVar7 = false;
							}
							else {
								bVar7 = true;
							}
							pPVar10 = (Polygon2DTriangulation_Point2D_o *)0x0;
							if (bVar7) {
								pPVar10 = pPVar3;
							}
						}
						this->Add(pPVar10) /*virtual slot 62*/;
					}
					pPVar9 = Polygon2DTriangulation_TriangulationConstraint__get_Q(tc);
					if (pPVar9 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
						dVar5 = (double)(*(pPVar9->klass->vtable)._5_get_X.methodPtr)(pPVar9);
						pPVar9 = Polygon2DTriangulation_TriangulationConstraint__get_Q(tc);
						if (pPVar9 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
							dVar6 = (double)(*(pPVar9->klass->vtable)._7_get_Y.methodPtr)(pPVar9);
							bVar7 = Polygon2DTriangulation_PointSet__TryGetPoint((Polygon2DTriangulation_PointSet_o *)this,dVar5,dVar6,apPStackX_10);
							if (bVar7) {
								if ((apPStackX_10[0] != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) && ((Polygon2DTriangulation_TriangulationPoint_o *)tc->super.mQ != apPStackX_10[0])) {
									tc->super.mQ = (Polygon2DTriangulation_Point2D_o *)apPStackX_10[0];
									thunk_FUN_180331db0(&tc->super.mQ);
									Polygon2DTriangulation_TriangulationConstraint__CalculateContraintCode(tc);
								}
							}
							else {
								pPVar9 = Polygon2DTriangulation_TriangulationConstraint__get_Q(tc);
								this->Add(pPVar9) /*virtual slot 62*/;
							}
							pSVar2 = (System_Collections_Generic_Dictionary_uint__object__o *)this->mConstraintMap;
							if (pSVar2 != (System_Collections_Generic_Dictionary_uint__object__o *)0x0) {
								System_Collections_Generic_Dictionary<uint,_object>__Add(pSVar2,tc->mContraintCode,(Il2CppObject *)tc,(MethodInfo_1052650 *)Method_System_Collections_Generic_Dictionary<uint,_TriangulationConstraint>_Add__);
								return true;
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar8 = (*pcVar4)();
		return (bool)uVar8;
	}

	// RVA: 0x638150 Offset: 0x637550 VA: 0x180638150
	public bool TryGetConstraint(uint constraintCode, out TriangulationConstraint tc)
	{
		// Ghidra: bool Polygon2DTriangulation_ConstrainedPointSet__TryGetConstraint(Polygon2DTriangulation_ConstrainedPointSet_o *this, uint32_t constraintCode, Polygon2DTriangulation_TriangulationConstraint_o **tc, MethodInfo *method)
		System_Collections_Generic_Dictionary_uint__object__o *__this_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_183442fc2 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_TriangulationConstraint>_TryGetValue__);
			DAT_183442fc2 = '\x01';
		}
		__this_00 = (System_Collections_Generic_Dictionary_uint__object__o *)this->mConstraintMap;
		if (__this_00 != (System_Collections_Generic_Dictionary_uint__object__o *)0x0) {
			bVar2 = System_Collections_Generic_Dictionary<uint,_object>__TryGetValue(__this_00,constraintCode,(Il2CppObject **)tc,(MethodInfo_105F250 *)Method_System_Collections_Generic_Dictionary<uint,_TriangulationConstraint>_TryGetValue__);
			return bVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		bVar2 = (bool)(*pcVar1)();
		return bVar2;
	}

	// RVA: 0x637BA0 Offset: 0x636FA0 VA: 0x180637BA0
	public int GetNumConstraints()
	{
		// Ghidra: int32_t Polygon2DTriangulation_ConstrainedPointSet__GetNumConstraints(Polygon2DTriangulation_ConstrainedPointSet_o *this, MethodInfo *method)
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		code *pcVar1;
		int32_t iVar2;

		if (DAT_183442fc3 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_TriangulationConstraint>_get_Count__);
			DAT_183442fc3 = '\x01';
		}
		__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->mConstraintMap;
		if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
			iVar2 = System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__get_Count(__this_00,(MethodInfo_F709C0 *)Method_System_Collections_Generic_Dictionary<uint,_TriangulationConstraint>_get_Count__);
			return iVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}

	// RVA: 0x637AA0 Offset: 0x636EA0 VA: 0x180637AA0
	public Dictionary.Enumerator<uint, TriangulationConstraint> GetConstraintEnumerator()
	{
		// Ghidra: System_Collections_Generic_Dictionary_Enumerator_uint__TriangulationConstraint__o * Polygon2DTriangulation_ConstrainedPointSet__GetConstraintEnumerator(System_Collections_Generic_Dictionary_Enumerator_uint__TriangulationConstraint__o *__return_storage_ptr__, Polygon2DTriangulation_ConstrainedPointSet_o *this, MethodInfo *method)
		System_Collections_Generic_Dictionary_int__long__o *__this_00;
		code *pcVar1;
		System_Collections_Generic_Dictionary_Enumerator_uint__TriangulationConstraint__o *pSVar2;
		undefined4 uStack_38;
		undefined4 uStack_34;
		int32_t iStack_30;
		int32_t iStack_2c;
		undefined4 uStack_28;
		undefined4 uStack_24;
		undefined4 uStack_20;
		undefined4 uStack_1c;
		undefined8 uStack_18;

		if (DAT_183442fc4 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_TriangulationConstraint>_GetEnumerator__);
			DAT_183442fc4 = '\x01';
		}
		__this_00 = (System_Collections_Generic_Dictionary_int__long__o *)this->mConstraintMap;
		if (__this_00 != (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
			System_Collections_Generic_Dictionary<int,_long>__GetEnumerator((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_38,__this_00,(MethodInfo_F73A50 *)Method_System_Collections_Generic_Dictionary<uint,_TriangulationConstraint>_GetEnumerator__);
			*(undefined4 *)&__return_storage_ptr__->_dictionary = uStack_38;
			*(undefined4 *)((longlong)&__return_storage_ptr__->_dictionary + 4) = uStack_34;
			__return_storage_ptr__->_version = iStack_30;
			__return_storage_ptr__->_index = iStack_2c;
			*(undefined4 *)&__return_storage_ptr__->_current.key = uStack_28;
			*(undefined4 *)((longlong)&__return_storage_ptr__->_current.key + 4) = uStack_24;
			*(undefined4 *)&__return_storage_ptr__->_current.value = uStack_20;
			*(undefined4 *)((longlong)&__return_storage_ptr__->_current.value + 4) = uStack_1c;
			__return_storage_ptr__->_getEnumeratorRetType = (int32_t)uStack_18;
			*(undefined4 *)&__return_storage_ptr__->field_0x24 = uStack_18._4_4_;
			return __return_storage_ptr__;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_Dictionary_Enumerator_uint__TriangulationConstraint__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x637BF0 Offset: 0x636FF0 VA: 0x180637BF0
	public int GetNumHoles()
	{
		// Ghidra: int32_t Polygon2DTriangulation_ConstrainedPointSet__GetNumHoles(Polygon2DTriangulation_ConstrainedPointSet_o *this, MethodInfo *method)
		System_Collections_Generic_List_Contour__o *__this_00;
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		int iVar4;
		undefined auStack_40 [8];
		undefined8 uStack_38;
		Polygon2DTriangulation_Contour_o *pPStack_30;
		undefined4 uStack_28;
		undefined4 uStack_24;
		int32_t iStack_20;
		int32_t iStack_1c;
		Polygon2DTriangulation_Contour_o *pPStack_18;

		if (DAT_183442fc5 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Contour>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Contour>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Contour>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>_GetEnumerator__);
			DAT_183442fc5 = '\x01';
		}
		iVar4 = 0;
		__this_00 = this->mHoles;
		if (__this_00 == (System_Collections_Generic_List_Contour__o *)0x0) {
			FUN_1802b5710();
		}
		else {
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,(System_Collections_Generic_List_object__o *)__this_00,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Contour>_GetEnumerator__);
			uStack_28 = auStack_40._0_4_;
			uStack_24 = auStack_40._4_4_;
			iStack_20 = (int32_t)uStack_38;
			iStack_1c = uStack_38._4_4_;
			pPStack_18 = pPStack_30;
			auStack_40 = (undefined  [8])0x0;
			uStack_38 = (Il2CppObject *)&uStack_28;
			while( true ) {
				bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Contour>_MoveNext__);
				if (!bVar2) {
					Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,Method_System_Collections_Generic_List_Enumerator<Contour>_Dispose__);
					return iVar4;
				}
				if (pPStack_18 == (Polygon2DTriangulation_Contour_o *)0x0) break;
				iVar3 = Polygon2DTriangulation_Contour__GetNumHoles(pPStack_18,false);
				iVar4 = iVar4 + iVar3;
			}
		}
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar1 = (code *)swi(3);
		iVar3 = (*pcVar1)();
		return iVar3;
	}

	// RVA: 0x637B20 Offset: 0x636F20 VA: 0x180637B20
	public Contour GetHole(int idx)
	{
		// Ghidra: Polygon2DTriangulation_Contour_o * Polygon2DTriangulation_ConstrainedPointSet__GetHole(Polygon2DTriangulation_ConstrainedPointSet_o *this, int32_t idx, MethodInfo *method)
		System_Collections_Generic_List_Contour__o *__this_00;
		code *pcVar1;
		Polygon2DTriangulation_Contour_o *pPVar2;

		if (DAT_183442fc6 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>_get_Item__);
			DAT_183442fc6 = '\x01';
		}
		if (-1 < idx) {
			__this_00 = this->mHoles;
			if (__this_00 == (System_Collections_Generic_List_Contour__o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pPVar2 = (Polygon2DTriangulation_Contour_o *)(*pcVar1)();
				return pPVar2;
			}
			if (idx < __this_00->_size) {
				pPVar2 = (Polygon2DTriangulation_Contour_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,idx,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Contour>_get_Item__);
				return pPVar2;
			}
		}
		return (Polygon2DTriangulation_Contour_o *)0x0;
	}

	// RVA: 0x637920 Offset: 0x636D20 VA: 0x180637920
	public int GetActualHoles(out List<Contour> holes)
	{
		// Ghidra: int32_t Polygon2DTriangulation_ConstrainedPointSet__GetActualHoles(Polygon2DTriangulation_ConstrainedPointSet_o *this, System_Collections_Generic_List_Contour__o **holes, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		System_Collections_Generic_List_Contour__o *pSVar4;
		undefined auStack_40 [8];
		undefined8 uStack_38;
		Polygon2DTriangulation_Contour_o *pPStack_30;
		undefined4 uStack_28;
		undefined4 uStack_24;
		int32_t iStack_20;
		int32_t iStack_1c;
		Polygon2DTriangulation_Contour_o *pPStack_18;

		if (DAT_183442fc7 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Contour>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Contour>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Contour>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>_get_Count__);
			FUN_1802b54c0(&System_Collections_Generic_List<Contour>_TypeInfo);
			DAT_183442fc7 = '\x01';
		}
		pSVar4 = (System_Collections_Generic_List_Contour__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Contour>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar4,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Contour>__ctor__);
		*holes = pSVar4;
		thunk_FUN_180331db0(holes,pSVar4);
		pSVar4 = this->mHoles;
		if (pSVar4 != (System_Collections_Generic_List_Contour__o *)0x0) {
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,(System_Collections_Generic_List_object__o *)pSVar4,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Contour>_GetEnumerator__);
			uStack_28 = auStack_40._0_4_;
			uStack_24 = auStack_40._4_4_;
			iStack_20 = (int32_t)uStack_38;
			iStack_1c = uStack_38._4_4_;
			pPStack_18 = pPStack_30;
			auStack_40 = (undefined  [8])0x0;
			uStack_38 = (Il2CppObject *)&uStack_28;
			while( true ) {
				bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Contour>_MoveNext__);
				if (!bVar2) break;
				if (pPStack_18 == (Polygon2DTriangulation_Contour_o *)0x0) goto LAB_180637a94;
				Polygon2DTriangulation_Contour__GetActualHoles(pPStack_18,false,holes);
			}
			Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,Method_System_Collections_Generic_List_Enumerator<Contour>_Dispose__);
			if (*holes != (System_Collections_Generic_List_Contour__o *)0x0) {
				return ((*holes)->fields)._size;
			}
		}
		FUN_1802b5710();
	LAB_180637a94:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar1 = (code *)swi(3);
		iVar3 = (*pcVar1)();
		return iVar3;
	}

	// RVA: 0x637D10 Offset: 0x637110 VA: 0x180637D10
	protected void InitializeHoles()
	{
		// Ghidra: void Polygon2DTriangulation_ConstrainedPointSet__InitializeHoles(Polygon2DTriangulation_ConstrainedPointSet_o *this, MethodInfo *method)
		System_Collections_Generic_List_Contour__o *__this_00;
		code *pcVar1;
		bool bVar2;
		undefined auStack_40 [8];
		undefined8 uStack_38;
		Polygon2DTriangulation_Contour_o *pPStack_30;
		undefined4 uStack_28;
		undefined4 uStack_24;
		int32_t iStack_20;
		int32_t iStack_1c;
		Polygon2DTriangulation_Contour_o *pPStack_18;

		if (DAT_183442fc8 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Contour>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Contour>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Contour>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>_GetEnumerator__);
			DAT_183442fc8 = '\x01';
		}
		Polygon2DTriangulation_Contour__InitializeHoles(this->mHoles,(Polygon2DTriangulation_ITriangulatable_o *)this,this);
		__this_00 = this->mHoles;
		if (__this_00 != (System_Collections_Generic_List_Contour__o *)0x0) {
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,(System_Collections_Generic_List_object__o *)__this_00,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Contour>_GetEnumerator__);
			uStack_28 = auStack_40._0_4_;
			uStack_24 = auStack_40._4_4_;
			iStack_20 = (int32_t)uStack_38;
			iStack_1c = uStack_38._4_4_;
			pPStack_18 = pPStack_30;
			auStack_40 = (undefined  [8])0x0;
			uStack_38 = (Il2CppObject *)&uStack_28;
			while( true ) {
				bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Contour>_MoveNext__);
				if (!bVar2) {
					Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,Method_System_Collections_Generic_List_Enumerator<Contour>_Dispose__);
					return;
				}
				if (pPStack_18 == (Polygon2DTriangulation_Contour_o *)0x0) break;
				Polygon2DTriangulation_Contour__InitializeHoles(pPStack_18,this);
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

	// RVA: 0x637E40 Offset: 0x637240 VA: 0x180637E40 Slot: 65
	public override bool Initialize()
	{
		// Ghidra: bool Polygon2DTriangulation_ConstrainedPointSet__Initialize(Polygon2DTriangulation_ConstrainedPointSet_o *this, MethodInfo *method)
		Polygon2DTriangulation_ConstrainedPointSet__InitializeHoles(this);
		return true;
	}

	// RVA: 0x637E60 Offset: 0x637260 VA: 0x180637E60 Slot: 66
	public override void Prepare(TriangulationContext tcx)
	{
		// Ghidra: void Polygon2DTriangulation_ConstrainedPointSet__Prepare(Polygon2DTriangulation_ConstrainedPointSet_o *this, Polygon2DTriangulation_TriangulationContext_o *tcx, MethodInfo *method)
		byte bVar1;
		System_Collections_Generic_List_TriangulationPoint__o *__this_00;
		System_Collections_Generic_Dictionary_int__long__o *__this_01;
		longlong *plVar2;
		code *pcVar3;
		longlong lVar4;
		char cVar5;
		bool bVar6;
		int32_t capacity;
		System_Collections_Generic_List_object__o *__this_02;
		longlong *plVar7;
		longlong *plVar8;
		undefined4 uStack_58;
		undefined4 uStack_54;
		int32_t iStack_50;
		int32_t iStack_4c;
		undefined4 uStack_48;
		undefined4 uStack_44;
		undefined4 uStack_40;
		undefined4 uStack_3c;
		undefined8 uStack_38;
		undefined4 uStack_30;
		undefined4 uStack_2c;
		int32_t iStack_28;
		int32_t iStack_24;
		undefined4 uStack_20;
		undefined4 uStack_1c;
		undefined4 uStack_18;
		undefined4 uStack_14;
		undefined8 uStack_10;

		if (DAT_183442fc9 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_TriangulationConstraint>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<uint,_TriangulationConstraint>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<uint,_TriangulationConstraint>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<uint,_TriangulationConstraint>_get_Value__);
			DAT_183442fc9 = '\x01';
		}
		cVar5 = this->Initialize() /*virtual slot 65*/;
		if (cVar5 == '\0') {
			return;
		}
		if (DAT_183442fb8 == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<DelaunayTriangle>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_ICollection<TriangulationPoint>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_AddRange__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DelaunayTriangle>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<DelaunayTriangle>_TypeInfo);
			DAT_183442fb8 = '\x01';
		}
		if (this->super._Triangles_k__BackingField == (System_Collections_Generic_IList_DelaunayTriangle__o *)0x0) {
			capacity = FUN_180001de0(0,System_Collections_Generic_ICollection<TriangulationPoint>_TypeInfo,this);
			__this_02 = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<DelaunayTriangle>_TypeInfo);
			System_Collections_Generic_List<object>___ctor(__this_02,capacity,(MethodInfo_13511F0 *)Method_System_Collections_Generic_List<DelaunayTriangle>__ctor__);
			this->super._Triangles_k__BackingField = (System_Collections_Generic_IList_DelaunayTriangle__o *)__this_02;
			thunk_FUN_180331db0(&this->super._Triangles_k__BackingField,__this_02);
		}
		else {
			FUN_180001de0(3,System_Collections_Generic_ICollection<DelaunayTriangle>_TypeInfo,this->super._Triangles_k__BackingField);
		}
		if ((tcx != (Polygon2DTriangulation_TriangulationContext_o *)0x0) && (__this_00 = tcx->Points,__this_00 != (System_Collections_Generic_List_TriangulationPoint__o *)0x0)) {
			System_Collections_Generic_List<object>__AddRange((System_Collections_Generic_List_object__o *)__this_00,(System_Collections_Generic_IEnumerable_T__o *)this,(MethodInfo_13CF720 *)Method_System_Collections_Generic_List<TriangulationPoint>_AddRange__);
			__this_01 = (System_Collections_Generic_Dictionary_int__long__o *)this->mConstraintMap;
			if (__this_01 != (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
				System_Collections_Generic_Dictionary<int,_long>__GetEnumerator((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_30,__this_01,(MethodInfo_F73A50 *)Method_System_Collections_Generic_Dictionary<uint,_TriangulationConstraint>_GetEnumerator__);
				uStack_58 = uStack_30;
				uStack_54 = uStack_2c;
				iStack_50 = iStack_28;
				iStack_4c = iStack_24;
				uStack_38._0_4_ = (int32_t)uStack_10;
				uStack_38._4_4_ = uStack_10._4_4_;
				uStack_48 = uStack_20;
				uStack_44 = uStack_1c;
				uStack_40 = uStack_18;
				uStack_3c = uStack_14;
				bVar6 = System_Collections_Generic_Dictionary_Enumerator<int,_object>__MoveNext((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_58,(MethodInfo_10DE600 *)Method_System_Collections_Generic_Dictionary_Enumerator<uint,_TriangulationConstraint>_MoveNext__);
				if (!bVar6) {
					return;
				}
				while (lVar4 = CONCAT44(uStack_3c,uStack_40), lVar4 != 0) {
					if (DAT_183442f82 == '\0') {
						FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
						DAT_183442f82 = '\x01';
					}
					plVar2 = *(longlong **)(lVar4 + 0x10);
					if (plVar2 == (longlong *)0x0) {
						plVar7 = (longlong *)0x0;
					}
					else {
						bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
						if ((*(byte *)(*plVar2 + 0x130) < bVar1) || (*(Polygon2DTriangulation_TriangulationPoint_c **)(*(longlong *)(*plVar2 + 200) + -8 + (ulonglong)bVar1 * 8) != Polygon2DTriangulation_TriangulationPoint_TypeInfo)) {
							bVar6 = false;
						}
						else {
							bVar6 = true;
						}
						plVar7 = (longlong *)0x0;
						if (bVar6) {
							plVar7 = plVar2;
						}
					}
					if (DAT_183442f83 == '\0') {
						FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
						DAT_183442f83 = '\x01';
					}
					plVar2 = *(longlong **)(lVar4 + 0x18);
					if (plVar2 == (longlong *)0x0) {
						plVar8 = (longlong *)0x0;
					}
					else {
						bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
						if ((*(byte *)(*plVar2 + 0x130) < bVar1) || (*(Polygon2DTriangulation_TriangulationPoint_c **)(*(longlong *)(*plVar2 + 200) + -8 + (ulonglong)bVar1 * 8) != Polygon2DTriangulation_TriangulationPoint_TypeInfo)) {
							bVar6 = false;
						}
						else {
							bVar6 = true;
						}
						plVar8 = (longlong *)0x0;
						if (bVar6) {
							plVar8 = plVar2;
						}
					}
					tcx->unknown(plVar7,plVar8) /*virtual slot 6*/;
					bVar6 = System_Collections_Generic_Dictionary_Enumerator<int,_object>__MoveNext((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_58,(MethodInfo_10DE600 *)Method_System_Collections_Generic_Dictionary_Enumerator<uint,_TriangulationConstraint>_MoveNext__);
					if (!bVar6) {
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x637800 Offset: 0x636C00 VA: 0x180637800 Slot: 64
	public override void AddTriangle(DelaunayTriangle t)
	{
		// Ghidra: void Polygon2DTriangulation_ConstrainedPointSet__AddTriangle(Polygon2DTriangulation_ConstrainedPointSet_o *this, Polygon2DTriangulation_DelaunayTriangle_o *t, MethodInfo *method)
		ushort uVar1;
		System_Collections_Generic_IList_DelaunayTriangle__c *pSVar2;
		Il2CppRuntimeInterfaceOffsetPair *pIVar3;
		System_Collections_Generic_IList_DelaunayTriangle__o *pSVar4;
		code *pcVar5;
		ushort uVar6;
		VirtualInvokeData *pVVar7;

		if (DAT_183442fca == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<DelaunayTriangle>_TypeInfo);
			DAT_183442fca = '\x01';
		}
		pSVar4 = this->super._Triangles_k__BackingField;
		if (pSVar4 == (System_Collections_Generic_IList_DelaunayTriangle__o *)0x0) {
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		uVar6 = 0;
		pSVar2 = pSVar4->klass;
		uVar1._0_1_ = (pSVar2->_2).rank;
		uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
		if (uVar1 != 0) {
			pIVar3 = (pSVar2->_1).interfaceOffsets;
			do {
				if (pIVar3[uVar6].interfaceType == (Il2CppClass *)System_Collections_Generic_ICollection<DelaunayTriangle>_TypeInfo) {
					pVVar7 = pSVar2->vtable + (pIVar3[uVar6].offset + 2);
					goto LAB_18000244d;
				}
				uVar6 = uVar6 + 1;
			} while (uVar6 < uVar1);
		}
		pVVar7 = (VirtualInvokeData *)FUN_1802b2550(pSVar4);
	LAB_18000244d:
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*pVVar7->methodPtr)(pSVar4,t,pVVar7->method,pVVar7->methodPtr);
		return;
	}
}
