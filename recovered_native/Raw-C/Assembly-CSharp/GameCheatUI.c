/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GameCheatUI :: private void Awake() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GameCheatUI :: private void OnBPressed() { } | RVA 0x521D00 | VA 0x180521D00 | Ghidra 函数: GameCheatUI$$OnBPressed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameCheatUI__OnBPressed(GameCheatUI_o *__this,MethodInfo *method)

{
  TimeMgr_o *__this_00;
  code *pcVar1;
  UnityEngine_GameObject_o *__this_01;
  
  if ((__this->fields).CurMode == 0xe) {
    return;
  }
  if (DAT_183442670 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183442670 = '\x01';
  }
  __this_01 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
    __this_00 = TimeMgr_TypeInfo->static_fields->I;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    if (__this_00 != (TimeMgr_o *)0x0) {
      TimeMgr__SetGameSpeed
                (__this_00,PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GameCheatUI :: private int GetNumDisplayed() { } | RVA 0x521C40 | VA 0x180521C40 | Ghidra 函数: GameCheatUI$$GetNumDisplayed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GameCheatUI__GetNumDisplayed(GameCheatUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_UpgradeInfo__o *pSVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  code *pcVar3;
  int32_t iVar4;
  
  if (DAT_18344266f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Count__);
    DAT_18344266f = '\x01';
  }
  switch((__this->fields).CurMode) {
  case 0:
  case 1:
  case 2:
  case 3:
    pSVar1 = (__this->fields)._listedUpgrades;
    if (pSVar1 != (System_Collections_Generic_List_UpgradeInfo__o *)0x0) {
      return (pSVar1->fields)._size;
    }
    break;
  default:
    return 0;
  case 7:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
    pSVar2 = (__this->fields)._listedIdxes;
    if (pSVar2 != (System_Collections_Generic_List_int__o *)0x0) {
      return (pSVar2->fields)._size;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  iVar4 = (*pcVar3)();
  return iVar4;
}

/* ==================== GameCheatUI :: public void Deactivate() { } | RVA 0x521B90 | VA 0x180521B90 | Ghidra 函数: GameCheatUI$$Deactivate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameCheatUI__Deactivate(GameCheatUI_o *__this,MethodInfo *method)

{
  TimeMgr_o *__this_00;
  code *pcVar1;
  UnityEngine_GameObject_o *__this_01;
  
  if (DAT_183442670 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183442670 = '\x01';
  }
  __this_01 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
    __this_00 = TimeMgr_TypeInfo->static_fields->I;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    if (__this_00 != (TimeMgr_o *)0x0) {
      TimeMgr__SetGameSpeed
                (__this_00,PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GameCheatUI :: public void .ctor() { } | RVA 0x521DC0 | VA 0x180521DC0 | Ghidra 函数: GameCheatUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameCheatUI___ctor(GameCheatUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_UpgradeInfo__o *__this_00;
  System_Collections_Generic_List_int__o *__this_01;
  
  if (DAT_183442671 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeInfo>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<int>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<UpgradeInfo>_TypeInfo);
    DAT_183442671 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_UpgradeInfo__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<UpgradeInfo>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<UpgradeInfo>__ctor__);
  (__this->fields)._listedUpgrades = __this_00;
  thunk_FUN_180331db0(&(__this->fields)._listedUpgrades,__this_00);
  __this_01 = (System_Collections_Generic_List_int__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<int>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            (__this_01,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<int>__ctor__);
  (__this->fields)._listedIdxes = __this_01;
  thunk_FUN_180331db0(&(__this->fields)._listedIdxes);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
