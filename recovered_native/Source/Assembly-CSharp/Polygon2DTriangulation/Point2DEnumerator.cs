// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Polygon2DTriangulation.Point2DEnumerator
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Polygon2DTriangulation
public class Point2DEnumerator : IEnumerator<Point2D>, IEnumerator, IDisposable // TypeDefIndex: 1563
{
	// Fields
	protected IList<Point2D> mPoints; // 0x10
	protected int position; // 0x18

	// Properties
	private object System.Collections.IEnumerator.Current { get; }
	public Point2D Current { get; }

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

	// RVA: 0x656F20 Offset: 0x656320 VA: 0x180656F20 Slot: 6
	public bool MoveNext()
	{
		// Ghidra: bool Polygon2DTriangulation_Point2DEnumerator__MoveNext(Polygon2DTriangulation_Point2DEnumerator_o *this, MethodInfo *method)
		code *pcVar1;
		undefined uVar2;
		int iVar3;
		int iVar4;

		if (DAT_183442feb == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Point2D>_TypeInfo);
			DAT_183442feb = '\x01';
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

	// RVA: 0x656F80 Offset: 0x656380 VA: 0x180656F80 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * Polygon2DTriangulation_Point2DEnumerator__System_Collections_IEnumerator_get_Current(Polygon2DTriangulation_Point2DEnumerator_o *this, MethodInfo *method)
		ushort uVar1;
		int iVar2;
		uint uVar3;
		System_Collections_Generic_IList_Point2D__o *pSVar4;
		System_Collections_Generic_IList_Point2D__c *pSVar5;
		Il2CppRuntimeInterfaceOffsetPair *pIVar6;
		code *pcVar7;
		int iVar8;
		VirtualInvokeData *pVVar9;
		Il2CppObject *pIVar10;
		ushort uVar11;

		if (DAT_183442fec == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Point2D>_TypeInfo);
			FUN_1802b54c0();
			DAT_183442fec = '\x01';
		}
		if (this->position < 0) {
			return (Il2CppObject *)0x0;
		}
		iVar2 = this->position;
		if (this->mPoints != (System_Collections_Generic_IList_Point2D__o *)0x0) {
			iVar8 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo);
			if (iVar8 <= iVar2) {
				return (Il2CppObject *)0x0;
			}
			pSVar4 = this->mPoints;
			uVar3 = this->position;
			if (pSVar4 != (System_Collections_Generic_IList_Point2D__o *)0x0) {
				pSVar5 = pSVar4->klass;
				uVar11 = 0;
				uVar1._0_1_ = (pSVar5->_2).rank;
				uVar1._1_1_ = (pSVar5->_2).minimumAlignment;
				if (uVar1 != 0) {
					pIVar6 = (pSVar5->_1).interfaceOffsets;
					do {
						if (pIVar6[uVar11].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<Point2D>_TypeInfo) {
							pVVar9 = pSVar5->vtable + pIVar6[uVar11].offset;
							goto LAB_180657042;
						}
						uVar11 = uVar11 + 1;
					} while (uVar11 < uVar1);
				}
				pVVar9 = (VirtualInvokeData *)FUN_1802b2550(pSVar4,System_Collections_Generic_IList<Point2D>_TypeInfo,0);
	LAB_180657042:
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				pIVar10 = (Il2CppObject *)(*pVVar9->methodPtr)(pSVar4,(ulonglong)uVar3,pVVar9->method,pVVar9->methodPtr);
				return pIVar10;
			}
		}
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		pIVar10 = (Il2CppObject *)(*pcVar7)();
		return pIVar10;
	}

	// RVA: 0x657090 Offset: 0x656490 VA: 0x180657090 Slot: 4
	public Point2D get_Current()
	{
		// Ghidra: Polygon2DTriangulation_Point2D_o * Polygon2DTriangulation_Point2DEnumerator__get_Current(Polygon2DTriangulation_Point2DEnumerator_o *this, MethodInfo *method)
		ushort uVar1;
		int iVar2;
		uint uVar3;
		System_Collections_Generic_IList_Point2D__o *pSVar4;
		System_Collections_Generic_IList_Point2D__c *pSVar5;
		Il2CppRuntimeInterfaceOffsetPair *pIVar6;
		code *pcVar7;
		int iVar8;
		VirtualInvokeData *pVVar9;
		Polygon2DTriangulation_Point2D_o *pPVar10;
		ushort uVar11;

		if (DAT_183442fec == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Point2D>_TypeInfo);
			FUN_1802b54c0();
			DAT_183442fec = '\x01';
		}
		if (this->position < 0) {
			return (Polygon2DTriangulation_Point2D_o *)0x0;
		}
		iVar2 = this->position;
		if (this->mPoints != (System_Collections_Generic_IList_Point2D__o *)0x0) {
			iVar8 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo);
			if (iVar8 <= iVar2) {
				return (Polygon2DTriangulation_Point2D_o *)0x0;
			}
			pSVar4 = this->mPoints;
			uVar3 = this->position;
			if (pSVar4 != (System_Collections_Generic_IList_Point2D__o *)0x0) {
				pSVar5 = pSVar4->klass;
				uVar11 = 0;
				uVar1._0_1_ = (pSVar5->_2).rank;
				uVar1._1_1_ = (pSVar5->_2).minimumAlignment;
				if (uVar1 != 0) {
					pIVar6 = (pSVar5->_1).interfaceOffsets;
					do {
						if (pIVar6[uVar11].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<Point2D>_TypeInfo) {
							pVVar9 = pSVar5->vtable + pIVar6[uVar11].offset;
							goto LAB_180657152;
						}
						uVar11 = uVar11 + 1;
					} while (uVar11 < uVar1);
				}
				pVVar9 = (VirtualInvokeData *)FUN_1802b2550(pSVar4,System_Collections_Generic_IList<Point2D>_TypeInfo,0);
	LAB_180657152:
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				pPVar10 = (Polygon2DTriangulation_Point2D_o *)(*pVVar9->methodPtr)(pSVar4,(ulonglong)uVar3,pVVar9->method,pVVar9->methodPtr);
				return pPVar10;
			}
		}
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		pPVar10 = (Polygon2DTriangulation_Point2D_o *)(*pcVar7)();
		return pPVar10;
	}
}
