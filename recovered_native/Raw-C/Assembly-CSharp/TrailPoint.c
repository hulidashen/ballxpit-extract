/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== TrailPoint :: public void .ctor(Vector2D vector, float _time) { } | RVA 0x5B4590 | VA 0x1805B4590 | Ghidra 函数: TrailPoint$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrailPoint___ctor(TrailPoint_o *__this,Vector2D_o *vector,float _time,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  TimerHelper_o *pTVar4;
  uint uVar5;
  
  (__this->fields).time = 1.0;
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).position = vector;
  thunk_FUN_180331db0(&__this->fields,vector);
  (__this->fields).time = _time;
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

/* ==================== TrailPoint :: public bool Update() { } | RVA 0x5B4560 | VA 0x1805B4560 | Ghidra 函数: TrailPoint$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TrailPoint__Update(TrailPoint_o *__this,MethodInfo *method)

{
  TimerHelper_o *__this_00;
  code *pcVar1;
  bool bVar2;
  float fVar3;
  
  __this_00 = (__this->fields).timer;
  if (__this_00 != (TimerHelper_o *)0x0) {
    fVar3 = TimerHelper__Get(__this_00,(MethodInfo *)0x0);
    return fVar3 < (__this->fields).time;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}
