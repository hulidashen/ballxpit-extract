// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Polygon2DTriangulation.Rect2D
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Polygon2DTriangulation
public class Rect2D // TypeDefIndex: 1567
{
	// Fields
	private double mMinX; // 0x10
	private double mMaxX; // 0x18
	private double mMinY; // 0x20
	private double mMaxY; // 0x28

	// Properties
	public double MinX { get; set; }
	public double MaxX { get; set; }
	public double MinY { get; set; }
	public double MaxY { get; set; }
	public double Left { get; set; }
	public double Right { get; set; }
	public double Top { get; set; }
	public double Bottom { get; set; }
	public double Width { get; }
	public double Height { get; }
	public bool Empty { get; }

	// Methods

	// RVA: 0x64F790 Offset: 0x64EB90 VA: 0x18064F790
	public double get_MinX()
	{
		// Ghidra: double Polygon2DTriangulation_Point2D__get_X__ICF11(Polygon2DTriangulation_Point2D_o *this, MethodInfo *method)
		// 注意: 这段机器码被 11 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->mX;
	}

	// RVA: 0x65E3A0 Offset: 0x65D7A0 VA: 0x18065E3A0
	public void set_MinX(double value)
	{
		// Ghidra: void Polygon2DTriangulation_Point2D__set_X__ICF8(Polygon2DTriangulation_Point2D_o *this, double value, MethodInfo *method)
		// 注意: 这段机器码被 8 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->mX = value;
		return;
	}

	// RVA: 0x64F7A0 Offset: 0x64EBA0 VA: 0x18064F7A0
	public double get_MaxX()
	{
		// Ghidra: double Polygon2DTriangulation_Point2D__get_Y__ICF7(Polygon2DTriangulation_Point2D_o *this, MethodInfo *method)
		// 注意: 这段机器码被 7 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->mY;
	}

	// RVA: 0x65E3B0 Offset: 0x65D7B0 VA: 0x18065E3B0
	public void set_MaxX(double value)
	{
		// Ghidra: void Polygon2DTriangulation_Point2D__set_Y__ICF5(Polygon2DTriangulation_Point2D_o *this, double value, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->mY = value;
		return;
	}

	// RVA: 0x65F340 Offset: 0x65E740 VA: 0x18065F340
	public double get_MinY()
	{
		// Ghidra: double Polygon2DTriangulation_Rect2D__get_MinY__ICF7(Polygon2DTriangulation_Rect2D_o *this, MethodInfo *method)
		// 注意: 这段机器码被 7 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->mMinY;
	}

	// RVA: 0x65F3A0 Offset: 0x65E7A0 VA: 0x18065F3A0
	public void set_MinY(double value)
	{
		// Ghidra: void Polygon2DTriangulation_Rect2D__set_MinY__ICF8(Polygon2DTriangulation_Rect2D_o *this, double value, MethodInfo *method)
		// 注意: 这段机器码被 8 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->mMinY = value;
		return;
	}

	// RVA: 0x65B6F0 Offset: 0x65AAF0 VA: 0x18065B6F0
	public double get_MaxY()
	{
		// Ghidra: double Polygon2DTriangulation_Rect2D__get_Top__ICF5(Polygon2DTriangulation_Rect2D_o *this, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->mMaxY;
	}

	// RVA: 0x65F3B0 Offset: 0x65E7B0 VA: 0x18065F3B0
	public void set_MaxY(double value)
	{
		// Ghidra: void Polygon2DTriangulation_Rect2D__set_Top__ICF3(Polygon2DTriangulation_Rect2D_o *this, double value, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->mMaxY = value;
		return;
	}

	// RVA: 0x64F790 Offset: 0x64EB90 VA: 0x18064F790
	public double get_Left()
	{
		// Ghidra: double Polygon2DTriangulation_Point2D__get_X__ICF11(Polygon2DTriangulation_Point2D_o *this, MethodInfo *method)
		// 注意: 这段机器码被 11 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->mX;
	}

	// RVA: 0x65E3A0 Offset: 0x65D7A0 VA: 0x18065E3A0
	public void set_Left(double value)
	{
		// Ghidra: void Polygon2DTriangulation_Point2D__set_X__ICF8(Polygon2DTriangulation_Point2D_o *this, double value, MethodInfo *method)
		// 注意: 这段机器码被 8 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->mX = value;
		return;
	}

	// RVA: 0x64F7A0 Offset: 0x64EBA0 VA: 0x18064F7A0
	public double get_Right()
	{
		// Ghidra: double Polygon2DTriangulation_Point2D__get_Y__ICF7(Polygon2DTriangulation_Point2D_o *this, MethodInfo *method)
		// 注意: 这段机器码被 7 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->mY;
	}

