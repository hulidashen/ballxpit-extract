// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Polygon2DTriangulation.DelaunayTriangle
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Polygon2DTriangulation
public class DelaunayTriangle // TypeDefIndex: 1520
{
	// Fields
	public FixedArray3<TriangulationPoint> Points; // 0x10
	public FixedArray3<DelaunayTriangle> Neighbors; // 0x28
	private FixedBitArray3 mEdgeIsConstrained; // 0x40
	public FixedBitArray3 EdgeIsDelaunay; // 0x43
	[CompilerGenerated]
	private bool <IsInterior>k__BackingField; // 0x46

	// Properties
	public FixedBitArray3 EdgeIsConstrained { get; }
	public bool IsInterior { get; set; }

	// Methods

	// RVA: 0x6430A0 Offset: 0x6424A0 VA: 0x1806430A0
	public FixedBitArray3 get_EdgeIsConstrained()
	{
		// Ghidra: Polygon2DTriangulation_FixedBitArray3_o Polygon2DTriangulation_DelaunayTriangle__get_EdgeIsConstrained(Polygon2DTriangulation_DelaunayTriangle_o *this, MethodInfo *method)
		*(undefined2 *)&this->klass = *(undefined2 *)&method->field8_0x40;
		*(undefined *)((longlong)&this->klass + 2) = *(undefined *)((longlong)&method->field8_0x40 + 2);
		return (Polygon2DTriangulation_FixedBitArray3_o)SUB83(this,0);
	}

	[CompilerGenerated]
	// RVA: 0x6430C0 Offset: 0x6424C0 VA: 0x1806430C0
	public bool get_IsInterior()
	{
		// Ghidra: bool Polygon2DTriangulation_DelaunayTriangle__get_IsInterior(Polygon2DTriangulation_DelaunayTriangle_o *this, MethodInfo *method)
		return this->_IsInterior_k__BackingField;
	}

	[CompilerGenerated]
	// RVA: 0x6430D0 Offset: 0x6424D0 VA: 0x1806430D0
	public void set_IsInterior(bool value)
	{
		// Ghidra: void Polygon2DTriangulation_DelaunayTriangle__set_IsInterior(Polygon2DTriangulation_DelaunayTriangle_o *this, bool value, MethodInfo *method)
		this->_IsInterior_k__BackingField = value;
		return;
	}

	// RVA: 0x643000 Offset: 0x642400 VA: 0x180643000
	public void .ctor(TriangulationPoint p1, TriangulationPoint p2, TriangulationPoint p3)
	{
		// Ghidra: void Polygon2DTriangulation_DelaunayTriangle___ctor(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_TriangulationPoint_o *p1, Polygon2DTriangulation_TriangulationPoint_o *p2, Polygon2DTriangulation_TriangulationPoint_o *p3, MethodInfo *method)
		if (DAT_183442ef4 == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_set_Item__);
			DAT_183442ef4 = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		Polygon2DTriangulation_FixedArray3<object>__set_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,0,(Il2CppObject *)p1,(MethodInfo_122FEB0 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_set_Item__);
		Polygon2DTriangulation_FixedArray3<object>__set_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,1,(Il2CppObject *)p2,(MethodInfo_122FEB0 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_set_Item__);
		Polygon2DTriangulation_FixedArray3<object>__set_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,2,(Il2CppObject *)p3,(MethodInfo_122FEB0 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_set_Item__);
		return;
	}

	// RVA: 0x641EF0 Offset: 0x6412F0 VA: 0x180641EF0
	public int IndexOf(TriangulationPoint p)
	{
		// Ghidra: int32_t Polygon2DTriangulation_DelaunayTriangle__IndexOf(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_Exception_o *__this_00;
		System_String_o *message;
		int32_t iVar3;

		if (DAT_183442ef5 == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_IndexOf__);
			DAT_183442ef5 = '\x01';
		}
		iVar3 = Polygon2DTriangulation_FixedArray3<object>__IndexOf((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,(Il2CppObject *)p,(MethodInfo_122FD30 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_IndexOf__);
		if (iVar3 != -1) {
			return iVar3;
		}
		uVar2 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
		__this_00 = (System_Exception_o *)thunk_FUN_1802f0450(uVar2);
		message = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_5586/*"Calling index with a point that doesn't exist in triangle"*/);
		System_Exception___ctor(__this_00,message);
		uVar2 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_DelaunayTriangle_IndexOf__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		iVar3 = (*pcVar1)();
		return iVar3;
	}

	// RVA: 0x641EC0 Offset: 0x6412C0 VA: 0x180641EC0
	public int IndexCWFrom(TriangulationPoint p)
	{
		// Ghidra: int32_t Polygon2DTriangulation_DelaunayTriangle__IndexCWFrom(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, MethodInfo *method)
		int iVar1;
		int32_t iVar2;

		iVar2 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(this,p);
		iVar1 = iVar2 + 2;
		return iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3;
	}

	// RVA: 0x641E90 Offset: 0x641290 VA: 0x180641E90
	public int IndexCCWFrom(TriangulationPoint p)
	{
		// Ghidra: int32_t Polygon2DTriangulation_DelaunayTriangle__IndexCCWFrom(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, MethodInfo *method)
		int iVar1;
		int32_t iVar2;

		iVar2 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(this,p);
		iVar1 = iVar2 + 1;
		return iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3;
	}

