// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Polygon2DTriangulation.PointGenerator
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Polygon2DTriangulation
public class PointGenerator // TypeDefIndex: 1554
{
	// Fields
	private static readonly Random RNG; // 0x0

	// Methods

	// RVA: 0x6440A0 Offset: 0x6434A0 VA: 0x1806440A0
	public static List<TriangulationPoint> UniformDistribution(int n, double scale)
	{
		// Ghidra: System_Collections_Generic_List_TriangulationPoint__o * Polygon2DTriangulation_PointGenerator__UniformDistribution(int32_t n, double scale, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		System_Random_o *pSVar3;
		Polygon2DTriangulation_TriangulationPoint_array *pPVar4;
		code *pcVar5;
		double dVar6;
		double dVar7;
		MethodInfo *pMVar8;
		System_Collections_Generic_List_TriangulationPoint__o *pSVar9;
		Polygon2DTriangulation_TriangulationPoint_o *this;
		int iVar10;

		if (DAT_183442f9f == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<TriangulationPoint>_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_PointGenerator_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
			DAT_183442f9f = '\x01';
		}
		pSVar9 = (System_Collections_Generic_List_TriangulationPoint__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<TriangulationPoint>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar9,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<TriangulationPoint>__ctor__);
		iVar10 = 0;
		if (0 < n) {
			do {
				pSVar3 = Polygon2DTriangulation_PointGenerator_TypeInfo->static_fields->RNG;
				if (pSVar3 == (System_Random_o *)0x0) {
	LAB_18064429c:
					FUN_1802b5710();
					pcVar5 = (code *)swi(3);
					pSVar9 = (System_Collections_Generic_List_TriangulationPoint__o *)(*pcVar5)();
					return pSVar9;
				}
				dVar7 = (double)pSVar3->NextDouble() /*virtual slot 8*/;
				pSVar3 = Polygon2DTriangulation_PointGenerator_TypeInfo->static_fields->RNG;
				if (pSVar3 == (System_Random_o *)0x0) goto LAB_18064429c;
				dVar6 = (double)pSVar3->NextDouble() /*virtual slot 8*/;
				this = (Polygon2DTriangulation_TriangulationPoint_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_TriangulationPoint_TypeInfo);
				Polygon2DTriangulation_TriangulationPoint___ctor(this,(0.5 - dVar7) * scale,(0.5 - dVar6) * scale);
				pMVar8 = Method_System_Collections_Generic_List<TriangulationPoint>_Add__;
				if (pSVar9 == (System_Collections_Generic_List_TriangulationPoint__o *)0x0) goto LAB_18064429c;
				piVar1 = &pSVar9->_version;
				*piVar1 = *piVar1 + 1;
				pPVar4 = pSVar9->_items;
				if (pPVar4 == (Polygon2DTriangulation_TriangulationPoint_array *)0x0) goto LAB_18064429c;
				uVar2 = pSVar9->_size;
				if (uVar2 < *(uint *)&pPVar4->max_length) {
					pSVar9->_size = uVar2 + 1;
					if (*(uint *)&pPVar4->max_length <= uVar2) {
						FUN_1802b5700();
						pcVar5 = (code *)swi(3);
						pSVar9 = (System_Collections_Generic_List_TriangulationPoint__o *)(*pcVar5)();
						return pSVar9;
					}
					pPVar4->m_Items[(int)uVar2] = this;
					thunk_FUN_180331db0(pPVar4->m_Items + (int)uVar2,this);
				}
				else {
					System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar9,(Il2CppObject *)this,(MethodInfo_13CF940 *)pMVar8->klass->rgctx_data[0xe].method);
				}
				iVar10 = iVar10 + 1;
			} while (iVar10 < n);
		}
		return pSVar9;
	}

	// RVA: 0x6442B0 Offset: 0x6436B0 VA: 0x1806442B0
	public static List<TriangulationPoint> UniformGrid(int n, double scale)
	{
		// Ghidra: System_Collections_Generic_List_TriangulationPoint__o * Polygon2DTriangulation_PointGenerator__UniformGrid(int32_t n, double scale, MethodInfo *method)
		code *pcVar1;
		System_Collections_Generic_List_TriangulationPoint__o *pSVar2;
		Polygon2DTriangulation_TriangulationPoint_o *this;
		int iVar3;
		int iVar4;

		if (DAT_183442fa0 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<TriangulationPoint>_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
			DAT_183442fa0 = '\x01';
		}
		pSVar2 = (System_Collections_Generic_List_TriangulationPoint__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<TriangulationPoint>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar2,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<TriangulationPoint>__ctor__);
		if (0 < n + 1) {
			iVar3 = 0;
			do {
				iVar4 = 0;
				do {
					this = (Polygon2DTriangulation_TriangulationPoint_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_TriangulationPoint_TypeInfo);
					Polygon2DTriangulation_TriangulationPoint___ctor(this,scale * 0.5 - (double)iVar3 * (scale / (double)n),scale * 0.5 - (double)iVar4 * (scale / (double)n));
					if (pSVar2 == (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
						FUN_1802b5710();
						pcVar1 = (code *)swi(3);
						pSVar2 = (System_Collections_Generic_List_TriangulationPoint__o *)(*pcVar1)();
						return pSVar2;
					}
					FUN_180001f30(pSVar2,this,Method_System_Collections_Generic_List<TriangulationPoint>_Add__);
					iVar4 = iVar4 + 1;
				} while (iVar4 < n + 1);
				iVar3 = iVar3 + 1;
			} while (iVar3 < n + 1);
		}
		return pSVar2;
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x644420 Offset: 0x643820 VA: 0x180644420
	private static void .cctor()
	{
		// Ghidra: void Polygon2DTriangulation_PointGenerator___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		System_Random_o *this;
		uint uVar4;

		if (DAT_183442fa1 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_PointGenerator_TypeInfo);
			FUN_1802b54c0(&System_Random_TypeInfo);
			DAT_183442fa1 = '\x01';
		}
		this = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
		System_Random___ctor(this);
		Polygon2DTriangulation_PointGenerator_TypeInfo->static_fields->RNG = this;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)Polygon2DTriangulation_PointGenerator_TypeInfo->static_fields >> 0xc);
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
}
