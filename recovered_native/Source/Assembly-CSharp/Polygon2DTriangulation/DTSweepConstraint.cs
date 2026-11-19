// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Polygon2DTriangulation.DTSweepConstraint
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Polygon2DTriangulation
public class DTSweepConstraint : TriangulationConstraint // TypeDefIndex: 1525
{
	// Methods

	// RVA: 0x63B170 Offset: 0x63A570 VA: 0x18063B170
	public void .ctor(TriangulationPoint p1, TriangulationPoint p2)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweepConstraint___ctor(Polygon2DTriangulation_DTSweepConstraint_o *this, Polygon2DTriangulation_TriangulationPoint_o *p1, Polygon2DTriangulation_TriangulationPoint_o *p2, MethodInfo *method)
		int32_t *piVar1;
		ulonglong *puVar2;
		ulonglong uVar3;
		ulonglong uVar4;
		Polygon2DTriangulation_DTSweepConstraint_array *pPVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar8;
		System_Collections_Generic_List_DTSweepConstraint__o *pSVar9;
		uint uVar10;

		Polygon2DTriangulation_TriangulationConstraint___ctor((Polygon2DTriangulation_TriangulationConstraint_o *)this,p1,p2);
		pPVar8 = Polygon2DTriangulation_TriangulationConstraint__get_Q((Polygon2DTriangulation_TriangulationConstraint_o *)this);
		if (pPVar8 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
			if (DAT_183442f92 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<DTSweepConstraint>_Add__);
				FUN_1802b54c0(&Method_System_Collections_Generic_List<DTSweepConstraint>__ctor__);
				FUN_1802b54c0(&System_Collections_Generic_List<DTSweepConstraint>_TypeInfo);
				DAT_183442f92 = '\x01';
			}
			if (pPVar8->_Edges_k__BackingField == (System_Collections_Generic_List_DTSweepConstraint__o *)0x0) {
				pSVar9 = (System_Collections_Generic_List_DTSweepConstraint__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<DTSweepConstraint>_TypeInfo);
				System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar9,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<DTSweepConstraint>__ctor__);
				pPVar8->_Edges_k__BackingField = pSVar9;
				thunk_FUN_180331db0(&pPVar8->_Edges_k__BackingField,pSVar9);
			}
			pMVar7 = Method_System_Collections_Generic_List<DTSweepConstraint>_Add__;
			pSVar9 = pPVar8->_Edges_k__BackingField;
			if (pSVar9 != (System_Collections_Generic_List_DTSweepConstraint__o *)0x0) {
				piVar1 = &pSVar9->_version;
				*piVar1 = *piVar1 + 1;
				pPVar5 = pSVar9->_items;
				if (pPVar5 != (Polygon2DTriangulation_DTSweepConstraint_array *)0x0) {
					uVar10 = pSVar9->_size;
					if (*(uint *)&pPVar5->max_length <= uVar10) {
						System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar9,(Il2CppObject *)this,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
						return;
					}
					pSVar9->_size = uVar10 + 1;
					if (*(uint *)&pPVar5->max_length <= uVar10) {
						FUN_1802b5700();
						pcVar6 = (code *)swi(3);
						(*pcVar6)();
						return;
					}
					pPVar5->m_Items[(int)uVar10] = this;
					if (_DAT_183459b48 != 0) {
						uVar10 = (uint)((ulonglong)(pPVar5->m_Items + (int)uVar10) >> 0xc);
						puVar2 = (ulonglong *)((ulonglong)((uVar10 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
						do {
							uVar4 = *puVar2;
							LOCK();
							uVar3 = *puVar2;
							if (uVar4 == uVar3) {
								*puVar2 = uVar4 | 1L << (uVar10 & 0x3f);
							}
							UNLOCK();
						} while (uVar4 != uVar3);
					}
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}
}
