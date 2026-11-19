/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== HealthBarCanvas :: private void Awake() { } | RVA 0x52E440 | VA 0x18052E440 | Ghidra 函数: HealthBarCanvas$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HealthBarCanvas__Awake(HealthBarCanvas_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_1834426b0 == '\0') {
    FUN_1802b54c0(&HealthBarCanvas_TypeInfo);
    DAT_1834426b0 = '\x01';
  }
  HealthBarCanvas_TypeInfo->static_fields->I = __this;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)HealthBarCanvas_TypeInfo->static_fields >> 0xc);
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

/* ==================== HealthBarCanvas :: public EnemyHealthBar CreateHealthBar() { } | RVA 0x52E4A0 | VA 0x18052E4A0 | Ghidra 函数: HealthBarCanvas$$CreateHealthBar ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EnemyHealthBar_o * HealthBarCanvas__CreateHealthBar(HealthBarCanvas_o *__this,MethodInfo *method)

{
  SerializedObjectPool_T__o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *parent;
  EnemyHealthBar_o *pEVar2;
  
  if (DAT_1834426b1 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<EnemyHealthBar>_Get__);
    DAT_1834426b1 = '\x01';
  }
  __this_00 = (SerializedObjectPool_T__o *)(__this->fields).HealthBarPool;
  parent = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
    pEVar2 = (EnemyHealthBar_o *)
             SerializedObjectPool<object>__Get
                       (__this_00,parent,
                        (MethodInfo_BEB120 *)Method_SerializedObjectPool<EnemyHealthBar>_Get__);
    return pEVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pEVar2 = (EnemyHealthBar_o *)(*pcVar1)();
  return pEVar2;
}

/* ==================== HealthBarCanvas :: public void RemoveHealthBar(EnemyHealthBar hb) { } | RVA 0x52E500 | VA 0x18052E500 | Ghidra 函数: HealthBarCanvas$$RemoveHealthBar ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HealthBarCanvas__RemoveHealthBar
               (HealthBarCanvas_o *__this,EnemyHealthBar_o *hb,MethodInfo *method)

{
  SerializedObjectPool_T__o *__this_00;
  code *pcVar1;
  
  if (DAT_1834426b2 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<EnemyHealthBar>_DisableObj__);
    DAT_1834426b2 = '\x01';
  }
  __this_00 = (SerializedObjectPool_T__o *)(__this->fields).HealthBarPool;
  if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
    SerializedObjectPool<object>__DisableObj
              (__this_00,(Il2CppObject *)hb,
               (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<EnemyHealthBar>_DisableObj__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== HealthBarCanvas :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
