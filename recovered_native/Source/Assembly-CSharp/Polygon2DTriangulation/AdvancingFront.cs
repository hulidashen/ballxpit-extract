// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Polygon2DTriangulation.AdvancingFront
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Polygon2DTriangulation
public class AdvancingFront // TypeDefIndex: 1522
{
	// Fields
	public AdvancingFrontNode Head; // 0x10
	public AdvancingFrontNode Tail; // 0x18
	protected AdvancingFrontNode Search; // 0x20

	// Methods

	// RVA: 0x636510 Offset: 0x635910 VA: 0x180636510
	public void .ctor(AdvancingFrontNode head, AdvancingFrontNode tail)
	{
		// Ghidra: void Polygon2DTriangulation_AdvancingFront___ctor(Polygon2DTriangulation_AdvancingFront_o *this, Polygon2DTriangulation_AdvancingFrontNode_o *head, Polygon2DTriangulation_AdvancingFrontNode_o *tail, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->Head = head;
		thunk_FUN_180331db0(&this->fields,head);
		this->Tail = tail;
		thunk_FUN_180331db0(&this->Tail,tail);
		this->Search = head;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->Search >> 0xc);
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

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void AddNode(AdvancingFrontNode node)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void RemoveNode(AdvancingFrontNode node)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x6363E0 Offset: 0x6357E0 VA: 0x1806363E0 Slot: 3
	public override string ToString()
	{
		// Ghidra: System_String_o * Polygon2DTriangulation_AdvancingFront__ToString(Polygon2DTriangulation_AdvancingFront_o *this, MethodInfo *method)
		Polygon2DTriangulation_TriangulationPoint_o *pPVar1;
		code *pcVar2;
		double dVar3;
		System_Text_StringBuilder_o *__this_00;
		System_Text_StringBuilder_o *__this_01;
		System_String_o *pSVar4;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar5;

		if (DAT_183442f18 == '\0') {
			FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11935/*"->"*/);
			DAT_183442f18 = '\x01';
		}
		__this_00 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo);
		System_Text_StringBuilder___ctor(__this_00);
		pPVar5 = this->Head;
		if (pPVar5 != this->Tail) {
			do {
				if ((pPVar5 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar1 = pPVar5->Point,pPVar1 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) goto LAB_1806364ff;
				dVar3 = (double)pPVar1->get_X() /*virtual slot 5*/;
				if (__this_00 == (System_Text_StringBuilder_o *)0x0) goto LAB_1806364ff;
				__this_01 = System_Text_StringBuilder__Append(__this_00,dVar3);
				if (__this_01 == (System_Text_StringBuilder_o *)0x0) goto LAB_1806364ff;
				System_Text_StringBuilder__Append(__this_01,"->");
				pPVar5 = pPVar5->Next;
			} while (pPVar5 != this->Tail);
		}
		pPVar5 = this->Tail;
		if ((pPVar5 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) && (pPVar1 = pPVar5->Point, pPVar1 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) {
			dVar3 = (double)pPVar1->get_X() /*virtual slot 5*/;
			if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
				System_Text_StringBuilder__Append(__this_00,dVar3);
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				pSVar4 = (System_String_o *)__this_00->ToString() /*virtual slot 3*/;
				return pSVar4;
			}
		}
	LAB_1806364ff:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar4 = (System_String_o *)(*pcVar2)();
		return pSVar4;
	}

	// RVA: 0x5C7F60 Offset: 0x5C7360 VA: 0x1805C7F60
	private AdvancingFrontNode FindSearchNode(double x)
	{
		// Ghidra: System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *this, MethodInfo *method)
		// 注意: 这段机器码被 406 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Syntax;
	}

	// RVA: 0x636140 Offset: 0x635540 VA: 0x180636140
	public AdvancingFrontNode LocateNode(TriangulationPoint point)
	{
		// Ghidra: Polygon2DTriangulation_AdvancingFrontNode_o * Polygon2DTriangulation_AdvancingFront__LocateNode(Polygon2DTriangulation_AdvancingFront_o *this, Polygon2DTriangulation_TriangulationPoint_o *point, MethodInfo *method)
		code *pcVar1;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar2;
		double dVar3;

		if (point != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
			dVar3 = (double)point->get_X() /*virtual slot 5*/;
			pPVar2 = this->Search;
			if (pPVar2 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
				if (dVar3 < pPVar2->Value) {
					while (pPVar2 = pPVar2->Prev,pPVar2 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
						if (pPVar2->Value <= dVar3) {
							this->Search = pPVar2;
							thunk_FUN_180331db0(&this->Search,pPVar2);
							return pPVar2;
						}
					}
				}
				else {
					while (pPVar2 = pPVar2->Next,pPVar2 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
						if (dVar3 < pPVar2->Value) {
							this->Search = pPVar2->Prev;
							thunk_FUN_180331db0(&this->Search);
							return pPVar2->Prev;
						}
					}
				}
				return (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pPVar2 = (Polygon2DTriangulation_AdvancingFrontNode_o *)(*pcVar1)();
		return pPVar2;
	}

	// RVA: 0x636210 Offset: 0x635610 VA: 0x180636210
	private AdvancingFrontNode LocateNode(double x)
	{
		// Ghidra: Polygon2DTriangulation_AdvancingFrontNode_o * Polygon2DTriangulation_AdvancingFront__LocateNode(Polygon2DTriangulation_AdvancingFront_o *this, double x, MethodInfo *method)
		code *pcVar1;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar2;

		pPVar2 = this->Search;
		if (pPVar2 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			pPVar2 = (Polygon2DTriangulation_AdvancingFrontNode_o *)(*pcVar1)();
			return pPVar2;
		}
		if (x < pPVar2->Value) {
			while (pPVar2 = pPVar2->Prev,pPVar2 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
				if (pPVar2->Value <= x) {
					this->Search = pPVar2;
					thunk_FUN_180331db0(&this->Search,pPVar2);
					return pPVar2;
				}
			}
		}
		else {
			while (pPVar2 = pPVar2->Next,pPVar2 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
				if (x < pPVar2->Value) {
					this->Search = pPVar2->Prev;
					thunk_FUN_180331db0(&this->Search);
					return pPVar2->Prev;
				}
			}
		}
		return (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0;
	}

	// RVA: 0x6362A0 Offset: 0x6356A0 VA: 0x1806362A0
	public AdvancingFrontNode LocatePoint(TriangulationPoint point)
	{
		// Ghidra: Polygon2DTriangulation_AdvancingFrontNode_o * Polygon2DTriangulation_AdvancingFront__LocatePoint(Polygon2DTriangulation_AdvancingFront_o *this, Polygon2DTriangulation_TriangulationPoint_o *point, MethodInfo *method)
		Polygon2DTriangulation_TriangulationPoint_o *pPVar1;
		code *pcVar2;
		undefined8 uVar3;
		System_Exception_o *__this_00;
		System_String_o *message;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar4;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar5;
		double dVar6;
		double dVar7;

		if (point != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
			dVar6 = (double)point->get_X() /*virtual slot 5*/;
			pPVar4 = this->Search;
			if ((pPVar4 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) && (pPVar1 = pPVar4->Point,pPVar1 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) {
				dVar7 = (double)pPVar1->get_X() /*virtual slot 5*/;
				pPVar5 = pPVar4;
				if (dVar6 == dVar7) {
					if (point != pPVar4->Point) {
						pPVar5 = pPVar4->Prev;
						if (pPVar5 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) goto LAB_180636388;
						if (point != pPVar5->Point) {
							pPVar5 = pPVar4->Next;
							if (pPVar5 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) goto LAB_180636388;
							if (point != pPVar5->Point) {
								uVar3 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
								__this_00 = (System_Exception_o *)thunk_FUN_1802f0450(uVar3);
								message = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_1106/*"Failed to find Node for given afront point"*/);
								System_Exception___ctor(__this_00,message);
								uVar3 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_AdvancingFront_LocatePoint__);
								FUN_1802b56d0(__this_00,uVar3);
								pcVar2 = (code *)swi(3);
								pPVar4 = (Polygon2DTriangulation_AdvancingFrontNode_o *)(*pcVar2)();
								return pPVar4;
							}
						}
					}
				}
				else if (dVar6 < dVar7) {
					do {
						pPVar5 = pPVar5->Prev;
						if (pPVar5 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) break;
					} while (point != pPVar5->Point);
				}
				else {
					do {
						pPVar5 = pPVar5->Next;
						if (pPVar5 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) break;
					} while (point != pPVar5->Point);
				}
				this->Search = pPVar5;
				thunk_FUN_180331db0(&this->Search,pPVar5);
				return pPVar5;
			}
		}
	LAB_180636388:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pPVar4 = (Polygon2DTriangulation_AdvancingFrontNode_o *)(*pcVar2)();
		return pPVar4;
	}
}
