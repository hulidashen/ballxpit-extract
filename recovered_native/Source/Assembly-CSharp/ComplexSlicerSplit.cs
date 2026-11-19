// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ComplexSlicerSplit（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class ComplexSlicerSplit // TypeDefIndex: 1205
{
	// Fields
	public List<Vector2D> points; // 0x10
	public ComplexSlicerSplit.Type type; // 0x18

	// Methods

	// RVA: 0x59FFE0 Offset: 0x59F3E0 VA: 0x18059FFE0
	public static List<ComplexSlicerSplit> GetSplitSlices(Polygon2D polygon, List<Vector2D> slice)
	{
		// Ghidra: System_Collections_Generic_List_ComplexSlicerSplit__o * ComplexSlicerSplit__GetSplitSlices(Polygon2D_o *polygon, System_Collections_Generic_List_Vector2D__o *slice, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		bool bVar3;
		Vector2D_o *pVVar4;
		System_Collections_Generic_List_ComplexSlicerSplit__o *pSVar5;
		ComplexSlicerSplit_o *this;
		Pair2D_o *line;
		System_Collections_Generic_List_Vector2D__o *pSVar6;
		Vector2D_o *__this_00;
		UnityEngine_Vector2_o UVar7;
		UnityEngine_Vector2_o UVar8;
		int index;
		float fStack_b0;
		float fStack_ac;
		float fStack_a8;
		float fStack_a4;
		undefined auStack_88 [8];
		int32_t iStack_80;
		int32_t iStack_7c;
		Vector2D_o *pVStack_78;
		System_Collections_Generic_List_ComplexSlicerSplit__o *pSStack_70;
		Pair2D_o *pPStack_68;
		undefined4 uStack_58;
		undefined4 uStack_54;
		int32_t iStack_50;
		int32_t iStack_4c;
		Vector2D_o *pVStack_48;

		if (DAT_18344297b == '\0') {
			FUN_1802b54c0(&ComplexSlicerSplit_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Linq_Enumerable_First<Vector2D>__);
			FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ComplexSlicerSplit>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ComplexSlicerSplit>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<ComplexSlicerSplit>_TypeInfo);
			FUN_1802b54c0(&Vector2DList_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11084/*"Slicer2D: Slicing through the point"*/);
			DAT_18344297b = '\x01';
		}
		_auStack_88 = (Il2CppObject)ZEXT816(0);
		pVStack_78 = (Vector2D_o *)0x0;
		pVVar4 = (Vector2D_o *)System_Linq_Enumerable__First<object> ((System_Collections_Generic_IEnumerable_TSource__o *)slice,(MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<Vector2D>__);
		if (polygon != (Polygon2D_o *)0x0) {
			bVar2 = Polygon2D__PointInPoly(polygon,pVVar4);
			pSVar5 = (System_Collections_Generic_List_ComplexSlicerSplit__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<ComplexSlicerSplit>_TypeInfo);
			System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar5,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<ComplexSlicerSplit>__ctor__);
			pSStack_70 = pSVar5;
			this = (ComplexSlicerSplit_o *)thunk_FUN_1802f0450(ComplexSlicerSplit_TypeInfo);
			ComplexSlicerSplit___ctor(this);
			line = Pair2D__Zero();
			index = 0;
			pPStack_68 = line;
			if (slice != (System_Collections_Generic_List_Vector2D__o *)0x0) {
	LAB_1805a0186:
				if (slice->_size + -1 <= index) {
					return pSVar5;
				}
				pVVar4 = (Vector2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)slice,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Vector2D>_get_Item__);
				if (line != (Pair2D_o *)0x0) {
					line->A = pVVar4;
					thunk_FUN_180331db0(&line->fields,pVVar4);
					pVVar4 = (Vector2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)slice,index + 1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Vector2D>_get_Item__);
					line->B = pVVar4;
					thunk_FUN_180331db0(&line->B,pVVar4);
					pSVar6 = Polygon2D__GetListLineIntersectPoly(polygon,line);
					pVVar4 = line->A;
					pSVar6 = Vector2DList__GetListSortedToPoint(pSVar6,pVVar4);
					if (pSVar6 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
						System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)&uStack_58,(System_Collections_Generic_List_object__o *)pSVar6,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
						auStack_88._4_4_ = uStack_54;
						auStack_88._0_4_ = uStack_58;
						iStack_80 = iStack_50;
						iStack_7c = iStack_4c;
						pVStack_78 = pVStack_48;
	LAB_1805a0270:
						do {
							bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)auStack_88,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
							pVVar4 = pVStack_78;
							if (!bVar3) goto LAB_1805a03da;
							if (bVar2 != false) {
								if (this == (ComplexSlicerSplit_o *)0x0) goto LAB_1805a04a3;
								pSVar6 = this->points;
								if (pSVar6 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805a049e;
								if ((0 < pSVar6->_size) && (__this_00 = (Vector2D_o *)System_Linq_Enumerable__Last<object> ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar6,(MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__),__this_00 != (Vector2D_o *)0x0)) {
									UVar7 = Vector2D__ToVector2(__this_00);
									if (pVVar4 == (Vector2D_o *)0x0) goto LAB_1805a048f;
									UVar8 = Vector2D__ToVector2(pVVar4);
									fStack_b0 = UVar7.x;
									fStack_a8 = UVar8.x;
									if (fStack_b0 == fStack_a8) {
										fStack_ac = UVar7.y;
										fStack_a4 = UVar8.y;
										if (fStack_ac == fStack_a4) {
											UnityEngine_Debug__LogWarning((Il2CppObject *)"Slicer2D: Slicing through the point");
											this->type = 1;
											goto LAB_1805a0270;
										}
									}
								}
								pSVar6 = this->points;
								if (pSVar6 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805a0499;
								FUN_180001f30(pSVar6,pVVar4,Method_System_Collections_Generic_List<Vector2D>_Add__);
								if (pSVar5 == (System_Collections_Generic_List_ComplexSlicerSplit__o *)0x0) goto LAB_1805a0494;
								FUN_180001f30(pSVar5,this,Method_System_Collections_Generic_List<ComplexSlicerSplit>_Add__);
								bVar2 = bVar2 == false;
								goto LAB_1805a0270;
							}
							this = (ComplexSlicerSplit_o *)thunk_FUN_1802f0450(ComplexSlicerSplit_TypeInfo);
							ComplexSlicerSplit___ctor(this);
							if (this == (ComplexSlicerSplit_o *)0x0) goto LAB_1805a048a;
							pSVar6 = this->points;
							if (pSVar6 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805a0484;
							FUN_180001f30(pSVar6,pVVar4,Method_System_Collections_Generic_List<Vector2D>_Add__);
							bVar2 = true;
						} while( true );
					}
				}
			}
		}
	LAB_1805a047e:
		FUN_1802b5710();
	LAB_1805a0484:
		FUN_1802b5710();
	LAB_1805a048a:
		FUN_1802b5710();
	LAB_1805a048f:
		FUN_1802b5710();
	LAB_1805a0494:
		FUN_1802b5710();
	LAB_1805a0499:
		FUN_1802b5710();
	LAB_1805a049e:
		FUN_1802b5710();
	LAB_1805a04a3:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar1 = (code *)swi(3);
		pSVar5 = (System_Collections_Generic_List_ComplexSlicerSplit__o *)(*pcVar1)();
		return pSVar5;
	LAB_1805a03da:
		Mathk__Log__ICF1633((Il2CppObject *)auStack_88,Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
		if (bVar2 != false) {
			if ((this == (ComplexSlicerSplit_o *)0x0) || (pSVar6 = this->points,pSVar6 == (System_Collections_Generic_List_Vector2D__o *)0x0)) goto LAB_1805a047e;
			FUN_180001f30(pSVar6,line->B,Method_System_Collections_Generic_List<Vector2D>_Add__);
		}
		index = index + 1;
		goto LAB_1805a0186;
	}

	// RVA: 0x5A04B0 Offset: 0x59F8B0 VA: 0x1805A04B0
	public void .ctor()
	{
		// Ghidra: void ComplexSlicerSplit___ctor(ComplexSlicerSplit_o *this, MethodInfo *method)
		System_Collections_Generic_List_Vector2D__o *__this_00;

		if (DAT_18344297c == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
			DAT_18344297c = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_Vector2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
		this->points = __this_00;
		thunk_FUN_180331db0(&this->fields);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}

// Namespace: 
public enum ComplexSlicerSplit.Type // TypeDefIndex: 1204
{
	// Fields
	public int value__; // 0x0
	public const ComplexSlicerSplit.Type Normal = 0;
	public const ComplexSlicerSplit.Type SingleVertexCollision = 1;
}
