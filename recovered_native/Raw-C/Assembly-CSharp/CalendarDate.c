/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== CalendarDate :: public void .ctor(int yr, int mn, int dy) { } | RVA 0x3A8960 | VA 0x1803A8960 | Ghidra 函数: CalendarDate$$.ctor__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalendarDate___ctor__ICF6
               (CalendarDate_o *__this,int32_t yr,int32_t mn,int32_t dy,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).Year = yr;
  (__this->fields).Month = mn;
  (__this->fields).Day = dy;
  return;
}

/* ==================== CalendarDate :: public void .ctor(DateTime dt) { } | RVA 0x3A88E0 | VA 0x1803A88E0 | Ghidra 函数: CalendarDate$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalendarDate___ctor(CalendarDate_o *__this,System_DateTime_o dt,MethodInfo *method)

{
  int32_t iVar1;
  System_DateTime_Fields SStackX_10;
  
  SStackX_10 = dt.fields._dateData;
  if (DAT_183441cad == '\0') {
    FUN_1802b54c0(&System_DateTime_TypeInfo);
    DAT_183441cad = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  if (*(int *)&(System_DateTime_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar1 = System_DateTime__get_Year((System_DateTime_o)&SStackX_10,(MethodInfo *)0x0);
  (__this->fields).Year = iVar1;
  iVar1 = System_DateTime__get_Month((System_DateTime_o)&SStackX_10,(MethodInfo *)0x0);
  (__this->fields).Month = iVar1;
  iVar1 = System_DateTime__get_Day((System_DateTime_o)&SStackX_10,(MethodInfo *)0x0);
  (__this->fields).Day = iVar1;
  return;
}

/* ==================== CalendarDate :: public void .ctor(CalendarDate toCopy) { } | RVA 0x3A89B0 | VA 0x1803A89B0 | Ghidra 函数: CalendarDate$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalendarDate___ctor(CalendarDate_o *__this,CalendarDate_o *toCopy,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  if (toCopy != (CalendarDate_o *)0x0) {
    (__this->fields).Year = (toCopy->fields).Year;
    (__this->fields).Month = (toCopy->fields).Month;
    (__this->fields).Day = (toCopy->fields).Day;
  }
  return;
}

/* ==================== CalendarDate :: public void .ctor(string str) { } | RVA 0x3A89F0 | VA 0x1803A89F0 | Ghidra 函数: CalendarDate$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalendarDate___ctor(CalendarDate_o *__this,System_String_o *str,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  System_String_array *pSVar3;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  if ((str != (System_String_o *)0x0) &&
     (pSVar3 = System_String__Split(str,0x2f,0,(MethodInfo *)0x0),
     pSVar3 != (System_String_array *)0x0)) {
    if (*(int *)&pSVar3->max_length != 3) {
      return;
    }
    iVar2 = System_Int32__Parse(pSVar3->m_Items[0],(MethodInfo *)0x0);
    (__this->fields).Month = iVar2;
    if (1 < *(uint *)&pSVar3->max_length) {
      iVar2 = System_Int32__Parse(pSVar3->m_Items[1],(MethodInfo *)0x0);
      (__this->fields).Day = iVar2;
      if (2 < *(uint *)&pSVar3->max_length) {
        iVar2 = System_Int32__Parse(pSVar3->m_Items[2],(MethodInfo *)0x0);
        (__this->fields).Year = iVar2;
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

/* ==================== CalendarDate :: public TimeState GetStateTo(CalendarDate other) { } | RVA 0x3A8600 | VA 0x1803A8600 | Ghidra 函数: CalendarDate$$GetStateTo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CalendarDate__GetStateTo(CalendarDate_o *__this,CalendarDate_o *other,MethodInfo *method)

{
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
  if ((__this->fields).Year == (other->fields).Year) {
    if ((__this->fields).Month == (other->fields).Month) {
      if ((other->fields).Day != (__this->fields).Day) {
        iVar4 = 0;
        if ((__this->fields).Day <= (other->fields).Day) {
          iVar4 = 2;
        }
        return iVar4;
      }
      return 1;
    }
    iVar1 = (__this->fields).Month;
    iVar2 = (other->fields).Month;
    bVar5 = SBORROW4(iVar2,iVar1);
    iVar2 = iVar2 - iVar1;
  }
  else {
    iVar1 = (__this->fields).Year;
    iVar2 = (other->fields).Year;
    bVar5 = SBORROW4(iVar2,iVar1);
    iVar2 = iVar2 - iVar1;
  }
  if (bVar5 == iVar2 < 0) {
    return 2;
  }
  return 0;
}

/* ==================== CalendarDate :: public bool IsSame(CalendarDate other) { } | RVA 0x3A8670 | VA 0x1803A8670 | Ghidra 函数: CalendarDate$$IsSame ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CalendarDate__IsSame(CalendarDate_o *__this,CalendarDate_o *other,MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  
  if (other == (CalendarDate_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    uVar2 = (*pcVar1)();
    return (bool)uVar2;
  }
  if (((__this->fields).Year == (other->fields).Year) &&
     ((__this->fields).Month == (other->fields).Month)) {
    return (__this->fields).Day == (other->fields).Day;
  }
  return false;
}

/* ==================== CalendarDate :: public override string ToString() { } | RVA 0x3A87C0 | VA 0x1803A87C0 | Ghidra 函数: CalendarDate$$ToString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * CalendarDate__ToString(CalendarDate_o *__this,MethodInfo *method)

{
  code *pcVar1;
  int iVar2;
  System_String_array *values;
  System_String_o *pSVar3;
  
  if (DAT_183441cae == '\0') {
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_12691);
    DAT_183441cae = '\x01';
  }
  values = (System_String_array *)FUN_1802b4870(string___TypeInfo);
  iVar2 = (int)__this;
  pSVar3 = System_Int32__ToString(iVar2 + 0x14,(MethodInfo *)0x0);
  if (values != (System_String_array *)0x0) {
    if (*(int *)&values->max_length != 0) {
      values->m_Items[0] = pSVar3;
      thunk_FUN_180331db0(values->m_Items,pSVar3);
      if (1 < *(uint *)&values->max_length) {
        values->m_Items[1] = StringLiteral_12691;
        thunk_FUN_180331db0(values->m_Items + 1);
        pSVar3 = System_Int32__ToString(iVar2 + 0x18,(MethodInfo *)0x0);
        if (2 < *(uint *)&values->max_length) {
          values->m_Items[2] = pSVar3;
          thunk_FUN_180331db0(values->m_Items + 2,pSVar3);
          if (3 < *(uint *)&values->max_length) {
            values->m_Items[3] = StringLiteral_12691;
            thunk_FUN_180331db0(values->m_Items + 3);
            pSVar3 = System_Int32__ToString(iVar2 + 0x10,(MethodInfo *)0x0);
            if (4 < *(uint *)&values->max_length) {
              values->m_Items[4] = pSVar3;
              thunk_FUN_180331db0(values->m_Items + 4);
              pSVar3 = System_String__Concat(values,(MethodInfo *)0x0);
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

/* ==================== CalendarDate :: public DateTime ToDateTime() { } | RVA 0x3A8790 | VA 0x1803A8790 | Ghidra 函数: CalendarDate$$ToDateTime ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_DateTime_o CalendarDate__ToDateTime(CalendarDate_o *__this,MethodInfo *method)

{
  System_DateTime_Fields SStackX_8;
  
  SStackX_8._dateData = 0;
  System_DateTime___ctor
            ((System_DateTime_o)&SStackX_8,(__this->fields).Year,(__this->fields).Month,
             (__this->fields).Day,(MethodInfo *)0x0);
  return (System_DateTime_o)(System_DateTime_Fields)SStackX_8._dateData;
}

/* ==================== CalendarDate :: public static CalendarDate Now() { } | RVA 0x3A86B0 | VA 0x1803A86B0 | Ghidra 函数: CalendarDate$$Now ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CalendarDate_o * CalendarDate__Now(MethodInfo *method)

{
  int32_t iVar1;
  System_DateTime_o SVar2;
  CalendarDate_o *msg;
  System_DateTime_Fields SStackX_10;
  
  if (DAT_183441caf == '\0') {
    FUN_1802b54c0(&CalendarDate_TypeInfo);
    FUN_1802b54c0(&System_DateTime_TypeInfo);
    DAT_183441caf = '\x01';
  }
  if (*(int *)&(System_DateTime_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  SVar2 = System_DateTime__get_Now((MethodInfo *)0x0);
  msg = (CalendarDate_o *)thunk_FUN_1802f0450(CalendarDate_TypeInfo);
  SStackX_10 = SVar2.fields._dateData;
  if (DAT_183441cad == '\0') {
    FUN_1802b54c0(&System_DateTime_TypeInfo);
    DAT_183441cad = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  if (*(int *)&(System_DateTime_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar1 = System_DateTime__get_Year((System_DateTime_o)&SStackX_10,(MethodInfo *)0x0);
  (msg->fields).Year = iVar1;
  iVar1 = System_DateTime__get_Month((System_DateTime_o)&SStackX_10,(MethodInfo *)0x0);
  (msg->fields).Month = iVar1;
  iVar1 = System_DateTime__get_Day((System_DateTime_o)&SStackX_10,(MethodInfo *)0x0);
  (msg->fields).Day = iVar1;
  return msg;
}

/* ==================== CalendarDate :: public void AddDays(int days) { } | RVA 0x3A8570 | VA 0x1803A8570 | Ghidra 函数: CalendarDate$$AddDays ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalendarDate__AddDays(CalendarDate_o *__this,int32_t days,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t month;
  int32_t iVar2;
  int iVar3;
  
  if (DAT_183441cb0 == '\0') {
    FUN_1802b54c0(&System_DateTime_TypeInfo);
    DAT_183441cb0 = '\x01';
  }
  piVar1 = &(__this->fields).Day;
  *piVar1 = *piVar1 + days;
  iVar2 = (__this->fields).Year;
  month = (__this->fields).Month;
  if (*(int *)&(System_DateTime_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar2 = System_DateTime__DaysInMonth(iVar2,month,(MethodInfo *)0x0);
  if (iVar2 < (__this->fields).Day) {
    piVar1 = &(__this->fields).Day;
    *piVar1 = *piVar1 - iVar2;
    iVar3 = (__this->fields).Month + 1;
    (__this->fields).Month = iVar3;
    if (0xc < iVar3) {
      (__this->fields).Year = (__this->fields).Year + 1;
      (__this->fields).Month = 1;
    }
  }
  return;
}