	// RVA: 0x65E3B0 Offset: 0x65D7B0 VA: 0x18065E3B0
	public void set_Right(double value)
	{
		// Ghidra: void Polygon2DTriangulation_Point2D__set_Y__ICF5(Polygon2DTriangulation_Point2D_o *this, double value, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->mY = value;
		return;
	}

	// RVA: 0x65B6F0 Offset: 0x65AAF0 VA: 0x18065B6F0
	public double get_Top()
	{
		// Ghidra: double Polygon2DTriangulation_Rect2D__get_Top__ICF5(Polygon2DTriangulation_Rect2D_o *this, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->mMaxY;
	}

	// RVA: 0x65F3B0 Offset: 0x65E7B0 VA: 0x18065F3B0
	public void set_Top(double value)
	{
		// Ghidra: void Polygon2DTriangulation_Rect2D__set_Top__ICF3(Polygon2DTriangulation_Rect2D_o *this, double value, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->mMaxY = value;
		return;
	}

	// RVA: 0x65F340 Offset: 0x65E740 VA: 0x18065F340
	public double get_Bottom()
	{
		// Ghidra: double Polygon2DTriangulation_Rect2D__get_MinY__ICF7(Polygon2DTriangulation_Rect2D_o *this, MethodInfo *method)
		// 注意: 这段机器码被 7 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->mMinY;
	}

	// RVA: 0x65F3A0 Offset: 0x65E7A0 VA: 0x18065F3A0
	public void set_Bottom(double value)
	{
		// Ghidra: void Polygon2DTriangulation_Rect2D__set_MinY__ICF8(Polygon2DTriangulation_Rect2D_o *this, double value, MethodInfo *method)
		// 注意: 这段机器码被 8 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->mMinY = value;
		return;
	}

	// RVA: 0x65F390 Offset: 0x65E790 VA: 0x18065F390
	public double get_Width()
	{
		// Ghidra: double Polygon2DTriangulation_Rect2D__get_Width(Polygon2DTriangulation_Rect2D_o *this, MethodInfo *method)
		return this->mMaxX - this->mMinX;
	}

	// RVA: 0x65F380 Offset: 0x65E780 VA: 0x18065F380
	public double get_Height()
	{
		// Ghidra: double Polygon2DTriangulation_Rect2D__get_Height(Polygon2DTriangulation_Rect2D_o *this, MethodInfo *method)
		return this->mMaxY - this->mMinY;
	}

	// RVA: 0x65F350 Offset: 0x65E750 VA: 0x18065F350
	public bool get_Empty()
	{
		// Ghidra: bool Polygon2DTriangulation_Rect2D__get_Empty(Polygon2DTriangulation_Rect2D_o *this, MethodInfo *method)
		if ((this->mMinX != this->mMaxX) && (this->mMaxY != this->mMinY)) {
			return false;
		}
		return true;
	}

	// RVA: 0x65F300 Offset: 0x65E700 VA: 0x18065F300
	public void .ctor()
	{
		// Ghidra: void Polygon2DTriangulation_Rect2D___ctor(Polygon2DTriangulation_Rect2D_o *this, MethodInfo *method)
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->mMinX = 1.797693134862316e+308;
		this->mMaxX = -1.797693134862316e+308;
		this->mMinY = 1.797693134862316e+308;
		this->mMaxY = -1.797693134862316e+308;
		return;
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

	// RVA: 0x65EC50 Offset: 0x65E050 VA: 0x18065EC50 Slot: 0
	public override bool Equals(object obj)
	{
		// Ghidra: bool Polygon2DTriangulation_Rect2D__Equals(Polygon2DTriangulation_Rect2D_o *this, Il2CppObject *obj, MethodInfo *method)
		byte bVar1;
		bool bVar2;

		if (DAT_18344300d == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_Rect2D_TypeInfo);
			DAT_18344300d = '\x01';
		}
		if (obj != (Il2CppObject *)0x0) {
			bVar1 = (Polygon2DTriangulation_Rect2D_TypeInfo->_2).naturalAligment;
			if ((bVar1 <= (obj->klass->_2).naturalAligment) && ((obj->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] == (Il2CppClass *)Polygon2DTriangulation_Rect2D_TypeInfo)) {
				bVar2 = Polygon2DTriangulation_Rect2D__Equals(this,(Polygon2DTriangulation_Rect2D_o *)obj);
				return bVar2;
			}
		}
		bVar2 = System_Object__Equals__ICF25((Il2CppObject *)this,obj);
		return bVar2;
	}

