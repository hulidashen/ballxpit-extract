// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PreparePolygon
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PreparePolygon : MonoBehaviour // TypeDefIndex: 1244
{
	// Fields
	private static float precision; // 0x0
	private static Vector2D pairA; // 0x8
	private static Vector2D pairC; // 0x10
	private static Vector2D vecA; // 0x18
	private static Vector2D vecC; // 0x20
	private static DoublePair2D pair; // 0x28
	private static Pair2D pair0; // 0x30
	private static Pair2D pair1; // 0x38

	// Methods

	// RVA: 0x5AC060 Offset: 0x5AB460 VA: 0x1805AC060
	public static List<Vector2D> Get(Polygon2D polygon, float multiplier = 1)
	{
		// Ghidra: System_Collections_Generic_List_Vector2D__o * PreparePolygon__Get(Polygon2D_o *polygon, float multiplier, MethodInfo *method)
		DoublePair2D_o *pDVar1;
		Pair2D_o *pPVar2;
		Pair2D_o *lineB;
		code *pcVar3;
		int32_t iVar4;
		Polygon2D_o *this;
		Vector2D_o *pVVar5;
		Vector2D_o *pVVar6;
		System_Collections_Generic_List_Vector2D__o *pSVar7;
		int index;
		int index_00;
		double rot;
		double rot_00;

		if (DAT_1834429f4 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_IndexOf__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
			FUN_1802b54c0(&Math2D_TypeInfo);
			FUN_1802b54c0(&Polygon2D_TypeInfo);
			FUN_1802b54c0(&PreparePolygon_TypeInfo);
			DAT_1834429f4 = '\x01';
		}
		this = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
		Polygon2D___ctor(this);
		if (polygon != (Polygon2D_o *)0x0) {
			Polygon2D__Normalize(polygon);
			index_00 = 0;
			while (pSVar7 = polygon->pointsList,pSVar7 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
				if (pSVar7->_size <= index_00) {
					if (this != (Polygon2D_o *)0x0) {
						return this->pointsList;
					}
					break;
				}
				pVVar5 = (Vector2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Vector2D>_get_Item__);
				pSVar7 = polygon->pointsList;
				if (pSVar7 == (System_Collections_Generic_List_Vector2D__o *)0x0) break;
				iVar4 = System_Collections_Generic_List<object>__IndexOf((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pVVar5,(MethodInfo_13D2B00 *)Method_System_Collections_Generic_List<Vector2D>_IndexOf__);
				index = iVar4 + -1;
				pSVar7 = polygon->pointsList;
				if (index < 0) {
					if (pSVar7 == (System_Collections_Generic_List_Vector2D__o *)0x0) break;
					index = index + pSVar7->_size;
				}
				else if (pSVar7 == (System_Collections_Generic_List_Vector2D__o *)0x0) break;
				iVar4 = iVar4 + 1;
				if (pSVar7->_size <= iVar4) {
					pSVar7 = polygon->pointsList;
					if (pSVar7 == (System_Collections_Generic_List_Vector2D__o *)0x0) break;
					iVar4 = iVar4 - pSVar7->_size;
				}
				pSVar7 = polygon->pointsList;
				pDVar1 = PreparePolygon_TypeInfo->static_fields->pair;
				if ((pSVar7 == (System_Collections_Generic_List_Vector2D__o *)0x0) || (pVVar6 = (Vector2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Vector2D>_get_Item__),pDVar1 == (DoublePair2D_o *)0x0)) break;
				pDVar1->A = pVVar6;
				thunk_FUN_180331db0(&pDVar1->fields,pVVar6);
				pDVar1 = PreparePolygon_TypeInfo->static_fields->pair;
				if (pDVar1 == (DoublePair2D_o *)0x0) break;
				pDVar1->B = pVVar5;
				thunk_FUN_180331db0(&pDVar1->B,pVVar5);
				pDVar1 = PreparePolygon_TypeInfo->static_fields->pair;
				pSVar7 = polygon->pointsList;
				if ((pSVar7 == (System_Collections_Generic_List_Vector2D__o *)0x0) || (pVVar5 = (Vector2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,iVar4,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Vector2D>_get_Item__),pDVar1 == (DoublePair2D_o *)0x0)) break;
				pDVar1->C = pVVar5;
				thunk_FUN_180331db0(&pDVar1->C,pVVar5);
				pDVar1 = PreparePolygon_TypeInfo->static_fields->pair;
				if (pDVar1 == (DoublePair2D_o *)0x0) break;
				rot = Vector2D__Atan2(pDVar1->B,pDVar1->A);
				pDVar1 = PreparePolygon_TypeInfo->static_fields->pair;
				if (pDVar1 == (DoublePair2D_o *)0x0) break;
				rot_00 = Vector2D__Atan2(pDVar1->B,pDVar1->C);
				pVVar5 = PreparePolygon_TypeInfo->static_fields->pairA;
				pDVar1 = PreparePolygon_TypeInfo->static_fields->pair;
				if (((pDVar1 == (DoublePair2D_o *)0x0) || (pVVar6 = pDVar1->A, pVVar6 == (Vector2D_o *)0x0)) || (pVVar5 == (Vector2D_o *)0x0)) break;
				pVVar5->x = pVVar6->x;
				pVVar5 = PreparePolygon_TypeInfo->static_fields->pairA;
				pDVar1 = PreparePolygon_TypeInfo->static_fields->pair;
				if (((pDVar1 == (DoublePair2D_o *)0x0) || (pVVar6 = pDVar1->A, pVVar6 == (Vector2D_o *)0x0)) || (pVVar5 == (Vector2D_o *)0x0)) break;
				pVVar5->y = pVVar6->y;
				pVVar5 = PreparePolygon_TypeInfo->static_fields->pairA;
				if (pVVar5 == (Vector2D_o *)0x0) break;
				Vector2D__Push(pVVar5,rot - 1.570796370506287,(double)(multiplier * PreparePolygon_TypeInfo->static_fields->precision));
				pVVar5 = PreparePolygon_TypeInfo->static_fields->pairC;
				pDVar1 = PreparePolygon_TypeInfo->static_fields->pair;
				if (((pDVar1 == (DoublePair2D_o *)0x0) || (pVVar6 = pDVar1->C, pVVar6 == (Vector2D_o *)0x0)) || (pVVar5 == (Vector2D_o *)0x0)) break;
				pVVar5->x = pVVar6->x;
				pVVar5 = PreparePolygon_TypeInfo->static_fields->pairC;
				pDVar1 = PreparePolygon_TypeInfo->static_fields->pair;
				if (((pDVar1 == (DoublePair2D_o *)0x0) || (pVVar6 = pDVar1->C, pVVar6 == (Vector2D_o *)0x0)) || (pVVar5 == (Vector2D_o *)0x0)) break;
				pVVar5->y = pVVar6->y;
				pVVar5 = PreparePolygon_TypeInfo->static_fields->pairC;
				if (pVVar5 == (Vector2D_o *)0x0) break;
				Vector2D__Push(pVVar5,rot_00 + 1.570796370506287,(double)(multiplier * PreparePolygon_TypeInfo->static_fields->precision));
				pVVar5 = PreparePolygon_TypeInfo->static_fields->vecA;
				pDVar1 = PreparePolygon_TypeInfo->static_fields->pair;
				if (((pDVar1 == (DoublePair2D_o *)0x0) || (pVVar6 = pDVar1->B, pVVar6 == (Vector2D_o *)0x0)) || (pVVar5 == (Vector2D_o *)0x0)) break;
				pVVar5->x = pVVar6->x;
				pVVar5 = PreparePolygon_TypeInfo->static_fields->vecA;
				pDVar1 = PreparePolygon_TypeInfo->static_fields->pair;
				if (((pDVar1 == (DoublePair2D_o *)0x0) || (pVVar6 = pDVar1->B, pVVar6 == (Vector2D_o *)0x0)) || (pVVar5 == (Vector2D_o *)0x0)) break;
				pVVar5->y = pVVar6->y;
				pVVar5 = PreparePolygon_TypeInfo->static_fields->vecA;
				if (pVVar5 == (Vector2D_o *)0x0) break;
				Vector2D__Push(pVVar5,rot - 1.570796370506287,(double)(multiplier * PreparePolygon_TypeInfo->static_fields->precision));
				pVVar5 = PreparePolygon_TypeInfo->static_fields->vecA;
				if (pVVar5 == (Vector2D_o *)0x0) break;
				Vector2D__Push(pVVar5,rot,100.0);
				pVVar5 = PreparePolygon_TypeInfo->static_fields->vecC;
				pDVar1 = PreparePolygon_TypeInfo->static_fields->pair;
				if (((pDVar1 == (DoublePair2D_o *)0x0) || (pVVar6 = pDVar1->B, pVVar6 == (Vector2D_o *)0x0)) || (pVVar5 == (Vector2D_o *)0x0)) break;
				pVVar5->x = pVVar6->x;
				pVVar5 = PreparePolygon_TypeInfo->static_fields->vecC;
				pDVar1 = PreparePolygon_TypeInfo->static_fields->pair;
				if (((pDVar1 == (DoublePair2D_o *)0x0) || (pVVar6 = pDVar1->B, pVVar6 == (Vector2D_o *)0x0)) || (pVVar5 == (Vector2D_o *)0x0)) break;
				pVVar5->y = pVVar6->y;
				pVVar5 = PreparePolygon_TypeInfo->static_fields->vecC;
				if (pVVar5 == (Vector2D_o *)0x0) break;
				Vector2D__Push(pVVar5,rot_00 + 1.570796370506287,(double)(multiplier * PreparePolygon_TypeInfo->static_fields->precision));
				pVVar5 = PreparePolygon_TypeInfo->static_fields->vecC;
				if (pVVar5 == (Vector2D_o *)0x0) break;
				Vector2D__Push(pVVar5,rot_00,100.0);
				pPVar2 = PreparePolygon_TypeInfo->static_fields->pair0;
				if (pPVar2 == (Pair2D_o *)0x0) break;
				pPVar2->A = PreparePolygon_TypeInfo->static_fields->pairA;
				thunk_FUN_180331db0(&pPVar2->fields);
				pPVar2 = PreparePolygon_TypeInfo->static_fields->pair0;
				if (pPVar2 == (Pair2D_o *)0x0) break;
				pPVar2->B = PreparePolygon_TypeInfo->static_fields->vecA;
				thunk_FUN_180331db0(&pPVar2->B);
				pPVar2 = PreparePolygon_TypeInfo->static_fields->pair1;
				if (pPVar2 == (Pair2D_o *)0x0) break;
				pPVar2->A = PreparePolygon_TypeInfo->static_fields->pairC;
				thunk_FUN_180331db0(&pPVar2->fields);
				pPVar2 = PreparePolygon_TypeInfo->static_fields->pair1;
				if (pPVar2 == (Pair2D_o *)0x0) break;
				pPVar2->B = PreparePolygon_TypeInfo->static_fields->vecC;
				thunk_FUN_180331db0(&pPVar2->B);
				pPVar2 = PreparePolygon_TypeInfo->static_fields->pair0;
				lineB = PreparePolygon_TypeInfo->static_fields->pair1;
				pVVar5 = Math2D__GetPointLineIntersectLine(pPVar2,lineB);
				if (pVVar5 != (Vector2D_o *)0x0) {
					if (this == (Polygon2D_o *)0x0) break;
					Polygon2D__AddPoint(this,pVVar5);
				}
				index_00 = index_00 + 1;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pSVar7 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar3)();
		return pSVar7;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}

	// RVA: 0x5AC790 Offset: 0x5ABB90 VA: 0x1805AC790
	private static void .cctor()
	{
		// Ghidra: void PreparePolygon___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		Vector2D_o *pVVar4;
		Vector2D_o *pVVar5;
		Vector2D_o *pVVar6;
		DoublePair2D_o *msg;
		Pair2D_o *pPVar7;
		uint uVar8;

		if (DAT_1834429f5 == '\0') {
			FUN_1802b54c0(&DoublePair2D_TypeInfo);
			FUN_1802b54c0(&Pair2D_TypeInfo);
			FUN_1802b54c0(&PreparePolygon_TypeInfo);
			DAT_1834429f5 = '\x01';
		}
		PreparePolygon_TypeInfo->static_fields->precision = 0.001;
		pVVar4 = Vector2D__Zero();
		PreparePolygon_TypeInfo->static_fields->pairA = pVVar4;
		thunk_FUN_180331db0(&PreparePolygon_TypeInfo->static_fields->pairA,pVVar4);
		pVVar4 = Vector2D__Zero();
		PreparePolygon_TypeInfo->static_fields->pairC = pVVar4;
		thunk_FUN_180331db0(&PreparePolygon_TypeInfo->static_fields->pairC,pVVar4);
		pVVar4 = Vector2D__Zero();
		PreparePolygon_TypeInfo->static_fields->vecA = pVVar4;
		thunk_FUN_180331db0(&PreparePolygon_TypeInfo->static_fields->vecA,pVVar4);
		pVVar4 = Vector2D__Zero();
		PreparePolygon_TypeInfo->static_fields->vecC = pVVar4;
		thunk_FUN_180331db0();
		pVVar4 = Vector2D__Zero();
		pVVar5 = Vector2D__Zero();
		pVVar6 = Vector2D__Zero();
		msg = (DoublePair2D_o *)thunk_FUN_1802f0450(DoublePair2D_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		msg->A = pVVar4;
		thunk_FUN_180331db0(&msg->fields,pVVar4);
		msg->B = pVVar5;
		thunk_FUN_180331db0(&msg->B,pVVar5);
		msg->C = pVVar6;
		thunk_FUN_180331db0(&msg->C,pVVar6);
		PreparePolygon_TypeInfo->static_fields->pair = msg;
		thunk_FUN_180331db0();
		pVVar4 = Vector2D__Zero();
		pVVar5 = Vector2D__Zero();
		pPVar7 = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)pPVar7);
		pPVar7->A = pVVar4;
		thunk_FUN_180331db0(&pPVar7->fields,pVVar4);
		pPVar7->B = pVVar5;
		thunk_FUN_180331db0(&pPVar7->B,pVVar5);
		PreparePolygon_TypeInfo->static_fields->pair0 = pPVar7;
		thunk_FUN_180331db0();
		pVVar4 = Vector2D__Zero();
		pVVar5 = Vector2D__Zero();
		pPVar7 = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)pPVar7);
		pPVar7->A = pVVar4;
		thunk_FUN_180331db0(&pPVar7->fields,pVVar4);
		pPVar7->B = pVVar5;
		thunk_FUN_180331db0(&pPVar7->B,pVVar5);
		PreparePolygon_TypeInfo->static_fields->pair1 = pPVar7;
		if (_DAT_183459b48 != 0) {
			uVar8 = (uint)((ulonglong)&PreparePolygon_TypeInfo->static_fields->pair1 >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}
}
