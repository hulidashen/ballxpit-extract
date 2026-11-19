// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CalendarDate
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class CalendarDate // TypeDefIndex: 49
{
	// Fields
	public int Year; // 0x10
	public int Month; // 0x14
	public int Day; // 0x18

	// Methods

	// RVA: 0x3A8960 Offset: 0x3A7D60 VA: 0x1803A8960
	public void .ctor(int yr, int mn, int dy)
	{
		// Ghidra: void CalendarDate___ctor__ICF6(CalendarDate_o *this, int32_t yr, int32_t mn, int32_t dy, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->Year = yr;
		this->Month = mn;
		this->Day = dy;
		return;
	}

	// RVA: 0x3A88E0 Offset: 0x3A7CE0 VA: 0x1803A88E0
	public void .ctor(DateTime dt)
	{
		// Ghidra: void CalendarDate___ctor(CalendarDate_o *this, System_DateTime_o dt, MethodInfo *method)
		int32_t iVar1;
		System_DateTime_Fields SStackX_10;

		SStackX_10 = dt._dateData;
		if (DAT_183441cad == '\0') {
			FUN_1802b54c0(&System_DateTime_TypeInfo);
			DAT_183441cad = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		iVar1 = System_DateTime__get_Year((System_DateTime_o)&SStackX_10);
		this->Year = iVar1;
		iVar1 = System_DateTime__get_Month((System_DateTime_o)&SStackX_10);
		this->Month = iVar1;
		iVar1 = System_DateTime__get_Day((System_DateTime_o)&SStackX_10);
		this->Day = iVar1;
		return;
	}

	// RVA: 0x3A89B0 Offset: 0x3A7DB0 VA: 0x1803A89B0
	public void .ctor(CalendarDate toCopy)
	{
		// Ghidra: void CalendarDate___ctor(CalendarDate_o *this, CalendarDate_o *toCopy, MethodInfo *method)
		Mathk__Log__ICF1633((Il2CppObject *)this);
		if (toCopy != (CalendarDate_o *)0x0) {
			this->Year = toCopy->Year;
			this->Month = toCopy->Month;
			this->Day = toCopy->Day;
		}
		return;
	}

	// RVA: 0x3A89F0 Offset: 0x3A7DF0 VA: 0x1803A89F0
	public void .ctor(string str)
	{
		// Ghidra: void CalendarDate___ctor(CalendarDate_o *this, System_String_o *str, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		System_String_array *pSVar3;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		if ((str != (System_String_o *)0x0) && (pSVar3 = System_String__Split(str,0x2f,0),pSVar3 != (System_String_array *)0x0)) {
			if (*(int *)&pSVar3->max_length != 3) {
				return;
			}
			iVar2 = System_Int32__Parse(pSVar3->m_Items[0]);
			this->Month = iVar2;
			if (1 < *(uint *)&pSVar3->max_length) {
				iVar2 = System_Int32__Parse(pSVar3->m_Items[1]);
				this->Day = iVar2;
				if (2 < *(uint *)&pSVar3->max_length) {
					iVar2 = System_Int32__Parse(pSVar3->m_Items[2]);
					this->Year = iVar2;
					return;
				}
			}
			FUN_1802b5700();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3A8600 Offset: 0x3A7A00 VA: 0x1803A8600
	public TimeState GetStateTo(CalendarDate other)
	{
		// Ghidra: int32_t CalendarDate__GetStateTo(CalendarDate_o *this, CalendarDate_o *other, MethodInfo *method)
		int iVar1;
		int iVar2;
		code *pcVar3;
		int32_t iVar4;
		bool bVar5;

		if (other == (CalendarDate_o *)0x0) {
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			iVar4 = (*pcVar3)();
			return iVar4;
		}
		if (this->Year == other->Year) {
			if (this->Month == other->Month) {
				if (other->Day != this->Day) {
					iVar4 = 0;
					if (this->Day <= other->Day) {
						iVar4 = 2;
					}
					return iVar4;
				}
				return 1;
			}
			iVar1 = this->Month;
			iVar2 = other->Month;
			bVar5 = SBORROW4(iVar2,iVar1);
			iVar2 = iVar2 - iVar1;
		}
		else {
			iVar1 = this->Year;
			iVar2 = other->Year;
			bVar5 = SBORROW4(iVar2,iVar1);
			iVar2 = iVar2 - iVar1;
		}
		if (bVar5 == iVar2 < 0) {
			return 2;
		}
		return 0;
	}

	// RVA: 0x3A8670 Offset: 0x3A7A70 VA: 0x1803A8670
	public bool IsSame(CalendarDate other)
	{
		// Ghidra: bool CalendarDate__IsSame(CalendarDate_o *this, CalendarDate_o *other, MethodInfo *method)
		code *pcVar1;
		undefined uVar2;

		if (other == (CalendarDate_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			uVar2 = (*pcVar1)();
			return (bool)uVar2;
		}
		if ((this->Year == other->Year) && (this->Month == other->Month)) {
			return this->Day == other->Day;
		}
		return false;
	}

	// RVA: 0x3A87C0 Offset: 0x3A7BC0 VA: 0x1803A87C0 Slot: 3
	public override string ToString()
	{
		// Ghidra: System_String_o * CalendarDate__ToString(CalendarDate_o *this, MethodInfo *method)
		code *pcVar1;
		int iVar2;
		System_String_array *values;
		System_String_o *pSVar3;

		if (DAT_183441cae == '\0') {
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_12691/*"/"*/);
			DAT_183441cae = '\x01';
		}
		values = (System_String_array *)FUN_1802b4870(string___TypeInfo);
		iVar2 = (int)this;
		pSVar3 = System_Int32__ToString(iVar2 + 0x14);
		if (values != (System_String_array *)0x0) {
			if (*(int *)&values->max_length != 0) {
				values->m_Items[0] = pSVar3;
				thunk_FUN_180331db0(values->m_Items,pSVar3);
				if (1 < *(uint *)&values->max_length) {
					values->m_Items[1] = "/";
					thunk_FUN_180331db0(values->m_Items + 1);
					pSVar3 = System_Int32__ToString(iVar2 + 0x18);
					if (2 < *(uint *)&values->max_length) {
						values->m_Items[2] = pSVar3;
						thunk_FUN_180331db0(values->m_Items + 2,pSVar3);
						if (3 < *(uint *)&values->max_length) {
							values->m_Items[3] = "/";
							thunk_FUN_180331db0(values->m_Items + 3);
							pSVar3 = System_Int32__ToString(iVar2 + 0x10);
							if (4 < *(uint *)&values->max_length) {
								values->m_Items[4] = pSVar3;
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
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar1)();
		return pSVar3;
	}

	// RVA: 0x3A8790 Offset: 0x3A7B90 VA: 0x1803A8790
	public DateTime ToDateTime()
	{
		// Ghidra: System_DateTime_o CalendarDate__ToDateTime(CalendarDate_o *this, MethodInfo *method)
		System_DateTime_Fields SStackX_8;

		SStackX_8._dateData = 0;
		System_DateTime___ctor((System_DateTime_o)&SStackX_8,this->Year,this->Month,this->Day);
		return (System_DateTime_o)(System_DateTime_Fields)SStackX_8._dateData;
	}

	// RVA: 0x3A86B0 Offset: 0x3A7AB0 VA: 0x1803A86B0
	public static CalendarDate Now()
	{
		// Ghidra: CalendarDate_o * CalendarDate__Now(MethodInfo *method)
		int32_t iVar1;
		System_DateTime_o SVar2;
		CalendarDate_o *msg;
		System_DateTime_Fields SStackX_10;

		if (DAT_183441caf == '\0') {
			FUN_1802b54c0(&CalendarDate_TypeInfo);
			FUN_1802b54c0(&System_DateTime_TypeInfo);
			DAT_183441caf = '\x01';
		}
		SVar2 = System_DateTime__get_Now();
		msg = (CalendarDate_o *)thunk_FUN_1802f0450(CalendarDate_TypeInfo);
		SStackX_10 = SVar2._dateData;
		if (DAT_183441cad == '\0') {
			FUN_1802b54c0(&System_DateTime_TypeInfo);
			DAT_183441cad = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		iVar1 = System_DateTime__get_Year((System_DateTime_o)&SStackX_10);
		msg->Year = iVar1;
		iVar1 = System_DateTime__get_Month((System_DateTime_o)&SStackX_10);
		msg->Month = iVar1;
		iVar1 = System_DateTime__get_Day((System_DateTime_o)&SStackX_10);
		msg->Day = iVar1;
		return msg;
	}

	// RVA: 0x3A8570 Offset: 0x3A7970 VA: 0x1803A8570
	public void AddDays(int days)
	{
		// Ghidra: void CalendarDate__AddDays(CalendarDate_o *this, int32_t days, MethodInfo *method)
		int32_t *piVar1;
		int32_t month;
		int32_t iVar2;
		int iVar3;

		if (DAT_183441cb0 == '\0') {
			FUN_1802b54c0(&System_DateTime_TypeInfo);
			DAT_183441cb0 = '\x01';
		}
		piVar1 = &this->Day;
		*piVar1 = *piVar1 + days;
		iVar2 = this->Year;
		month = this->Month;
		iVar2 = System_DateTime__DaysInMonth(iVar2,month);
		if (iVar2 < this->Day) {
			piVar1 = &this->Day;
			*piVar1 = *piVar1 - iVar2;
			iVar3 = this->Month + 1;
			this->Month = iVar3;
			if (0xc < iVar3) {
				this->Year = this->Year + 1;
				this->Month = 1;
			}
		}
		return;
	}
}