	// RVA: 0x65EA70 Offset: 0x65DE70 VA: 0x18065EA70
	public bool Equals(Rect2D r)
	{
		// Ghidra: bool Polygon2DTriangulation_Rect2D__Equals(Polygon2DTriangulation_Rect2D_o *this, Polygon2DTriangulation_Rect2D_o *r, MethodInfo *method)
		double dVar1;
		double dVar2;
		double dVar3;
		double dVar4;
		code *pcVar5;
		undefined uVar6;

		if (DAT_18344300e == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
			DAT_18344300e = '\x01';
		}
		dVar1 = Polygon2DTriangulation_MathUtil_TypeInfo->static_fields->EPSILON;
		if (DAT_18344300f == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
			DAT_18344300f = '\x01';
		}
		dVar2 = this->mMinX;
		if (r == (Polygon2DTriangulation_Rect2D_o *)0x0) {
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			uVar6 = (*pcVar5)();
			return (bool)uVar6;
		}
		dVar3 = r->mMinX;
		if ((dVar3 - dVar1 <= dVar2) && (dVar2 <= dVar3 + dVar1)) {
			dVar2 = this->mMaxX;
			dVar3 = r->mMaxX;
			if (DAT_183442fcf == '\0') {
				FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
				DAT_183442fcf = '\x01';
			}
			dVar4 = Polygon2DTriangulation_MathUtil_TypeInfo->static_fields->EPSILON;
			if ((dVar3 - dVar4 <= dVar2) && (dVar2 <= dVar4 + dVar3)) {
				dVar2 = this->mMinY;
				dVar3 = r->mMinY;
				if ((dVar3 - dVar1 <= dVar2) && (dVar2 <= dVar3 + dVar1)) {
					dVar2 = this->mMaxY;
					dVar3 = r->mMaxY;
					if ((dVar3 - dVar1 <= dVar2) && (dVar2 <= dVar3 + dVar1)) {
						return true;
					}
				}
			}
		}
		return false;
	}

