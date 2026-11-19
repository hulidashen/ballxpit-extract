// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Polygon2DTriangulation.TriangulationConstraint
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Polygon2DTriangulation
public class TriangulationConstraint : Edge // TypeDefIndex: 1546
{
	// Fields
	private uint mContraintCode; // 0x20

	// Properties
	public TriangulationPoint P { get; set; }
	public TriangulationPoint Q { get; set; }
	public uint ConstraintCode { get; }

	// Methods

	// RVA: 0x64E8A0 Offset: 0x64DCA0 VA: 0x18064E8A0
	public TriangulationPoint get_P()
	{
		// Ghidra: Polygon2DTriangulation_TriangulationPoint_o * Polygon2DTriangulation_TriangulationConstraint__get_P(Polygon2DTriangulation_TriangulationConstraint_o *this, MethodInfo *method)
		byte bVar1;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar2;
		bool bVar3;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar4;

		if (DAT_183442f82 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
			DAT_183442f82 = '\x01';
		}
		pPVar2 = (Polygon2DTriangulation_TriangulationPoint_o *)this->super.mP;
		pPVar4 = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
		if (pPVar2 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
			bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
			if (((pPVar2->klass->_2).naturalAligment < bVar1) || (bVar3 = true,(pPVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)Polygon2DTriangulation_TriangulationPoint_TypeInfo)) {
				bVar3 = false;
			}
			if (bVar3) {
				pPVar4 = pPVar2;
			}
		}
		return pPVar4;
	}

	// RVA: 0x64E9A0 Offset: 0x64DDA0 VA: 0x18064E9A0
	public void set_P(TriangulationPoint value)
	{
		// Ghidra: void Polygon2DTriangulation_TriangulationConstraint__set_P(Polygon2DTriangulation_TriangulationConstraint_o *this, Polygon2DTriangulation_TriangulationPoint_o *value, MethodInfo *method)
		if ((value != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) && ((Polygon2DTriangulation_TriangulationPoint_o *)this->super.mP != value)) {
			this->super.mP = (Polygon2DTriangulation_Point2D_o *)value;
			thunk_FUN_180331db0(&this->fields);
			Polygon2DTriangulation_TriangulationConstraint__CalculateContraintCode(this);
		}
		return;
	}

	// RVA: 0x64E920 Offset: 0x64DD20 VA: 0x18064E920
	public TriangulationPoint get_Q()
	{
		// Ghidra: Polygon2DTriangulation_TriangulationPoint_o * Polygon2DTriangulation_TriangulationConstraint__get_Q(Polygon2DTriangulation_TriangulationConstraint_o *this, MethodInfo *method)
		byte bVar1;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar2;
		bool bVar3;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar4;

		if (DAT_183442f83 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
			DAT_183442f83 = '\x01';
		}
		pPVar2 = (Polygon2DTriangulation_TriangulationPoint_o *)this->super.mQ;
		pPVar4 = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
		if (pPVar2 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
			bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
			if (((pPVar2->klass->_2).naturalAligment < bVar1) || (bVar3 = true,(pPVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)Polygon2DTriangulation_TriangulationPoint_TypeInfo)) {
				bVar3 = false;
			}
			if (bVar3) {
				pPVar4 = pPVar2;
			}
		}
		return pPVar4;
	}

	// RVA: 0x64E9D0 Offset: 0x64DDD0 VA: 0x18064E9D0
	public void set_Q(TriangulationPoint value)
	{
		// Ghidra: void Polygon2DTriangulation_TriangulationConstraint__set_Q(Polygon2DTriangulation_TriangulationConstraint_o *this, Polygon2DTriangulation_TriangulationPoint_o *value, MethodInfo *method)
		if ((value != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) && ((Polygon2DTriangulation_TriangulationPoint_o *)this->super.mQ != value)) {
			this->super.mQ = (Polygon2DTriangulation_Point2D_o *)value;
			thunk_FUN_180331db0(&this->super.mQ);
			Polygon2DTriangulation_TriangulationConstraint__CalculateContraintCode(this);
		}
		return;
	}

	// RVA: 0x64E890 Offset: 0x64DC90 VA: 0x18064E890
	public uint get_ConstraintCode()
	{
		// Ghidra: int32_t Rewired_InputAction__get_type__ICF122(Rewired_InputAction_o *this, MethodInfo *method)
		// 注意: 这段机器码被 163 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_type;
	}