	// RVA: 0x6419C0 Offset: 0x640DC0 VA: 0x1806419C0
	public bool Contains(TriangulationPoint p)
	{
		// Ghidra: bool Polygon2DTriangulation_DelaunayTriangle__Contains(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, MethodInfo *method)
		bool bVar1;

		if (DAT_183442ef6 == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_Contains__);
			DAT_183442ef6 = '\x01';
		}
		bVar1 = Polygon2DTriangulation_FixedArray3<object>__Contains((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,(Il2CppObject *)p,(MethodInfo_122FB10 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_Contains__);
		return bVar1;
	}

	// RVA: 0x6425E0 Offset: 0x6419E0 VA: 0x1806425E0
	private void MarkNeighbor(TriangulationPoint p1, TriangulationPoint p2, DelaunayTriangle t)
	{
		// Ghidra: void Polygon2DTriangulation_DelaunayTriangle__MarkNeighbor(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_TriangulationPoint_o *p1, Polygon2DTriangulation_TriangulationPoint_o *p2, Polygon2DTriangulation_DelaunayTriangle_o *t, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_Exception_o *__this_00;
		System_String_o *message;
		int32_t index;

		if (DAT_183442ef7 == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_set_Item__);
			DAT_183442ef7 = '\x01';
		}
		index = Polygon2DTriangulation_DelaunayTriangle__EdgeIndex(this,p1,p2);
		if (index != -1) {
			Polygon2DTriangulation_FixedArray3<object>__set_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->Neighbors,index,(Il2CppObject *)t,(MethodInfo_122FEB0 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_set_Item__);
			return;
		}
		uVar2 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
		__this_00 = (System_Exception_o *)thunk_FUN_1802f0450(uVar2);
		message = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_17664/*"Error marking neighbors -- t doesn't contain edge p1-p2!"*/);
		System_Exception___ctor(__this_00,message);
		uVar2 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_DelaunayTriangle_MarkNeighbor__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6426B0 Offset: 0x641AB0 VA: 0x1806426B0
	public void MarkNeighbor(DelaunayTriangle t)
	{
		// Ghidra: void Polygon2DTriangulation_DelaunayTriangle__MarkNeighbor(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_DelaunayTriangle_o *t, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		bool bVar3;
		bool bVar4;
		Il2CppObject *pIVar5;
		Polygon2DTriangulation_TriangulationPoint_o *p1;
		Polygon2DTriangulation_TriangulationPoint_o *p2;
		undefined8 uVar6;
		System_Exception_o *__this_00;
		System_String_o *message;
		int32_t iVar7;

		if (DAT_183442ef8 == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_set_Item__);
			DAT_183442ef8 = '\x01';
		}
		if (t == (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
			return;
		}
		pIVar5 = Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,0,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
		if (DAT_183442ef6 == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_Contains__);
			DAT_183442ef6 = '\x01';
		}
		bVar2 = Polygon2DTriangulation_FixedArray3<object>__Contains((Polygon2DTriangulation_FixedArray3_T__o *)&t->fields,pIVar5,(MethodInfo_122FB10 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_Contains__);
		pIVar5 = Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,1,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
		if (DAT_183442ef6 == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_Contains__);
			DAT_183442ef6 = '\x01';
		}
		bVar3 = Polygon2DTriangulation_FixedArray3<object>__Contains((Polygon2DTriangulation_FixedArray3_T__o *)&t->fields,pIVar5,(MethodInfo_122FB10 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_Contains__);
		pIVar5 = Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,2,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
		if (DAT_183442ef6 == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_Contains__);
			DAT_183442ef6 = '\x01';
		}
		bVar4 = Polygon2DTriangulation_FixedArray3<object>__Contains((Polygon2DTriangulation_FixedArray3_T__o *)&t->fields,pIVar5,(MethodInfo_122FB10 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_Contains__);
		if (bVar3 && bVar4) {
			Polygon2DTriangulation_FixedArray3<object>__set_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->Neighbors,0,(Il2CppObject *)t,(MethodInfo_122FEB0 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_set_Item__);
			iVar7 = 1;
		}
		else {
			if (!bVar2 || !bVar4) {
				if (!bVar2 || !bVar3) {
					uVar6 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
					__this_00 = (System_Exception_o *)thunk_FUN_1802f0450(uVar6);
					message = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_1176/*"Failed to mark neighbor, doesn't share an edge!"*/);
					System_Exception___ctor(__this_00,message);
					uVar6 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_DelaunayTriangle_MarkNeighbor__);
					FUN_1802b56d0(__this_00,uVar6);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				Polygon2DTriangulation_FixedArray3<object>__set_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->Neighbors,2,(Il2CppObject *)t,(MethodInfo_122FEB0 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_set_Item__);
				p1 = (Polygon2DTriangulation_TriangulationPoint_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,0,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
				iVar7 = 1;
				goto LAB_18064286b;
			}
			Polygon2DTriangulation_FixedArray3<object>__set_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->Neighbors,1,(Il2CppObject *)t,(MethodInfo_122FEB0 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_set_Item__);
			iVar7 = 0;
		}
		p1 = (Polygon2DTriangulation_TriangulationPoint_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,iVar7,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
		iVar7 = 2;
	LAB_18064286b:
		p2 = (Polygon2DTriangulation_TriangulationPoint_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,iVar7,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
		Polygon2DTriangulation_DelaunayTriangle__MarkNeighbor(t,p1,p2,this);
		return;
	}

	// RVA: 0x641820 Offset: 0x640C20 VA: 0x180641820
	public void ClearNeighbors()
	{
		// Ghidra: void Polygon2DTriangulation_DelaunayTriangle__ClearNeighbors(Polygon2DTriangulation_DelaunayTriangle_o *this, MethodInfo *method)
		if (DAT_183442ef9 == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_set_Item__);
			DAT_183442ef9 = '\x01';
		}
		Polygon2DTriangulation_FixedArray3<object>__set_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->Neighbors,2,(Il2CppObject *)0x0,(MethodInfo_122FEB0 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_set_Item__);
		Polygon2DTriangulation_FixedArray3<object>__set_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->Neighbors,1,(Il2CppObject *)0x0,(MethodInfo_122FEB0 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_set_Item__);
		Polygon2DTriangulation_FixedArray3<object>__set_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->Neighbors,0,(Il2CppObject *)0x0,(MethodInfo_122FEB0 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_set_Item__);
		return;
	}

	// RVA: 0x641730 Offset: 0x640B30 VA: 0x180641730
	public void ClearNeighbor(DelaunayTriangle triangle)
	{
		// Ghidra: void Polygon2DTriangulation_DelaunayTriangle__ClearNeighbor(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_DelaunayTriangle_o *triangle, MethodInfo *method)
		Polygon2DTriangulation_FixedArray3_DelaunayTriangle__o *__this_00;
		Polygon2DTriangulation_DelaunayTriangle_o *pPVar1;
		int32_t index;

		if (DAT_183442efa == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_set_Item__);
			DAT_183442efa = '\x01';
		}
		pPVar1 = (Polygon2DTriangulation_DelaunayTriangle_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->Neighbors,0,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
		__this_00 = &this->Neighbors;
		if (pPVar1 != triangle) {
			pPVar1 = (Polygon2DTriangulation_DelaunayTriangle_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)__this_00,1,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
			if (pPVar1 == triangle) {
				index = 1;
			}
			else {
				pPVar1 = (Polygon2DTriangulation_DelaunayTriangle_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->Neighbors,2,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
				if (pPVar1 != triangle) {
					return;
				}
				index = 2;
			}
			Polygon2DTriangulation_FixedArray3<object>__set_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->Neighbors,index,(Il2CppObject *)0x0,(MethodInfo_122FEB0 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_set_Item__);
			return;
		}
		Polygon2DTriangulation_FixedArray3<object>__set_Item((Polygon2DTriangulation_FixedArray3_T__o *)__this_00,0,(Il2CppObject *)0x0,(MethodInfo_122FEB0 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_set_Item__);
		return;
	}

	// RVA: 0x641890 Offset: 0x640C90 VA: 0x180641890
	public void Clear()
	{
		// Ghidra: void Polygon2DTriangulation_DelaunayTriangle__Clear(Polygon2DTriangulation_DelaunayTriangle_o *this, MethodInfo *method)
		Polygon2DTriangulation_DelaunayTriangle_o *__this_00;
		int index;

		if (DAT_183442efb == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_set_Item__);
			DAT_183442efb = '\x01';
		}
		index = 0;
		do {
			__this_00 = (Polygon2DTriangulation_DelaunayTriangle_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->Neighbors,index,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
			if (__this_00 != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
				Polygon2DTriangulation_DelaunayTriangle__ClearNeighbor(__this_00,this);
			}
			index = index + 1;
		} while (index < 3);
		if (DAT_183442ef9 == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_set_Item__);
			DAT_183442ef9 = '\x01';
		}
		Polygon2DTriangulation_FixedArray3<object>__set_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->Neighbors,2,(Il2CppObject *)0x0,(MethodInfo_122FEB0 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_set_Item__);
		Polygon2DTriangulation_FixedArray3<object>__set_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->Neighbors,1,(Il2CppObject *)0x0,(MethodInfo_122FEB0 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_set_Item__);
		Polygon2DTriangulation_FixedArray3<object>__set_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->Neighbors,0,(Il2CppObject *)0x0,(MethodInfo_122FEB0 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_set_Item__);
		Polygon2DTriangulation_FixedArray3<object>__set_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,2,(Il2CppObject *)0x0,(MethodInfo_122FEB0 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_set_Item__);
		Polygon2DTriangulation_FixedArray3<object>__set_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,1,(Il2CppObject *)0x0,(MethodInfo_122FEB0 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_set_Item__);
		Polygon2DTriangulation_FixedArray3<object>__set_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,0,(Il2CppObject *)0x0,(MethodInfo_122FEB0 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_set_Item__);
		return;
	}

	// RVA: 0x642A90 Offset: 0x641E90 VA: 0x180642A90
	public TriangulationPoint OppositePoint(DelaunayTriangle t, TriangulationPoint p)
	{
		// Ghidra: Polygon2DTriangulation_TriangulationPoint_o * Polygon2DTriangulation_DelaunayTriangle__OppositePoint(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_DelaunayTriangle_o *t, Polygon2DTriangulation_TriangulationPoint_o *p, MethodInfo *method)
		code *pcVar1;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar2;

		if (t != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
			pPVar2 = Polygon2DTriangulation_DelaunayTriangle__PointCWFrom(t,p);
			pPVar2 = Polygon2DTriangulation_DelaunayTriangle__PointCWFrom(this,pPVar2);
			return pPVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pPVar2 = (Polygon2DTriangulation_TriangulationPoint_o *)(*pcVar1)();
		return pPVar2;
	}

	// RVA: 0x642A00 Offset: 0x641E00 VA: 0x180642A00
	public DelaunayTriangle NeighborCWFrom(TriangulationPoint point)
	{
		// Ghidra: Polygon2DTriangulation_DelaunayTriangle_o * Polygon2DTriangulation_DelaunayTriangle__NeighborCWFrom(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_TriangulationPoint_o *point, MethodInfo *method)
		int iVar1;
		int32_t iVar2;
		Polygon2DTriangulation_DelaunayTriangle_o *pPVar3;

		if (DAT_183442efc == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_IndexOf__);
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
			DAT_183442efc = '\x01';
		}
		iVar2 = Polygon2DTriangulation_FixedArray3<object>__IndexOf((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,(Il2CppObject *)point,(MethodInfo_122FD30 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_IndexOf__);
		iVar1 = iVar2 + 1;
		pPVar3 = (Polygon2DTriangulation_DelaunayTriangle_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->Neighbors,iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
		return pPVar3;
	}

	// RVA: 0x642970 Offset: 0x641D70 VA: 0x180642970
	public DelaunayTriangle NeighborCCWFrom(TriangulationPoint point)
	{
		// Ghidra: Polygon2DTriangulation_DelaunayTriangle_o * Polygon2DTriangulation_DelaunayTriangle__NeighborCCWFrom(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_TriangulationPoint_o *point, MethodInfo *method)
		int iVar1;
		int32_t iVar2;
		Polygon2DTriangulation_DelaunayTriangle_o *pPVar3;

		if (DAT_183442efd == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_IndexOf__);
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
			DAT_183442efd = '\x01';
		}
		iVar2 = Polygon2DTriangulation_FixedArray3<object>__IndexOf((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,(Il2CppObject *)point,(MethodInfo_122FD30 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_IndexOf__);
		iVar1 = iVar2 + 2;
		pPVar3 = (Polygon2DTriangulation_DelaunayTriangle_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->Neighbors,iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
		return pPVar3;
	}

	// RVA: 0x642900 Offset: 0x641D00 VA: 0x180642900
	public DelaunayTriangle NeighborAcrossFrom(TriangulationPoint point)
	{
		// Ghidra: Polygon2DTriangulation_DelaunayTriangle_o * Polygon2DTriangulation_DelaunayTriangle__NeighborAcrossFrom(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_TriangulationPoint_o *point, MethodInfo *method)
		int32_t index;
		Polygon2DTriangulation_DelaunayTriangle_o *pPVar1;

		if (DAT_183442efe == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_IndexOf__);
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
			DAT_183442efe = '\x01';
		}
		index = Polygon2DTriangulation_FixedArray3<object>__IndexOf((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,(Il2CppObject *)point,(MethodInfo_122FD30 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_IndexOf__);
		pPVar1 = (Polygon2DTriangulation_DelaunayTriangle_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->Neighbors,index,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
		return pPVar1;
	}

	// RVA: 0x642AD0 Offset: 0x641ED0 VA: 0x180642AD0
	public TriangulationPoint PointCCWFrom(TriangulationPoint point)
	{
		// Ghidra: Polygon2DTriangulation_TriangulationPoint_o * Polygon2DTriangulation_DelaunayTriangle__PointCCWFrom(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_TriangulationPoint_o *point, MethodInfo *method)
		int iVar1;
		int32_t iVar2;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar3;

		if (DAT_183442eff == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
			DAT_183442eff = '\x01';
		}
		iVar2 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(this,point);
		iVar1 = iVar2 + 1;
		pPVar3 = (Polygon2DTriangulation_TriangulationPoint_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
		return pPVar3;
	}

	// RVA: 0x642B40 Offset: 0x641F40 VA: 0x180642B40
	public TriangulationPoint PointCWFrom(TriangulationPoint point)
	{
		// Ghidra: Polygon2DTriangulation_TriangulationPoint_o * Polygon2DTriangulation_DelaunayTriangle__PointCWFrom(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_TriangulationPoint_o *point, MethodInfo *method)
		int iVar1;
		int32_t iVar2;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar3;

		if (DAT_183442f00 == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
			DAT_183442f00 = '\x01';
		}
		iVar2 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(this,point);
		iVar1 = iVar2 + 2;
		pPVar3 = (Polygon2DTriangulation_TriangulationPoint_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
		return pPVar3;
	}

	// RVA: 0x642BB0 Offset: 0x641FB0 VA: 0x180642BB0
	private void RotateCW()
	{
		// Ghidra: void Polygon2DTriangulation_DelaunayTriangle__RotateCW(Polygon2DTriangulation_DelaunayTriangle_o *this, MethodInfo *method)
		Il2CppObject *value;
		Il2CppObject *pIVar1;

		if (DAT_183442f01 == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_set_Item__);
			DAT_183442f01 = '\x01';
		}
		value = Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,2,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
		pIVar1 = Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,1,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
		Polygon2DTriangulation_FixedArray3<object>__set_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,2,pIVar1,(MethodInfo_122FEB0 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_set_Item__);
		pIVar1 = Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,0,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
		Polygon2DTriangulation_FixedArray3<object>__set_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,1,pIVar1,(MethodInfo_122FEB0 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_set_Item__);
		Polygon2DTriangulation_FixedArray3<object>__set_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,0,value,(MethodInfo_122FEB0 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_set_Item__);
		return;
	}

	// RVA: 0x641F90 Offset: 0x641390 VA: 0x180641F90
	public void Legalize(TriangulationPoint oPoint, TriangulationPoint nPoint)
	{
		// Ghidra: void Polygon2DTriangulation_DelaunayTriangle__Legalize(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_TriangulationPoint_o *oPoint, Polygon2DTriangulation_TriangulationPoint_o *nPoint, MethodInfo *method)
		int iVar1;
		int32_t iVar2;
		Il2CppObject *value;
		Il2CppObject *pIVar3;

		if (DAT_183442f02 == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_set_Item__);
			DAT_183442f02 = '\x01';
		}
		if (DAT_183442f01 == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_set_Item__);
			DAT_183442f01 = '\x01';
		}
		value = Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,2,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
		pIVar3 = Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,1,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
		Polygon2DTriangulation_FixedArray3<object>__set_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,2,pIVar3,(MethodInfo_122FEB0 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_set_Item__);
		pIVar3 = Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,0,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
		Polygon2DTriangulation_FixedArray3<object>__set_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,1,pIVar3,(MethodInfo_122FEB0 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_set_Item__);
		Polygon2DTriangulation_FixedArray3<object>__set_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,0,value,(MethodInfo_122FEB0 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_set_Item__);
		iVar2 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(this,oPoint);
		iVar1 = iVar2 + 1;
		Polygon2DTriangulation_FixedArray3<object>__set_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,(Il2CppObject *)nPoint,(MethodInfo_122FEB0 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_set_Item__);
		return;
	}

	// RVA: 0x642E50 Offset: 0x642250 VA: 0x180642E50 Slot: 3
	public override string ToString()
	{
		// Ghidra: System_String_o * Polygon2DTriangulation_DelaunayTriangle__ToString(Polygon2DTriangulation_DelaunayTriangle_o *this, MethodInfo *method)
		code *pcVar1;
		System_String_array *values;
		Il2CppObject *pIVar2;
		System_String_o *pSVar3;
		System_String_o *pSVar4;

		if (DAT_183442f03 == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_10719/*","*/);
			DAT_183442f03 = '\x01';
		}
		values = (System_String_array *)FUN_1802b4870(string___TypeInfo);
		pIVar2 = Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,0,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
		pSVar4 = (System_String_o *)0x0;
		pSVar3 = pSVar4;
		if (pIVar2 != (Il2CppObject *)0x0) {
			pSVar3 = (System_String_o *)(*pIVar2->klass->vtable[3].methodPtr)(pIVar2,pIVar2->klass->vtable[3].method);
		}
		if (values == (System_String_array *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			pSVar3 = (System_String_o *)(*pcVar1)();
			return pSVar3;
		}
		if (*(int *)&values->max_length != 0) {
			values->m_Items[0] = pSVar3;
			thunk_FUN_180331db0(values->m_Items,pSVar3);
			if (1 < *(uint *)&values->max_length) {
				values->m_Items[1] = ",";
				thunk_FUN_180331db0(values->m_Items + 1);
				pIVar2 = Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,1,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
				pSVar3 = pSVar4;
				if (pIVar2 != (Il2CppObject *)0x0) {
					pSVar3 = (System_String_o *)(*pIVar2->klass->vtable[3].methodPtr)(pIVar2,pIVar2->klass->vtable[3].method);
				}
				if (2 < *(uint *)&values->max_length) {
					values->m_Items[2] = pSVar3;
					thunk_FUN_180331db0(values->m_Items + 2,pSVar3);
					if (3 < *(uint *)&values->max_length) {
						values->m_Items[3] = ",";
						thunk_FUN_180331db0(values->m_Items + 3);
						pIVar2 = Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,2,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
						if (pIVar2 != (Il2CppObject *)0x0) {
							pSVar4 = (System_String_o *)(*pIVar2->klass->vtable[3].methodPtr)(pIVar2,pIVar2->klass->vtable[3].method);
						}
						if (4 < *(uint *)&values->max_length) {
							values->m_Items[4] = pSVar4;
							thunk_FUN_180331db0(values->m_Items + 4);
							pSVar3 = System_String__Concat(values);
							return pSVar3;
						}
					}
				}
			}
		}
		FUN_1802b5700();
		pcVar1 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar1)();
		return pSVar3;
	}

	// RVA: 0x6424A0 Offset: 0x6418A0 VA: 0x1806424A0
	public void MarkNeighborEdges()
	{
		// Ghidra: void Polygon2DTriangulation_DelaunayTriangle__MarkNeighborEdges(Polygon2DTriangulation_DelaunayTriangle_o *this, MethodInfo *method)
		int iVar1;
		code *pcVar2;
		bool bVar3;
		int32_t index;
		Il2CppObject *pIVar4;
		Polygon2DTriangulation_DelaunayTriangle_o *__this_00;
		Polygon2DTriangulation_TriangulationPoint_o *p1;
		Polygon2DTriangulation_TriangulationPoint_o *p2;
		int index_00;
		undefined2 uStackX_18;
		undefined uStackX_1a;

		if (DAT_183442f04 == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
			DAT_183442f04 = '\x01';
		}
		index_00 = 0;
		do {
			uStackX_18._0_1_ = this->mEdgeIsConstrained._0;
			uStackX_18._1_1_ = this->mEdgeIsConstrained._1;
			uStackX_1a = this->mEdgeIsConstrained._2;
			bVar3 = Polygon2DTriangulation_FixedBitArray3__get_Item((Polygon2DTriangulation_FixedBitArray3_o)SUB83(&uStackX_18,0),index_00);
			if (bVar3) {
				pIVar4 = Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->Neighbors,index_00,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
				if (pIVar4 != (Il2CppObject *)0x0) {
					__this_00 = (Polygon2DTriangulation_DelaunayTriangle_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->Neighbors,index_00,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
					iVar1 = index_00 + 1;
					p1 = (Polygon2DTriangulation_TriangulationPoint_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,index_00 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3 + 1,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
					iVar1 = index_00 + 2;
					p2 = (Polygon2DTriangulation_TriangulationPoint_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,index_00 + 2 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
					if (__this_00 == (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
						FUN_1802b5710();
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
					index = Polygon2DTriangulation_DelaunayTriangle__EdgeIndex(__this_00,p1,p2);
					if (index != -1) {
						Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)((int3)__this_00 + 0x40),index,true);
					}
				}
			}
			index_00 = index_00 + 1;
		} while (index_00 < 3);
		return;
	}

	// RVA: 0x642190 Offset: 0x641590 VA: 0x180642190
	public void MarkEdge(DelaunayTriangle triangle)
	{
		// Ghidra: void Polygon2DTriangulation_DelaunayTriangle__MarkEdge(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_DelaunayTriangle_o *triangle, MethodInfo *method)
		int iVar1;
		code *pcVar2;
		bool bVar3;
		int32_t index;
		Polygon2DTriangulation_TriangulationPoint_o *p1;
		Polygon2DTriangulation_TriangulationPoint_o *p2;
		int iVar4;
		undefined2 uStackX_20;
		undefined uStackX_22;

		if (DAT_183442f05 == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
			DAT_183442f05 = '\x01';
		}
		iVar4 = 2;
		do {
			uStackX_20._0_1_ = this->mEdgeIsConstrained._0;
			uStackX_20._1_1_ = this->mEdgeIsConstrained._1;
			uStackX_22 = this->mEdgeIsConstrained._2;
			bVar3 = Polygon2DTriangulation_FixedBitArray3__get_Item((Polygon2DTriangulation_FixedBitArray3_o)SUB83(&uStackX_20,0),iVar4 + -2);
			if (bVar3) {
				iVar1 = iVar4 + -1;
				p1 = (Polygon2DTriangulation_TriangulationPoint_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,iVar4 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3 + -1,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
				p2 = (Polygon2DTriangulation_TriangulationPoint_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,iVar4 + (iVar4 / 3 + (iVar4 >> 0x1f) + (int)(((longlong)iVar4 / 3 + ((longlong)iVar4 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
				if (triangle == (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				index = Polygon2DTriangulation_DelaunayTriangle__EdgeIndex(triangle,p1,p2);
				if (index != -1) {
					Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)((int3)triangle + 0x40),index,true);
				}
			}
			iVar1 = iVar4 + -1;
			iVar4 = iVar4 + 1;
		} while (iVar1 < 3);
		return;
	}

	// RVA: 0x6422A0 Offset: 0x6416A0 VA: 0x1806422A0
	public void MarkEdge(List<DelaunayTriangle> tList)
	{
		// Ghidra: void Polygon2DTriangulation_DelaunayTriangle__MarkEdge(Polygon2DTriangulation_DelaunayTriangle_o *this, System_Collections_Generic_List_DelaunayTriangle__o *tList, MethodInfo *method)
		code *pcVar1;
		Il2CppObject *pIVar2;
		bool bVar3;
		int32_t index;
		Polygon2DTriangulation_TriangulationPoint_o *p1;
		Polygon2DTriangulation_TriangulationPoint_o *p2;
		int index_00;
		int iVar4;
		undefined2 uStackX_10;
		undefined uStackX_12;
		undefined auStack_50 [8];
		undefined8 uStack_48;
		Il2CppObject *pIStack_40;
		undefined4 uStack_38;
		undefined4 uStack_34;
		int32_t iStack_30;
		int32_t iStack_2c;
		Il2CppObject *pIStack_28;

		if (DAT_183442f06 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<DelaunayTriangle>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<DelaunayTriangle>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<DelaunayTriangle>_get_Current__);
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DelaunayTriangle>_GetEnumerator__);
			DAT_183442f06 = '\x01';
		}
		uStackX_10 = 0;
		uStackX_12 = 0;
		if (tList != (System_Collections_Generic_List_DelaunayTriangle__o *)0x0) {
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,(System_Collections_Generic_List_object__o *)tList,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<DelaunayTriangle>_GetEnumerator__);
			uStack_38 = auStack_50._0_4_;
			uStack_34 = auStack_50._4_4_;
			iStack_30 = (int32_t)uStack_48;
			iStack_2c = uStack_48._4_4_;
			pIStack_28 = pIStack_40;
			auStack_50 = (undefined  [8])0x0;
			uStack_48 = (Il2CppObject *)&uStack_38;
			do {
				bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_38,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<DelaunayTriangle>_MoveNext__);
				pIVar2 = pIStack_28;
				if (!bVar3) {
					Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,Method_System_Collections_Generic_List_Enumerator<DelaunayTriangle>_Dispose__);
					return;
				}
				for (index_00 = 0; index_00 < 3; index_00 = index_00 + 1) {
					if (pIVar2 == (Il2CppObject *)0x0) {
						FUN_1802b5710();
						FUN_1802b1490();
						pcVar1 = (code *)swi(3);
						(*pcVar1)();
						return;
					}
					uStackX_10 = *(undefined2 *)&pIVar2[4].klass;
					uStackX_12 = *(undefined *)((longlong)&pIVar2[4].klass + 2);
					bVar3 = Polygon2DTriangulation_FixedBitArray3__get_Item((Polygon2DTriangulation_FixedBitArray3_o)SUB83(&uStackX_10,0),index_00);
					if (bVar3) {
						iVar4 = index_00 + 1;
						p1 = (Polygon2DTriangulation_TriangulationPoint_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)(pIVar2 + 1),iVar4 + (iVar4 / 3 + (iVar4 >> 0x1f) + (int)(((longlong)iVar4 / 3 + ((longlong)iVar4 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
						iVar4 = index_00 + 2;
						p2 = (Polygon2DTriangulation_TriangulationPoint_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)(pIVar2 + 1),iVar4 + (iVar4 / 3 + (iVar4 >> 0x1f) + (int)(((longlong)iVar4 / 3 + ((longlong)iVar4 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
						index = Polygon2DTriangulation_DelaunayTriangle__EdgeIndex(this,p1,p2);
						if (index != -1) {
							Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)((int3)this + 0x40),index,true);
						}
					}
				}
			} while( true );
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x642110 Offset: 0x641510 VA: 0x180642110
	public void MarkConstrainedEdge(int index)
	{
		// Ghidra: void Polygon2DTriangulation_DelaunayTriangle__MarkConstrainedEdge(Polygon2DTriangulation_DelaunayTriangle_o *this, int32_t index, MethodInfo *method)
		Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)((int3)this + 0x40),index,true);
		return;
	}

	// RVA: 0x642120 Offset: 0x641520 VA: 0x180642120
	public void MarkConstrainedEdge(DTSweepConstraint edge)
	{
		// Ghidra: void Polygon2DTriangulation_DelaunayTriangle__MarkConstrainedEdge(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_DTSweepConstraint_o *edge, MethodInfo *method)
		code *pcVar1;
		int32_t index;
		Polygon2DTriangulation_TriangulationPoint_o *p1;
		Polygon2DTriangulation_TriangulationPoint_o *p2;

		if (edge != (Polygon2DTriangulation_DTSweepConstraint_o *)0x0) {
			p1 = Polygon2DTriangulation_TriangulationConstraint__get_P((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
			p2 = Polygon2DTriangulation_TriangulationConstraint__get_Q((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
			index = Polygon2DTriangulation_DelaunayTriangle__EdgeIndex(this,p1,p2);
			if (index != -1) {
				Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)((int3)this + 0x40),index,true);
			}
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6420D0 Offset: 0x6414D0 VA: 0x1806420D0
	public void MarkConstrainedEdge(TriangulationPoint p, TriangulationPoint q)
	{
		// Ghidra: void Polygon2DTriangulation_DelaunayTriangle__MarkConstrainedEdge(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, Polygon2DTriangulation_TriangulationPoint_o *q, MethodInfo *method)
		int32_t index;

		index = Polygon2DTriangulation_DelaunayTriangle__EdgeIndex(this,p,q);
		if (index != -1) {
			Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)((int3)this + 0x40),index,true);
			return;
		}
		return;
	}

	// RVA: 0x6413A0 Offset: 0x6407A0 VA: 0x1806413A0
	public double Area()
	{
		// Ghidra: double Polygon2DTriangulation_DelaunayTriangle__Area(Polygon2DTriangulation_DelaunayTriangle_o *this, MethodInfo *method)
		code *pcVar1;
		double dVar2;
		double dVar3;
		double dVar4;
		double dVar5;
		Il2CppObject *pIVar6;

		if (DAT_183442f07 == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183442f07 = '\x01';
		}
		pIVar6 = Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,0,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
		if (pIVar6 != (Il2CppObject *)0x0) {
			dVar3 = (double)(*pIVar6->klass->vtable[5].methodPtr)(pIVar6,pIVar6->klass->vtable[5].method);
			pIVar6 = Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,1,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
			if (pIVar6 != (Il2CppObject *)0x0) {
				dVar5 = (double)(*pIVar6->klass->vtable[5].methodPtr)(pIVar6,pIVar6->klass->vtable[5].method);
				pIVar6 = Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,2,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
				if (pIVar6 != (Il2CppObject *)0x0) {
					dVar4 = (double)(*pIVar6->klass->vtable[7].methodPtr)(pIVar6,pIVar6->klass->vtable[7].method);
					pIVar6 = Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,1,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
					if (pIVar6 != (Il2CppObject *)0x0) {
						dVar2 = (double)(*pIVar6->klass->vtable[7].methodPtr)(pIVar6,pIVar6->klass->vtable[7].method);
						return (double)((ulonglong)((dVar3 - dVar5) * (dVar4 - dVar2) * 0.5) & 0x7fffffffffffffff);
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		dVar3 = (double)(*pcVar1)();
		return dVar3;
	}

	// RVA: 0x641510 Offset: 0x640910 VA: 0x180641510
	public TriangulationPoint Centroid()
	{
		// Ghidra: Polygon2DTriangulation_TriangulationPoint_o * Polygon2DTriangulation_DelaunayTriangle__Centroid(Polygon2DTriangulation_DelaunayTriangle_o *this, MethodInfo *method)
		code *pcVar1;
		double dVar2;
		double dVar3;
		double dVar4;
		double dVar5;
		double dVar6;
		double dVar7;
		Il2CppObject *pIVar8;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar9;

		if (DAT_183442f08 == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
			FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
			DAT_183442f08 = '\x01';
		}
		pIVar8 = Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,0,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
		if (pIVar8 != (Il2CppObject *)0x0) {
			dVar7 = (double)(*pIVar8->klass->vtable[5].methodPtr)(pIVar8,pIVar8->klass->vtable[5].method);
			pIVar8 = Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,1,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
			if (pIVar8 != (Il2CppObject *)0x0) {
				dVar4 = (double)(*pIVar8->klass->vtable[5].methodPtr)(pIVar8,pIVar8->klass->vtable[5].method);
				pIVar8 = Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,2,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
				if (pIVar8 != (Il2CppObject *)0x0) {
					dVar6 = (double)(*pIVar8->klass->vtable[5].methodPtr)(pIVar8);
					pIVar8 = Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,0,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
					if (pIVar8 != (Il2CppObject *)0x0) {
						dVar5 = (double)(*pIVar8->klass->vtable[7].methodPtr)(pIVar8,pIVar8->klass->vtable[7].method);
						pIVar8 = Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,1,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
						if (pIVar8 != (Il2CppObject *)0x0) {
							dVar2 = (double)(*pIVar8->klass->vtable[7].methodPtr)(pIVar8,pIVar8->klass->vtable[7].method);
							pIVar8 = Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,2,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
							if (pIVar8 != (Il2CppObject *)0x0) {
								dVar3 = (double)(*pIVar8->klass->vtable[7].methodPtr)(pIVar8,pIVar8->klass->vtable[7].method);
								pPVar9 = (Polygon2DTriangulation_TriangulationPoint_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_TriangulationPoint_TypeInfo);
								Polygon2DTriangulation_TriangulationPoint___ctor(pPVar9,(dVar4 + dVar7 + dVar6) / 3.0,(dVar3 + dVar2 + dVar5) / 3.0);
								return pPVar9;
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pPVar9 = (Polygon2DTriangulation_TriangulationPoint_o *)(*pcVar1)();
		return pPVar9;
	}

	// RVA: 0x641A10 Offset: 0x640E10 VA: 0x180641A10
	public int EdgeIndex(TriangulationPoint p1, TriangulationPoint p2)
	{
		// Ghidra: int32_t Polygon2DTriangulation_DelaunayTriangle__EdgeIndex(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_TriangulationPoint_o *p1, Polygon2DTriangulation_TriangulationPoint_o *p2, MethodInfo *method)
		int32_t iVar1;
		int32_t iVar2;
		bool bVar3;
		bool bVar4;
		bool bVar5;

		if (DAT_183442f09 == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_IndexOf__);
			DAT_183442f09 = '\x01';
		}
		iVar1 = Polygon2DTriangulation_FixedArray3<object>__IndexOf((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,(Il2CppObject *)p1,(MethodInfo_122FD30 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_IndexOf__);
		iVar2 = Polygon2DTriangulation_FixedArray3<object>__IndexOf((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,(Il2CppObject *)p2,(MethodInfo_122FD30 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_IndexOf__);
		if (iVar1 == 0) {
			bVar5 = true;
			bVar3 = iVar2 == 1;
		}
		else {
			bVar5 = iVar2 == 0;
			if (iVar1 == 1) {
				bVar3 = true;
			}
			else {
				bVar3 = iVar2 == 1;
				if (iVar1 == 2) {
					bVar4 = true;
					goto LAB_180641a81;
				}
			}
		}
		bVar4 = iVar2 == 2;
	LAB_180641a81:
		if ((bool)(bVar3 & bVar4)) {
			return 0;
		}
		if (!(bool)(bVar5 & bVar4)) {
			iVar1 = 2;
			if (!(bool)(bVar5 & bVar3)) {
				iVar1 = -1;
			}
			return iVar1;
		}
		return 1;
	}

	// RVA: 0x641B40 Offset: 0x640F40 VA: 0x180641B40
	public bool GetConstrainedEdgeCCW(TriangulationPoint p)
	{
		// Ghidra: bool Polygon2DTriangulation_DelaunayTriangle__GetConstrainedEdgeCCW(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, MethodInfo *method)
		int iVar1;
		bool bVar2;
		int32_t iVar3;
		undefined2 uStackX_8;
		undefined uStackX_a;

		uStackX_8._0_1_ = this->mEdgeIsConstrained._0;
		uStackX_8._1_1_ = this->mEdgeIsConstrained._1;
		uStackX_a = this->mEdgeIsConstrained._2;
		iVar3 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(this,p);
		iVar1 = iVar3 + 2;
		bVar2 = Polygon2DTriangulation_FixedBitArray3__get_Item((Polygon2DTriangulation_FixedBitArray3_o)SUB83(&uStackX_8,0),iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3);
		return bVar2;
	}

	// RVA: 0x641B90 Offset: 0x640F90 VA: 0x180641B90
	public bool GetConstrainedEdgeCW(TriangulationPoint p)
	{
		// Ghidra: bool Polygon2DTriangulation_DelaunayTriangle__GetConstrainedEdgeCW(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, MethodInfo *method)
		int iVar1;
		bool bVar2;
		int32_t iVar3;
		undefined2 uStackX_8;
		undefined uStackX_a;

		uStackX_8._0_1_ = this->mEdgeIsConstrained._0;
		uStackX_8._1_1_ = this->mEdgeIsConstrained._1;
		uStackX_a = this->mEdgeIsConstrained._2;
		iVar3 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(this,p);
		iVar1 = iVar3 + 1;
		bVar2 = Polygon2DTriangulation_FixedBitArray3__get_Item((Polygon2DTriangulation_FixedBitArray3_o)SUB83(&uStackX_8,0),iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3);
		return bVar2;
	}

	// RVA: 0x641B00 Offset: 0x640F00 VA: 0x180641B00
	public bool GetConstrainedEdgeAcross(TriangulationPoint p)
	{
		// Ghidra: bool Polygon2DTriangulation_DelaunayTriangle__GetConstrainedEdgeAcross(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, MethodInfo *method)
		bool bVar1;
		int32_t index;
		undefined2 uStackX_8;
		undefined uStackX_a;

		uStackX_8._0_1_ = this->mEdgeIsConstrained._0;
		uStackX_8._1_1_ = this->mEdgeIsConstrained._1;
		uStackX_a = this->mEdgeIsConstrained._2;
		index = Polygon2DTriangulation_DelaunayTriangle__IndexOf(this,p);
		bVar1 = Polygon2DTriangulation_FixedBitArray3__get_Item((Polygon2DTriangulation_FixedBitArray3_o)SUB83(&uStackX_8,0),index);
		return bVar1;
	}

	// RVA: 0x642D60 Offset: 0x642160 VA: 0x180642D60
	protected void SetConstrainedEdge(int idx, bool ce)
	{
		// Ghidra: void Polygon2DTriangulation_DelaunayTriangle__SetConstrainedEdge(Polygon2DTriangulation_DelaunayTriangle_o *this, int32_t idx, bool ce, MethodInfo *method)
		Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)((int3)this + 0x40),idx,ce);
		return;
	}

	// RVA: 0x642CC0 Offset: 0x6420C0 VA: 0x180642CC0
	public void SetConstrainedEdgeCCW(TriangulationPoint p, bool ce)
	{
		// Ghidra: void Polygon2DTriangulation_DelaunayTriangle__SetConstrainedEdgeCCW(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, bool ce, MethodInfo *method)
		int iVar1;
		int32_t iVar2;

		iVar2 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(this,p);
		iVar1 = iVar2 + 2;
		Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)((int3)this + 0x40),iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,ce);
		return;
	}

	// RVA: 0x642D10 Offset: 0x642110 VA: 0x180642D10
	public void SetConstrainedEdgeCW(TriangulationPoint p, bool ce)
	{
		// Ghidra: void Polygon2DTriangulation_DelaunayTriangle__SetConstrainedEdgeCW(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, bool ce, MethodInfo *method)
		int iVar1;
		int32_t iVar2;

		iVar2 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(this,p);
		iVar1 = iVar2 + 1;
		Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)((int3)this + 0x40),iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,ce);
		return;
	}

	// RVA: 0x642C80 Offset: 0x642080 VA: 0x180642C80
	public void SetConstrainedEdgeAcross(TriangulationPoint p, bool ce)
	{
		// Ghidra: void Polygon2DTriangulation_DelaunayTriangle__SetConstrainedEdgeAcross(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, bool ce, MethodInfo *method)
		int32_t index;

		index = Polygon2DTriangulation_DelaunayTriangle__IndexOf(this,p);
		Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)((int3)this + 0x40),index,ce);
		return;
	}

	// RVA: 0x641C10 Offset: 0x641010 VA: 0x180641C10
	public bool GetDelaunayEdgeCCW(TriangulationPoint p)
	{
		// Ghidra: bool Polygon2DTriangulation_DelaunayTriangle__GetDelaunayEdgeCCW(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, MethodInfo *method)
		int iVar1;
		bool bVar2;
		int32_t iVar3;

		iVar3 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(this,p);
		iVar1 = iVar3 + 2;
		bVar2 = Polygon2DTriangulation_FixedBitArray3__get_Item((Polygon2DTriangulation_FixedBitArray3_o)((int3)this + 0x43),iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3);
		return bVar2;
	}

	// RVA: 0x641C50 Offset: 0x641050 VA: 0x180641C50
	public bool GetDelaunayEdgeCW(TriangulationPoint p)
	{
		// Ghidra: bool Polygon2DTriangulation_DelaunayTriangle__GetDelaunayEdgeCW(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, MethodInfo *method)
		int iVar1;
		bool bVar2;
		int32_t iVar3;

		iVar3 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(this,p);
		iVar1 = iVar3 + 1;
		bVar2 = Polygon2DTriangulation_FixedBitArray3__get_Item((Polygon2DTriangulation_FixedBitArray3_o)((int3)this + 0x43),iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3);
		return bVar2;
	}

	// RVA: 0x641BE0 Offset: 0x640FE0 VA: 0x180641BE0
	public bool GetDelaunayEdgeAcross(TriangulationPoint p)
	{
		// Ghidra: bool Polygon2DTriangulation_DelaunayTriangle__GetDelaunayEdgeAcross(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, MethodInfo *method)
		bool bVar1;
		int32_t index;

		index = Polygon2DTriangulation_DelaunayTriangle__IndexOf(this,p);
		bVar1 = Polygon2DTriangulation_FixedBitArray3__get_Item((Polygon2DTriangulation_FixedBitArray3_o)((int3)this + 0x43),index);
		return bVar1;
	}

	// RVA: 0x642DB0 Offset: 0x6421B0 VA: 0x180642DB0
	public void SetDelaunayEdgeCCW(TriangulationPoint p, bool ce)
	{
		// Ghidra: void Polygon2DTriangulation_DelaunayTriangle__SetDelaunayEdgeCCW(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, bool ce, MethodInfo *method)
		int iVar1;
		int32_t iVar2;

		iVar2 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(this,p);
		iVar1 = iVar2 + 2;
		Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)((int3)this + 0x43),iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,ce);
		return;
	}

	// RVA: 0x642E00 Offset: 0x642200 VA: 0x180642E00
	public void SetDelaunayEdgeCW(TriangulationPoint p, bool ce)
	{
		// Ghidra: void Polygon2DTriangulation_DelaunayTriangle__SetDelaunayEdgeCW(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, bool ce, MethodInfo *method)
		int iVar1;
		int32_t iVar2;

		iVar2 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(this,p);
		iVar1 = iVar2 + 1;
		Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)((int3)this + 0x43),iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,ce);
		return;
	}

	// RVA: 0x642D70 Offset: 0x642170 VA: 0x180642D70
	public void SetDelaunayEdgeAcross(TriangulationPoint p, bool ce)
	{
		// Ghidra: void Polygon2DTriangulation_DelaunayTriangle__SetDelaunayEdgeAcross(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, bool ce, MethodInfo *method)
		int32_t index;

		index = Polygon2DTriangulation_DelaunayTriangle__IndexOf(this,p);
		Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)((int3)this + 0x43),index,ce);
		return;
	}

	// RVA: 0x641D70 Offset: 0x641170 VA: 0x180641D70
	public bool GetEdge(int idx, out DTSweepConstraint edge)
	{
		// Ghidra: bool Polygon2DTriangulation_DelaunayTriangle__GetEdge(Polygon2DTriangulation_DelaunayTriangle_o *this, int32_t idx, Polygon2DTriangulation_DTSweepConstraint_o **edge, MethodInfo *method)
		int iVar1;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;
		Polygon2DTriangulation_TriangulationPoint_o *__this_00;
		Polygon2DTriangulation_TriangulationPoint_o *p;

		if (DAT_183442f0a == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
			DAT_183442f0a = '\x01';
		}
		*edge = (Polygon2DTriangulation_DTSweepConstraint_o *)0x0;
		thunk_FUN_180331db0(edge,0);
		if (2 < (uint)idx) {
			return false;
		}
		iVar1 = idx + 1;
		__this_00 = (Polygon2DTriangulation_TriangulationPoint_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
		iVar1 = idx + 2;
		p = (Polygon2DTriangulation_TriangulationPoint_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&this->fields,iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
		if (__this_00 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
			bVar3 = Polygon2DTriangulation_TriangulationPoint__GetEdge(__this_00,p,edge);
			if (!bVar3) {
				if (p == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) goto LAB_180641e7f;
				bVar3 = Polygon2DTriangulation_TriangulationPoint__GetEdge(p,__this_00,edge);
				if (!bVar3) {
					return bVar3;
				}
			}
			return true;
		}
	LAB_180641e7f:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar4 = (*pcVar2)();
		return (bool)uVar4;
	}

	// RVA: 0x641CD0 Offset: 0x6410D0 VA: 0x180641CD0
	public bool GetEdgeCCW(TriangulationPoint p, out DTSweepConstraint edge)
	{
		// Ghidra: bool Polygon2DTriangulation_DelaunayTriangle__GetEdgeCCW(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, Polygon2DTriangulation_DTSweepConstraint_o **edge, MethodInfo *method)
		int iVar1;
		bool bVar2;
		int32_t iVar3;

		iVar3 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(this,p);
		iVar1 = iVar3 + 2;
		bVar2 = Polygon2DTriangulation_DelaunayTriangle__GetEdge(this,iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,edge);
		return bVar2;
	}

	// RVA: 0x641D20 Offset: 0x641120 VA: 0x180641D20
	public bool GetEdgeCW(TriangulationPoint p, out DTSweepConstraint edge)
	{
		// Ghidra: bool Polygon2DTriangulation_DelaunayTriangle__GetEdgeCW(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, Polygon2DTriangulation_DTSweepConstraint_o **edge, MethodInfo *method)
		int iVar1;
		bool bVar2;
		int32_t iVar3;

		iVar3 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(this,p);
		iVar1 = iVar3 + 1;
		bVar2 = Polygon2DTriangulation_DelaunayTriangle__GetEdge(this,iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,edge);
		return bVar2;
	}

	// RVA: 0x641C90 Offset: 0x641090 VA: 0x180641C90
	public bool GetEdgeAcross(TriangulationPoint p, out DTSweepConstraint edge)
	{
		// Ghidra: bool Polygon2DTriangulation_DelaunayTriangle__GetEdgeAcross(Polygon2DTriangulation_DelaunayTriangle_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, Polygon2DTriangulation_DTSweepConstraint_o **edge, MethodInfo *method)
		bool bVar1;
		int32_t idx;

		idx = Polygon2DTriangulation_DelaunayTriangle__IndexOf(this,p);
		bVar1 = Polygon2DTriangulation_DelaunayTriangle__GetEdge(this,idx,edge);
		return bVar1;
	}
}