	// RVA: 0x65E8C0 Offset: 0x65DCC0 VA: 0x18065E8C0
	public bool Equals(Rect2D r, double epsilon)
	{
		// Ghidra: bool Polygon2DTriangulation_Rect2D__Equals(Polygon2DTriangulation_Rect2D_o *this, Polygon2DTriangulation_Rect2D_o *r, double epsilon, MethodInfo *method)
		double dVar1;
		double dVar2;
		double dVar3;
		code *pcVar4;
		undefined uVar5;

		if (DAT_18344300f == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
			DAT_18344300f = '\x01';
		}
		dVar1 = this->mMinX;
		if (r == (Polygon2DTriangulation_Rect2D_o *)0x0) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			uVar5 = (*pcVar4)();
			return (bool)uVar5;
		}
		dVar2 = r->mMinX;
		if ((dVar2 - epsilon <= dVar1) && (dVar1 <= dVar2 + epsilon)) {
			dVar1 = this->mMaxX;
			dVar2 = r->mMaxX;
			if (DAT_183442fcf == '\0') {
				FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
				DAT_183442fcf = '\x01';
			}
			dVar3 = Polygon2DTriangulation_MathUtil_TypeInfo->static_fields->EPSILON;
			if ((dVar2 - dVar3 <= dVar1) && (dVar1 <= dVar3 + dVar2)) {
				dVar1 = this->mMinY;
				dVar2 = r->mMinY;
				if ((dVar2 - epsilon <= dVar1) && (dVar1 <= dVar2 + epsilon)) {
					dVar1 = this->mMaxY;
					dVar2 = r->mMaxY;
					if ((dVar2 - epsilon <= dVar1) && (dVar1 <= dVar2 + epsilon)) {
						return true;
					}
				}
			}
		}
		return false;
	}

	// RVA: 0x65E4F0 Offset: 0x65D8F0 VA: 0x18065E4F0
	public void Clear()
	{
		// Ghidra: void Polygon2DTriangulation_Rect2D__Clear(Polygon2DTriangulation_Rect2D_o *this, MethodInfo *method)
		this->mMinX = 1.797693134862316e+308;
		this->mMaxX = -1.797693134862316e+308;
		this->mMinY = 1.797693134862316e+308;
		this->mMaxY = -1.797693134862316e+308;
		return;
	}

	// RVA: 0x65F100 Offset: 0x65E500 VA: 0x18065F100
	public void Set(double xmin, double xmax, double ymin, double ymax)
	{
		// Ghidra: void Polygon2DTriangulation_Rect2D__Set(Polygon2DTriangulation_Rect2D_o *this, double xmin, double xmax, double ymin, double ymax, MethodInfo *method)
		double *pdVar1;
		double dVar2;
		bool bVar3;

		bVar3 = DAT_183443011 == '\0';
		this->mMaxY = ymax;
		this->mMinX = xmin;
		this->mMaxX = xmax;
		this->mMinY = ymin;
		if (bVar3) {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_MathUtil_Swap<double>__);
			FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
			DAT_183443011 = '\x01';
		}
		dVar2 = this->mMinX;
		pdVar1 = &this->mMaxX;
		if (*pdVar1 <= dVar2 && dVar2 != *pdVar1) {
			Polygon2DTriangulation_MathUtil__Swap<double> (&this->mMinX,&this->mMaxX,(MethodInfo_94E170 *)Method_Polygon2DTriangulation_MathUtil_Swap<double>__);
		}
		dVar2 = this->mMaxY;
		pdVar1 = &this->mMinY;
		if (*pdVar1 <= dVar2 && dVar2 != *pdVar1) {
			Polygon2DTriangulation_MathUtil__Swap<double> (&this->mMinY,&this->mMaxY,(MethodInfo_94E170 *)Method_Polygon2DTriangulation_MathUtil_Swap<double>__);
			return;
		}
		return;
	}

	// RVA: 0x65F0C0 Offset: 0x65E4C0 VA: 0x18065F0C0
	public void Set(Rect2D b)
	{
		// Ghidra: void Polygon2DTriangulation_Rect2D__Set(Polygon2DTriangulation_Rect2D_o *this, Polygon2DTriangulation_Rect2D_o *b, MethodInfo *method)
		code *pcVar1;

		if (b != (Polygon2DTriangulation_Rect2D_o *)0x0) {
			this->mMinX = b->mMinX;
			this->mMaxX = b->mMaxX;
			this->mMinY = b->mMinY;
			this->mMaxY = b->mMaxY;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x65F0A0 Offset: 0x65E4A0 VA: 0x18065F0A0
	public void SetSize(double w, double h)
	{
		// Ghidra: void Polygon2DTriangulation_Rect2D__SetSize(Polygon2DTriangulation_Rect2D_o *this, double w, double h, MethodInfo *method)
		this->mMaxX = w + this->mMinX;
		this->mMaxY = h + this->mMinY;
		return;
	}

	// RVA: 0x65E7F0 Offset: 0x65DBF0 VA: 0x18065E7F0
	public bool Contains(double x, double y)
	{
		// Ghidra: bool Polygon2DTriangulation_Rect2D__Contains(Polygon2DTriangulation_Rect2D_o *this, double x, double y, MethodInfo *method)
		double *pdVar1;

		if (((this->mMinX <= x && x != this->mMinX) && (pdVar1 = &this->mMinY, *pdVar1 <= y && y != *pdVar1)) && (x < this->mMaxX)) {
			return y < this->mMaxY;
		}
		return false;
	}

	// RVA: 0x65E820 Offset: 0x65DC20 VA: 0x18065E820
	public bool Contains(Point2D p)
	{
		// Ghidra: bool Polygon2DTriangulation_Rect2D__Contains(Polygon2DTriangulation_Rect2D_o *this, Polygon2DTriangulation_Point2D_o *p, MethodInfo *method)
		double *pdVar1;
		code *pcVar2;
		undefined uVar3;
		double dVar4;
		double dVar5;

		if (p == (Polygon2DTriangulation_Point2D_o *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			uVar3 = (*pcVar2)();
			return (bool)uVar3;
		}
		dVar4 = (double)p->get_X() /*virtual slot 5*/;
		dVar5 = (double)p->get_Y() /*virtual slot 7*/;
		if (((this->mMinX <= dVar4 && dVar4 != this->mMinX) && (pdVar1 = &this->mMinY, *pdVar1 <= dVar5 && dVar5 != *pdVar1)) && (dVar4 < this->mMaxX)) {
			return dVar5 < this->mMaxY;
		}
		return false;
	}

	// RVA: 0x65E7A0 Offset: 0x65DBA0 VA: 0x18065E7A0
	public bool Contains(Rect2D r)
	{
		// Ghidra: bool Polygon2DTriangulation_Rect2D__Contains(Polygon2DTriangulation_Rect2D_o *this, Polygon2DTriangulation_Rect2D_o *r, MethodInfo *method)
		double *pdVar1;
		double dVar2;
		code *pcVar3;
		bool bVar4;

		if (r == (Polygon2DTriangulation_Rect2D_o *)0x0) {
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			bVar4 = (bool)(*pcVar3)();
			return bVar4;
		}
		dVar2 = r->mMinX;
		if (((this->mMinX <= dVar2 && dVar2 != this->mMinX) && (dVar2 = this->mMaxX, pdVar1 = &r->mMaxX,*pdVar1 <= dVar2 && dVar2 != *pdVar1)) && (dVar2 = r->mMaxY, pdVar1 = &this->mMaxY,*pdVar1 <= dVar2 && dVar2 != *pdVar1)) {
			dVar2 = this->mMinY;
			pdVar1 = &r->mMinY;
			return *pdVar1 <= dVar2 && dVar2 != *pdVar1;
		}
		return false;
	}

	// RVA: 0x65E520 Offset: 0x65D920 VA: 0x18065E520
	public bool ContainsInclusive(double x, double y)
	{
		// Ghidra: bool Polygon2DTriangulation_Rect2D__ContainsInclusive(Polygon2DTriangulation_Rect2D_o *this, double x, double y, MethodInfo *method)
		if (((this->mMinX <= x) && (this->mMaxY <= y)) && (x <= this->mMaxX)) {
			return y <= this->mMinY;
		}
		return false;
	}

	// RVA: 0x65E550 Offset: 0x65D950 VA: 0x18065E550
	public bool ContainsInclusive(double x, double y, double epsilon)
	{
		// Ghidra: bool Polygon2DTriangulation_Rect2D__ContainsInclusive(Polygon2DTriangulation_Rect2D_o *this, double x, double y, double epsilon, MethodInfo *method)
		if (((this->mMinX <= x + epsilon) && (this->mMaxY <= y + epsilon)) && (x - epsilon <= this->mMaxX)) {
			return y - epsilon <= this->mMinY;
		}
		return false;
	}

	// RVA: 0x65E700 Offset: 0x65DB00 VA: 0x18065E700
	public bool ContainsInclusive(Point2D p)
	{
		// Ghidra: bool Polygon2DTriangulation_Rect2D__ContainsInclusive(Polygon2DTriangulation_Rect2D_o *this, Polygon2DTriangulation_Point2D_o *p, MethodInfo *method)
		code *pcVar1;
		undefined uVar2;
		double dVar3;
		double dVar4;

		if (p == (Polygon2DTriangulation_Point2D_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			uVar2 = (*pcVar1)();
			return (bool)uVar2;
		}
		dVar3 = (double)p->get_X() /*virtual slot 5*/;
		dVar4 = (double)p->get_Y() /*virtual slot 7*/;
		if (((this->mMinX <= dVar3) && (this->mMaxY <= dVar4)) && (dVar3 <= this->mMaxX)) {
			return dVar4 <= this->mMinY;
		}
		return false;
	}

	// RVA: 0x65E640 Offset: 0x65DA40 VA: 0x18065E640
	public bool ContainsInclusive(Point2D p, double epsilon)
	{
		// Ghidra: bool Polygon2DTriangulation_Rect2D__ContainsInclusive(Polygon2DTriangulation_Rect2D_o *this, Polygon2DTriangulation_Point2D_o *p, double epsilon, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		undefined uVar3;
		double dVar4;
		double dVar5;

		if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar4 = (double)p->get_X() /*virtual slot 5*/;
			dVar5 = (double)p->get_Y() /*virtual slot 7*/;
			if (((dVar4 + epsilon < this->mMinX) || (dVar5 + epsilon < this->mMaxY)) || (this->mMaxX < dVar4 - epsilon)) {
				bVar2 = false;
			}
			else {
				bVar2 = dVar5 - epsilon <= this->mMinY;
			}
			return bVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar3 = (*pcVar1)();
		return (bool)uVar3;
	}

	// RVA: 0x65E5F0 Offset: 0x65D9F0 VA: 0x18065E5F0
	public bool ContainsInclusive(Rect2D r)
	{
		// Ghidra: bool Polygon2DTriangulation_Rect2D__ContainsInclusive(Polygon2DTriangulation_Rect2D_o *this, Polygon2DTriangulation_Rect2D_o *r, MethodInfo *method)
		code *pcVar1;
		bool bVar2;

		if (r == (Polygon2DTriangulation_Rect2D_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			bVar2 = (bool)(*pcVar1)();
			return bVar2;
		}
		if (((this->mMinX <= r->mMinX) && (r->mMaxX <= this->mMaxX)) && (this->mMaxY <= r->mMaxY)) {
			return r->mMinY <= this->mMinY;
		}
		return false;
	}

	// RVA: 0x65E590 Offset: 0x65D990 VA: 0x18065E590
	public bool ContainsInclusive(Rect2D r, double epsilon)
	{
		// Ghidra: bool Polygon2DTriangulation_Rect2D__ContainsInclusive(Polygon2DTriangulation_Rect2D_o *this, Polygon2DTriangulation_Rect2D_o *r, double epsilon, MethodInfo *method)
		code *pcVar1;
		bool bVar2;

		if (r == (Polygon2DTriangulation_Rect2D_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			bVar2 = (bool)(*pcVar1)();
			return bVar2;
		}
		if (((this->mMinX - epsilon <= r->mMinX) && (r->mMaxX <= epsilon + this->mMaxX)) && (this->mMaxY - epsilon <= r->mMaxY)) {
			return r->mMinY <= epsilon + this->mMinY;
		}
		return false;
	}

	// RVA: 0x65EF10 Offset: 0x65E310 VA: 0x18065EF10
	public bool Intersects(Rect2D r)
	{
		// Ghidra: bool Polygon2DTriangulation_Rect2D__Intersects(Polygon2DTriangulation_Rect2D_o *this, Polygon2DTriangulation_Rect2D_o *r, MethodInfo *method)
		double *pdVar1;
		double dVar2;
		code *pcVar3;
		bool bVar4;

		if (r == (Polygon2DTriangulation_Rect2D_o *)0x0) {
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			bVar4 = (bool)(*pcVar3)();
			return bVar4;
		}
		dVar2 = this->mMaxX;
		if (((r->mMinX <= dVar2 && dVar2 != r->mMinX) && (dVar2 = r->mMaxX, this->mMinX <= dVar2 && dVar2 != this->mMinX)) && (dVar2 = r->mMaxY, pdVar1 = &this->mMinY,*pdVar1 <= dVar2 && dVar2 != *pdVar1)) {
			dVar2 = this->mMaxY;
			pdVar1 = &r->mMinY;
			return *pdVar1 <= dVar2 && dVar2 != *pdVar1;
		}
		return false;
	}

	// RVA: 0x65ECE0 Offset: 0x65E0E0 VA: 0x18065ECE0
	public Point2D GetCenter()
	{
		// Ghidra: Polygon2DTriangulation_Point2D_o * Polygon2DTriangulation_Rect2D__GetCenter(Polygon2DTriangulation_Rect2D_o *this, MethodInfo *method)
		double dVar1;
		double dVar2;
		double dVar3;
		double dVar4;
		Polygon2DTriangulation_Point2D_o *msg;

		if (DAT_183443010 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
			DAT_183443010 = '\x01';
		}
		dVar1 = this->mMinX;
		dVar2 = this->mMaxX;
		dVar3 = this->mMinY;
		dVar4 = this->mMaxY;
		msg = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		msg->mX = (dVar2 + dVar1) * 0.5;
		msg->mY = (dVar4 + dVar3) * 0.5;
		return msg;
	}

	// RVA: 0x65EF60 Offset: 0x65E360 VA: 0x18065EF60
	public bool IsNormalized()
	{
		// Ghidra: bool Polygon2DTriangulation_Rect2D__IsNormalized(Polygon2DTriangulation_Rect2D_o *this, MethodInfo *method)
		if (this->mMaxX < this->mMinX) {
			return false;
		}
		return this->mMinY <= this->mMaxY;
	}

	// RVA: 0x65EF80 Offset: 0x65E380 VA: 0x18065EF80
	public void Normalize()
	{
		// Ghidra: void Polygon2DTriangulation_Rect2D__Normalize(Polygon2DTriangulation_Rect2D_o *this, MethodInfo *method)
		double *pdVar1;
		double dVar2;

		if (DAT_183443011 == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_MathUtil_Swap<double>__);
			FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
			DAT_183443011 = '\x01';
		}
		dVar2 = this->mMinX;
		pdVar1 = &this->mMaxX;
		if (*pdVar1 <= dVar2 && dVar2 != *pdVar1) {
			Polygon2DTriangulation_MathUtil__Swap<double> (&this->mMinX,&this->mMaxX,(MethodInfo_94E170 *)Method_Polygon2DTriangulation_MathUtil_Swap<double>__);
		}
		dVar2 = this->mMaxY;
		pdVar1 = &this->mMinY;
		if (*pdVar1 <= dVar2 && dVar2 != *pdVar1) {
			Polygon2DTriangulation_MathUtil__Swap<double> (&this->mMinY,&this->mMaxY,(MethodInfo_94E170 *)Method_Polygon2DTriangulation_MathUtil_Swap<double>__);
			return;
		}
		return;
	}

	// RVA: 0x65E3C0 Offset: 0x65D7C0 VA: 0x18065E3C0
	public void AddPoint(Point2D p)
	{
		// Ghidra: void Polygon2DTriangulation_Rect2D__AddPoint(Polygon2DTriangulation_Rect2D_o *this, Polygon2DTriangulation_Point2D_o *p, MethodInfo *method)
		code *pcVar1;
		double dVar2;
		double dVar3;

		if (DAT_183443012 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183443012 = '\x01';
		}
		dVar3 = this->mMinX;
		if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar2 = (double)p->get_X() /*virtual slot 5*/;
			dVar2 = System_Math__Min(dVar3,dVar2);
			dVar3 = this->mMaxX;
			this->mMinX = dVar2;
			dVar2 = (double)p->get_X() /*virtual slot 5*/;
			dVar2 = System_Math__Max(dVar3,dVar2);
			dVar3 = this->mMinY;
			this->mMaxX = dVar2;
			dVar2 = (double)p->get_Y() /*virtual slot 7*/;
			dVar2 = System_Math__Min(dVar3,dVar2);
			dVar3 = this->mMaxY;
			this->mMinY = dVar2;
			dVar2 = (double)p->get_Y() /*virtual slot 7*/;
			dVar3 = System_Math__Max(dVar3,dVar2);
			this->mMaxY = dVar3;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x65EDD0 Offset: 0x65E1D0 VA: 0x18065EDD0
	public void Inflate(double w, double h)
	{
		// Ghidra: void Polygon2DTriangulation_Rect2D__Inflate(Polygon2DTriangulation_Rect2D_o *this, double w, double h, MethodInfo *method)
		this->mMaxY = h + this->mMaxY;
		this->mMinX = this->mMinX - w;
		this->mMaxX = w + this->mMaxX;
		this->mMinY = this->mMinY - h;
		return;
	}

	// RVA: 0x65ED90 Offset: 0x65E190 VA: 0x18065ED90
	public void Inflate(double left, double top, double right, double bottom)
	{
		// Ghidra: void Polygon2DTriangulation_Rect2D__Inflate(Polygon2DTriangulation_Rect2D_o *this, double left, double top, double right, double bottom, MethodInfo *method)
		this->mMaxY = top + this->mMaxY;
		this->mMaxX = right + this->mMaxX;
		this->mMinX = this->mMinX - left;
		this->mMinY = this->mMinY - bottom;
		return;
	}

	// RVA: 0x65F030 Offset: 0x65E430 VA: 0x18065F030
	public void Offset(double w, double h)
	{
		// Ghidra: void Polygon2DTriangulation_Rect2D__Offset(Polygon2DTriangulation_Rect2D_o *this, double w, double h, MethodInfo *method)
		undefined auVar1 [16];
		double dVar2;
		undefined auVar3 [16];
		double dVar4;

		dVar2 = this->mMaxX + w;
		dVar4 = this->mMaxY + h;
		auVar1._8_4_ = SUB84(dVar2,0);
		auVar1._0_8_ = this->mMinX + w;
		auVar1._12_4_ = (int)((ulonglong)dVar2 >> 0x20);
		this->mMinX = (double)auVar1._0_8_;
		this->mMaxX = (double)auVar1._8_8_;
		auVar3._8_4_ = SUB84(dVar4,0);
		auVar3._0_8_ = this->mMinY + h;
		auVar3._12_4_ = (int)((ulonglong)dVar4 >> 0x20);
		this->mMinY = (double)auVar3._0_8_;
		this->mMaxY = (double)auVar3._8_8_;
		return;
	}

	// RVA: 0x65F060 Offset: 0x65E460 VA: 0x18065F060
	public void SetPosition(double x, double y)
	{
		// Ghidra: void Polygon2DTriangulation_Rect2D__SetPosition(Polygon2DTriangulation_Rect2D_o *this, double x, double y, MethodInfo *method)
		double dVar1;
		double dVar2;

		dVar1 = this->mMinY;
		dVar2 = this->mMinX;
		this->mMinX = x;
		this->mMinY = y;
		this->mMaxX = (this->mMaxX - dVar2) + x;
		this->mMaxY = (dVar1 - this->mMaxY) + y;
		return;
	}

	// RVA: 0x65EE10 Offset: 0x65E210 VA: 0x18065EE10
	public bool Intersection(Rect2D r1, Rect2D r2)
	{
		// Ghidra: bool Polygon2DTriangulation_Rect2D__Intersection(Polygon2DTriangulation_Rect2D_o *this, Polygon2DTriangulation_Rect2D_o *r1, Polygon2DTriangulation_Rect2D_o *r2, MethodInfo *method)
		double *pdVar1;
		double dVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		Polygon2DTriangulation_Rect2D_Fields *pPVar6;

		bVar4 = Polygon2DTriangulation_TriangulationUtil__RectsIntersect(r1,r2);
		if (!bVar4) {
			this->mMinY = 0.0;
			this->mMaxY = 0.0;
			this->mMaxX = 0.0;
			this->mMinX = 0.0;
			return false;
		}
		if ((r1 != (Polygon2DTriangulation_Rect2D_o *)0x0) && (r2 != (Polygon2DTriangulation_Rect2D_o *)0x0)) {
			dVar2 = r1->mMinX;
			pPVar6 = &r1->fields;
			if (dVar2 < r2->mMinX || dVar2 == r2->mMinX) {
				pPVar6 = &r2->fields;
			}
			if (this != (Polygon2DTriangulation_Rect2D_o *)0x0) {
				this->mMinX = pPVar6->mMinX;
				dVar2 = r2->mMaxY;
				pdVar1 = &r1->mMaxY;
				pPVar6 = &r1->fields;
				if (dVar2 < *pdVar1 || dVar2 == *pdVar1) {
					pPVar6 = &r2->fields;
				}
				this->mMaxY = pPVar6->mMaxY;
				dVar2 = r2->mMaxX;
				pdVar1 = &r1->mMaxX;
				pPVar6 = &r1->fields;
				if (dVar2 < *pdVar1 || dVar2 == *pdVar1) {
					pPVar6 = &r2->fields;
				}
				this->mMaxX = pPVar6->mMaxX;
				dVar2 = r1->mMinY;
				pdVar1 = &r2->mMinY;
				pPVar6 = &r1->fields;
				if (dVar2 < *pdVar1 || dVar2 == *pdVar1) {
					pPVar6 = &r2->fields;
				}
				this->mMinY = pPVar6->mMinY;
				return true;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar5 = (*pcVar3)();
		return (bool)uVar5;
	}

	// RVA: 0x65F1C0 Offset: 0x65E5C0 VA: 0x18065F1C0
	public void Union(Rect2D r1, Rect2D r2)
	{
		// Ghidra: void Polygon2DTriangulation_Rect2D__Union(Polygon2DTriangulation_Rect2D_o *this, Polygon2DTriangulation_Rect2D_o *r1, Polygon2DTriangulation_Rect2D_o *r2, MethodInfo *method)
		double *pdVar1;
		double dVar2;
		code *pcVar3;
		Polygon2DTriangulation_Rect2D_Fields *pPVar4;

		if (r2 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
			if ((r2->mMaxX == r2->mMinX) || (r2->mMinY == r2->mMaxY)) {
				if (r1 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
					this->mMinX = r1->mMinX;
					this->mMaxX = r1->mMaxX;
					this->mMinY = r1->mMinY;
					this->mMaxY = r1->mMaxY;
					return;
				}
			}
			else if (r1 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
				if ((r1->mMaxX == r1->mMinX) || (r1->mMinY == r1->mMaxY)) {
					this->mMinX = r2->mMinX;
					this->mMaxX = r2->mMaxX;
					this->mMinY = r2->mMinY;
					this->mMaxY = r2->mMaxY;
					return;
				}
				dVar2 = r2->mMinX;
				pPVar4 = &r1->fields;
				if (dVar2 < r1->mMinX || dVar2 == r1->mMinX) {
					pPVar4 = &r2->fields;
				}
				if (this != (Polygon2DTriangulation_Rect2D_o *)0x0) {
					this->mMinX = pPVar4->mMinX;
					dVar2 = r1->mMaxY;
					pdVar1 = &r2->mMaxY;
					pPVar4 = &r1->fields;
					if (dVar2 < *pdVar1 || dVar2 == *pdVar1) {
						pPVar4 = &r2->fields;
					}
					this->mMaxY = pPVar4->mMaxY;
					dVar2 = r1->mMaxX;
					pdVar1 = &r2->mMaxX;
					pPVar4 = &r1->fields;
					if (dVar2 < *pdVar1 || dVar2 == *pdVar1) {
						pPVar4 = &r2->fields;
					}
					this->mMaxX = pPVar4->mMaxX;
					dVar2 = r2->mMinY;
					pdVar1 = &r1->mMinY;
					pPVar4 = &r1->fields;
					if (dVar2 < *pdVar1 || dVar2 == *pdVar1) {
						pPVar4 = &r2->fields;
					}
					this->mMinY = pPVar4->mMinY;
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}
}
