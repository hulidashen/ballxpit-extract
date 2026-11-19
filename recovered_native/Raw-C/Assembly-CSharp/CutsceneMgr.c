/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== CutsceneMgr :: private void Awake() { } | RVA 0x497C70 | VA 0x180497C70 | Ghidra 函数: CutsceneMgr$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CutsceneMgr__Awake(CutsceneMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_183442313 == '\0') {
    FUN_1802b54c0(&CutsceneMgr_TypeInfo);
    DAT_183442313 = '\x01';
  }
  CutsceneMgr_TypeInfo->static_fields->I = __this;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)CutsceneMgr_TypeInfo->static_fields >> 0xc);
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

/* ==================== CutsceneMgr :: private void Start() { } | RVA 0x497D10 | VA 0x180497D10 | Ghidra 函数: CutsceneMgr$$Start ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CutsceneMgr__Start(CutsceneMgr_o *__this,MethodInfo *method)

{
  CutsceneObj_array *pCVar1;
  UnityEngine_Component_o *__this_00;
  CutsceneObj_o *pCVar2;
  code *pcVar3;
  CutsceneObj_array *pCVar4;
  UnityEngine_GameObject_o *__this_01;
  uint uVar5;
  longlong lVar6;
  
  if (DAT_183442314 == '\0') {
    FUN_1802b54c0(&CutsceneMgr_TypeInfo);
    DAT_183442314 = '\x01';
  }
  pCVar4 = (__this->fields).Cutscenes;
  uVar5 = 0;
  if (pCVar4 != (CutsceneObj_array *)0x0) {
    lVar6 = 0x20;
    while (pCVar1 = (__this->fields).Cutscenes, (int)uVar5 < *(int *)&pCVar4->max_length) {
      if (pCVar1 == (CutsceneObj_array *)0x0) goto LAB_180497e03;
      if (*(uint *)&pCVar1->max_length <= uVar5) goto LAB_180497e09;
      __this_00 = *(UnityEngine_Component_o **)((longlong)pCVar1->m_Items + lVar6 + -0x20);
      if ((__this_00 == (UnityEngine_Component_o *)0x0) ||
         (__this_01 = UnityEngine_Component__get_gameObject(__this_00,(MethodInfo *)0x0),
         __this_01 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180497e03;
      UnityEngine_GameObject__SetActive
                (__this_01,uVar5 == CutsceneMgr_TypeInfo->static_fields->sTgtCutscene,
                 (MethodInfo *)0x0);
      pCVar4 = (__this->fields).Cutscenes;
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
      if (pCVar4 == (CutsceneObj_array *)0x0) goto LAB_180497e03;
    }
    if (pCVar1 != (CutsceneObj_array *)0x0) {
      uVar5 = CutsceneMgr_TypeInfo->static_fields->sTgtCutscene;
      if (*(uint *)&pCVar1->max_length <= uVar5) {
LAB_180497e09:
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      pCVar2 = pCVar1->m_Items[(int)uVar5];
      if (pCVar2 != (CutsceneObj_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180497e00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(pCVar2->klass->vtable)._4_Play.methodPtr)(pCVar2,(pCVar2->klass->vtable)._4_Play.method);
        return;
      }
    }
  }
LAB_180497e03:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== CutsceneMgr :: public static void LoadCutscene(CutsceneType ct) { } | RVA 0x497CD0 | VA 0x180497CD0 | Ghidra 函数: CutsceneMgr$$LoadCutscene ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CutsceneMgr__LoadCutscene(int32_t ct,MethodInfo *method)

{
  if (DAT_183442315 == '\0') {
    FUN_1802b54c0(&CutsceneMgr_TypeInfo);
    DAT_183442315 = '\x01';
  }
  CutsceneMgr_TypeInfo->static_fields->sTgtCutscene = ct;
  return;
}

/* ==================== CutsceneMgr :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
