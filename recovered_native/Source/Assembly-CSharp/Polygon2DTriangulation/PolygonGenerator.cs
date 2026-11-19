// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Polygon2DTriangulation.PolygonGenerator
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Polygon2DTriangulation
public class PolygonGenerator // TypeDefIndex: 1553
{
	// Fields
	private static readonly Random RNG; // 0x0
	private static double PI_2; // 0x8

	// Methods

	// RVA: 0x646060 Offset: 0x645460 VA: 0x180646060
	public static Polygon RandomCircleSweep(double scale, int vertexCount)
	{
		// Ghidra: Polygon2DTriangulation_Polygon_o * Polygon2DTriangulation_PolygonGenerator__RandomCircleSweep(double scale, int32_t vertexCount, MethodInfo *method)
		System_Random_o *pSVar1;
		code *pcVar2;
		System_Collections_Generic_IList_PolygonPoint__o *points;
		System_Collections_Generic_IList_PolygonPoint__c *this;
		longlong lVar3;
		Polygon2DTriangulation_Polygon_o *pPVar4;
		undefined8 uVar5;
		uint uVar6;
		System_Collections_Generic_IList_PolygonPoint__o *pSVar7;
		double dVar8;
		double dVar9;
		double dVar10;

		if (DAT_183442f9c == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_PolygonGenerator_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_PolygonPoint___TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_PolygonPoint_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_Polygon_TypeInfo);
			DAT_183442f9c = '\x01';
		}
		dVar10 = scale * 0.25;
		points = (System_Collections_Generic_IList_PolygonPoint__o *)FUN_1802b4870(Polygon2DTriangulation_PolygonPoint___TypeInfo,vertexCount);
		uVar6 = 0;
		if (0 < vertexCount) {
			pSVar7 = points + 2;
			do {
				do {
					if ((int)uVar6 % 0xfa == 0) {
						pSVar1 = Polygon2DTriangulation_PolygonGenerator_TypeInfo->static_fields->RNG;
						if (pSVar1 == (System_Random_o *)0x0) goto LAB_180646487;
						dVar8 = (double)pSVar1->NextDouble() /*virtual slot 8*/;
						dVar9 = scale * 0.5;
					}
					else if (uVar6 == ((int)uVar6 / 0x32) * 0x32) {
						pSVar1 = Polygon2DTriangulation_PolygonGenerator_TypeInfo->static_fields->RNG;
						if (pSVar1 == (System_Random_o *)0x0) goto LAB_180646487;
						dVar8 = (double)pSVar1->NextDouble() /*virtual slot 8*/;
						dVar9 = scale / 5.0;
					}
					else {
						pSVar1 = Polygon2DTriangulation_PolygonGenerator_TypeInfo->static_fields->RNG;
						if (pSVar1 == (System_Random_o *)0x0) goto LAB_180646487;
						dVar8 = (double)pSVar1->NextDouble() /*virtual slot 8*/;
						dVar9 = (scale * 25.0) / (double)vertexCount;
					}
					dVar10 = (0.5 - dVar8) * dVar9 + dVar10;
					if (scale * 0.5 < dVar10) {
						dVar10 = scale * 0.5;
					}
					if (dVar10 < scale / 10.0) {
						dVar10 = scale / 10.0;
					}
				} while ((dVar10 < scale / 10.0) || (scale * 0.5 < dVar10));
				dVar8 = Polygon2DTriangulation_PolygonGenerator_TypeInfo->static_fields->PI_2;
				dVar9 = (double)FUN_18034dec0(((double)uVar6 * Polygon2DTriangulation_PolygonGenerator_TypeInfo->static_fields->PI_2) / (double)vertexCount);
				this = (System_Collections_Generic_IList_PolygonPoint__c *)thunk_FUN_1802f0450(Polygon2DTriangulation_PolygonPoint_TypeInfo);
				dVar8 = (double)FUN_18034d940(((double)uVar6 * dVar8) / (double)vertexCount);
				Polygon2DTriangulation_PolygonPoint___ctor((Polygon2DTriangulation_PolygonPoint_o *)this,dVar8 * dVar10,dVar9 * dVar10);
				if (points == (System_Collections_Generic_IList_PolygonPoint__o *)0x0) {
	LAB_180646487:
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					pPVar4 = (Polygon2DTriangulation_Polygon_o *)(*pcVar2)();
					return pPVar4;
				}
				if ((this != (System_Collections_Generic_IList_PolygonPoint__c *)0x0) && (lVar3 = thunk_FUN_1802ef2d0(this,(points->klass->_1).element_class), lVar3 == 0)) {
					uVar5 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar5,0);
					pcVar2 = (code *)swi(3);
					pPVar4 = (Polygon2DTriangulation_Polygon_o *)(*pcVar2)();
					return pPVar4;
				}
				if (*(uint *)&points[1].monitor <= uVar6) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					pPVar4 = (Polygon2DTriangulation_Polygon_o *)(*pcVar2)();
					return pPVar4;
				}
				pSVar7->klass = this;
				thunk_FUN_180331db0(&points[2].klass + (int)uVar6,this);
				uVar6 = uVar6 + 1;
				pSVar7 = (System_Collections_Generic_IList_PolygonPoint__o *)&pSVar7->monitor;
			} while ((int)uVar6 < vertexCount);
		}
		pPVar4 = (Polygon2DTriangulation_Polygon_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Polygon_TypeInfo);
		Polygon2DTriangulation_Polygon___ctor(pPVar4,points);
		return pPVar4;
	}

	// RVA: 0x645D20 Offset: 0x645120 VA: 0x180645D20
	public static Polygon RandomCircleSweep2(double scale, int vertexCount)
	{
		// Ghidra: Polygon2DTriangulation_Polygon_o * Polygon2DTriangulation_PolygonGenerator__RandomCircleSweep2(double scale, int32_t vertexCount, MethodInfo *method)
		System_Random_o *pSVar1;
		code *pcVar2;
		double dVar3;
		System_Collections_Generic_IList_PolygonPoint__o *points;
		System_Collections_Generic_IList_PolygonPoint__c *this;
		longlong lVar4;
		Polygon2DTriangulation_Polygon_o *pPVar5;
		undefined8 uVar6;
		uint uVar7;
		System_Collections_Generic_IList_PolygonPoint__o *pSVar8;
		double dVar9;
		double dVar10;

		if (DAT_183442f9d == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_PolygonGenerator_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_PolygonPoint___TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_PolygonPoint_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_Polygon_TypeInfo);
			DAT_183442f9d = '\x01';
		}
		dVar3 = scale * 0.25;
		points = (System_Collections_Generic_IList_PolygonPoint__o *)FUN_1802b4870(Polygon2DTriangulation_PolygonPoint___TypeInfo,vertexCount);
		uVar7 = 0;
		if (0 < vertexCount) {
			pSVar8 = points + 2;
			do {
				do {
					pSVar1 = Polygon2DTriangulation_PolygonGenerator_TypeInfo->static_fields->RNG;
					if (pSVar1 == (System_Random_o *)0x0) {
	LAB_18064603c:
						FUN_1802b5710();
						pcVar2 = (code *)swi(3);
						pPVar5 = (Polygon2DTriangulation_Polygon_o *)(*pcVar2)();
						return pPVar5;
					}
					dVar9 = (double)pSVar1->NextDouble() /*virtual slot 8*/;
					dVar3 = dVar3 + (0.5 - dVar9) * (scale / 5.0);
					if (scale * 0.5 < dVar3) {
						dVar3 = scale * 0.5;
					}
					if (dVar3 < scale / 10.0) {
						dVar3 = scale / 10.0;
					}
				} while ((dVar3 < scale / 10.0) || (scale * 0.5 < dVar3));
				dVar9 = Polygon2DTriangulation_PolygonGenerator_TypeInfo->static_fields->PI_2;
				dVar10 = (double)FUN_18034dec0(((double)uVar7 * Polygon2DTriangulation_PolygonGenerator_TypeInfo->static_fields->PI_2) / (double)vertexCount);
				this = (System_Collections_Generic_IList_PolygonPoint__c *)thunk_FUN_1802f0450(Polygon2DTriangulation_PolygonPoint_TypeInfo);
				dVar9 = (double)FUN_18034d940(((double)uVar7 * dVar9) / (double)vertexCount);
				Polygon2DTriangulation_PolygonPoint___ctor((Polygon2DTriangulation_PolygonPoint_o *)this,dVar9 * dVar3,dVar10 * dVar3);
				if (points == (System_Collections_Generic_IList_PolygonPoint__o *)0x0) goto LAB_18064603c;
				if (this != (System_Collections_Generic_IList_PolygonPoint__c *)0x0) {
					lVar4 = thunk_FUN_1802ef2d0(this,(points->klass->_1).element_class);
					if (lVar4 == 0) {
						uVar6 = thunk_FUN_1802c9ca0();
						FUN_1802b56d0(uVar6,0);
						pcVar2 = (code *)swi(3);
						pPVar5 = (Polygon2DTriangulation_Polygon_o *)(*pcVar2)();
						return pPVar5;
					}
				}
				if (*(uint *)&points[1].monitor <= uVar7) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					pPVar5 = (Polygon2DTriangulation_Polygon_o *)(*pcVar2)();
					return pPVar5;
				}
				pSVar8->klass = this;
				thunk_FUN_180331db0(&points[2].klass + (int)uVar7,this);
				uVar7 = uVar7 + 1;
				pSVar8 = (System_Collections_Generic_IList_PolygonPoint__o *)&pSVar8->monitor;
			} while ((int)uVar7 < vertexCount);
		}
		pPVar5 = (Polygon2DTriangulation_Polygon_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Polygon_TypeInfo);
		Polygon2DTriangulation_Polygon___ctor(pPVar5,points);
		return pPVar5;
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x6464B0 Offset: 0x6458B0 VA: 0x1806464B0
	private static void .cctor()
	{
		// Ghidra: void Polygon2DTriangulation_PolygonGenerator___cctor(MethodInfo *method)
		System_Random_o *this;

		if (DAT_183442f9e == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_PolygonGenerator_TypeInfo);
			FUN_1802b54c0(&System_Random_TypeInfo);
			DAT_183442f9e = '\x01';
		}
		this = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
		System_Random___ctor(this);
		Polygon2DTriangulation_PolygonGenerator_TypeInfo->static_fields->RNG = this;
		thunk_FUN_180331db0(Polygon2DTriangulation_PolygonGenerator_TypeInfo->static_fields,this);
		Polygon2DTriangulation_PolygonGenerator_TypeInfo->static_fields->PI_2 = 6.283185307179586;
		return;
	}
}
