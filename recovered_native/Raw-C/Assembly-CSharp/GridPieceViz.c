/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceViz :: public void Apply(GridPieceObj p) { } | RVA 0x460C30 | VA 0x180460C30 | Ghidra 函数: GridPieceViz$$Apply ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceViz__Apply(GridPieceViz_o *__this,GridPieceObj_o *p,MethodInfo *method)

{
  code *pcVar1;
  
  if ((p != (GridPieceObj_o *)0x0) &&
     (__this = (GridPieceViz_o *)(p->fields).SpriteObj, __this != (GridPieceViz_o *)0x0)) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this,false,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710(__this);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceViz :: public bool HasMeshController() { } | RVA 0x460C60 | VA 0x180460C60 | Ghidra 函数: GridPieceViz$$HasMeshController ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceViz__HasMeshController(GridPieceViz_o *__this,MethodInfo *method)

{
  EnemyMeshController_o *x;
  UnityEngine_AddressableAssets_AssetReferenceGameObject_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  
  if (DAT_18344219c == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344219c = '\x01';
  }
  x = (__this->fields).MeshController;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    return true;
  }
  pUVar1 = (__this->fields).MeshControllerRef;
  if (pUVar1 != (UnityEngine_AddressableAssets_AssetReferenceGameObject_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180460ce4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(pUVar1->klass->vtable)._17_RuntimeKeyIsValid.methodPtr)
                      (pUVar1,(pUVar1->klass->vtable)._17_RuntimeKeyIsValid.method);
    return (bool)uVar4;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar4 = (*pcVar2)();
  return (bool)uVar4;
}

/* ==================== GridPieceViz :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
