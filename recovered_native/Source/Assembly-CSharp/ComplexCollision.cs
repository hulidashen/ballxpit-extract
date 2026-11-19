// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ComplexCollision（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class ComplexCollision // TypeDefIndex: 1203
{
	// Fields
	public List<ComplexCollision.Point> collisionSlice; // 0x10
	public int collisionCount; // 0x18
	public bool error; // 0x1C
	private Pair2D outside; // 0x20
	private Pair2D inside; // 0x28
	private bool calculated; // 0x30
	private List<Vector2D> points; // 0x38
	public List<Pair2D> polygonCollisionPairs; // 0x40
	public static double precision; // 0x0

	// Methods

	// RVA: 0x59E190 Offset: 0x59D590 VA: 0x18059E190
	public void .ctor(Polygon2D polygon, List<Vector2D> slice)
	{
		// Ghidra: void ComplexCollision___ctor(ComplexCollision_o *this, Polygon2D_o *polygon, System_Collections_Generic_List_Vector2D__o *slice, MethodInfo *method)
		int32_t *piVar1;
		int iVar2;
		uint uVar3;
		Pair2D_o *pPVar4;
		Vector2D_array *pVVar5;
		System_Collections_Generic_List_Polygon2D__o *__this_00;
		System_Collections_Generic_List_object__o *__this_01;
		code *pcVar6;
		double dVar7;
		double dVar8;
		bool bVar9;
		MethodInfo *pMVar10;
		bool bVar11;
		System_Collections_Generic_List_ComplexCollision_Point__o *pSVar12;
		Pair2D_o *pPVar13;
		System_Collections_Generic_List_Pair2D__o *pSVar14;
		Vector2D_o *pVVar15;
		System_Collections_Generic_List_Vector2D__o *pSVar16;
		Il2CppObject *pIVar17;
		Il2CppClass *pIVar18;
		Vector2D_o *pVVar19;
		Vector2D_o *pVVar20;
		Vector2D_o *pVVar21;
		Vector2D_o *pVVar22;
		Il2CppClass *pIVar23;
		System_Collections_Generic_List_Vector2D__o *slice_00;
		int32_t index;
		int index_00;
		undefined auStack_d0 [8];
		int32_t iStack_c8;
		int32_t iStack_c4;
		Vector2D_o *pVStack_c0;
		undefined auStack_b8 [12];
		int32_t iStack_ac;
		Vector2D_o *pVStack_a8;
		Pair2D_o *pPStack_a0;
		System_Collections_Generic_List_Enumerator_T__o aSStack_98 [2];
		undefined4 uStack_68;
		undefined4 uStack_64;
		int32_t iStack_60;
		int32_t iStack_5c;
		Vector2D_o *pVStack_58;

		if (DAT_183442972 == '\0') {
			FUN_1802b54c0(&ComplexCollision_TypeInfo);
			FUN_1802b54c0(&Method_System_Linq_Enumerable_First<Vector2D>__);
			FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ComplexCollision_Point>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2D>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ComplexCollision_Point>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<ComplexCollision_Point>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<Pair2D>_TypeInfo);
			FUN_1802b54c0(&Math2D_TypeInfo);
			FUN_1802b54c0(&ComplexCollision_Point_TypeInfo);
			DAT_183442972 = '\x01';
		}
		_auStack_d0 = (Il2CppObject)ZEXT816(0);
		pVStack_c0 = (Vector2D_o *)0x0;
		aSStack_98[0]._0_16_ = ZEXT816(0);
		aSStack_98[0]._current = (Il2CppObject *)0x0;
		pSVar12 = (System_Collections_Generic_List_ComplexCollision_Point__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<ComplexCollision_Point>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar12,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<ComplexCollision_Point>__ctor__);
		this->collisionSlice = pSVar12;
		thunk_FUN_180331db0(&this->fields,pSVar12);
		pPVar13 = Pair2D__Zero();
		this->outside = pPVar13;
		thunk_FUN_180331db0(&this->outside,pPVar13);
		pPVar13 = Pair2D__Zero();
		this->inside = pPVar13;
		thunk_FUN_180331db0(&this->inside,pPVar13);
		pSVar14 = (System_Collections_Generic_List_Pair2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Pair2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar14,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Pair2D>__ctor__);
		this->polygonCollisionPairs = pSVar14;
		thunk_FUN_180331db0(&this->polygonCollisionPairs);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		bVar9 = false;
		bVar11 = false;
		pPVar13 = Pair2D__Zero();
		index_00 = 0;
		pPStack_a0 = pPVar13;
		if (slice != (System_Collections_Generic_List_Vector2D__o *)0x0) {
			for (; index_00 < slice->_size + -1; index_00 = index_00 + 1) {
				pVVar15 = (Vector2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)slice,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Vector2D>_get_Item__);
				if (pPVar13 == (Pair2D_o *)0x0) goto LAB_18059f0bd;
				pPVar13->A = pVVar15;
				thunk_FUN_180331db0(&pPVar13->fields,pVVar15);
				pVVar15 = (Vector2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)slice,index_00 + 1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Vector2D>_get_Item__);
				pPVar13->B = pVVar15;
				thunk_FUN_180331db0(&pPVar13->B,pVVar15);
				if ((polygon == (Polygon2D_o *)0x0) || (pSVar16 = Polygon2D__GetListLineIntersectPoly(polygon,pPVar13),pSVar16 == (System_Collections_Generic_List_Vector2D__o *)0x0)) goto LAB_18059f0bd;
				iVar2 = pSVar16->_size;
				if (iVar2 != 0) {
					if (iVar2 == 1) {
						piVar1 = &this->collisionCount;
						*piVar1 = *piVar1 + 1;
						pSVar12 = this->collisionSlice;
						pIVar18 = (Il2CppClass *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar16,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Vector2D>_get_Item__);
						pIVar17 = (Il2CppObject *)thunk_FUN_1802f0450(ComplexCollision_Point_TypeInfo);
						Mathk__Log__ICF1633(pIVar17);
						pIVar17[1].klass = pIVar18;
						thunk_FUN_180331db0(pIVar17 + 1,pIVar18);
						*(undefined4 *)&pIVar17[1].monitor = 0;
						if (pSVar12 == (System_Collections_Generic_List_ComplexCollision_Point__o *)0x0) goto LAB_18059f0bd;
						FUN_180001f30(pSVar12);
						bVar11 = !bVar9;
						bVar9 = bVar11;
					}
					else if (iVar2 == 2) {
						piVar1 = &this->collisionCount;
						*piVar1 = *piVar1 + 2;
						pVVar15 = (Vector2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar16,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Vector2D>_get_Item__);
						dVar7 = Vector2D__Distance(pVVar15,pPVar13->A);
						pVVar15 = (Vector2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar16,1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Vector2D>_get_Item__);
						dVar8 = Vector2D__Distance(pVVar15,pPVar13->A);
						pSVar12 = this->collisionSlice;
						if (dVar7 < dVar8) {
							pIVar18 = (Il2CppClass *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar16,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Vector2D>_get_Item__);
							pIVar17 = (Il2CppObject *)thunk_FUN_1802f0450(ComplexCollision_Point_TypeInfo);
							Mathk__Log__ICF1633(pIVar17);
							pIVar17[1].klass = pIVar18;
							thunk_FUN_180331db0(pIVar17 + 1,pIVar18);
							*(undefined4 *)&pIVar17[1].monitor = 0;
							if (pSVar12 == (System_Collections_Generic_List_ComplexCollision_Point__o *)0x0) goto LAB_18059f0bd;
							FUN_180001f30(pSVar12,pIVar17,Method_System_Collections_Generic_List<ComplexCollision_Point>_Add__);
							index = 1;
						}
						else {
							pIVar18 = (Il2CppClass *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar16,1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Vector2D>_get_Item__);
							pIVar17 = (Il2CppObject *)thunk_FUN_1802f0450(ComplexCollision_Point_TypeInfo);
							Mathk__Log__ICF1633(pIVar17);
							pIVar17[1].klass = pIVar18;
							thunk_FUN_180331db0(pIVar17 + 1,pIVar18);
							*(undefined4 *)&pIVar17[1].monitor = 0;
							if (pSVar12 == (System_Collections_Generic_List_ComplexCollision_Point__o *)0x0) goto LAB_18059f0bd;
							FUN_180001f30(pSVar12,pIVar17,Method_System_Collections_Generic_List<ComplexCollision_Point>_Add__);
							index = 0;
						}
						pSVar12 = this->collisionSlice;
						pIVar18 = (Il2CppClass *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar16,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Vector2D>_get_Item__);
						pIVar17 = (Il2CppObject *)thunk_FUN_1802f0450(ComplexCollision_Point_TypeInfo);
						Mathk__Log__ICF1633(pIVar17);
						pIVar17[1].klass = pIVar18;
						thunk_FUN_180331db0(pIVar17 + 1,pIVar18);
						*(undefined4 *)&pIVar17[1].monitor = 0;
						if (pSVar12 == (System_Collections_Generic_List_ComplexCollision_Point__o *)0x0) goto LAB_18059f0bd;
						FUN_180001f30(pSVar12);
					}
					else {
						this->error = true;
					}
				}
				if (bVar11) {
					pSVar12 = this->collisionSlice;
					pIVar18 = (Il2CppClass *)pPVar13->B;
					pIVar17 = (Il2CppObject *)thunk_FUN_1802f0450(ComplexCollision_Point_TypeInfo);
					Mathk__Log__ICF1633(pIVar17);
					pIVar17[1].klass = pIVar18;
					thunk_FUN_180331db0(pIVar17 + 1,pIVar18);
					*(undefined4 *)&pIVar17[1].monitor = 1;
					if (pSVar12 == (System_Collections_Generic_List_ComplexCollision_Point__o *)0x0) goto LAB_18059f0bd;
					FUN_180001f30(pSVar12);
				}
			}
			pSVar16 = ComplexCollision__GetPointsInside(this);
			if (pSVar16 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18059f0bd;
			if (pSVar16->_size < 1) {
				pVVar19 = (Vector2D_o *)System_Linq_Enumerable__Last<object> ((System_Collections_Generic_IEnumerable_TSource__o *)slice,(MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
				pVVar15 = (Vector2D_o *)System_Linq_Enumerable__First<object> ((System_Collections_Generic_IEnumerable_TSource__o *)slice,(MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<Vector2D>__);
				pVVar20 = (Vector2D_o *)System_Linq_Enumerable__First<object> ((System_Collections_Generic_IEnumerable_TSource__o *)slice,(MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<Vector2D>__);
				pVVar21 = (Vector2D_o *)System_Linq_Enumerable__Last<object> ((System_Collections_Generic_IEnumerable_TSource__o *)slice,(MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
				pPVar4 = this->outside;
				if ((pVVar20 == (Vector2D_o *)0x0) || (pVVar22 = Vector2D__Copy(pVVar20), pPVar4 == (Pair2D_o *)0x0)) goto LAB_18059f0bd;
				pPVar4->A = pVVar22;
				thunk_FUN_180331db0(&pPVar4->fields);
				pPVar4 = this->outside;
				if ((pVVar21 == (Vector2D_o *)0x0) || (pVVar22 = Vector2D__Copy(pVVar21), pPVar4 == (Pair2D_o *)0x0)) goto LAB_18059f0bd;
				pPVar4->B = pVVar22;
				thunk_FUN_180331db0(&pPVar4->B,pVVar22);
				pPVar4 = this->outside;
				if (pPVar4 == (Pair2D_o *)0x0) goto LAB_18059f0bd;
				pVVar22 = pPVar4->A;
				dVar7 = Vector2D__Atan2(pVVar20,pVVar19);
				if (pVVar22 == (Vector2D_o *)0x0) goto LAB_18059f0bd;
				Vector2D__Push(pVVar22,dVar7,ComplexCollision_TypeInfo->static_fields->precision);
				pPVar4 = this->outside;
				if (pPVar4 == (Pair2D_o *)0x0) goto LAB_18059f0bd;
				pVVar20 = pPVar4->B;
				dVar7 = Vector2D__Atan2(pVVar21,pVVar15);
				if (pVVar20 == (Vector2D_o *)0x0) goto LAB_18059f0bd;
				Vector2D__Push(pVVar20,dVar7,ComplexCollision_TypeInfo->static_fields->precision);
				pVVar20 = (Vector2D_o *)System_Linq_Enumerable__First<object> ((System_Collections_Generic_IEnumerable_TSource__o *)slice,(MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<Vector2D>__);
				pIVar23 = (Il2CppClass *)System_Linq_Enumerable__Last<object> ((System_Collections_Generic_IEnumerable_TSource__o *)slice,(MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
				pPVar4 = this->inside;
				if ((pVVar20 == (Vector2D_o *)0x0) || (pVVar21 = Vector2D__Copy(pVVar20), pPVar4 == (Pair2D_o *)0x0)) goto LAB_18059f0bd;
				pPVar4->A = pVVar21;
				thunk_FUN_180331db0(&pPVar4->fields);
				pPVar4 = this->inside;
				if ((pIVar23 == (Il2CppClass *)0x0) || (pVVar21 = Vector2D__Copy((Vector2D_o *)pIVar23),pPVar4 == (Pair2D_o *)0x0)) goto LAB_18059f0bd;
				pPVar4->B = pVVar21;
				thunk_FUN_180331db0(&pPVar4->B,pVVar21);
				pPVar4 = this->inside;
				if (pPVar4 == (Pair2D_o *)0x0) goto LAB_18059f0bd;
				pVVar21 = pPVar4->A;
				dVar7 = Vector2D__Atan2(pVVar19,pVVar20);
				if (pVVar21 == (Vector2D_o *)0x0) goto LAB_18059f0bd;
				Vector2D__Push(pVVar21,dVar7,ComplexCollision_TypeInfo->static_fields->precision);
				pPVar4 = this->inside;
			}
			else {
				pVVar19 = (Vector2D_o *)System_Linq_Enumerable__First<object> ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar16,(MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<Vector2D>__);
				pVVar15 = (Vector2D_o *)System_Linq_Enumerable__Last<object> ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar16,(MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
				if (DAT_183442973 == '\0') {
					FUN_1802b54c0(&Method_System_Linq_Enumerable_First<ComplexCollision_Point>__);
					DAT_183442973 = '\x01';
				}
				pIVar17 = System_Linq_Enumerable__First<object> ((System_Collections_Generic_IEnumerable_TSource__o *)this->collisionSlice,(MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<ComplexCollision_Point>__);
				if (pIVar17 == (Il2CppObject *)0x0) goto LAB_18059f0bd;
				pIVar18 = pIVar17[1].klass;
				if (DAT_183442974 == '\0') {
					FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<ComplexCollision_Point>__);
					DAT_183442974 = '\x01';
				}
				pIVar17 = System_Linq_Enumerable__Last<object> ((System_Collections_Generic_IEnumerable_TSource__o *)this->collisionSlice,(MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<ComplexCollision_Point>__);
				if (pIVar17 == (Il2CppObject *)0x0) goto LAB_18059f0bd;
				pIVar23 = pIVar17[1].klass;
				pPVar4 = this->outside;
				if ((pIVar18 == (Il2CppClass *)0x0) || (pVVar20 = Vector2D__Copy((Vector2D_o *)pIVar18),pPVar4 == (Pair2D_o *)0x0)) goto LAB_18059f0bd;
				pPVar4->A = pVVar20;
				thunk_FUN_180331db0(&pPVar4->fields);
				pPVar4 = this->outside;
				if ((pIVar23 == (Il2CppClass *)0x0) || (pVVar20 = Vector2D__Copy((Vector2D_o *)pIVar23),pPVar4 == (Pair2D_o *)0x0)) goto LAB_18059f0bd;
				pPVar4->B = pVVar20;
				thunk_FUN_180331db0(&pPVar4->B,pVVar20);
				pPVar4 = this->outside;
				if (pPVar4 == (Pair2D_o *)0x0) goto LAB_18059f0bd;
				pVVar20 = pPVar4->A;
				dVar7 = Vector2D__Atan2((Vector2D_o *)pIVar18,pVVar19);
				if (pVVar20 == (Vector2D_o *)0x0) goto LAB_18059f0bd;
				Vector2D__Push(pVVar20,dVar7,ComplexCollision_TypeInfo->static_fields->precision);
				pPVar4 = this->outside;
				if (pPVar4 == (Pair2D_o *)0x0) goto LAB_18059f0bd;
				pVVar20 = pPVar4->B;
				dVar7 = Vector2D__Atan2((Vector2D_o *)pIVar23,pVVar15);
				if (pVVar20 == (Vector2D_o *)0x0) goto LAB_18059f0bd;
				Vector2D__Push(pVVar20,dVar7,ComplexCollision_TypeInfo->static_fields->precision);
				if (DAT_183442973 == '\0') {
					FUN_1802b54c0(&Method_System_Linq_Enumerable_First<ComplexCollision_Point>__);
					DAT_183442973 = '\x01';
				}
				pIVar17 = System_Linq_Enumerable__First<object> ((System_Collections_Generic_IEnumerable_TSource__o *)this->collisionSlice,(MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<ComplexCollision_Point>__);
				if (pIVar17 == (Il2CppObject *)0x0) goto LAB_18059f0bd;
				pIVar18 = pIVar17[1].klass;
				if (DAT_183442974 == '\0') {
					FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<ComplexCollision_Point>__);
					DAT_183442974 = '\x01';
				}
				pIVar17 = System_Linq_Enumerable__Last<object> ((System_Collections_Generic_IEnumerable_TSource__o *)this->collisionSlice,(MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<ComplexCollision_Point>__);
				if (pIVar17 == (Il2CppObject *)0x0) goto LAB_18059f0bd;
				pIVar23 = pIVar17[1].klass;
				pPVar4 = this->inside;
				if ((pIVar18 == (Il2CppClass *)0x0) || (pVVar20 = Vector2D__Copy((Vector2D_o *)pIVar18),pPVar4 == (Pair2D_o *)0x0)) goto LAB_18059f0bd;
				pPVar4->A = pVVar20;
				thunk_FUN_180331db0(&pPVar4->fields);
				pPVar4 = this->inside;
				if ((pIVar23 == (Il2CppClass *)0x0) || (pVVar20 = Vector2D__Copy((Vector2D_o *)pIVar23),pPVar4 == (Pair2D_o *)0x0)) goto LAB_18059f0bd;
				pPVar4->B = pVVar20;
				thunk_FUN_180331db0(&pPVar4->B,pVVar20);
				pPVar4 = this->inside;
				if (pPVar4 == (Pair2D_o *)0x0) goto LAB_18059f0bd;
				pVVar20 = pPVar4->A;
				dVar7 = Vector2D__Atan2(pVVar19,(Vector2D_o *)pIVar18);
				if (pVVar20 == (Vector2D_o *)0x0) goto LAB_18059f0bd;
				Vector2D__Push(pVVar20,dVar7,ComplexCollision_TypeInfo->static_fields->precision);
				pPVar4 = this->inside;
			}
			if (pPVar4 == (Pair2D_o *)0x0) goto LAB_18059f0bd;
			pVVar19 = pPVar4->B;
			dVar7 = Vector2D__Atan2(pVVar15,(Vector2D_o *)pIVar23);
			if (pVVar19 == (Vector2D_o *)0x0) goto LAB_18059f0bd;
			Vector2D__Push(pVVar19,dVar7,ComplexCollision_TypeInfo->static_fields->precision);
			if (DAT_183442979 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Insert__);
				FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
				FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
				DAT_183442979 = '\x01';
			}
			pSVar16 = ComplexCollision__GetPointsInside(this);
			slice_00 = (System_Collections_Generic_List_Vector2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
			System_Collections_Generic_List<object>___ctor((System_Collections_Generic_List_object__o *)slice_00,(System_Collections_Generic_IEnumerable_T__o *)pSVar16,(MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
			pPVar4 = this->outside;
			if ((pPVar4 == (Pair2D_o *)0x0) || (slice_00 == (System_Collections_Generic_List_Vector2D__o *)0x0)) goto LAB_18059f0bd;
			System_Collections_Generic_List<object>__Insert((System_Collections_Generic_List_object__o *)slice_00,0,(Il2CppObject *)pPVar4->A,(MethodInfo_13D5D10 *)Method_System_Collections_Generic_List<Vector2D>_Insert__);
			pMVar10 = Method_System_Collections_Generic_List<Vector2D>_Add__;
			pPVar4 = this->outside;
			if (pPVar4 == (Pair2D_o *)0x0) goto LAB_18059f0bd;
			pVVar15 = pPVar4->B;
			piVar1 = &slice_00->_version;
			*piVar1 = *piVar1 + 1;
			pVVar5 = slice_00->_items;
			uVar3 = slice_00->_size;
			if (pVVar5 == (Vector2D_array *)0x0) goto LAB_18059f0bd;
			if (uVar3 < *(uint *)&pVVar5->max_length) {
				slice_00->_size = uVar3 + 1;
				if (*(uint *)&pVVar5->max_length <= uVar3) {
					FUN_1802b5700();
	LAB_18059f095:
					FUN_1802b5710();
					FUN_1802b1490();
	LAB_18059f0a1:
					FUN_1802b5710();
					FUN_1802b1490();
	LAB_18059f0ac:
					FUN_1802b5710();
					goto LAB_18059f0b1;
				}
				pVVar5->m_Items[(int)uVar3] = pVVar15;
				thunk_FUN_180331db0(pVVar5->m_Items + (int)uVar3);
			}
			else {
				System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)slice_00,(Il2CppObject *)pVVar15,(MethodInfo_13CF940 *)pMVar10->klass->rgctx_data[0xe].method);
			}
			if ((polygon != (Polygon2D_o *)0x0) && (pVVar15 = (Vector2D_o *)System_Linq_Enumerable__Last<object> ((System_Collections_Generic_IEnumerable_TSource__o *)polygon->pointsList,(MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__),pPVar13 != (Pair2D_o *)0x0)) {
				pPVar13->A = pVVar15;
				thunk_FUN_180331db0(&pPVar13->fields,pVVar15);
				pSVar16 = polygon->pointsList;
				if (pSVar16 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
					System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_b8,(System_Collections_Generic_List_object__o *)pSVar16,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
					iStack_c8 = auStack_b8._8_4_;
					auStack_d0 = (undefined  [8])auStack_b8._0_8_;
					iStack_c4 = iStack_ac;
					pVStack_c0 = pVStack_a8;
					while (bVar11 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)auStack_d0,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__), bVar11) {
						pPVar13->B = pVStack_c0;
						thunk_FUN_180331db0(&pPVar13->B);
						bVar11 = Math2D__LineIntersectSlice(pPVar13,slice_00);
						if (bVar11) {
							pSVar14 = this->polygonCollisionPairs;
							if (pSVar14 == (System_Collections_Generic_List_Pair2D__o *)0x0) goto LAB_18059f095;
							FUN_180001f30(pSVar14,pPVar13);
						}
						pPVar13->A = pPVar13->B;
						thunk_FUN_180331db0(&pPVar13->fields);
					}
					Mathk__Log__ICF1633((Il2CppObject *)auStack_d0,Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
					__this_00 = polygon->holesList;
					if (__this_00 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
						System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_b8,(System_Collections_Generic_List_object__o *)__this_00,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
						aSStack_98[0]._index = auStack_b8._8_4_;
						aSStack_98[0]._list = (System_Collections_Generic_List_T__o *)auStack_b8._0_8_;
						aSStack_98[0]._version = iStack_ac;
						aSStack_98[0]._current = (Il2CppObject *)pVStack_a8;
						while( true ) {
							bVar11 = System_Collections_Generic_List_Enumerator<object>__MoveNext(aSStack_98,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
							pVVar15 = (Vector2D_o *)aSStack_98[0]._current;
							if (!bVar11) {
								Mathk__Log__ICF1633((Il2CppObject *)aSStack_98,Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
								return;
							}
							if ((Vector2D_o *)aSStack_98[0]._current == (Vector2D_o *)0x0) break;
							pVVar19 = (Vector2D_o *)System_Linq_Enumerable__Last<object> ((System_Collections_Generic_IEnumerable_TSource__o *)((Vector2D_Fields *)((longlong)aSStack_98[0]._current + 0x10))->x,(MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
							pPVar13->A = pVVar19;
							thunk_FUN_180331db0(&pPVar13->fields,pVVar19);
							__this_01 = (System_Collections_Generic_List_object__o *)pVVar15->x;
							if (__this_01 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_18059f0ac;
							System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)&uStack_68,__this_01,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
							auStack_d0._4_4_ = uStack_64;
							auStack_d0._0_4_ = uStack_68;
							iStack_c8 = iStack_60;
							iStack_c4 = iStack_5c;
							pVStack_c0 = pVStack_58;
							auStack_b8._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
							unique0x10001b79 = (Il2CppObject *)auStack_d0;
							while (bVar11 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)auStack_d0,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__), bVar11) {
								pPVar13->B = pVStack_c0;
								thunk_FUN_180331db0(&pPVar13->B);
								bVar11 = Math2D__LineIntersectSlice(pPVar13,slice_00);
								if (bVar11) {
									pSVar14 = this->polygonCollisionPairs;
									if (pSVar14 == (System_Collections_Generic_List_Pair2D__o *)0x0) goto LAB_18059f0a1;
									FUN_180001f30(pSVar14,pPVar13);
								}
								pPVar13->A = pPVar13->B;
								thunk_FUN_180331db0(&pPVar13->fields);
							}
							Mathk__Log__ICF1633((Il2CppObject *)auStack_d0,Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
						}
	LAB_18059f0b1:
						FUN_1802b5710();
						FUN_1802b1490();
						pcVar6 = (code *)swi(3);
						(*pcVar6)();
						return;
					}
				}
			}
		}
	LAB_18059f0bd:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x59D890 Offset: 0x59CC90 VA: 0x18059D890
	public Vector2D First()
	{
		// Ghidra: Vector2D_o * ComplexCollision__First(ComplexCollision_o *this, MethodInfo *method)
		code *pcVar1;
		Il2CppObject *pIVar2;
		Vector2D_o *pVVar3;

		if (DAT_183442973 == '\0') {
			FUN_1802b54c0(&Method_System_Linq_Enumerable_First<ComplexCollision_Point>__);
			DAT_183442973 = '\x01';
		}
		pIVar2 = System_Linq_Enumerable__First<object> ((System_Collections_Generic_IEnumerable_TSource__o *)this->collisionSlice,(MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<ComplexCollision_Point>__);
		if (pIVar2 != (Il2CppObject *)0x0) {
			return (Vector2D_o *)pIVar2[1].klass;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pVVar3 = (Vector2D_o *)(*pcVar1)();
		return pVVar3;
	}

	// RVA: 0x59E030 Offset: 0x59D430 VA: 0x18059E030
	public Vector2D Last()
	{
		// Ghidra: Vector2D_o * ComplexCollision__Last(ComplexCollision_o *this, MethodInfo *method)
		code *pcVar1;
		Il2CppObject *pIVar2;
		Vector2D_o *pVVar3;

		if (DAT_183442974 == '\0') {
			FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<ComplexCollision_Point>__);
			DAT_183442974 = '\x01';
		}
		pIVar2 = System_Linq_Enumerable__Last<object> ((System_Collections_Generic_IEnumerable_TSource__o *)this->collisionSlice,(MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<ComplexCollision_Point>__);
		if (pIVar2 != (Il2CppObject *)0x0) {
			return (Vector2D_o *)pIVar2[1].klass;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pVVar3 = (Vector2D_o *)(*pcVar1)();
		return pVVar3;
	}

	// RVA: 0x59E080 Offset: 0x59D480 VA: 0x18059E080
	public void Reverse()
	{
		// Ghidra: void ComplexCollision__Reverse(ComplexCollision_o *this, MethodInfo *method)
		System_Collections_Generic_List_ComplexCollision_Point__o *__this_00;
		Pair2D_o *pPVar1;
		Vector2D_o *pVVar2;
		Pair2D_o *pPVar3;
		code *pcVar4;

		if (DAT_183442975 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ComplexCollision_Point>_Reverse__);
			DAT_183442975 = '\x01';
		}
		__this_00 = this->collisionSlice;
		if (__this_00 != (System_Collections_Generic_List_ComplexCollision_Point__o *)0x0) {
			System_Collections_Generic_List<object>__Reverse((System_Collections_Generic_List_object__o *)__this_00,(MethodInfo_13D7480 *)Method_System_Collections_Generic_List<ComplexCollision_Point>_Reverse__);
			pPVar1 = this->outside;
			if (pPVar1 != (Pair2D_o *)0x0) {
				pVVar2 = pPVar1->A;
				pPVar1->A = pPVar1->B;
				thunk_FUN_180331db0(&pPVar1->fields);
				pPVar1 = this->outside;
				if (pPVar1 != (Pair2D_o *)0x0) {
					pPVar1->B = pVVar2;
					thunk_FUN_180331db0(&pPVar1->B,pVVar2);
					pPVar1 = this->inside;
					if (pPVar1 != (Pair2D_o *)0x0) {
						pPVar3 = this->inside;
						pVVar2 = pPVar1->A;
						pPVar3->A = pPVar3->B;
						thunk_FUN_180331db0(&pPVar3->fields);
						pPVar1 = this->inside;
						if (pPVar1 != (Pair2D_o *)0x0) {
							pPVar1->B = pVVar2;
							thunk_FUN_180331db0(&pPVar1->B,pVVar2);
							this->calculated = false;
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x59DD20 Offset: 0x59D120 VA: 0x18059DD20
	public List<Vector2D> GetPoints()
	{
		// Ghidra: System_Collections_Generic_List_Vector2D__o * ComplexCollision__GetPoints(ComplexCollision_o *this, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		System_Collections_Generic_List_ComplexCollision_Point__o *__this_00;
		Il2CppClass *item;
		Vector2D_array *pVVar3;
		code *pcVar4;
		MethodInfo *pMVar5;
		bool bVar6;
		System_Collections_Generic_List_Vector2D__o *pSVar7;
		undefined auStack_40 [8];
		undefined8 uStack_38;
		Il2CppObject *pIStack_30;
		undefined4 uStack_28;
		undefined4 uStack_24;
		int32_t iStack_20;
		int32_t iStack_1c;
		Il2CppObject *pIStack_18;

		if (DAT_183442976 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<ComplexCollision_Point>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<ComplexCollision_Point>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<ComplexCollision_Point>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ComplexCollision_Point>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
			DAT_183442976 = '\x01';
		}
		pSVar7 = (System_Collections_Generic_List_Vector2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar7,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
		__this_00 = this->collisionSlice;
		if (__this_00 == (System_Collections_Generic_List_ComplexCollision_Point__o *)0x0) {
			FUN_1802b5710();
	LAB_18059ded2:
			FUN_1802b5700();
	LAB_18059ded8:
			FUN_1802b5710();
	LAB_18059dedd:
			FUN_1802b5710();
		}
		else {
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,(System_Collections_Generic_List_object__o *)__this_00,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<ComplexCollision_Point>_GetEnumerator__);
			uStack_28 = auStack_40._0_4_;
			uStack_24 = auStack_40._4_4_;
			iStack_20 = (int32_t)uStack_38;
			iStack_1c = uStack_38._4_4_;
			pIStack_18 = pIStack_30;
			auStack_40 = (undefined  [8])0x0;
			uStack_38 = (Il2CppObject *)&uStack_28;
			while( true ) {
				bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<ComplexCollision_Point>_MoveNext__);
				pMVar5 = Method_System_Collections_Generic_List<Vector2D>_Add__;
				if (!bVar6) {
					Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,Method_System_Collections_Generic_List_Enumerator<ComplexCollision_Point>_Dispose__);
					return pSVar7;
				}
				if (pIStack_18 == (Il2CppObject *)0x0) break;
				item = pIStack_18[1].klass;
				if (pSVar7 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18059dedd;
				piVar1 = &pSVar7->_version;
				*piVar1 = *piVar1 + 1;
				pVVar3 = pSVar7->_items;
				uVar2 = pSVar7->_size;
				if (pVVar3 == (Vector2D_array *)0x0) goto LAB_18059ded8;
				if (uVar2 < *(uint *)&pVVar3->max_length) {
					pSVar7->_size = uVar2 + 1;
					if (*(uint *)&pVVar3->max_length <= uVar2) goto LAB_18059ded2;
					pVVar3->m_Items[(int)uVar2] = (Vector2D_o *)item;
					thunk_FUN_180331db0(pVVar3->m_Items + (int)uVar2);
				}
				else {
					System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)item,(MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
				}
			}
		}
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar4 = (code *)swi(3);
		pSVar7 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar4)();
		return pSVar7;
	}

	// RVA: 0x59DB80 Offset: 0x59CF80 VA: 0x18059DB80
	public List<Vector2D> GetPointsInside()
	{
		// Ghidra: System_Collections_Generic_List_Vector2D__o * ComplexCollision__GetPointsInside(ComplexCollision_o *this, MethodInfo *method)
		System_Collections_Generic_List_ComplexCollision_Point__o *__this_00;
		code *pcVar1;
		bool bVar2;
		System_Collections_Generic_List_Vector2D__o *pSVar3;
		undefined auStack_40 [8];
		undefined8 uStack_38;
		Il2CppObject *pIStack_30;
		undefined4 uStack_28;
		undefined4 uStack_24;
		int32_t iStack_20;
		int32_t iStack_1c;
		Il2CppObject *pIStack_18;

		if (DAT_183442977 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<ComplexCollision_Point>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<ComplexCollision_Point>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<ComplexCollision_Point>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ComplexCollision_Point>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
			DAT_183442977 = '\x01';
		}
		if (this->calculated == false) {
			pSVar3 = (System_Collections_Generic_List_Vector2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
			System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar3,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
			this->points = pSVar3;
			thunk_FUN_180331db0(&this->points,pSVar3);
			__this_00 = this->collisionSlice;
			if (__this_00 == (System_Collections_Generic_List_ComplexCollision_Point__o *)0x0) {
				FUN_1802b5710();
	LAB_18059dd0a:
				FUN_1802b5710();
	LAB_18059dd10:
				FUN_1802b5710();
				FUN_1802b1490();
				pcVar1 = (code *)swi(3);
				pSVar3 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar1)();
				return pSVar3;
			}
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,(System_Collections_Generic_List_object__o *)__this_00,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<ComplexCollision_Point>_GetEnumerator__);
			uStack_28 = auStack_40._0_4_;
			uStack_24 = auStack_40._4_4_;
			iStack_20 = (int32_t)uStack_38;
			iStack_1c = uStack_38._4_4_;
			pIStack_18 = pIStack_30;
			auStack_40 = (undefined  [8])0x0;
			uStack_38 = (Il2CppObject *)&uStack_28;
			while( true ) {
				bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<ComplexCollision_Point>_MoveNext__);
				if (!bVar2) break;
				if (pIStack_18 == (Il2CppObject *)0x0) goto LAB_18059dd10;
				if (*(int *)&pIStack_18[1].monitor == 1) {
					pSVar3 = this->points;
					if (pSVar3 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18059dd0a;
					FUN_180001f30(pSVar3,pIStack_18[1].klass,Method_System_Collections_Generic_List<Vector2D>_Add__);
				}
			}
			Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,Method_System_Collections_Generic_List_Enumerator<ComplexCollision_Point>_Dispose__);
			this->calculated = true;
		}
		return this->points;
	}

	// RVA: 0x59D8E0 Offset: 0x59CCE0 VA: 0x18059D8E0
	public List<Vector2D> GetPointsInsidePlus()
	{
		// Ghidra: System_Collections_Generic_List_Vector2D__o * ComplexCollision__GetPointsInsidePlus(ComplexCollision_o *this, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		Pair2D_o *pPVar3;
		Vector2D_o *pVVar4;
		Vector2D_array *pVVar5;
		code *pcVar6;
		double dVar7;
		MethodInfo *pMVar8;
		bool bVar9;
		System_Collections_Generic_List_Vector2D__o *pSVar10;
		System_Collections_Generic_List_object__o *__this_00;
		Vector2D_o *b;
		undefined auStack_50 [8];
		undefined8 uStack_48;
		Vector2D_o *pVStack_40;
		undefined4 uStack_38;
		undefined4 uStack_34;
		int32_t iStack_30;
		int32_t iStack_2c;
		Vector2D_o *pVStack_28;

		if (DAT_183442978 == '\0') {
			FUN_1802b54c0(&ComplexCollision_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Insert__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Remove__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
			DAT_183442978 = '\x01';
		}
		pSVar10 = ComplexCollision__GetPointsInside(this);
		pPVar3 = this->inside;
		if ((pPVar3 != (Pair2D_o *)0x0) && (pSVar10 != (System_Collections_Generic_List_Vector2D__o *)0x0)) {
			System_Collections_Generic_List<object>__Insert((System_Collections_Generic_List_object__o *)pSVar10,0,(Il2CppObject *)pPVar3->A,(MethodInfo_13D5D10 *)Method_System_Collections_Generic_List<Vector2D>_Insert__);
			pMVar8 = Method_System_Collections_Generic_List<Vector2D>_Add__;
			pPVar3 = this->inside;
			if (pPVar3 != (Pair2D_o *)0x0) {
				pVVar4 = pPVar3->B;
				piVar1 = &pSVar10->_version;
				*piVar1 = *piVar1 + 1;
				pVVar5 = pSVar10->_items;
				uVar2 = pSVar10->_size;
				if (pVVar5 != (Vector2D_array *)0x0) {
					if (uVar2 < *(uint *)&pVVar5->max_length) {
						pSVar10->_size = uVar2 + 1;
						if (*(uint *)&pVVar5->max_length <= uVar2) {
							FUN_1802b5700();
							pcVar6 = (code *)swi(3);
							pSVar10 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar6)();
							return pSVar10;
						}
						pVVar5->m_Items[(int)uVar2] = pVVar4;
						thunk_FUN_180331db0(pVVar5->m_Items + (int)uVar2);
					}
					else {
						System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar10,(Il2CppObject *)pVVar4,(MethodInfo_13CF940 *)pMVar8->klass->rgctx_data[0xe].method);
					}
					__this_00 = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
					System_Collections_Generic_List<object>___ctor(__this_00,(System_Collections_Generic_IEnumerable_T__o *)pSVar10,(MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
					if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
						System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,__this_00,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
						uStack_38 = auStack_50._0_4_;
						uStack_34 = auStack_50._4_4_;
						iStack_30 = (int32_t)uStack_48;
						iStack_2c = uStack_48._4_4_;
						pVStack_28 = pVStack_40;
						auStack_50 = (undefined  [8])0x0;
						pVVar4 = (Vector2D_o *)0x0;
						uStack_48 = (Il2CppObject *)&uStack_38;
						while (b = pVVar4,bVar9 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_38,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__), pVVar4 = pVStack_28, bVar9) {
							if (b != (Vector2D_o *)0x0) {
								dVar7 = Vector2D__Distance(pVStack_28,b);
								if (dVar7 < ComplexCollision_TypeInfo->static_fields->precision) {
									System_Collections_Generic_List<object>__Remove((System_Collections_Generic_List_object__o *)pSVar10,(Il2CppObject *)b,(MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<Vector2D>_Remove__);
								}
							}
						}
						Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
						return pSVar10;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		pSVar10 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar6)();
		return pSVar10;
	}

	// RVA: 0x59DEF0 Offset: 0x59D2F0 VA: 0x18059DEF0
	public List<Vector2D> GetSlicePoints()
	{
		// Ghidra: System_Collections_Generic_List_Vector2D__o * ComplexCollision__GetSlicePoints(ComplexCollision_o *this, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		Pair2D_o *pPVar3;
		Vector2D_o *item;
		Vector2D_array *pVVar4;
		code *pcVar5;
		MethodInfo *pMVar6;
		System_Collections_Generic_List_Vector2D__o *pSVar7;
		System_Collections_Generic_List_Vector2D__o *__this_00;

		if (DAT_183442979 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Insert__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
			DAT_183442979 = '\x01';
		}
		pSVar7 = ComplexCollision__GetPointsInside(this);
		__this_00 = (System_Collections_Generic_List_Vector2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
		System_Collections_Generic_List<object>___ctor((System_Collections_Generic_List_object__o *)__this_00,(System_Collections_Generic_IEnumerable_T__o *)pSVar7,(MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
		pPVar3 = this->outside;
		if ((pPVar3 != (Pair2D_o *)0x0) && (__this_00 != (System_Collections_Generic_List_Vector2D__o *)0x0)) {
			System_Collections_Generic_List<object>__Insert((System_Collections_Generic_List_object__o *)__this_00,0,(Il2CppObject *)pPVar3->A,(MethodInfo_13D5D10 *)Method_System_Collections_Generic_List<Vector2D>_Insert__);
			pMVar6 = Method_System_Collections_Generic_List<Vector2D>_Add__;
			pPVar3 = this->outside;
			if (pPVar3 != (Pair2D_o *)0x0) {
				item = pPVar3->B;
				piVar1 = &__this_00->_version;
				*piVar1 = *piVar1 + 1;
				pVVar4 = __this_00->_items;
				if (pVVar4 != (Vector2D_array *)0x0) {
					uVar2 = __this_00->_size;
					if (*(uint *)&pVVar4->max_length <= uVar2) {
						System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)item,(MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
						return __this_00;
					}
					__this_00->_size = uVar2 + 1;
					if (uVar2 < *(uint *)&pVVar4->max_length) {
						pVVar4->m_Items[(int)uVar2] = item;
						thunk_FUN_180331db0(pVVar4->m_Items + (int)uVar2);
						return __this_00;
					}
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					pSVar7 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar5)();
					return pSVar7;
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		pSVar7 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar5)();
		return pSVar7;
	}

	// RVA: 0x59E150 Offset: 0x59D550 VA: 0x18059E150
	private static void .cctor()
	{
		// Ghidra: void ComplexCollision___cctor(MethodInfo *method)
		if (DAT_18344297a == '\0') {
			FUN_1802b54c0(&ComplexCollision_TypeInfo);
			DAT_18344297a = '\x01';
		}
		ComplexCollision_TypeInfo->static_fields->precision = 9.999999747378752e-05;
		return;
	}
}

// Namespace: 
public enum ComplexCollision.Point.Type // TypeDefIndex: 1201
{
	// Fields
	public int value__; // 0x0
	public const ComplexCollision.Point.Type Intersection = 0;
	public const ComplexCollision.Point.Type Inside = 1;
	public const ComplexCollision.Point.Type Outside = 2;
}

// Namespace: 
public class ComplexCollision.Point // TypeDefIndex: 1202
{
	// Fields
	public Vector2D vector; // 0x10
	public ComplexCollision.Point.Type collision; // 0x18

	// Methods

	// RVA: 0x5A3E10 Offset: 0x5A3210 VA: 0x1805A3E10
	public void .ctor(Vector2D pos, ComplexCollision.Point.Type col)
	{
		// Ghidra: void MergeCollision_Point___ctor__ICF15(MergeCollision_Point_o *this, Vector2D_o *pos, int32_t col, MethodInfo *method)
		// 注意: 这段机器码被 15 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->vector = pos;
		thunk_FUN_180331db0(&this->fields,pos);
		this->collision = col;
		return;
	}
}
