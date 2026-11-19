// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Polygon2DTriangulation.Point2D
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Polygon2DTriangulation
public class Point2D : IComparable<Point2D> // TypeDefIndex: 1562
{
	// Fields
	protected double mX; // 0x10
	protected double mY; // 0x18

	// Properties
	public virtual double X { get; set; }
	public virtual double Y { get; set; }
	public float Xf { get; }
	public float Yf { get; }

	// Methods

	// RVA: 0x64F790 Offset: 0x64EB90 VA: 0x18064F790 Slot: 5
	public virtual double get_X()
	{
		// Ghidra: double Polygon2DTriangulation_Point2D__get_X__ICF11(Polygon2DTriangulation_Point2D_o *this, MethodInfo *method)
		// 注意: 这段机器码被 11 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->mX;
	}

	// RVA: 0x65E3A0 Offset: 0x65D7A0 VA: 0x18065E3A0 Slot: 6
	public virtual void set_X(double value)
	{
		// Ghidra: void Polygon2DTriangulation_Point2D__set_X__ICF8(Polygon2DTriangulation_Point2D_o *this, double value, MethodInfo *method)
		// 注意: 这段机器码被 8 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->mX = value;
		return;
	}

	// RVA: 0x64F7A0 Offset: 0x64EBA0 VA: 0x18064F7A0 Slot: 7
	public virtual double get_Y()
	{
		// Ghidra: double Polygon2DTriangulation_Point2D__get_Y__ICF7(Polygon2DTriangulation_Point2D_o *this, MethodInfo *method)
		// 注意: 这段机器码被 7 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->mY;
	}

	// RVA: 0x65E3B0 Offset: 0x65D7B0 VA: 0x18065E3B0 Slot: 8
	public virtual void set_Y(double value)
	{
		// Ghidra: void Polygon2DTriangulation_Point2D__set_Y__ICF5(Polygon2DTriangulation_Point2D_o *this, double value, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->mY = value;
		return;
	}

	// RVA: 0x65D8E0 Offset: 0x65CCE0 VA: 0x18065D8E0
	public float get_Xf()
	{
		// Ghidra: float Polygon2DTriangulation_Point2D__get_Xf(Polygon2DTriangulation_Point2D_o *this, MethodInfo *method)
		double dVar1;

		dVar1 = (double)this->get_X() /*virtual slot 5*/;
		return (float)dVar1;
	}

	// RVA: 0x65D900 Offset: 0x65CD00 VA: 0x18065D900
	public float get_Yf()
	{
		// Ghidra: float Polygon2DTriangulation_Point2D__get_Yf(Polygon2DTriangulation_Point2D_o *this, MethodInfo *method)
		double dVar1;

		dVar1 = (double)this->get_Y() /*virtual slot 7*/;
		return (float)dVar1;
	}

	// RVA: 0x65D850 Offset: 0x65CC50 VA: 0x18065D850
	public void .ctor()
	{
		// Ghidra: void Polygon2DTriangulation_Point2D___ctor__ICF3(Polygon2DTriangulation_Point2D_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->mX = 0.0;
		this->mY = 0.0;
		return;
	}

	// RVA: 0x5D8E40 Offset: 0x5D8240 VA: 0x1805D8E40
	public void .ctor(double x, double y)
	{
		// Ghidra: void Vector2D___ctor__ICF2(Vector2D_o *this, double px, double py, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->x = px;
		this->y = py;
		return;
	}

