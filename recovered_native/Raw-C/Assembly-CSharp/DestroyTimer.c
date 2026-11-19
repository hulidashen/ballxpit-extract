/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== DestroyTimer :: private void Start() { } | RVA 0x5A0880 | VA 0x1805A0880 | Ghidra 函数: DestroyTimer$$Start ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DestroyTimer__Start(DestroyTimer_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  TimerHelper_o *pTVar4;
  uint uVar5;
  
  pTVar4 = TimerHelper__Create((MethodInfo *)0x0);
  (__this->fields).timer = pTVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)&(__this->fields).timer >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== DestroyTimer :: private void Update() { } | RVA 0x5A08B0 | VA 0x1805A08B0 | Ghidra 函数: DestroyTimer$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DestroyTimer__Update(DestroyTimer_o *__this,MethodInfo *method)

{
  TimerHelper_o *__this_00;
  code *pcVar1;
  UnityEngine_Object_o *obj;
  float fVar2;
  
  if (DAT_1834429f6 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834429f6 = '\x01';
  }
  __this_00 = (__this->fields).timer;
  if (__this_00 != (TimerHelper_o *)0x0) {
    fVar2 = TimerHelper__GetMillisecs(__this_00,(MethodInfo *)0x0);
    if (2000.0 < fVar2) {
      obj = (UnityEngine_Object_o *)
            UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Object__Destroy(obj,(MethodInfo *)0x0);
      return;
    }
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== DestroyTimer :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
