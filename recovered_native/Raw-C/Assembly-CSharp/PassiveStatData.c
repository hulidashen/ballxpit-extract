/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PassiveStatData :: public void LogBonusDamage(long dmg) { } | RVA 0x4D3ED0 | VA 0x1804D3ED0 | Ghidra 函数: PassiveStatData$$LogBonusDamage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PassiveStatData__LogBonusDamage(PassiveStatData_o *__this,int64_t dmg,MethodInfo *method)

{
  int64_t *piVar1;
  
  piVar1 = &(__this->fields).BonusDamage;
  *piVar1 = *piVar1 + dmg;
  return;
}

/* ==================== PassiveStatData :: public string DumpStats(string typeStr) { } | RVA 0x4D3D40 | VA 0x1804D3D40 | Ghidra 函数: PassiveStatData$$DumpStats ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
PassiveStatData__DumpStats(PassiveStatData_o *__this,System_String_o *typeStr,MethodInfo *method)

{
  float sec;
  int64_t iVar1;
  code *pcVar2;
  System_String_array *values;
  System_String_o *pSVar3;
  Il2CppObject *arg0;
  int64_t iStackX_8;
  
  if (DAT_18344246f == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_10747);
    FUN_1802b54c0(&StringLiteral_10740);
    FUN_1802b54c0(&StringLiteral_11313);
    DAT_18344246f = '\x01';
  }
  iVar1 = (__this->fields).BonusDamage;
  values = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
  if (values != (System_String_array *)0x0) {
    if (*(int *)&values->max_length != 0) {
      values->m_Items[0] = typeStr;
      thunk_FUN_180331db0(values->m_Items,typeStr);
      if (1 < *(uint *)&values->max_length) {
        values->m_Items[1] = StringLiteral_10740;
        thunk_FUN_180331db0(values->m_Items + 1);
        sec = (__this->fields).ObtainTime;
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar3 = Mathk__FormatSeconds(sec,(MethodInfo *)0x0);
        if (2 < *(uint *)&values->max_length) {
          values->m_Items[2] = pSVar3;
          thunk_FUN_180331db0(values->m_Items + 2,pSVar3);
          if (3 < *(uint *)&values->max_length) {
            values->m_Items[3] = StringLiteral_10747;
            thunk_FUN_180331db0(values->m_Items + 3);
            iStackX_8 = iVar1;
            arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580e8,&iStackX_8);
            pSVar3 = System_String__Format(StringLiteral_11313,arg0,(MethodInfo *)0x0);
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
    pcVar2 = (code *)swi(3);
    pSVar3 = (System_String_o *)(*pcVar2)();
    return pSVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar2)();
  return pSVar3;
}

/* ==================== PassiveStatData :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