	// RVA: 0x65D870 Offset: 0x65CC70 VA: 0x18065D870
	public void .ctor(Point2D p)
	{
		// Ghidra: void Polygon2DTriangulation_Point2D___ctor(Polygon2DTriangulation_Point2D_o *this, Polygon2DTriangulation_Point2D_o *p, MethodInfo *method)
		code *pcVar1;
		double dVar2;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar2 = (double)p->get_X() /*virtual slot 5*/;
			this->mX = dVar2;
			dVar2 = (double)p->get_Y() /*virtual slot 7*/;
			this->mY = dVar2;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x65D640 Offset: 0x65CA40 VA: 0x18065D640 Slot: 3
	public override string ToString()
	{
		// Ghidra: System_String_o * Polygon2DTriangulation_Point2D__ToString(Polygon2DTriangulation_Point2D_o *this, MethodInfo *method)
		code *pcVar1;
		System_String_array *values;
		System_String_o *pSVar2;
		double dVar3;

		if (DAT_183442fd3 == '\0') {
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_10719/*","*/);
			FUN_1802b54c0(&StringLiteral_11066/*"["*/);
			FUN_1802b54c0(&StringLiteral_12821/*"]"*/);
			DAT_183442fd3 = '\x01';
		}
		values = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
		if (values != (System_String_array *)0x0) {
			if (*(int *)&values->max_length != 0) {
				values->m_Items[0] = "[";
				thunk_FUN_180331db0(values->m_Items);
				dVar3 = (double)(*(this->klass->vtable)._5_get_X.methodPtr)(this);
				pSVar2 = System_Double__ToString(dVar3);
				if (1 < *(uint *)&values->max_length) {
					values->m_Items[1] = pSVar2;
					thunk_FUN_180331db0(values->m_Items + 1,pSVar2);
					if (2 < *(uint *)&values->max_length) {
						values->m_Items[2] = ",";
						thunk_FUN_180331db0(values->m_Items + 2);
						dVar3 = (double)(*(this->klass->vtable)._7_get_Y.methodPtr)(this);
						pSVar2 = System_Double__ToString(dVar3);
						if (3 < *(uint *)&values->max_length) {
							values->m_Items[3] = pSVar2;
							thunk_FUN_180331db0(values->m_Items + 3,pSVar2);
							if (4 < *(uint *)&values->max_length) {
								values->m_Items[4] = "]";
								thunk_FUN_180331db0(values->m_Items + 4);
								pSVar2 = System_String__Concat(values);
								return pSVar2;
							}
						}
					}
				}
			}
			FUN_1802b5700();
			pcVar1 = (code *)swi(3);
			pSVar2 = (System_String_o *)(*pcVar1)();
			return pSVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_String_o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x64D970 Offset: 0x64CD70 VA: 0x18064D970 Slot: 2
	public override int GetHashCode()
	{
		// Ghidra: int32_t System_Reflection_Module__GetHashCode__ICF21(System_Reflection_Module_o *this, MethodInfo *method)
		// 注意: 这段机器码被 21 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int32_t iVar1;

		iVar1 = System_Object__GetHashCode__ICF2((Il2CppObject *)this);
		return iVar1;
	}

	// RVA: 0x65C4F0 Offset: 0x65B8F0 VA: 0x18065C4F0 Slot: 0
	public override bool Equals(object obj)
	{
		// Ghidra: bool Polygon2DTriangulation_Point2D__Equals(Polygon2DTriangulation_Point2D_o *this, Il2CppObject *obj, MethodInfo *method)
		byte bVar1;
		bool bVar2;

		if (DAT_183442fd4 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
			DAT_183442fd4 = '\x01';
		}
		if (obj != (Il2CppObject *)0x0) {
			bVar1 = (Polygon2DTriangulation_Point2D_TypeInfo->_2).naturalAligment;
			if ((bVar1 <= (obj->klass->_2).naturalAligment) && ((obj->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] == (Il2CppClass *)Polygon2DTriangulation_Point2D_TypeInfo)) {
				bVar2 = Polygon2DTriangulation_Point2D__Equals(this,(Polygon2DTriangulation_Point2D_o *)obj,0.0);
				return bVar2;
			}
		}
		bVar2 = System_Object__Equals__ICF25((Il2CppObject *)this,obj);
		return bVar2;
	}

	// RVA: 0x65C580 Offset: 0x65B980 VA: 0x18065C580
	public bool Equals(Point2D p)
	{
		// Ghidra: bool Polygon2DTriangulation_Point2D__Equals(Polygon2DTriangulation_Point2D_o *this, Polygon2DTriangulation_Point2D_o *p, MethodInfo *method)
		bool bVar1;

		bVar1 = Polygon2DTriangulation_Point2D__Equals(this,p,0.0);
		return bVar1;
	}

	// RVA: 0x65C3C0 Offset: 0x65B7C0 VA: 0x18065C3C0
	public bool Equals(Point2D p, double epsilon)
	{
		// Ghidra: bool Polygon2DTriangulation_Point2D__Equals(Polygon2DTriangulation_Point2D_o *this, Polygon2DTriangulation_Point2D_o *p, double epsilon, MethodInfo *method)
		double dVar1;
		double dVar2;

		if (DAT_183442fd5 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
			DAT_183442fd5 = '\x01';
		}
		if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar1 = (double)this->get_X() /*virtual slot 5*/;
			dVar2 = (double)p->get_X() /*virtual slot 5*/;
			if ((dVar2 - epsilon <= dVar1) && (dVar1 <= dVar2 + epsilon)) {
				dVar1 = (double)this->get_Y() /*virtual slot 7*/;
				dVar2 = (double)p->get_Y() /*virtual slot 7*/;
				if (dVar2 - epsilon <= dVar1) {
					return dVar1 <= dVar2 + epsilon;
				}
			}
		}
		return false;
	}

	// RVA: 0x65BEF0 Offset: 0x65B2F0 VA: 0x18065BEF0 Slot: 4
	public int CompareTo(Point2D other)
	{
		// Ghidra: int32_t Polygon2DTriangulation_Point2D__CompareTo(Polygon2DTriangulation_Point2D_o *this, Polygon2DTriangulation_Point2D_o *other, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		double dVar3;
		double dVar4;

		dVar3 = (double)this->get_Y() /*virtual slot 7*/;
		if (other == (Polygon2DTriangulation_Point2D_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			iVar2 = (*pcVar1)();
			return iVar2;
		}
		dVar4 = (double)other->get_Y() /*virtual slot 7*/;
		if (dVar3 < dVar4) {
			return -1;
		}
		dVar3 = (double)this->get_Y() /*virtual slot 7*/;
		dVar4 = (double)other->get_Y() /*virtual slot 7*/;
		if (dVar3 <= dVar4) {
			dVar3 = (double)this->get_X() /*virtual slot 5*/;
			dVar4 = (double)other->get_X() /*virtual slot 5*/;
			if (dVar3 < dVar4) {
				return -1;
			}
			dVar3 = (double)this->get_X() /*virtual slot 5*/;
			dVar4 = (double)other->get_X() /*virtual slot 5*/;
			if (dVar3 <= dVar4) {
				return 0;
			}
		}
		return 1;
	}

	// RVA: 0x65D4A0 Offset: 0x65C8A0 VA: 0x18065D4A0 Slot: 9
	public virtual void Set(double x, double y)
	{
		// Ghidra: void Polygon2DTriangulation_Point2D__Set(Polygon2DTriangulation_Point2D_o *this, double x, double y, MethodInfo *method)
		this->set_X(SUB84(x,0)) /*virtual slot 6*/;
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->set_Y(SUB84(y,0)) /*virtual slot 8*/;
		return;
	}

	// RVA: 0x65D410 Offset: 0x65C810 VA: 0x18065D410 Slot: 10
	public virtual void Set(Point2D p)
	{
		// Ghidra: void Polygon2DTriangulation_Point2D__Set(Polygon2DTriangulation_Point2D_o *this, Polygon2DTriangulation_Point2D_o *p, MethodInfo *method)
		code *pcVar1;
		undefined4 uVar2;

		if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
			uVar2 = p->get_X() /*virtual slot 5*/;
			this->set_X(uVar2) /*virtual slot 6*/;
			uVar2 = p->get_Y() /*virtual slot 7*/;
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			this->set_Y(uVar2) /*virtual slot 8*/;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x65BA70 Offset: 0x65AE70 VA: 0x18065BA70
	public void Add(Point2D p)
	{
		// Ghidra: void Polygon2DTriangulation_Point2D__Add(Polygon2DTriangulation_Point2D_o *this, Polygon2DTriangulation_Point2D_o *p, MethodInfo *method)
		code *pcVar1;
		double dVar2;
		double dVar3;

		dVar2 = (double)this->get_X() /*virtual slot 5*/;
		if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar3 = (double)p->get_X() /*virtual slot 5*/;
			this->set_X(SUB84(dVar3 + dVar2,0)) /*virtual slot 6*/;
			dVar2 = (double)this->get_Y() /*virtual slot 7*/;
			dVar3 = (double)p->get_Y() /*virtual slot 7*/;
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			this->set_Y(SUB84(dVar3 + dVar2,0)) /*virtual slot 8*/;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x65B9F0 Offset: 0x65ADF0 VA: 0x18065B9F0
	public void Add(double scalar)
	{
		// Ghidra: void Polygon2DTriangulation_Point2D__Add(Polygon2DTriangulation_Point2D_o *this, double scalar, MethodInfo *method)
		double dVar1;

		dVar1 = (double)this->get_X() /*virtual slot 5*/;
		this->set_X(SUB84(dVar1 + scalar,0)) /*virtual slot 6*/;
		dVar1 = (double)this->get_Y() /*virtual slot 7*/;
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->set_Y(SUB84(dVar1 + scalar,0)) /*virtual slot 8*/;
		return;
	}

	// RVA: 0x65D570 Offset: 0x65C970 VA: 0x18065D570
	public void Subtract(Point2D p)
	{
		// Ghidra: void Polygon2DTriangulation_Point2D__Subtract(Polygon2DTriangulation_Point2D_o *this, Polygon2DTriangulation_Point2D_o *p, MethodInfo *method)
		code *pcVar1;
		double dVar2;
		double dVar3;

		dVar3 = (double)this->get_X() /*virtual slot 5*/;
		if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar2 = (double)p->get_X() /*virtual slot 5*/;
			this->set_X(SUB84(dVar3 - dVar2,0)) /*virtual slot 6*/;
			dVar2 = (double)this->get_Y() /*virtual slot 7*/;
			dVar3 = (double)p->get_Y() /*virtual slot 7*/;
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			this->set_Y(SUB84(dVar2 - dVar3,0)) /*virtual slot 8*/;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x65D4F0 Offset: 0x65C8F0 VA: 0x18065D4F0
	public void Subtract(double scalar)
	{
		// Ghidra: void Polygon2DTriangulation_Point2D__Subtract(Polygon2DTriangulation_Point2D_o *this, double scalar, MethodInfo *method)
		double dVar1;

		dVar1 = (double)this->get_X() /*virtual slot 5*/;
		this->set_X(SUB84(dVar1 - scalar,0)) /*virtual slot 6*/;
		dVar1 = (double)this->get_Y() /*virtual slot 7*/;
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->set_Y(SUB84(dVar1 - scalar,0)) /*virtual slot 8*/;
		return;
	}

	// RVA: 0x65CBA0 Offset: 0x65BFA0 VA: 0x18065CBA0
	public void Multiply(Point2D p)
	{
		// Ghidra: void Polygon2DTriangulation_Point2D__Multiply(Polygon2DTriangulation_Point2D_o *this, Polygon2DTriangulation_Point2D_o *p, MethodInfo *method)
		code *pcVar1;
		double dVar2;
		double dVar3;

		dVar2 = (double)this->get_X() /*virtual slot 5*/;
		if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar3 = (double)p->get_X() /*virtual slot 5*/;
			this->set_X(SUB84(dVar3 * dVar2,0)) /*virtual slot 6*/;
			dVar2 = (double)this->get_Y() /*virtual slot 7*/;
			dVar3 = (double)p->get_Y() /*virtual slot 7*/;
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			this->set_Y(SUB84(dVar3 * dVar2,0)) /*virtual slot 8*/;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x65CB20 Offset: 0x65BF20 VA: 0x18065CB20
	public void Multiply(double scalar)
	{
		// Ghidra: void Polygon2DTriangulation_Point2D__Multiply(Polygon2DTriangulation_Point2D_o *this, double scalar, MethodInfo *method)
		double dVar1;

		dVar1 = (double)this->get_X() /*virtual slot 5*/;
		this->set_X(SUB84(dVar1 * scalar,0)) /*virtual slot 6*/;
		dVar1 = (double)this->get_Y() /*virtual slot 7*/;
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->set_Y(SUB84(dVar1 * scalar,0)) /*virtual slot 8*/;
		return;
	}

	// RVA: 0x65C230 Offset: 0x65B630 VA: 0x18065C230
	public void Divide(Point2D p)
	{
		// Ghidra: void Polygon2DTriangulation_Point2D__Divide(Polygon2DTriangulation_Point2D_o *this, Polygon2DTriangulation_Point2D_o *p, MethodInfo *method)
		code *pcVar1;
		double dVar2;
		double dVar3;

		dVar3 = (double)this->get_X() /*virtual slot 5*/;
		if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar2 = (double)p->get_X() /*virtual slot 5*/;
			this->set_X(SUB84(dVar3 / dVar2,0)) /*virtual slot 6*/;
			dVar2 = (double)this->get_Y() /*virtual slot 7*/;
			dVar3 = (double)p->get_Y() /*virtual slot 7*/;
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			this->set_Y(SUB84(dVar2 / dVar3,0)) /*virtual slot 8*/;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x65C1B0 Offset: 0x65B5B0 VA: 0x18065C1B0
	public void Divide(double scalar)
	{
		// Ghidra: void Polygon2DTriangulation_Point2D__Divide(Polygon2DTriangulation_Point2D_o *this, double scalar, MethodInfo *method)
		double dVar1;

		dVar1 = (double)this->get_X() /*virtual slot 5*/;
		this->set_X(SUB84(dVar1 / scalar,0)) /*virtual slot 6*/;
		dVar1 = (double)this->get_Y() /*virtual slot 7*/;
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->set_Y(SUB84(dVar1 / scalar,0)) /*virtual slot 8*/;
		return;
	}

	// RVA: 0x65CC70 Offset: 0x65C070 VA: 0x18065CC70
	public void Negate()
	{
		// Ghidra: void Polygon2DTriangulation_Point2D__Negate(Polygon2DTriangulation_Point2D_o *this, MethodInfo *method)
		undefined4 uVar1;

		uVar1 = this->get_X() /*virtual slot 5*/;
		this->set_X(uVar1) /*virtual slot 6*/;
		uVar1 = this->get_Y() /*virtual slot 7*/;
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->set_Y(uVar1) /*virtual slot 8*/;
		return;
	}

	// RVA: 0x65C740 Offset: 0x65BB40 VA: 0x18065C740
	public double Magnitude()
	{
		// Ghidra: double Polygon2DTriangulation_Point2D__Magnitude(Polygon2DTriangulation_Point2D_o *this, MethodInfo *method)
		double dVar1;
		double dVar2;
		double dVar3;
		double dVar4;

		if (DAT_183442fd6 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183442fd6 = '\x01';
		}
		dVar1 = (double)this->get_X() /*virtual slot 5*/;
		dVar2 = (double)this->get_X() /*virtual slot 5*/;
		dVar3 = (double)this->get_Y() /*virtual slot 7*/;
		dVar4 = (double)this->get_Y() /*virtual slot 7*/;
		dVar1 = dVar4 * dVar3 + dVar2 * dVar1;
		if (dVar1 < 0.0) {
			dVar1 = (double)FUN_18034a160(dVar1);
		}
		else {
			dVar1 = SQRT(dVar1);
		}
		return dVar1;
	}

	// RVA: 0x65C6A0 Offset: 0x65BAA0 VA: 0x18065C6A0
	public double MagnitudeSquared()
	{
		// Ghidra: double Polygon2DTriangulation_Point2D__MagnitudeSquared(Polygon2DTriangulation_Point2D_o *this, MethodInfo *method)
		double dVar1;
		double dVar2;
		double dVar3;
		double dVar4;

		dVar1 = (double)this->get_X() /*virtual slot 5*/;
		dVar2 = (double)this->get_X() /*virtual slot 5*/;
		dVar3 = (double)this->get_Y() /*virtual slot 7*/;
		dVar4 = (double)this->get_Y() /*virtual slot 7*/;
		return dVar4 * dVar3 + dVar2 * dVar1;
	}

	// RVA: 0x65C590 Offset: 0x65B990 VA: 0x18065C590
	public double MagnitudeReciprocal()
	{
		// Ghidra: double Polygon2DTriangulation_Point2D__MagnitudeReciprocal(Polygon2DTriangulation_Point2D_o *this, MethodInfo *method)
		double dVar1;
		double dVar2;
		double dVar3;
		double dVar4;

		if (DAT_183442fd6 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183442fd6 = '\x01';
		}
		dVar1 = (double)this->get_X() /*virtual slot 5*/;
		dVar2 = (double)this->get_X() /*virtual slot 5*/;
		dVar3 = (double)this->get_Y() /*virtual slot 7*/;
		dVar4 = (double)this->get_Y() /*virtual slot 7*/;
		dVar1 = dVar4 * dVar3 + dVar2 * dVar1;
		if (dVar1 < 0.0) {
			dVar1 = (double)FUN_18034a160(dVar1);
		}
		else {
			dVar1 = SQRT(dVar1);
		}
		return 1.0 / dVar1;
	}

	// RVA: 0x65CCF0 Offset: 0x65C0F0 VA: 0x18065CCF0
	public void Normalize()
	{
		// Ghidra: void Polygon2DTriangulation_Point2D__Normalize(Polygon2DTriangulation_Point2D_o *this, MethodInfo *method)
		double dVar1;
		double dVar2;
		double dVar3;
		double dVar4;

		if (DAT_183442fd6 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183442fd6 = '\x01';
		}
		dVar1 = (double)this->get_X() /*virtual slot 5*/;
		dVar2 = (double)this->get_X() /*virtual slot 5*/;
		dVar3 = (double)this->get_Y() /*virtual slot 7*/;
		dVar4 = (double)this->get_Y() /*virtual slot 7*/;
		dVar1 = dVar4 * dVar3 + dVar2 * dVar1;
		if (dVar1 < 0.0) {
			dVar1 = (double)FUN_18034a160(dVar1);
		}
		else {
			dVar1 = SQRT(dVar1);
		}
		Polygon2DTriangulation_Point2D__Multiply(this,1.0 / dVar1);
		return;
	}

	// RVA: 0x65C300 Offset: 0x65B700 VA: 0x18065C300
	public double Dot(Point2D p)
	{
		// Ghidra: double Polygon2DTriangulation_Point2D__Dot(Polygon2DTriangulation_Point2D_o *this, Polygon2DTriangulation_Point2D_o *p, MethodInfo *method)
		code *pcVar1;
		double dVar2;
		double dVar3;
		double dVar4;
		double dVar5;

		dVar2 = (double)this->get_X() /*virtual slot 5*/;
		if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar3 = (double)p->get_X() /*virtual slot 5*/;
			dVar4 = (double)this->get_Y() /*virtual slot 7*/;
			dVar5 = (double)p->get_Y() /*virtual slot 7*/;
			return dVar5 * dVar4 + dVar3 * dVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		dVar2 = (double)(*pcVar1)();
		return dVar2;
	}

	// RVA: 0x65C0F0 Offset: 0x65B4F0 VA: 0x18065C0F0
	public double Cross(Point2D p)
	{
		// Ghidra: double Polygon2DTriangulation_Point2D__Cross(Polygon2DTriangulation_Point2D_o *this, Polygon2DTriangulation_Point2D_o *p, MethodInfo *method)
		code *pcVar1;
		double dVar2;
		double dVar3;
		double dVar4;
		double dVar5;

		dVar2 = (double)this->get_X() /*virtual slot 5*/;
		if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar3 = (double)p->get_Y() /*virtual slot 7*/;
			dVar4 = (double)this->get_Y() /*virtual slot 7*/;
			dVar5 = (double)p->get_X() /*virtual slot 5*/;
			return dVar3 * dVar2 - dVar5 * dVar4;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		dVar2 = (double)(*pcVar1)();
		return dVar2;
	}

	// RVA: 0x65BB40 Offset: 0x65AF40 VA: 0x18065BB40
	public void Clamp(Point2D low, Point2D high)
	{
		// Ghidra: void Polygon2DTriangulation_Point2D__Clamp(Polygon2DTriangulation_Point2D_o *this, Polygon2DTriangulation_Point2D_o *low, Polygon2DTriangulation_Point2D_o *high, MethodInfo *method)
		code *pcVar1;
		double dVar2;
		double dVar3;
		double dVar4;

		if (DAT_183442fd7 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183442fd7 = '\x01';
		}
		if (low != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar2 = (double)low->get_X() /*virtual slot 5*/;
			dVar3 = (double)this->get_X() /*virtual slot 5*/;
			if (high != (Polygon2DTriangulation_Point2D_o *)0x0) {
				dVar4 = (double)high->get_X() /*virtual slot 5*/;
				dVar3 = System_Math__Min(dVar3,dVar4);
				dVar2 = System_Math__Max(dVar2,dVar3);
				(*(this->klass->vtable)._6_set_X.methodPtr)(this,SUB84(dVar2,0));
				dVar2 = (double)low->get_Y() /*virtual slot 7*/;
				dVar3 = (double)this->get_Y() /*virtual slot 7*/;
				dVar4 = (double)high->get_Y() /*virtual slot 7*/;
				dVar3 = System_Math__Min(dVar3,dVar4);
				dVar2 = System_Math__Max(dVar2,dVar3);
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				this->set_Y(SUB84(dVar2,0)) /*virtual slot 8*/;
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x65B930 Offset: 0x65AD30 VA: 0x18065B930
	public void Abs()
	{
		// Ghidra: void Polygon2DTriangulation_Point2D__Abs(Polygon2DTriangulation_Point2D_o *this, MethodInfo *method)
		undefined4 uVar1;

		if (DAT_183442fd8 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183442fd8 = '\x01';
		}
		uVar1 = this->get_X() /*virtual slot 5*/;
		this->set_X(uVar1) /*virtual slot 6*/;
		uVar1 = this->get_Y() /*virtual slot 7*/;
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->set_Y(uVar1) /*virtual slot 8*/;
		return;
	}

	// RVA: 0x65CFA0 Offset: 0x65C3A0 VA: 0x18065CFA0
	public void Reciprocal()
	{
		// Ghidra: void Polygon2DTriangulation_Point2D__Reciprocal(Polygon2DTriangulation_Point2D_o *this, MethodInfo *method)
		double dVar1;

		dVar1 = (double)this->get_X() /*virtual slot 5*/;
		if ((dVar1 != 0.0) && (dVar1 = (double)this->get_Y() /*virtual slot 7*/, dVar1 != 0.0)) {
			dVar1 = (double)this->get_X() /*virtual slot 5*/;
			this->set_X(1.0 / dVar1) /*virtual slot 6*/;
			dVar1 = (double)this->get_Y() /*virtual slot 7*/;
			this->set_Y(1.0 / dVar1) /*virtual slot 8*/;
		}
		return;
	}

	// RVA: 0x65D840 Offset: 0x65CC40 VA: 0x18065D840
	public void Translate(Point2D vector)
	{
		// Ghidra: void Polygon2DTriangulation_Point2D__Translate(Polygon2DTriangulation_Point2D_o *this, Polygon2DTriangulation_Point2D_o *vector, MethodInfo *method)
		Polygon2DTriangulation_Point2D__Add(this,vector);
		return;
	}

	// RVA: 0x65D7B0 Offset: 0x65CBB0 VA: 0x18065D7B0
	public void Translate(double x, double y)
	{
		// Ghidra: void Polygon2DTriangulation_Point2D__Translate(Polygon2DTriangulation_Point2D_o *this, double x, double y, MethodInfo *method)
		double dVar1;

		dVar1 = (double)this->get_X() /*virtual slot 5*/;
		this->set_X(SUB84(dVar1 + x,0)) /*virtual slot 6*/;
		dVar1 = (double)this->get_Y() /*virtual slot 7*/;
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->set_Y(SUB84(dVar1 + y,0)) /*virtual slot 8*/;
		return;
	}

	// RVA: 0x65D400 Offset: 0x65C800 VA: 0x18065D400
	public void Scale(Point2D vector)
	{
		// Ghidra: void Polygon2DTriangulation_Point2D__Scale(Polygon2DTriangulation_Point2D_o *this, Polygon2DTriangulation_Point2D_o *vector, MethodInfo *method)
		Polygon2DTriangulation_Point2D__Multiply(this,vector);
		return;
	}

	// RVA: 0x65D3F0 Offset: 0x65C7F0 VA: 0x18065D3F0
	public void Scale(double scalar)
	{
		// Ghidra: void Polygon2DTriangulation_Point2D__Scale(Polygon2DTriangulation_Point2D_o *this, double scalar, MethodInfo *method)
		Polygon2DTriangulation_Point2D__Multiply(this,scalar);
		return;
	}

	// RVA: 0x65D360 Offset: 0x65C760 VA: 0x18065D360
	public void Scale(double x, double y)
	{
		// Ghidra: void Polygon2DTriangulation_Point2D__Scale(Polygon2DTriangulation_Point2D_o *this, double x, double y, MethodInfo *method)
		double dVar1;

		dVar1 = (double)this->get_X() /*virtual slot 5*/;
		this->set_X(SUB84(dVar1 * x,0)) /*virtual slot 6*/;
		dVar1 = (double)this->get_Y() /*virtual slot 7*/;
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->set_Y(SUB84(dVar1 * y,0)) /*virtual slot 8*/;
		return;
	}

	// RVA: 0x65D250 Offset: 0x65C650 VA: 0x18065D250
	public void Rotate(double radians)
	{
		// Ghidra: void Polygon2DTriangulation_Point2D__Rotate(Polygon2DTriangulation_Point2D_o *this, double radians, MethodInfo *method)
		double dVar1;
		double dVar2;
		double dVar3;
		double dVar4;

		if (DAT_183442fd9 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183442fd9 = '\x01';
		}
		dVar1 = (double)FUN_18034d940(SUB84(radians,0));
		dVar2 = (double)FUN_18034dec0(SUB84(radians,0));
		dVar3 = (double)this->get_X() /*virtual slot 5*/;
		dVar4 = (double)this->get_Y() /*virtual slot 7*/;
		this->set_X(dVar1 * dVar3 - dVar2 * dVar4) /*virtual slot 6*/;
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->set_Y(dVar2 * dVar3 + dVar1 * dVar4) /*virtual slot 8*/;
		return;
	}

	// RVA: 0x65D130 Offset: 0x65C530 VA: 0x18065D130
	public void RotateDegrees(double degrees)
	{
		// Ghidra: void Polygon2DTriangulation_Point2D__RotateDegrees(Polygon2DTriangulation_Point2D_o *this, double degrees, MethodInfo *method)
		double dVar1;
		double dVar2;
		double dVar3;
		double dVar4;
		undefined4 uVar5;

		uVar5 = SUB84((degrees * 3.141592653589793) / 180.0,0);
		if (DAT_183442fd9 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183442fd9 = '\x01';
		}
		dVar1 = (double)FUN_18034d940(uVar5);
		dVar2 = (double)FUN_18034dec0(uVar5);
		dVar3 = (double)this->get_X() /*virtual slot 5*/;
		dVar4 = (double)this->get_Y() /*virtual slot 7*/;
		this->set_X(dVar1 * dVar3 - dVar2 * dVar4) /*virtual slot 6*/;
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->set_Y(dVar2 * dVar3 + dVar1 * dVar4) /*virtual slot 8*/;
		return;
	}

	// RVA: 0x64FA90 Offset: 0x64EE90 VA: 0x18064FA90
	public static double Dot(Point2D lhs, Point2D rhs)
	{
		// Ghidra: double Polygon2DTriangulation_Point2D__Dot__ICF2(Polygon2DTriangulation_Point2D_o *lhs, Polygon2DTriangulation_Point2D_o *rhs, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		double dVar2;
		double dVar3;
		double dVar4;
		double dVar5;

		if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar2 = (double)lhs->get_X() /*virtual slot 5*/;
			if (rhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
				dVar3 = (double)rhs->get_X() /*virtual slot 5*/;
				dVar4 = (double)lhs->get_Y() /*virtual slot 7*/;
				dVar5 = (double)rhs->get_Y() /*virtual slot 7*/;
				return dVar5 * dVar4 + dVar3 * dVar2;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		dVar2 = (double)(*pcVar1)();
		return dVar2;
	}

	// RVA: 0x65C030 Offset: 0x65B430 VA: 0x18065C030
	public static double Cross(Point2D lhs, Point2D rhs)
	{
		// Ghidra: double Polygon2DTriangulation_Point2D__Cross(Polygon2DTriangulation_Point2D_o *lhs, Polygon2DTriangulation_Point2D_o *rhs, MethodInfo *method)
		code *pcVar1;
		double dVar2;
		double dVar3;
		double dVar4;
		double dVar5;

		if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar2 = (double)lhs->get_X() /*virtual slot 5*/;
			if (rhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
				dVar3 = (double)rhs->get_Y() /*virtual slot 7*/;
				dVar4 = (double)lhs->get_Y() /*virtual slot 7*/;
				dVar5 = (double)rhs->get_X() /*virtual slot 5*/;
				return dVar3 * dVar2 - dVar5 * dVar4;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		dVar2 = (double)(*pcVar1)();
		return dVar2;
	}

	// RVA: 0x65BCD0 Offset: 0x65B0D0 VA: 0x18065BCD0
	public static Point2D Clamp(Point2D a, Point2D low, Point2D high)
	{
		// Ghidra: Polygon2DTriangulation_Point2D_o * Polygon2DTriangulation_Point2D__Clamp(Polygon2DTriangulation_Point2D_o *a, Polygon2DTriangulation_Point2D_o *low, Polygon2DTriangulation_Point2D_o *high, MethodInfo *method)
		code *pcVar1;
		Polygon2DTriangulation_Point2D_o *pPVar2;
		double dVar3;
		double dVar4;
		double dVar5;

		if (DAT_183442fda == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
			DAT_183442fda = '\x01';
		}
		pPVar2 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)pPVar2);
		if (a != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar3 = (double)a->get_X() /*virtual slot 5*/;
			pPVar2->mX = dVar3;
			dVar3 = (double)a->get_Y() /*virtual slot 7*/;
			pPVar2->mY = dVar3;
			if (pPVar2 != (Polygon2DTriangulation_Point2D_o *)0x0) {
				if (DAT_183442fd7 == '\0') {
					FUN_1802b54c0(&System_Math_TypeInfo);
					DAT_183442fd7 = '\x01';
				}
				if (low != (Polygon2DTriangulation_Point2D_o *)0x0) {
					dVar3 = (double)low->get_X() /*virtual slot 5*/;
					dVar4 = (double)(*((Il2CppClass *)pPVar2->klass)->vtable[5].methodPtr)(pPVar2,((Il2CppClass *)pPVar2->klass)->vtable[5].method);
					if (high != (Polygon2DTriangulation_Point2D_o *)0x0) {
						dVar5 = (double)high->get_X() /*virtual slot 5*/;
						dVar4 = System_Math__Min(dVar4,dVar5);
						dVar3 = System_Math__Max(dVar3,dVar4);
						(*((Il2CppClass *)pPVar2->klass)->vtable[6].methodPtr)(pPVar2,SUB84(dVar3,0));
						dVar3 = (double)low->get_Y() /*virtual slot 7*/;
						dVar4 = (double)(*((Il2CppClass *)pPVar2->klass)->vtable[7].methodPtr)(pPVar2,((Il2CppClass *)pPVar2->klass)->vtable[7].method);
						dVar5 = (double)high->get_Y() /*virtual slot 7*/;
						dVar4 = System_Math__Min(dVar4,dVar5);
						dVar3 = System_Math__Max(dVar3,dVar4);
						(*((Il2CppClass *)pPVar2->klass)->vtable[8].methodPtr)(pPVar2,SUB84(dVar3,0),((Il2CppClass *)pPVar2->klass)->vtable[8].method);
						return pPVar2;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pPVar2 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
		return pPVar2;
	}

	// RVA: 0x65C9B0 Offset: 0x65BDB0 VA: 0x18065C9B0
	public static Point2D Min(Point2D a, Point2D b)
	{
		// Ghidra: Polygon2DTriangulation_Point2D_o * Polygon2DTriangulation_Point2D__Min(Polygon2DTriangulation_Point2D_o *a, Polygon2DTriangulation_Point2D_o *b, MethodInfo *method)
		code *pcVar1;
		Polygon2DTriangulation_Point2D_o *pPVar2;
		double dVar3;
		double dVar4;

		if (DAT_183442fdb == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
			DAT_183442fdb = '\x01';
		}
		pPVar2 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)pPVar2);
		pPVar2->mX = 0.0;
		pPVar2->mY = 0.0;
		if (a != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar3 = (double)a->get_X() /*virtual slot 5*/;
			if (b != (Polygon2DTriangulation_Point2D_o *)0x0) {
				dVar4 = (double)b->get_X() /*virtual slot 5*/;
				dVar3 = System_Math__Min(dVar3,dVar4);
				if (pPVar2 != (Polygon2DTriangulation_Point2D_o *)0x0) {
					(*((Il2CppClass *)pPVar2->klass)->vtable[6].methodPtr)(pPVar2,SUB84(dVar3,0));
					dVar3 = (double)a->get_Y() /*virtual slot 7*/;
					dVar4 = (double)b->get_Y() /*virtual slot 7*/;
					dVar3 = System_Math__Min(dVar3,dVar4);
					(*((Il2CppClass *)pPVar2->klass)->vtable[8].methodPtr)(pPVar2,SUB84(dVar3,0),((Il2CppClass *)pPVar2->klass)->vtable[8].method);
					return pPVar2;
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pPVar2 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
		return pPVar2;
	}

	// RVA: 0x65C840 Offset: 0x65BC40 VA: 0x18065C840
	public static Point2D Max(Point2D a, Point2D b)
	{
		// Ghidra: Polygon2DTriangulation_Point2D_o * Polygon2DTriangulation_Point2D__Max(Polygon2DTriangulation_Point2D_o *a, Polygon2DTriangulation_Point2D_o *b, MethodInfo *method)
		code *pcVar1;
		Polygon2DTriangulation_Point2D_o *pPVar2;
		double dVar3;
		double dVar4;

		if (DAT_183442fdc == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
			DAT_183442fdc = '\x01';
		}
		pPVar2 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)pPVar2);
		pPVar2->mX = 0.0;
		pPVar2->mY = 0.0;
		if (a != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar3 = (double)a->get_X() /*virtual slot 5*/;
			if (b != (Polygon2DTriangulation_Point2D_o *)0x0) {
				dVar4 = (double)b->get_X() /*virtual slot 5*/;
				dVar3 = System_Math__Max(dVar3,dVar4);
				if (pPVar2 != (Polygon2DTriangulation_Point2D_o *)0x0) {
					(*((Il2CppClass *)pPVar2->klass)->vtable[6].methodPtr)(pPVar2,SUB84(dVar3,0));
					dVar3 = (double)a->get_Y() /*virtual slot 7*/;
					dVar4 = (double)b->get_Y() /*virtual slot 7*/;
					dVar3 = System_Math__Max(dVar3,dVar4);
					(*((Il2CppClass *)pPVar2->klass)->vtable[8].methodPtr)(pPVar2,SUB84(dVar3,0),((Il2CppClass *)pPVar2->klass)->vtable[8].method);
					return pPVar2;
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pPVar2 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
		return pPVar2;
	}

	// RVA: 0x65B850 Offset: 0x65AC50 VA: 0x18065B850
	public static Point2D Abs(Point2D a)
	{
		// Ghidra: Polygon2DTriangulation_Point2D_o * Polygon2DTriangulation_Point2D__Abs(Polygon2DTriangulation_Point2D_o *a, MethodInfo *method)
		code *pcVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		Polygon2DTriangulation_Point2D_o *pPVar4;

		if (DAT_183442fdd == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
			DAT_183442fdd = '\x01';
		}
		if (a != (Polygon2DTriangulation_Point2D_o *)0x0) {
			uVar2 = a->get_X() /*virtual slot 5*/;
			uVar3 = (*(a->klass->vtable)._7_get_Y.methodPtr)(a);
			pPVar4 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
			Mathk__Log__ICF1633((Il2CppObject *)pPVar4);
			pPVar4->mX = (double)(uVar2 & 0x7fffffffffffffff);
			pPVar4->mY = (double)(uVar3 & 0x7fffffffffffffff);
			return pPVar4;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pPVar4 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
		return pPVar4;
	}

	// RVA: 0x65D070 Offset: 0x65C470 VA: 0x18065D070
	public static Point2D Reciprocal(Point2D a)
	{
		// Ghidra: Polygon2DTriangulation_Point2D_o * Polygon2DTriangulation_Point2D__Reciprocal(Polygon2DTriangulation_Point2D_o *a, MethodInfo *method)
		code *pcVar1;
		double dVar2;
		double dVar3;
		Polygon2DTriangulation_Point2D_o *pPVar4;

		if (DAT_183442fde == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
			DAT_183442fde = '\x01';
		}
		if (a != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar3 = (double)a->get_X() /*virtual slot 5*/;
			dVar2 = (double)(*(a->klass->vtable)._7_get_Y.methodPtr)(a);
			pPVar4 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
			Mathk__Log__ICF1633((Il2CppObject *)pPVar4);
			pPVar4->mX = 1.0 / dVar3;
			pPVar4->mY = 1.0 / dVar2;
			return pPVar4;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pPVar4 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
		return pPVar4;
	}

	// RVA: 0x65CED0 Offset: 0x65C2D0 VA: 0x18065CED0
	public static Point2D Perpendicular(Point2D lhs, double scalar)
	{
		// Ghidra: Polygon2DTriangulation_Point2D_o * Polygon2DTriangulation_Point2D__Perpendicular(Polygon2DTriangulation_Point2D_o *lhs, double scalar, MethodInfo *method)
		code *pcVar1;
		double dVar2;
		double dVar3;
		Polygon2DTriangulation_Point2D_o *pPVar4;

		if (DAT_183442fdf == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
			DAT_183442fdf = '\x01';
		}
		if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar3 = (double)lhs->get_Y() /*virtual slot 7*/;
			dVar2 = (double)(*(lhs->klass->vtable)._5_get_X.methodPtr)(lhs);
			pPVar4 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
			Mathk__Log__ICF1633((Il2CppObject *)pPVar4);
			pPVar4->mX = dVar3 * scalar;
			pPVar4->mY = (double)((ulonglong)scalar ^ 0x8000000000000000) * dVar2;
			return pPVar4;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pPVar4 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
		return pPVar4;
	}

	// RVA: 0x65CE00 Offset: 0x65C200 VA: 0x18065CE00
	public static Point2D Perpendicular(double scalar, Point2D rhs)
	{
		// Ghidra: Polygon2DTriangulation_Point2D_o * Polygon2DTriangulation_Point2D__Perpendicular(double scalar, Polygon2DTriangulation_Point2D_o *rhs, MethodInfo *method)
		code *pcVar1;
		double dVar2;
		double dVar3;
		Polygon2DTriangulation_Point2D_o *pPVar4;

		if (DAT_183442fe0 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
			DAT_183442fe0 = '\x01';
		}
		if (rhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar3 = (double)rhs->get_Y() /*virtual slot 7*/;
			dVar2 = (double)(*(rhs->klass->vtable)._5_get_X.methodPtr)(rhs);
			pPVar4 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
			Mathk__Log__ICF1633((Il2CppObject *)pPVar4);
			pPVar4->mY = dVar2 * scalar;
			pPVar4->mX = (double)((ulonglong)scalar ^ 0x8000000000000000) * dVar3;
			return pPVar4;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pPVar4 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
		return pPVar4;
	}

	// RVA: 0x65D920 Offset: 0x65CD20 VA: 0x18065D920
	public static Point2D op_Addition(Point2D lhs, Point2D rhs)
	{
		// Ghidra: Polygon2DTriangulation_Point2D_o * Polygon2DTriangulation_Point2D__op_Addition(Polygon2DTriangulation_Point2D_o *lhs, Polygon2DTriangulation_Point2D_o *rhs, MethodInfo *method)
		code *pcVar1;
		Polygon2DTriangulation_Point2D_o *pPVar2;
		double dVar3;

		if (DAT_183442fe1 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
			DAT_183442fe1 = '\x01';
		}
		pPVar2 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)pPVar2);
		if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar3 = (double)lhs->get_X() /*virtual slot 5*/;
			pPVar2->mX = dVar3;
			dVar3 = (double)lhs->get_Y() /*virtual slot 7*/;
			pPVar2->mY = dVar3;
			Polygon2DTriangulation_Point2D__Add(pPVar2,rhs);
			return pPVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pPVar2 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
		return pPVar2;
	}

	// RVA: 0x65D9D0 Offset: 0x65CDD0 VA: 0x18065D9D0
	public static Point2D op_Addition(Point2D lhs, double scalar)
	{
		// Ghidra: Polygon2DTriangulation_Point2D_o * Polygon2DTriangulation_Point2D__op_Addition(Polygon2DTriangulation_Point2D_o *lhs, double scalar, MethodInfo *method)
		code *pcVar1;
		Polygon2DTriangulation_Point2D_o *pPVar2;
		double dVar3;

		if (DAT_183442fe2 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
			DAT_183442fe2 = '\x01';
		}
		pPVar2 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)pPVar2);
		if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar3 = (double)lhs->get_X() /*virtual slot 5*/;
			pPVar2->mX = dVar3;
			dVar3 = (double)lhs->get_Y() /*virtual slot 7*/;
			pPVar2->mY = dVar3;
			if (pPVar2 != (Polygon2DTriangulation_Point2D_o *)0x0) {
				dVar3 = (double)(*((Il2CppClass *)pPVar2->klass)->vtable[5].methodPtr)(pPVar2,((Il2CppClass *)pPVar2->klass)->vtable[5].method);
				(*((Il2CppClass *)pPVar2->klass)->vtable[6].methodPtr)(pPVar2,SUB84(dVar3 + scalar,0),((Il2CppClass *)pPVar2->klass)->vtable[6].method);
				dVar3 = (double)(*((Il2CppClass *)pPVar2->klass)->vtable[7].methodPtr)(pPVar2,((Il2CppClass *)pPVar2->klass)->vtable[7].method);
				(*((Il2CppClass *)pPVar2->klass)->vtable[8].methodPtr)(pPVar2,SUB84(dVar3 + scalar,0),((Il2CppClass *)pPVar2->klass)->vtable[8].method);
				return pPVar2;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pPVar2 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
		return pPVar2;
	}

	// RVA: 0x65E130 Offset: 0x65D530 VA: 0x18065E130
	public static Point2D op_Subtraction(Point2D lhs, Point2D rhs)
	{
		// Ghidra: Polygon2DTriangulation_Point2D_o * Polygon2DTriangulation_Point2D__op_Subtraction(Polygon2DTriangulation_Point2D_o *lhs, Polygon2DTriangulation_Point2D_o *rhs, MethodInfo *method)
		code *pcVar1;
		double dVar2;
		double dVar3;
		Polygon2DTriangulation_Point2D_o *pPVar4;

		if (DAT_183442fe3 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
			DAT_183442fe3 = '\x01';
		}
		pPVar4 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)pPVar4);
		if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar2 = (double)lhs->get_X() /*virtual slot 5*/;
			pPVar4->mX = dVar2;
			dVar2 = (double)lhs->get_Y() /*virtual slot 7*/;
			pPVar4->mY = dVar2;
			if (pPVar4 != (Polygon2DTriangulation_Point2D_o *)0x0) {
				dVar2 = (double)(*((Il2CppClass *)pPVar4->klass)->vtable[5].methodPtr)(pPVar4,((Il2CppClass *)pPVar4->klass)->vtable[5].method);
				if (rhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
					dVar3 = (double)rhs->get_X() /*virtual slot 5*/;
					(*((Il2CppClass *)pPVar4->klass)->vtable[6].methodPtr)(pPVar4,SUB84(dVar2 - dVar3,0),((Il2CppClass *)pPVar4->klass)->vtable[6].method);
					dVar3 = (double)(*((Il2CppClass *)pPVar4->klass)->vtable[7].methodPtr)(pPVar4,((Il2CppClass *)pPVar4->klass)->vtable[7].method);
					dVar2 = (double)rhs->get_Y() /*virtual slot 7*/;
					(*((Il2CppClass *)pPVar4->klass)->vtable[8].methodPtr)(pPVar4,SUB84(dVar3 - dVar2,0),((Il2CppClass *)pPVar4->klass)->vtable[8].method);
					return pPVar4;
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pPVar4 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
		return pPVar4;
	}

	// RVA: 0x65E020 Offset: 0x65D420 VA: 0x18065E020
	public static Point2D op_Subtraction(Point2D lhs, double scalar)
	{
		// Ghidra: Polygon2DTriangulation_Point2D_o * Polygon2DTriangulation_Point2D__op_Subtraction(Polygon2DTriangulation_Point2D_o *lhs, double scalar, MethodInfo *method)
		code *pcVar1;
		Polygon2DTriangulation_Point2D_o *pPVar2;
		double dVar3;

		if (DAT_183442fe4 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
			DAT_183442fe4 = '\x01';
		}
		pPVar2 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)pPVar2);
		if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar3 = (double)lhs->get_X() /*virtual slot 5*/;
			pPVar2->mX = dVar3;
			dVar3 = (double)lhs->get_Y() /*virtual slot 7*/;
			pPVar2->mY = dVar3;
			if (pPVar2 != (Polygon2DTriangulation_Point2D_o *)0x0) {
				dVar3 = (double)(*((Il2CppClass *)pPVar2->klass)->vtable[5].methodPtr)(pPVar2,((Il2CppClass *)pPVar2->klass)->vtable[5].method);
				(*((Il2CppClass *)pPVar2->klass)->vtable[6].methodPtr)(pPVar2,SUB84(dVar3 - scalar,0),((Il2CppClass *)pPVar2->klass)->vtable[6].method);
				dVar3 = (double)(*((Il2CppClass *)pPVar2->klass)->vtable[7].methodPtr)(pPVar2,((Il2CppClass *)pPVar2->klass)->vtable[7].method);
				(*((Il2CppClass *)pPVar2->klass)->vtable[8].methodPtr)(pPVar2,SUB84(dVar3 - scalar,0),((Il2CppClass *)pPVar2->klass)->vtable[8].method);
				return pPVar2;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pPVar2 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
		return pPVar2;
	}

	// RVA: 0x65DE10 Offset: 0x65D210 VA: 0x18065DE10
	public static Point2D op_Multiply(Point2D lhs, Point2D rhs)
	{
		// Ghidra: Polygon2DTriangulation_Point2D_o * Polygon2DTriangulation_Point2D__op_Multiply(Polygon2DTriangulation_Point2D_o *lhs, Polygon2DTriangulation_Point2D_o *rhs, MethodInfo *method)
		code *pcVar1;
		Polygon2DTriangulation_Point2D_o *pPVar2;
		double dVar3;

		if (DAT_183442fe5 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
			DAT_183442fe5 = '\x01';
		}
		pPVar2 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)pPVar2);
		if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar3 = (double)lhs->get_X() /*virtual slot 5*/;
			pPVar2->mX = dVar3;
			dVar3 = (double)lhs->get_Y() /*virtual slot 7*/;
			pPVar2->mY = dVar3;
			Polygon2DTriangulation_Point2D__Multiply(pPVar2,rhs);
			return pPVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pPVar2 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
		return pPVar2;
	}

	// RVA: 0x65DEC0 Offset: 0x65D2C0 VA: 0x18065DEC0
	public static Point2D op_Multiply(Point2D lhs, double scalar)
	{
		// Ghidra: Polygon2DTriangulation_Point2D_o * Polygon2DTriangulation_Point2D__op_Multiply(Polygon2DTriangulation_Point2D_o *lhs, double scalar, MethodInfo *method)
		code *pcVar1;
		Polygon2DTriangulation_Point2D_o *pPVar2;
		double dVar3;

		if (DAT_183442fe6 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
			DAT_183442fe6 = '\x01';
		}
		pPVar2 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)pPVar2);
		if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar3 = (double)lhs->get_X() /*virtual slot 5*/;
			pPVar2->mX = dVar3;
			dVar3 = (double)lhs->get_Y() /*virtual slot 7*/;
			pPVar2->mY = dVar3;
			Polygon2DTriangulation_Point2D__Multiply(pPVar2,scalar);
			return pPVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pPVar2 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
		return pPVar2;
	}

	// RVA: 0x65DF70 Offset: 0x65D370 VA: 0x18065DF70
	public static Point2D op_Multiply(double scalar, Point2D lhs)
	{
		// Ghidra: Polygon2DTriangulation_Point2D_o * Polygon2DTriangulation_Point2D__op_Multiply(double scalar, Polygon2DTriangulation_Point2D_o *lhs, MethodInfo *method)
		code *pcVar1;
		double dVar2;
		Polygon2DTriangulation_Point2D_o *pPVar3;

		if (DAT_183442fe7 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
			DAT_183442fe7 = '\x01';
		}
		pPVar3 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)pPVar3);
		if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar2 = (double)lhs->get_X() /*virtual slot 5*/;
			pPVar3->mX = dVar2;
			dVar2 = (double)lhs->get_Y() /*virtual slot 7*/;
			pPVar3->mY = dVar2;
			Polygon2DTriangulation_Point2D__Multiply(pPVar3,scalar);
			return pPVar3;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pPVar3 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
		return pPVar3;
	}

	// RVA: 0x65DAE0 Offset: 0x65CEE0 VA: 0x18065DAE0
	public static Point2D op_Division(Point2D lhs, Point2D rhs)
	{
		// Ghidra: Polygon2DTriangulation_Point2D_o * Polygon2DTriangulation_Point2D__op_Division(Polygon2DTriangulation_Point2D_o *lhs, Polygon2DTriangulation_Point2D_o *rhs, MethodInfo *method)
		code *pcVar1;
		double dVar2;
		double dVar3;
		Polygon2DTriangulation_Point2D_o *pPVar4;

		if (DAT_183442fe8 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
			DAT_183442fe8 = '\x01';
		}
		pPVar4 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)pPVar4);
		if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar2 = (double)lhs->get_X() /*virtual slot 5*/;
			pPVar4->mX = dVar2;
			dVar2 = (double)lhs->get_Y() /*virtual slot 7*/;
			pPVar4->mY = dVar2;
			if (pPVar4 != (Polygon2DTriangulation_Point2D_o *)0x0) {
				dVar2 = (double)(*((Il2CppClass *)pPVar4->klass)->vtable[5].methodPtr)(pPVar4,((Il2CppClass *)pPVar4->klass)->vtable[5].method);
				if (rhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
					dVar3 = (double)rhs->get_X() /*virtual slot 5*/;
					(*((Il2CppClass *)pPVar4->klass)->vtable[6].methodPtr)(pPVar4,SUB84(dVar2 / dVar3,0),((Il2CppClass *)pPVar4->klass)->vtable[6].method);
					dVar3 = (double)(*((Il2CppClass *)pPVar4->klass)->vtable[7].methodPtr)(pPVar4,((Il2CppClass *)pPVar4->klass)->vtable[7].method);
					dVar2 = (double)rhs->get_Y() /*virtual slot 7*/;
					(*((Il2CppClass *)pPVar4->klass)->vtable[8].methodPtr)(pPVar4,SUB84(dVar3 / dVar2,0),((Il2CppClass *)pPVar4->klass)->vtable[8].method);
					return pPVar4;
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pPVar4 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
		return pPVar4;
	}

	// RVA: 0x65DC40 Offset: 0x65D040 VA: 0x18065DC40
	public static Point2D op_Division(Point2D lhs, double scalar)
	{
		// Ghidra: Polygon2DTriangulation_Point2D_o * Polygon2DTriangulation_Point2D__op_Division(Polygon2DTriangulation_Point2D_o *lhs, double scalar, MethodInfo *method)
		code *pcVar1;
		Polygon2DTriangulation_Point2D_o *pPVar2;
		double dVar3;

		if (DAT_183442fe9 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
			DAT_183442fe9 = '\x01';
		}
		pPVar2 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)pPVar2);
		if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar3 = (double)lhs->get_X() /*virtual slot 5*/;
			pPVar2->mX = dVar3;
			dVar3 = (double)lhs->get_Y() /*virtual slot 7*/;
			pPVar2->mY = dVar3;
			if (pPVar2 != (Polygon2DTriangulation_Point2D_o *)0x0) {
				dVar3 = (double)(*((Il2CppClass *)pPVar2->klass)->vtable[5].methodPtr)(pPVar2,((Il2CppClass *)pPVar2->klass)->vtable[5].method);
				(*((Il2CppClass *)pPVar2->klass)->vtable[6].methodPtr)(pPVar2,SUB84(dVar3 / scalar,0),((Il2CppClass *)pPVar2->klass)->vtable[6].method);
				dVar3 = (double)(*((Il2CppClass *)pPVar2->klass)->vtable[7].methodPtr)(pPVar2,((Il2CppClass *)pPVar2->klass)->vtable[7].method);
				(*((Il2CppClass *)pPVar2->klass)->vtable[8].methodPtr)(pPVar2,SUB84(dVar3 / scalar,0),((Il2CppClass *)pPVar2->klass)->vtable[8].method);
				return pPVar2;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pPVar2 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
		return pPVar2;
	}

	// RVA: 0x65E290 Offset: 0x65D690 VA: 0x18065E290
	public static Point2D op_UnaryNegation(Point2D p)
	{
		// Ghidra: Polygon2DTriangulation_Point2D_o * Polygon2DTriangulation_Point2D__op_UnaryNegation(Polygon2DTriangulation_Point2D_o *p, MethodInfo *method)
		code *pcVar1;
		double dVar2;
		Polygon2DTriangulation_Point2D_o *pPVar3;
		undefined4 uVar4;

		if (DAT_183442fea == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
			DAT_183442fea = '\x01';
		}
		pPVar3 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)pPVar3);
		if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar2 = (double)p->get_X() /*virtual slot 5*/;
			pPVar3->mX = dVar2;
			dVar2 = (double)p->get_Y() /*virtual slot 7*/;
			pPVar3->mY = dVar2;
			if (pPVar3 != (Polygon2DTriangulation_Point2D_o *)0x0) {
				uVar4 = (*((Il2CppClass *)pPVar3->klass)->vtable[5].methodPtr)(pPVar3,((Il2CppClass *)pPVar3->klass)->vtable[5].method);
				(*((Il2CppClass *)pPVar3->klass)->vtable[6].methodPtr)(pPVar3,uVar4,((Il2CppClass *)pPVar3->klass)->vtable[6].method);
				uVar4 = (*((Il2CppClass *)pPVar3->klass)->vtable[7].methodPtr)(pPVar3,((Il2CppClass *)pPVar3->klass)->vtable[7].method);
				(*((Il2CppClass *)pPVar3->klass)->vtable[8].methodPtr)(pPVar3,uVar4,((Il2CppClass *)pPVar3->klass)->vtable[8].method);
				return pPVar3;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pPVar3 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
		return pPVar3;
	}

	// RVA: 0x65DDE0 Offset: 0x65D1E0 VA: 0x18065DDE0
	public static bool op_LessThan(Point2D lhs, Point2D rhs)
	{
		// Ghidra: bool Polygon2DTriangulation_Point2D__op_LessThan(Polygon2DTriangulation_Point2D_o *lhs, Polygon2DTriangulation_Point2D_o *rhs, MethodInfo *method)
		code *pcVar1;
		undefined uVar2;
		int32_t iVar3;

		if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
			iVar3 = Polygon2DTriangulation_Point2D__CompareTo(lhs,rhs);
			return iVar3 == -1;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar2 = (*pcVar1)();
		return (bool)uVar2;
	}

	// RVA: 0x65DD80 Offset: 0x65D180 VA: 0x18065DD80
	public static bool op_GreaterThan(Point2D lhs, Point2D rhs)
	{
		// Ghidra: bool Polygon2DTriangulation_Point2D__op_GreaterThan(Polygon2DTriangulation_Point2D_o *lhs, Polygon2DTriangulation_Point2D_o *rhs, MethodInfo *method)
		code *pcVar1;
		undefined uVar2;
		int32_t iVar3;

		if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
			iVar3 = Polygon2DTriangulation_Point2D__CompareTo(lhs,rhs);
			return iVar3 == 1;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar2 = (*pcVar1)();
		return (bool)uVar2;
	}

	// RVA: 0x65DDB0 Offset: 0x65D1B0 VA: 0x18065DDB0
	public static bool op_LessThanOrEqual(Point2D lhs, Point2D rhs)
	{
		// Ghidra: bool Polygon2DTriangulation_Point2D__op_LessThanOrEqual(Polygon2DTriangulation_Point2D_o *lhs, Polygon2DTriangulation_Point2D_o *rhs, MethodInfo *method)
		code *pcVar1;
		undefined uVar2;
		int32_t iVar3;

		if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
			iVar3 = Polygon2DTriangulation_Point2D__CompareTo(lhs,rhs);
			return iVar3 < 1;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar2 = (*pcVar1)();
		return (bool)uVar2;
	}

	// RVA: 0x65DD50 Offset: 0x65D150 VA: 0x18065DD50
	public static bool op_GreaterThanOrEqual(Point2D lhs, Point2D rhs)
	{
		// Ghidra: bool Polygon2DTriangulation_Point2D__op_GreaterThanOrEqual(Polygon2DTriangulation_Point2D_o *lhs, Polygon2DTriangulation_Point2D_o *rhs, MethodInfo *method)
		code *pcVar1;
		undefined uVar2;
		int32_t iVar3;

		if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
			iVar3 = Polygon2DTriangulation_Point2D__CompareTo(lhs,rhs);
			return -1 < iVar3;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar2 = (*pcVar1)();
		return (bool)uVar2;
	}
}
