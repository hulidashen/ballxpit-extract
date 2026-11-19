/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PetId :: public void .ctor(int id = 0) { } | RVA 0x685CC0 | VA 0x180685CC0 | Ghidra 函数: PetId$$.ctor__ICF64 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetId___ctor__ICF64(PetId_o __this,int32_t id,MethodInfo *method)

{
  undefined4 in_register_0000000c;
  
  *(int32_t *)CONCAT44(in_register_0000000c,__this.fields.Id) = id;
  return;
}

/* ==================== PetId :: public void .ctor(PetInst p) { } | RVA 0x7475B0 | VA 0x1807475B0 | Ghidra 函数: PetId$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetId___ctor(PetId_o __this,PetInst_o *p,MethodInfo *method)

{
  undefined4 in_register_0000000c;
  
  if (p != (PetInst_o *)0x0) {
    *(int32_t *)CONCAT44(in_register_0000000c,__this.fields.Id) = (p->fields).Id;
    return;
  }
  *(undefined4 *)CONCAT44(in_register_0000000c,__this.fields.Id) = 0;
  return;
}

/* ==================== PetId :: public bool IsNull() { } | RVA 0x7475A0 | VA 0x1807475A0 | Ghidra 函数: PetId$$IsNull ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PetId__IsNull(PetId_o __this,MethodInfo *method)

{
  undefined4 in_register_0000000c;
  
  return *(int *)CONCAT44(in_register_0000000c,__this.fields.Id) < 1;
}

/* ==================== PetId :: public static bool op_Equality(PetId id1, int id2) { } | RVA 0x380CC0 | VA 0x180380CC0 | Ghidra 函数: PetId$$op_Equality__ICF11 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PetId__op_Equality__ICF11(PetId_o id1,int32_t id2,MethodInfo *method)

{
  return id1.fields.Id == (PetId_Fields)id2;
}

/* ==================== PetId :: public static bool op_Inequality(PetId id1, int id2) { } | RVA 0x380CD0 | VA 0x180380CD0 | Ghidra 函数: PetId$$op_Inequality__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PetId__op_Inequality__ICF5(PetId_o id1,int32_t id2,MethodInfo *method)

{
  return id1.fields.Id != (PetId_Fields)id2;
}

/* ==================== PetId :: public override bool Equals(object obj) { } | RVA 0x747540 | VA 0x180747540 | Ghidra 函数: PetId$$Equals ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PetId__Equals(PetId_o __this,Il2CppObject *obj,MethodInfo *method)

{
  bool bVar1;
  System_Enum_o *__this_00;
  undefined4 in_register_0000000c;
  undefined4 auStackX_8 [2];
  
  if (DAT_183443607 == '\0') {
    FUN_1802b54c0(&PetId_TypeInfo);
    DAT_183443607 = '\x01';
  }
  auStackX_8[0] = *(undefined4 *)CONCAT44(in_register_0000000c,__this.fields.Id);
  __this_00 = (System_Enum_o *)il2cpp_value_box(PetId_TypeInfo,auStackX_8);
  bVar1 = System_Enum__Equals__ICF2(__this_00,obj,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== PetId :: public override int GetHashCode() { } | RVA 0x380AF0 | VA 0x180380AF0 | Ghidra 函数: PetId$$GetHashCode__ICF81 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PetId__GetHashCode__ICF81(PetId_o __this,MethodInfo *method)

{
  undefined4 in_register_0000000c;
  
  return *(int32_t *)CONCAT44(in_register_0000000c,__this.fields.Id);
}
