/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== WorkerMgr :: private void Awake() { } | RVA 0x4EF6A0 | VA 0x1804EF6A0 | Ghidra 函数: WorkerMgr$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkerMgr__Awake(WorkerMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_1834424d2 == '\0') {
    FUN_1802b54c0(&WorkerMgr_TypeInfo);
    DAT_1834424d2 = '\x01';
  }
  WorkerMgr_TypeInfo->static_fields->I = __this;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)WorkerMgr_TypeInfo->static_fields >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== WorkerMgr :: public int GetNumWorkers() { } | RVA 0x4EF700 | VA 0x1804EF700 | Ghidra 函数: WorkerMgr$$GetNumWorkers ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t WorkerMgr__GetNumWorkers(WorkerMgr_o *__this,MethodInfo *method)

{
  SaveMgr_o *pSVar1;
  MetaSaveData_o *pMVar2;
  CharMetaInst_array *pCVar3;
  MetaSaveData_o *pMVar4;
  longlong lVar5;
  code *pcVar6;
  uint uVar7;
  int32_t iVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  
  if (DAT_1834424d3 == '\0') {
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_1834424d3 = '\x01';
  }
  pSVar1 = SaveMgr_TypeInfo->static_fields->I;
  if (pSVar1 != (SaveMgr_o *)0x0) {
    pMVar2 = (pSVar1->fields).MetaSave;
    uVar9 = 0;
    lVar11 = 0x20;
    uVar7 = uVar9;
    if (pMVar2 != (MetaSaveData_o *)0x0) {
      while (uVar10 = uVar7, pCVar3 = (pMVar2->fields).Chars, pCVar3 != (CharMetaInst_array *)0x0) {
        if (*(int *)&pCVar3->max_length <= (int)uVar9) {
          return uVar10;
        }
        pMVar4 = (SaveMgr_TypeInfo->static_fields->I->fields).MetaSave;
        if (pMVar4 == (MetaSaveData_o *)0x0) break;
        pCVar3 = (pMVar4->fields).Chars;
        if (*(uint *)&pCVar3->max_length <= uVar9) {
          FUN_1802b5700();
          pcVar6 = (code *)swi(3);
          iVar8 = (*pcVar6)();
          return iVar8;
        }
        lVar5 = *(longlong *)((longlong)pCVar3->m_Items + lVar11 + -0x20);
        if (lVar5 == 0) break;
        uVar9 = uVar9 + 1;
        lVar11 = lVar11 + 8;
        uVar7 = uVar10 + 1;
        if (*(char *)(lVar5 + 0x40) == '\0') {
          uVar7 = uVar10;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  iVar8 = (*pcVar6)();
  return iVar8;
}

/* ==================== WorkerMgr :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
