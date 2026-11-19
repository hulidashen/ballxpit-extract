// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Polygon2DTriangulation.TriangulationPointEnumerator
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Polygon2DTriangulation
public class TriangulationPointEnumerator : IEnumerator<TriangulationPoint>, IEnumerator, IDisposable // TypeDefIndex: 1550
{
	// Fields
	protected IList<Point2D> mPoints; // 0x10
	protected int position; // 0x18

	// Properties
	private object System.Collections.IEnumerator.Current { get; }
	public TriangulationPoint Current { get; }

	// Methods

	// RVA: 0x64EE50 Offset: 0x64E250 VA: 0x18064EE50
	public void .ctor(IList<Point2D> points)
	{
		// Ghidra: void UnityEngine_Transform_Enumerator___ctor__ICF5(UnityEngine_Transform_Enumerator_o *this, UnityEngine_Transform_o *outer, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->currentIndex = -1;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->outer = outer;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->fields >> 0xc);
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

	// RVA: 0x64ECF0 Offset: 0x64E0F0 VA: 0x18064ECF0 Slot: 6
	public bool MoveNext()
	{
		// Ghidra: bool Polygon2DTriangulation_TriangulationPointEnumerator__MoveNext(Polygon2DTriangulation_TriangulationPointEnumerator_o *this, MethodInfo *method)
		code *pcVar1;
		undefined uVar2;
		int iVar3;
		int iVar4;

		if (DAT_183442f95 == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Point2D>_TypeInfo);
			DAT_183442f95 = '\x01';
		}
		iVar4 = this->position + 1;
		this->position = iVar4;
		if (this->mPoints != (System_Collections_Generic_IList_Point2D__o *)0x0) {
			iVar3 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo);
			return iVar4 < iVar3;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar2 = (*pcVar1)();
		return (bool)uVar2;
	}

	// RVA: 0x64ED50 Offset: 0x64E150 VA: 0x18064ED50 Slot: 8
	public void Reset()
	{
		// Ghidra: void System_Array_ArrayEnumerator__Reset__ICF12(System_Array_ArrayEnumerator_o *this, MethodInfo *method)
		// 注意: 这段机器码被 15 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_index = -1;
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x64ED60 Offset: 0x64E160 VA: 0x18064ED60 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * Polygon2DTriangulation_TriangulationPointEnumerator__System_Collections_IEnumerator_get_Current(Polygon2DTriangulation_TriangulationPointEnumerator_o *this, MethodInfo *method)
		byte bVar1;
		int iVar2;
		System_Collections_Generic_IList_Point2D__o *pSVar3;
		code *pcVar4;
		bool bVar5;
		int iVar6;
		Il2CppObject *pIVar7;
		Il2CppObject *pIVar8;

		if (DAT_183442f96 == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Point2D>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Point2D>_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
			DAT_183442f96 = '\x01';
		}
		if (-1 < this->position) {
			iVar2 = this->position;
			if (this->mPoints == (System_Collections_Generic_IList_Point2D__o *)0x0) {
	LAB_18064ee4a:
				FUN_1802b5710();
				pcVar4 = (code *)swi(3);
				pIVar7 = (Il2CppObject *)(*pcVar4)();
				return pIVar7;
			}
			iVar6 = FUN_180001de0(0);
			if (iVar2 < iVar6) {
				pSVar3 = this->mPoints;
				if (pSVar3 == (System_Collections_Generic_IList_Point2D__o *)0x0) goto LAB_18064ee4a;
				pIVar7 = (Il2CppObject *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,pSVar3,this->position);
				if (pIVar7 != (Il2CppObject *)0x0) {
					bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
					if (((pIVar7->klass->_2).naturalAligment < bVar1) || (bVar5 = true,(pIVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)Polygon2DTriangulation_TriangulationPoint_TypeInfo)) {
						bVar5 = false;
					}
					pIVar8 = (Il2CppObject *)0x0;
					if (bVar5) {
						pIVar8 = pIVar7;
					}
					return pIVar8;
				}
			}
		}
		return (Il2CppObject *)0x0;
	}

	// RVA: 0x64EE90 Offset: 0x64E290 VA: 0x18064EE90 Slot: 4
	public TriangulationPoint get_Current()
	{
		// Ghidra: Polygon2DTriangulation_TriangulationPoint_o * Polygon2DTriangulation_TriangulationPointEnumerator__get_Current(Polygon2DTriangulation_TriangulationPointEnumerator_o *this, MethodInfo *method)
		byte bVar1;
		int iVar2;
		System_Collections_Generic_IList_Point2D__o *pSVar3;
		code *pcVar4;
		bool bVar5;
		int iVar6;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar7;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar8;

		if (DAT_183442f96 == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Point2D>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Point2D>_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
			DAT_183442f96 = '\x01';
		}
		if (this->position < 0) {
			return (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
		}
		iVar2 = this->position;
		if (this->mPoints != (System_Collections_Generic_IList_Point2D__o *)0x0) {
			iVar6 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo);
			if (iVar6 <= iVar2) {
				return (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
			}
			pSVar3 = this->mPoints;
			if (pSVar3 != (System_Collections_Generic_IList_Point2D__o *)0x0) {
				pPVar7 = (Polygon2DTriangulation_TriangulationPoint_o *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,pSVar3,this->position);
				pPVar8 = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
				if (pPVar7 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
					bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
					if (((pPVar7->klass->_2).naturalAligment < bVar1) || (bVar5 = true,(pPVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)Polygon2DTriangulation_TriangulationPoint_TypeInfo)) {
						bVar5 = false;
					}
					if (bVar5) {
						pPVar8 = pPVar7;
					}
				}
				return pPVar8;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pPVar8 = (Polygon2DTriangulation_TriangulationPoint_o *)(*pcVar4)();
		return pPVar8;
	}
}