	// RVA: 0x64E6F0 Offset: 0x64DAF0 VA: 0x18064E6F0
	public void .ctor(TriangulationPoint p1, TriangulationPoint p2)
	{
		// Ghidra: void Polygon2DTriangulation_TriangulationConstraint___ctor(Polygon2DTriangulation_TriangulationConstraint_o *this, Polygon2DTriangulation_TriangulationPoint_o *p1, Polygon2DTriangulation_TriangulationPoint_o *p2, MethodInfo *method)
		code *pcVar1;
		double dVar2;
		double dVar3;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->super.mP = (Polygon2DTriangulation_Point2D_o *)0x0;
		thunk_FUN_180331db0(&this->fields,0);
		this->super.mQ = (Polygon2DTriangulation_Point2D_o *)0x0;
		thunk_FUN_180331db0(&this->super.mQ,0);
		this->super.mP = (Polygon2DTriangulation_Point2D_o *)p1;
		thunk_FUN_180331db0(&this->fields,p1);
		this->super.mQ = (Polygon2DTriangulation_Point2D_o *)p2;
		thunk_FUN_180331db0(&this->super.mQ,p2);
		if ((p1 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) || (dVar2 = (double)p1->get_Y() /*virtual slot 7*/,p2 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		dVar3 = (double)p2->get_Y() /*virtual slot 7*/;
		if (dVar2 <= dVar3) {
			dVar3 = (double)p1->get_Y() /*virtual slot 7*/;
			dVar2 = (double)(*(p2->klass->vtable)._7_get_Y.methodPtr)(p2);
			if (dVar3 != dVar2) goto LAB_18064e867;
			dVar2 = (double)p1->get_X() /*virtual slot 5*/;
			dVar3 = (double)p2->get_X() /*virtual slot 5*/;
			if (dVar2 <= dVar3) {
				p1->get_X() /*virtual slot 5*/;
				(*(p2->klass->vtable)._5_get_X.methodPtr)(p2);
				goto LAB_18064e867;
			}
		}
		this->super.mQ = (Polygon2DTriangulation_Point2D_o *)p1;
		thunk_FUN_180331db0(&this->super.mQ,p1);
		this->super.mP = (Polygon2DTriangulation_Point2D_o *)p2;
		thunk_FUN_180331db0(&this->fields);
	LAB_18064e867:
		Polygon2DTriangulation_TriangulationConstraint__CalculateContraintCode(this);
		return;
	}

	// RVA: 0x64E540 Offset: 0x64D940 VA: 0x18064E540 Slot: 3
	public override string ToString()
	{
		// Ghidra: System_String_o * Polygon2DTriangulation_TriangulationConstraint__ToString(Polygon2DTriangulation_TriangulationConstraint_o *this, MethodInfo *method)
		code *pcVar1;
		System_String_array *values;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar2;
		System_String_o *pSVar3;

		if (DAT_183442f84 == '\0') {
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_18685/*"}]"*/);
			FUN_1802b54c0(&StringLiteral_10859/*", Q="*/);
			FUN_1802b54c0(&StringLiteral_3980/*" : {"*/);
			FUN_1802b54c0(&StringLiteral_11967/*"[P="*/);
			DAT_183442f84 = '\x01';
		}
		values = (System_String_array *)FUN_1802b4870(string___TypeInfo,7);
		if (values != (System_String_array *)0x0) {
			if (*(int *)&values->max_length != 0) {
				values->m_Items[0] = "[P=";
				thunk_FUN_180331db0(values->m_Items);
				pPVar2 = Polygon2DTriangulation_TriangulationConstraint__get_P(this);
				if (pPVar2 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) goto LAB_18064e6df;
				pSVar3 = (System_String_o *)pPVar2->ToString() /*virtual slot 3*/;
				if (1 < *(uint *)&values->max_length) {
					values->m_Items[1] = pSVar3;
					thunk_FUN_180331db0(values->m_Items + 1,pSVar3);
					if (2 < *(uint *)&values->max_length) {
						values->m_Items[2] = ", Q=";
						thunk_FUN_180331db0(values->m_Items + 2);
						pPVar2 = Polygon2DTriangulation_TriangulationConstraint__get_Q(this);
						if (pPVar2 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) goto LAB_18064e6df;
						pSVar3 = (System_String_o *)pPVar2->ToString() /*virtual slot 3*/;
						if (3 < *(uint *)&values->max_length) {
							values->m_Items[3] = pSVar3;
							thunk_FUN_180331db0(values->m_Items + 3,pSVar3);
							if (4 < *(uint *)&values->max_length) {
								values->m_Items[4] = " : {";
								thunk_FUN_180331db0(values->m_Items + 4);
								pSVar3 = System_UInt32__ToString((int)this + 0x20);
								if (5 < *(uint *)&values->max_length) {
									values->m_Items[5] = pSVar3;
									thunk_FUN_180331db0(values->m_Items + 5,pSVar3);
									if (6 < *(uint *)&values->max_length) {
										values->m_Items[6] = "}]";
										thunk_FUN_180331db0(values->m_Items + 6);
										pSVar3 = System_String__Concat(values);
										return pSVar3;
									}
								}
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
	LAB_18064e6df:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar1)();
		return pSVar3;
	}

	// RVA: 0x64E380 Offset: 0x64D780 VA: 0x18064E380
	public void CalculateContraintCode()
	{
		// Ghidra: void Polygon2DTriangulation_TriangulationConstraint__CalculateContraintCode(Polygon2DTriangulation_TriangulationConstraint_o *this, MethodInfo *method)
		code *pcVar1;
		uint32_t uVar2;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar3;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar4;
		System_Byte_array *pSVar5;
		undefined8 uVar6;
		System_ArgumentNullException_o *__this_00;

		pPVar3 = Polygon2DTriangulation_TriangulationConstraint__get_P(this);
		pPVar4 = Polygon2DTriangulation_TriangulationConstraint__get_Q(this);
		if (DAT_183442f85 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
			DAT_183442f85 = '\x01';
		}
		if (pPVar3 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
			uVar6 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
			__this_00 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar6);
			System_ArgumentNullException___ctor(__this_00);
			uVar6 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_TriangulationConstraint_CalculateContraintCode__);
			FUN_1802b56d0(__this_00,uVar6);
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		pSVar5 = System_BitConverter__GetBytes(pPVar3->mVertexCode);
		uVar2 = Polygon2DTriangulation_MathUtil__Jenkins32Hash(pSVar5,0);
		if (pPVar4 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
			pSVar5 = System_BitConverter__GetBytes(pPVar4->mVertexCode);
			uVar2 = Polygon2DTriangulation_MathUtil__Jenkins32Hash(pSVar5,uVar2);
			this->mContraintCode = uVar2;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x64E470 Offset: 0x64D870 VA: 0x18064E470
	public static uint CalculateContraintCode(TriangulationPoint p, TriangulationPoint q)
	{
		// Ghidra: uint32_t Polygon2DTriangulation_TriangulationConstraint__CalculateContraintCode(Polygon2DTriangulation_TriangulationPoint_o *p, Polygon2DTriangulation_TriangulationPoint_o *q, MethodInfo *method)
		code *pcVar1;
		uint32_t uVar2;
		System_Byte_array *pSVar3;
		undefined8 uVar4;
		System_ArgumentNullException_o *this;

		if (DAT_183442f85 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
			DAT_183442f85 = '\x01';
		}
		if (p == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
			uVar4 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
			this = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar4);
			System_ArgumentNullException___ctor(this);
			uVar4 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_TriangulationConstraint_CalculateContraintCode__);
			FUN_1802b56d0(this,uVar4);
			pcVar1 = (code *)swi(3);
			uVar2 = (*pcVar1)();
			return uVar2;
		}
		pSVar3 = System_BitConverter__GetBytes(p->mVertexCode);
		uVar2 = Polygon2DTriangulation_MathUtil__Jenkins32Hash(pSVar3,0);
		if (q != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
			pSVar3 = System_BitConverter__GetBytes(q->mVertexCode);
			uVar2 = Polygon2DTriangulation_MathUtil__Jenkins32Hash(pSVar3,uVar2);
			return uVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar2 = (*pcVar1)();
		return uVar2;
	}
}
