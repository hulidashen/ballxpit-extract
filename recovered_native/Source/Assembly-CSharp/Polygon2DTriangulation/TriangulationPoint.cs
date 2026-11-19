// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Polygon2DTriangulation.TriangulationPoint
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Polygon2DTriangulation
public class TriangulationPoint : Point2D // TypeDefIndex: 1549
{
	// Fields
	public static readonly double kVertexCodeDefaultPrecision; // 0x0
	protected uint mVertexCode; // 0x20
	[CompilerGenerated]
	private List<DTSweepConstraint> <Edges>k__BackingField; // 0x28

	// Properties
	public override double X { get; set; }
	public override double Y { get; set; }
	public uint VertexCode { get; }
	public List<DTSweepConstraint> Edges { get; set; }
	public bool HasEdges { get; }

	// Methods

	// RVA: 0x64F790 Offset: 0x64EB90 VA: 0x18064F790 Slot: 5
	public override double get_X()
	{
		// Ghidra: double Polygon2DTriangulation_Point2D__get_X__ICF11(Polygon2DTriangulation_Point2D_o *this, MethodInfo *method)
		// 注意: 这段机器码被 11 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->mX;
	}

	// RVA: 0x64F7B0 Offset: 0x64EBB0 VA: 0x18064F7B0 Slot: 6
	public override void set_X(double value)
	{
		// Ghidra: void Polygon2DTriangulation_TriangulationPoint__set_X(Polygon2DTriangulation_TriangulationPoint_o *this, double value, MethodInfo *method)
		double y;
		uint32_t uVar1;

		if (DAT_183442f8a == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
			DAT_183442f8a = '\x01';
		}
		if (value != this->super.mX) {
			this->super.mX = value;
			y = this->super.mY;
			uVar1 = Polygon2DTriangulation_TriangulationPoint__CreateVertexCode(value,y,Polygon2DTriangulation_TriangulationPoint_TypeInfo->static_fields->kVertexCodeDefaultPrecision);
			this->mVertexCode = uVar1;
		}
		return;
	}

	// RVA: 0x64F7A0 Offset: 0x64EBA0 VA: 0x18064F7A0 Slot: 7
	public override double get_Y()
	{
		// Ghidra: double Polygon2DTriangulation_Point2D__get_Y__ICF7(Polygon2DTriangulation_Point2D_o *this, MethodInfo *method)
		// 注意: 这段机器码被 7 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->mY;
	}

	// RVA: 0x64F840 Offset: 0x64EC40 VA: 0x18064F840 Slot: 8
	public override void set_Y(double value)
	{
		// Ghidra: void Polygon2DTriangulation_TriangulationPoint__set_Y(Polygon2DTriangulation_TriangulationPoint_o *this, double value, MethodInfo *method)
		double x;
		uint32_t uVar1;

		if (DAT_183442f8b == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
			DAT_183442f8b = '\x01';
		}
		if (value != this->super.mY) {
			this->super.mY = value;
			x = this->super.mX;
			uVar1 = Polygon2DTriangulation_TriangulationPoint__CreateVertexCode(x,value,Polygon2DTriangulation_TriangulationPoint_TypeInfo->static_fields->kVertexCodeDefaultPrecision);
			this->mVertexCode = uVar1;
		}
		return;
	}

	// RVA: 0x64E890 Offset: 0x64DC90 VA: 0x18064E890
	public uint get_VertexCode()
	{
		// Ghidra: int32_t Rewired_InputAction__get_type__ICF122(Rewired_InputAction_o *this, MethodInfo *method)
		// 注意: 这段机器码被 163 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_type;
	}

	[CompilerGenerated]
	// RVA: 0x4C2840 Offset: 0x4C1C40 VA: 0x1804C2840
	public List<DTSweepConstraint> get_Edges()
	{
		// Ghidra: System_Boolean_array * CharBattleInst__GetPropArray__ICF287(CharBattleInst_o *this, MethodInfo *method)
		// 注意: 这段机器码被 288 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_hasProp;
	}

