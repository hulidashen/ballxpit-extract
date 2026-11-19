/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BlueprintInst :: public void .ctor(BuildingType t) { } | RVA 0x4ABEF0 | VA 0x1804ABEF0 | Ghidra 函数: BlueprintInst$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BlueprintInst___ctor(BlueprintInst_o *__this,int32_t t,MethodInfo *method)

{
  bool bVar1;
  
  if (DAT_18344232c == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    DAT_18344232c = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).TgtBuilding = t;
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = BuildingUtl__IsStarterBlueprint(t,(MethodInfo *)0x0);
  (__this->fields).HasBlueprint = bVar1;
  (__this->fields).SeenInBuildMenu = bVar1;
  return;
}
