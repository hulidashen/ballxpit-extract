/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== HeroCombo :: public void .ctor(int idx1, HeroType h1, int idx2, HeroType h2) { } | RVA 0x542AB0 | VA 0x180542AB0 | Ghidra 函数: HeroCombo$$.ctor__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroCombo___ctor__ICF6
               (HeroCombo_o *__this,int32_t idx1,int32_t h1,int32_t idx2,int32_t h2,
               MethodInfo *method)

{
  (__this->fields).H2 = h2;
  (__this->fields).Idx1 = idx1;
  (__this->fields).H1 = h1;
  (__this->fields).Idx2 = idx2;
  return;
}

/* ==================== HeroCombo :: public static bool op_Equality(HeroCombo h1, HeroCombo h2) { } | RVA 0x542AD0 | VA 0x180542AD0 | Ghidra 函数: HeroCombo$$op_Equality ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HeroCombo__op_Equality(HeroCombo_o *h1,HeroCombo_o *h2,MethodInfo *method)

{
  if ((((h1->fields).Idx1 == (h2->fields).Idx1) && ((h1->fields).Idx2 == (h2->fields).Idx2)) &&
     ((h1->fields).H1 == (h2->fields).H1)) {
    return (h1->fields).H2 == (h2->fields).H2;
  }
  return false;
}

/* ==================== HeroCombo :: public static bool op_Inequality(HeroCombo h1, HeroCombo h2) { } | RVA 0x542B00 | VA 0x180542B00 | Ghidra 函数: HeroCombo$$op_Inequality ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HeroCombo__op_Inequality(HeroCombo_o *h1,HeroCombo_o *h2,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if ((((h1->fields).Idx1 == (h2->fields).Idx1) && ((h1->fields).Idx2 == (h2->fields).Idx2)) &&
     (uVar1._0_4_ = (h2->fields).Idx1, uVar1._4_4_ = (h2->fields).H1,
     uVar2._0_4_ = (h1->fields).Idx1, uVar2._4_4_ = (h1->fields).H1,
     (int)((ulonglong)uVar2 >> 0x20) == (int)((ulonglong)uVar1 >> 0x20))) {
    uVar3._0_4_ = (h2->fields).Idx2;
    uVar3._4_4_ = (h2->fields).H2;
    uVar4._0_4_ = (h1->fields).Idx2;
    uVar4._4_4_ = (h1->fields).H2;
    return (int)((ulonglong)uVar4 >> 0x20) != (int)((ulonglong)uVar3 >> 0x20);
  }
  return true;
}

/* ==================== HeroCombo :: public override bool Equals(object obj) { } | RVA 0x542820 | VA 0x180542820 | Ghidra 函数: HeroCombo$$Equals ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HeroCombo__Equals(HeroCombo_o *__this,Il2CppObject *obj,MethodInfo *method)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined uVar6;
  undefined8 *puVar7;
  
  if (DAT_183442777 == '\0') {
    FUN_1802b54c0(&HeroCombo_TypeInfo);
    DAT_183442777 = '\x01';
  }
  iVar2 = (__this->fields).Idx1;
  iVar3 = (__this->fields).H1;
  iVar4 = (__this->fields).Idx2;
  iVar5 = (__this->fields).H2;
  if (obj == (Il2CppObject *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    uVar6 = (*pcVar1)();
    return (bool)uVar6;
  }
  if ((obj->klass->_1).element_class != (HeroCombo_TypeInfo->_1).element_class) {
    FUN_1802b4830(obj);
    pcVar1 = (code *)swi(3);
    uVar6 = (*pcVar1)();
    return (bool)uVar6;
  }
  puVar7 = (undefined8 *)il2cpp_object_unbox();
  if (((*(int *)puVar7 == iVar2) && (*(int *)(puVar7 + 1) == iVar4)) &&
     ((int)((ulonglong)*puVar7 >> 0x20) == iVar3)) {
    return (int)((ulonglong)puVar7[1] >> 0x20) == iVar5;
  }
  return false;
}

/* ==================== HeroCombo :: public override int GetHashCode() { } | RVA 0x5428E0 | VA 0x1805428E0 | Ghidra 函数: HeroCombo$$GetHashCode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t HeroCombo__GetHashCode(HeroCombo_o *__this,MethodInfo *method)

{
  return (((__this->fields).Idx1 * 1000 + (__this->fields).H1) * 1000 + (__this->fields).Idx2) *
         1000 + (__this->fields).H2;
}

/* ==================== HeroCombo :: public override string ToString() { } | RVA 0x542900 | VA 0x180542900 | Ghidra 函数: HeroCombo$$ToString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * HeroCombo__ToString(HeroCombo_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_String_array *values;
  System_String_o *pSVar2;
  System_Enum_o SStack_38;
  int32_t iStack_28;
  System_Enum_o SStack_20;
  int32_t iStack_10;
  
  if (DAT_183442778 == '\0') {
    FUN_1802b54c0(&HeroType_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_6255);
    FUN_1802b54c0(&StringLiteral_12194);
    DAT_183442778 = '\x01';
  }
  values = (System_String_array *)FUN_1802b4870(string___TypeInfo);
  pSVar2 = System_Int32__ToString((int32_t)__this,(MethodInfo *)0x0);
  if (values != (System_String_array *)0x0) {
    if (*(int *)&values->max_length != 0) {
      values->m_Items[0] = pSVar2;
      thunk_FUN_180331db0(values->m_Items,pSVar2);
      if (1 < *(uint *)&values->max_length) {
        values->m_Items[1] = StringLiteral_12194;
        thunk_FUN_180331db0(values->m_Items + 1);
        SStack_38.klass = (System_Enum_c *)HeroType_TypeInfo;
        iStack_28 = (__this->fields).H1;
        SStack_38.monitor = (void *)0xffffffffffffffff;
        pSVar2 = System_Enum__ToString(&SStack_38,(MethodInfo *)0x0);
        if (2 < *(uint *)&values->max_length) {
          values->m_Items[2] = pSVar2;
          thunk_FUN_180331db0(values->m_Items + 2,pSVar2);
          if (3 < *(uint *)&values->max_length) {
            values->m_Items[3] = StringLiteral_6255;
            thunk_FUN_180331db0(values->m_Items + 3);
            pSVar2 = System_Int32__ToString((int32_t)__this + 8,(MethodInfo *)0x0);
            if (4 < *(uint *)&values->max_length) {
              values->m_Items[4] = pSVar2;
              thunk_FUN_180331db0(values->m_Items + 4,pSVar2);
              if (5 < *(uint *)&values->max_length) {
                values->m_Items[5] = StringLiteral_12194;
                thunk_FUN_180331db0(values->m_Items + 5);
                SStack_20.klass = (System_Enum_c *)HeroType_TypeInfo;
                iStack_10 = (__this->fields).H2;
                SStack_20.monitor = (void *)0xffffffffffffffff;
                pSVar2 = System_Enum__ToString(&SStack_20,(MethodInfo *)0x0);
                if (6 < *(uint *)&values->max_length) {
                  values->m_Items[6] = pSVar2;
                  thunk_FUN_180331db0(values->m_Items + 6);
                  pSVar2 = System_String__Concat(values,(MethodInfo *)0x0);
                  return pSVar2;
                }
              }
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
