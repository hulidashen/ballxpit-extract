/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== MEC.CoroutineHandle :: public byte get_Key() { } | RVA 0x380CB0 | VA 0x180380CB0 | Ghidra 函数: MEC.CoroutineHandle$$get_Key__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint8_t MEC_CoroutineHandle__get_Key__ICF2(MEC_CoroutineHandle_o __this,MethodInfo *method)

{
  undefined4 in_register_0000000c;
  
  return *(byte *)CONCAT44(in_register_0000000c,__this.fields._id) & 0xf;
}

/* ==================== MEC.CoroutineHandle :: public void .ctor(byte ind) { } | RVA 0x380B90 | VA 0x180380B90 | Ghidra 函数: MEC.CoroutineHandle$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MEC_CoroutineHandle___ctor(MEC_CoroutineHandle_o __this,uint8_t ind,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  code *pcVar2;
  undefined4 in_register_0000000c;
  byte bVar3;
  
  if (DAT_183441c09 == '\0') {
    FUN_1802b54c0(&MEC_CoroutineHandle_TypeInfo);
    DAT_183441c09 = '\x01';
  }
  bVar3 = ind - 0xf;
  if (ind < 0x10) {
    bVar3 = ind;
  }
  if (*(int *)&(MEC_CoroutineHandle_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(MEC_CoroutineHandle_TypeInfo);
  }
  pSVar1 = MEC_CoroutineHandle_TypeInfo->static_fields->NextIndex;
  if (pSVar1 != (System_Int32_array *)0x0) {
    if ((uint)bVar3 < *(uint *)&pSVar1->max_length) {
      *(uint *)CONCAT44(in_register_0000000c,__this.fields._id) =
           (uint)bVar3 + pSVar1->m_Items[bVar3];
      pSVar1 = MEC_CoroutineHandle_TypeInfo->static_fields->NextIndex;
      if (pSVar1 == (System_Int32_array *)0x0) goto LAB_180380c46;
      if ((uint)bVar3 < *(uint *)&pSVar1->max_length) {
        pSVar1->m_Items[bVar3] = pSVar1->m_Items[bVar3] + 0x10;
        return;
      }
    }
    FUN_1802b5700();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
LAB_180380c46:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== MEC.CoroutineHandle :: public bool Equals(CoroutineHandle other) { } | RVA 0x380A40 | VA 0x180380A40 | Ghidra 函数: System.Int32$$Equals__ICF11 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Int32__Equals__ICF11(int32_t __this,int32_t obj,MethodInfo *method)

{
  undefined4 in_register_0000000c;
  
  return *(int *)CONCAT44(in_register_0000000c,__this) == obj;
}

/* ==================== MEC.CoroutineHandle :: public override bool Equals(object other) { } | RVA 0x380A50 | VA 0x180380A50 | Ghidra 函数: MEC.CoroutineHandle$$Equals ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MEC_CoroutineHandle__Equals
               (MEC_CoroutineHandle_o __this,Il2CppObject *other,MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  Il2CppObject *pIVar3;
  int *piVar4;
  undefined4 in_register_0000000c;
  
  if (DAT_183441c0a == '\0') {
    FUN_1802b54c0(&MEC_CoroutineHandle_TypeInfo);
    DAT_183441c0a = '\x01';
  }
  if (other != (Il2CppObject *)0x0) {
    pIVar3 = (Il2CppObject *)0x0;
    if (other->klass == (Il2CppClass *)MEC_CoroutineHandle_TypeInfo) {
      pIVar3 = other;
    }
    if (pIVar3 != (Il2CppObject *)0x0) {
      if (*(int *)&(MEC_CoroutineHandle_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(MEC_CoroutineHandle_TypeInfo);
      }
      if ((other->klass->_1).element_class == (MEC_CoroutineHandle_TypeInfo->_1).element_class) {
        piVar4 = (int *)il2cpp_object_unbox();
        return *(int *)CONCAT44(in_register_0000000c,__this.fields._id) == *piVar4;
      }
      FUN_1802b4830(other);
      pcVar1 = (code *)swi(3);
      uVar2 = (*pcVar1)();
      return (bool)uVar2;
    }
  }
  return false;
}

/* ==================== MEC.CoroutineHandle :: public static bool op_Equality(CoroutineHandle a, CoroutineHandle b) { } | RVA 0x380CC0 | VA 0x180380CC0 | Ghidra 函数: PetId$$op_Equality__ICF11 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PetId__op_Equality__ICF11(PetId_o id1,int32_t id2,MethodInfo *method)

{
  return id1.fields.Id == (PetId_Fields)id2;
}

/* ==================== MEC.CoroutineHandle :: public static bool op_Inequality(CoroutineHandle a, CoroutineHandle b) { } | RVA 0x380CD0 | VA 0x180380CD0 | Ghidra 函数: PetId$$op_Inequality__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PetId__op_Inequality__ICF5(PetId_o id1,int32_t id2,MethodInfo *method)

{
  return id1.fields.Id != (PetId_Fields)id2;
}

/* ==================== MEC.CoroutineHandle :: public override int GetHashCode() { } | RVA 0x380AF0 | VA 0x180380AF0 | Ghidra 函数: PetId$$GetHashCode__ICF81 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PetId__GetHashCode__ICF81(PetId_o __this,MethodInfo *method)

{
  undefined4 in_register_0000000c;
  
  return *(int32_t *)CONCAT44(in_register_0000000c,__this.fields.Id);
}

/* ==================== MEC.CoroutineHandle :: public bool get_IsValid() { } | RVA 0x380C60 | VA 0x180380C60 | Ghidra 函数: MEC.CoroutineHandle$$get_IsValid ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MEC_CoroutineHandle__get_IsValid(MEC_CoroutineHandle_o __this,MethodInfo *method)

{
  undefined4 in_register_0000000c;
  
  if (DAT_183441c0b == '\0') {
    FUN_1802b54c0(&MEC_CoroutineHandle_TypeInfo);
    DAT_183441c0b = '\x01';
  }
  if (*(int *)&(MEC_CoroutineHandle_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  return (*(byte *)CONCAT44(in_register_0000000c,__this.fields._id) & 0xf) != 0;
}

/* ==================== MEC.CoroutineHandle :: private static void .cctor() { } | RVA 0x380B00 | VA 0x180380B00 | Ghidra 函数: MEC.CoroutineHandle$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MEC_CoroutineHandle___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_Int32_array *pSVar5;
  uint uVar6;
  
  if (DAT_183441c0c == '\0') {
    FUN_1802b54c0(&MEC_CoroutineHandle_TypeInfo);
    FUN_1802b54c0(&int___TypeInfo);
    DAT_183441c0c = '\x01';
  }
  pSVar5 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,0x10);
  if (pSVar5 == (System_Int32_array *)0x0) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if (*(int *)&pSVar5->max_length == 0) {
    FUN_1802b5700();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  pSVar5->m_Items[0] = 0x10;
  MEC_CoroutineHandle_TypeInfo->static_fields->NextIndex = pSVar5;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)MEC_CoroutineHandle_TypeInfo->static_fields >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}