	[CompilerGenerated]
	// RVA: 0x5F6400 Offset: 0x5F5800 VA: 0x1805F6400
	private void set_Edges(List<DTSweepConstraint> value)
	{
		// Ghidra: void TMPro_TMP_SubMesh__set_spriteAsset__ICF124(TMPro_TMP_SubMesh_o *this, TMPro_TMP_SpriteAsset_o *value, MethodInfo *method)
		// 注意: 这段机器码被 125 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->m_spriteAsset = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->m_spriteAsset >> 0xc);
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

	// RVA: 0x64F780 Offset: 0x64EB80 VA: 0x18064F780
	public bool get_HasEdges()
	{
		// Ghidra: bool System_Security_Cryptography_TailStream__get_CanWrite__ICF3(System_Security_Cryptography_TailStream_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Buffer != (System_Byte_array *)0x0;
	}

	// RVA: 0x64F610 Offset: 0x64EA10 VA: 0x18064F610
	public void .ctor(double x, double y)
	{
		// Ghidra: void Polygon2DTriangulation_TriangulationPoint___ctor(Polygon2DTriangulation_TriangulationPoint_o *this, double x, double y, MethodInfo *method)
		double precision;
		uint32_t uVar1;

		if (DAT_183442f8c == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
			DAT_183442f8c = '\x01';
		}
		precision = Polygon2DTriangulation_TriangulationPoint_TypeInfo->static_fields->kVertexCodeDefaultPrecision;
		if (DAT_183442f8d == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
			DAT_183442f8d = '\x01';
		}
		Vector2D___ctor__ICF2((Vector2D_o *)this,x,y);
		uVar1 = Polygon2DTriangulation_TriangulationPoint__CreateVertexCode(x,y,precision);
		this->mVertexCode = uVar1;
		return;
	}

	// RVA: 0x64F6F0 Offset: 0x64EAF0 VA: 0x18064F6F0
	public void .ctor(double x, double y, double precision)
	{
		// Ghidra: void Polygon2DTriangulation_TriangulationPoint___ctor(Polygon2DTriangulation_TriangulationPoint_o *this, double x, double y, double precision, MethodInfo *method)
		uint32_t uVar1;

		if (DAT_183442f8d == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
			DAT_183442f8d = '\x01';
		}
		Vector2D___ctor__ICF2((Vector2D_o *)this,x,y);
		uVar1 = Polygon2DTriangulation_TriangulationPoint__CreateVertexCode(x,y,precision);
		this->mVertexCode = uVar1;
		return;
	}

	// RVA: 0x64F550 Offset: 0x64E950 VA: 0x18064F550 Slot: 3
	public override string ToString()
	{
		// Ghidra: System_String_o * Polygon2DTriangulation_TriangulationPoint__ToString(Polygon2DTriangulation_TriangulationPoint_o *this, MethodInfo *method)
		System_String_o *pSVar1;
		System_String_o *str2;

		if (DAT_183442f8e == '\0') {
			FUN_1802b54c0(&StringLiteral_18678/*"}"*/);
			FUN_1802b54c0(&StringLiteral_15029/*":{"*/);
			DAT_183442f8e = '\x01';
		}
		pSVar1 = Polygon2DTriangulation_Point2D__ToString((Polygon2DTriangulation_Point2D_o *)this);
		str2 = System_UInt32__ToString((int)this + 0x20);
		pSVar1 = System_String__Concat(pSVar1,":{",str2,"}");
		return pSVar1;
	}

	// RVA: 0x64E890 Offset: 0x64DC90 VA: 0x18064E890 Slot: 2
	public override int GetHashCode()
	{
		// Ghidra: int32_t Rewired_InputAction__get_type__ICF122(Rewired_InputAction_o *this, MethodInfo *method)
		// 注意: 这段机器码被 163 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_type;
	}

	// RVA: 0x64F1A0 Offset: 0x64E5A0 VA: 0x18064F1A0 Slot: 0
	public override bool Equals(object obj)
	{
		// Ghidra: bool Polygon2DTriangulation_TriangulationPoint__Equals(Polygon2DTriangulation_TriangulationPoint_o *this, Il2CppObject *obj, MethodInfo *method)
		byte bVar1;
		bool bVar2;

		if (DAT_183442f8f == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
			DAT_183442f8f = '\x01';
		}
		if (obj != (Il2CppObject *)0x0) {
			bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
			if ((bVar1 <= (obj->klass->_2).naturalAligment) && ((obj->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] == (Il2CppClass *)Polygon2DTriangulation_TriangulationPoint_TypeInfo)) {
				return this->mVertexCode == *(uint32_t *)&obj[2].klass;
			}
		}
		bVar2 = Polygon2DTriangulation_Point2D__Equals((Polygon2DTriangulation_Point2D_o *)this,obj);
		return bVar2;
	}

	// RVA: 0x64F4B0 Offset: 0x64E8B0 VA: 0x18064F4B0 Slot: 9
	public override void Set(double x, double y)
	{
		// Ghidra: void Polygon2DTriangulation_TriangulationPoint__Set(Polygon2DTriangulation_TriangulationPoint_o *this, double x, double y, MethodInfo *method)
		uint32_t uVar1;

		if (DAT_183442f90 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
			DAT_183442f90 = '\x01';
		}
		if ((x != this->super.mX) || (y != this->super.mY)) {
			this->super.mX = x;
			this->super.mY = y;
			uVar1 = Polygon2DTriangulation_TriangulationPoint__CreateVertexCode(x,y,Polygon2DTriangulation_TriangulationPoint_TypeInfo->static_fields->kVertexCodeDefaultPrecision);
			this->mVertexCode = uVar1;
		}
		return;
	}

	// RVA: 0x64F0D0 Offset: 0x64E4D0 VA: 0x18064F0D0
	public static uint CreateVertexCode(double x, double y, double precision)
	{
		// Ghidra: uint32_t Polygon2DTriangulation_TriangulationPoint__CreateVertexCode(double x, double y, double precision, MethodInfo *method)
		uint32_t uVar1;
		System_Byte_array *pSVar2;
		double dVar3;
		double dVar4;

		if (DAT_183442f91 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
			DAT_183442f91 = '\x01';
		}
		dVar3 = Polygon2DTriangulation_MathUtil__RoundWithPrecision(x,precision);
		dVar4 = Polygon2DTriangulation_MathUtil__RoundWithPrecision(y,precision);
		pSVar2 = System_BitConverter__GetBytes((float)dVar3);
		uVar1 = Polygon2DTriangulation_MathUtil__Jenkins32Hash(pSVar2,0);
		pSVar2 = System_BitConverter__GetBytes((float)dVar4);
		uVar1 = Polygon2DTriangulation_MathUtil__Jenkins32Hash(pSVar2,uVar1);
		return uVar1;
	}

	// RVA: 0x64EFD0 Offset: 0x64E3D0 VA: 0x18064EFD0
	public void AddEdge(DTSweepConstraint e)
	{
		// Ghidra: void Polygon2DTriangulation_TriangulationPoint__AddEdge(Polygon2DTriangulation_TriangulationPoint_o *this, Polygon2DTriangulation_DTSweepConstraint_o *e, MethodInfo *method)
		int32_t *piVar1;
		ulonglong *puVar2;
		ulonglong uVar3;
		ulonglong uVar4;
		Polygon2DTriangulation_DTSweepConstraint_array *pPVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		System_Collections_Generic_List_DTSweepConstraint__o *pSVar8;
		uint uVar9;

		if (DAT_183442f92 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DTSweepConstraint>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DTSweepConstraint>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<DTSweepConstraint>_TypeInfo);
			DAT_183442f92 = '\x01';
		}
		if (this->_Edges_k__BackingField == (System_Collections_Generic_List_DTSweepConstraint__o *)0x0) {
			pSVar8 = (System_Collections_Generic_List_DTSweepConstraint__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<DTSweepConstraint>_TypeInfo);
			System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar8,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<DTSweepConstraint>__ctor__);
			this->_Edges_k__BackingField = pSVar8;
			thunk_FUN_180331db0(&this->_Edges_k__BackingField,pSVar8);
		}
		pMVar7 = Method_System_Collections_Generic_List<DTSweepConstraint>_Add__;
		pSVar8 = this->_Edges_k__BackingField;
		if (pSVar8 != (System_Collections_Generic_List_DTSweepConstraint__o *)0x0) {
			piVar1 = &pSVar8->_version;
			*piVar1 = *piVar1 + 1;
			pPVar5 = pSVar8->_items;
			if (pPVar5 != (Polygon2DTriangulation_DTSweepConstraint_array *)0x0) {
				uVar9 = pSVar8->_size;
				if (*(uint *)&pPVar5->max_length <= uVar9) {
					System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)e,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
					return;
				}
				pSVar8->_size = uVar9 + 1;
				if (*(uint *)&pPVar5->max_length <= uVar9) {
					FUN_1802b5700();
					pcVar6 = (code *)swi(3);
					(*pcVar6)();
					return;
				}
				pPVar5->m_Items[(int)uVar9] = e;
				if (_DAT_183459b48 != 0) {
					uVar9 = (uint)((ulonglong)(pPVar5->m_Items + (int)uVar9) >> 0xc);
					puVar2 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
					do {
						uVar4 = *puVar2;
						LOCK();
						uVar3 = *puVar2;
						if (uVar4 == uVar3) {
							*puVar2 = uVar4 | 1L << (uVar9 & 0x3f);
						}
						UNLOCK();
					} while (uVar4 != uVar3);
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x64F490 Offset: 0x64E890 VA: 0x18064F490
	public bool HasEdge(TriangulationPoint p)
	{
		// Ghidra: bool Polygon2DTriangulation_TriangulationPoint__HasEdge(Polygon2DTriangulation_TriangulationPoint_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, MethodInfo *method)
		bool bVar1;
		Polygon2DTriangulation_DTSweepConstraint_o *apPStackX_10 [3];

		apPStackX_10[0] = (Polygon2DTriangulation_DTSweepConstraint_o *)0x0;
		bVar1 = Polygon2DTriangulation_TriangulationPoint__GetEdge(this,p,apPStackX_10);
		return bVar1;
	}

	// RVA: 0x64F230 Offset: 0x64E630 VA: 0x18064F230
	public bool GetEdge(TriangulationPoint p, out DTSweepConstraint edge)
	{
		// Ghidra: bool Polygon2DTriangulation_TriangulationPoint__GetEdge(Polygon2DTriangulation_TriangulationPoint_o *this, Polygon2DTriangulation_TriangulationPoint_o *p, Polygon2DTriangulation_DTSweepConstraint_o **edge, MethodInfo *method)
		System_Collections_Generic_List_DTSweepConstraint__o *__this_00;
		code *pcVar1;
		Polygon2DTriangulation_TriangulationConstraint_o *__this_01;
		bool bVar2;
		undefined uVar3;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar4;
		undefined auStack_40 [8];
		undefined8 uStack_38;
		Polygon2DTriangulation_TriangulationConstraint_o *pPStack_30;
		undefined4 uStack_28;
		undefined4 uStack_24;
		int32_t iStack_20;
		int32_t iStack_1c;
		Polygon2DTriangulation_TriangulationConstraint_o *pPStack_18;

		if (DAT_183442f93 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<DTSweepConstraint>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<DTSweepConstraint>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<DTSweepConstraint>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DTSweepConstraint>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DTSweepConstraint>_get_Count__);
			DAT_183442f93 = '\x01';
		}
		*edge = (Polygon2DTriangulation_DTSweepConstraint_o *)0x0;
		thunk_FUN_180331db0(edge,0);
		if ((((this->_Edges_k__BackingField == (System_Collections_Generic_List_DTSweepConstraint__o *)0x0) || (((this->_Edges_k__BackingField)->fields)._size < 1)) || (p == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) || (bVar2 = Polygon2DTriangulation_Point2D__Equals((Polygon2DTriangulation_Point2D_o *)p,(Polygon2DTriangulation_Point2D_o *)this), bVar2)) {
			return false;
		}
		__this_00 = this->_Edges_k__BackingField;
		if (__this_00 == (System_Collections_Generic_List_DTSweepConstraint__o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			uVar3 = (*pcVar1)();
			return (bool)uVar3;
		}
		System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,(System_Collections_Generic_List_object__o *)__this_00,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<DTSweepConstraint>_GetEnumerator__);
		uStack_28 = auStack_40._0_4_;
		uStack_24 = auStack_40._4_4_;
		iStack_20 = (int32_t)uStack_38;
		iStack_1c = uStack_38._4_4_;
		pPStack_18 = pPStack_30;
		auStack_40 = (undefined  [8])0x0;
		uStack_38 = (Il2CppObject *)&uStack_28;
		do {
			bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<DTSweepConstraint>_MoveNext__);
			__this_01 = pPStack_18;
			if (!bVar2) {
				Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,Method_System_Collections_Generic_List_Enumerator<DTSweepConstraint>_Dispose__);
				return false;
			}
			if (pPStack_18 == (Polygon2DTriangulation_TriangulationConstraint_o *)0x0) goto LAB_18064f473;
			pPVar4 = Polygon2DTriangulation_TriangulationConstraint__get_P(pPStack_18);
			if (pPVar4 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
	LAB_18064f46e:
				FUN_1802b5710();
	LAB_18064f473:
				FUN_1802b5710();
				FUN_1802b1490();
				pcVar1 = (code *)swi(3);
				uVar3 = (*pcVar1)();
				return (bool)uVar3;
			}
			bVar2 = Polygon2DTriangulation_Point2D__Equals((Polygon2DTriangulation_Point2D_o *)pPVar4,(Polygon2DTriangulation_Point2D_o *)this);
			if (bVar2) {
				pPVar4 = Polygon2DTriangulation_TriangulationConstraint__get_Q(__this_01);
				if (pPVar4 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
					FUN_1802b5710();
	LAB_18064f464:
					FUN_1802b5710();
	LAB_18064f469:
					FUN_1802b5710();
					goto LAB_18064f46e;
				}
				bVar2 = Polygon2DTriangulation_Point2D__Equals((Polygon2DTriangulation_Point2D_o *)pPVar4,(Polygon2DTriangulation_Point2D_o *)p);
				if (!bVar2) goto LAB_18064f3a1;
				goto LAB_18064f3f3;
			}
	LAB_18064f3a1:
			pPVar4 = Polygon2DTriangulation_TriangulationConstraint__get_P(__this_01);
			if (pPVar4 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) goto LAB_18064f469;
			bVar2 = Polygon2DTriangulation_Point2D__Equals((Polygon2DTriangulation_Point2D_o *)pPVar4,(Polygon2DTriangulation_Point2D_o *)p);
			if (bVar2) {
				pPVar4 = Polygon2DTriangulation_TriangulationConstraint__get_Q(__this_01);
				if (pPVar4 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) goto LAB_18064f464;
				bVar2 = Polygon2DTriangulation_Point2D__Equals((Polygon2DTriangulation_Point2D_o *)pPVar4,(Polygon2DTriangulation_Point2D_o *)this);
				if (bVar2) {
	LAB_18064f3f3:
					*edge = (Polygon2DTriangulation_DTSweepConstraint_o *)__this_01;
					thunk_FUN_180331db0(edge,__this_01);
					Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,Method_System_Collections_Generic_List_Enumerator<DTSweepConstraint>_Dispose__);
					return true;
				}
			}
		} while( true );
	}

	// RVA: 0x4C9B20 Offset: 0x4C8F20 VA: 0x1804C9B20
	public static Point2D ToPoint2D(TriangulationPoint p)
	{
		// Ghidra: System_String_o * SR__GetString__ICF90(System_String_o *name, MethodInfo *method)
		// 注意: 这段机器码被 593 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return name;
	}

	// RVA: 0x64F5D0 Offset: 0x64E9D0 VA: 0x18064F5D0
	private static void .cctor()
	{
		// Ghidra: void Polygon2DTriangulation_TriangulationPoint___cctor(MethodInfo *method)
		if (DAT_183442f94 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
			DAT_183442f94 = '\x01';
		}
		Polygon2DTriangulation_TriangulationPoint_TypeInfo->static_fields->kVertexCodeDefaultPrecision = 3.0;
		return;
	}
}
