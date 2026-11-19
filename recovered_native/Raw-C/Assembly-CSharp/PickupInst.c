/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PickupInst :: public void .ctor(PickupType t, int turn) { } | RVA 0x753D20 | VA 0x180753D20 | Ghidra 函数: PickupInst$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupInst___ctor(PickupInst_o *__this,int32_t t,int32_t turn,MethodInfo *method)

{
  (__this->fields).RemainingLifetime = 60.0;
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).Type = t;
  (__this->fields).SpawnTurn = turn;
  return;
}

/* ==================== PickupInst :: public void .ctor(PickupInst toCopy) { } | RVA 0x753CC0 | VA 0x180753CC0 | Ghidra 函数: PickupInst$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupInst___ctor(PickupInst_o *__this,PickupInst_o *toCopy,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  code *pcVar3;
  
  if (toCopy != (PickupInst_o *)0x0) {
    iVar1 = (toCopy->fields).Type;
    iVar2 = (toCopy->fields).SpawnTurn;
    (__this->fields).RemainingLifetime = 60.0;
    Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
    (__this->fields).Type = iVar1;
    (__this->fields).SpawnTurn = iVar2;
    (__this->fields).RemainingLifetime = (toCopy->fields).RemainingLifetime;
    (__this->fields).ExtraData = (toCopy->fields).ExtraData;
    return;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== PickupInst :: public bool IsImportant() { } | RVA 0x753C70 | VA 0x180753C70 | Ghidra 函数: PickupInst$$IsImportant ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PickupInst__IsImportant(PickupInst_o *__this,MethodInfo *method)

{
  switch((__this->fields).Type) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 7:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xf:
  case 0x12:
    return true;
  default:
    return false;
  }
}

/* ==================== PickupInst :: public float GetValue() { } | RVA 0x753AE0 | VA 0x180753AE0 | Ghidra 函数: PickupInst$$GetValue ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PickupInst__GetValue(PickupInst_o *__this,MethodInfo *method)

{
  BattleSaveData_o *pBVar1;
  UpgradeMgr_o *pUVar2;
  code *pcVar3;
  float fVar4;
  
  if (DAT_183443645 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183443645 = '\x01';
  }
  switch((__this->fields).Type) {
  case 0:
    return 1.0;
  case 1:
    pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar1 == (BattleSaveData_o *)0x0) ||
       (pUVar2 = UpgradeMgr_TypeInfo->static_fields->I, pUVar2 == (UpgradeMgr_o *)0x0)) {
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      fVar4 = (float)(*pcVar3)();
      return fVar4;
    }
    fVar4 = (pBVar1->fields).CurHealth / (float)(pUVar2->fields).MaxHealth;
    if (fVar4 < 0.5) {
      return 50.0;
    }
    if (fVar4 < 1.0) {
      return 5.0;
    }
    break;
  case 6:
  case 9:
    return 5.0;
  case 7:
  case 0x15:
    return 20.0;
  case 8:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x12:
  case 0x14:
    return 10.0;
  case 10:
    return 15.0;
  case 0x10:
    return 16.0;
  case 0x11:
    return 25.0;
  }
  return 0.0;
}
