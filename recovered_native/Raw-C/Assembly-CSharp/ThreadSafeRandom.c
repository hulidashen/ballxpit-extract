/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ThreadSafeRandom :: private void InitLocal() { } | RVA 0x3BC090 | VA 0x1803BC090 | Ghidra 函数: ThreadSafeRandom$$InitLocal ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThreadSafeRandom__InitLocal(ThreadSafeRandom_o *__this,MethodInfo *method)

{
  code *pcVar1;
  int32_t Seed;
  longlong *plVar2;
  System_Random_o *pSVar3;
  System_Random_o **ppSVar4;
  undefined8 uVar5;
  bool abStackX_18 [8];
  int32_t iStackX_20;
  System_Random_o *apSStack_38 [2];
  undefined8 uStack_28;
  bool *pbStack_20;
  System_Random_o **ppSStack_18;
  
  if (DAT_183441d28 == '\0') {
    FUN_1802b54c0(&System_Random_TypeInfo);
    FUN_1802b54c0(&ThreadSafeRandom_TypeInfo);
    DAT_183441d28 = '\x01';
  }
  iStackX_20 = 0;
  if (*(int *)&(ThreadSafeRandom_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  plVar2 = (longlong *)FUN_1802b52c0(ThreadSafeRandom_TypeInfo);
  if (*plVar2 == 0) {
    if (*(int *)&(ThreadSafeRandom_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(ThreadSafeRandom_TypeInfo);
    }
    apSStack_38[0] = ThreadSafeRandom_TypeInfo->static_fields->_global;
    abStackX_18[0] = false;
    uStack_28 = 0;
    pbStack_20 = abStackX_18;
    ppSStack_18 = apSStack_38;
    System_Threading_Monitor__Enter((Il2CppObject *)apSStack_38[0],abStackX_18,(MethodInfo *)0x0);
    if (*(int *)&(ThreadSafeRandom_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(ThreadSafeRandom_TypeInfo);
    }
    pSVar3 = ThreadSafeRandom_TypeInfo->static_fields->_global;
    if (pSVar3 == (System_Random_o *)0x0) {
      FUN_1802b5710();
      FUN_1802b1490();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    Seed = (*(pSVar3->klass->vtable)._5_Next.methodPtr)();
    iStackX_20 = Seed;
    if (abStackX_18[0] != false) {
      System_Threading_Monitor__Exit((Il2CppObject *)apSStack_38[0],(MethodInfo *)0x0);
    }
    pSVar3 = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
    System_Random___ctor(pSVar3,Seed,(MethodInfo *)0x0);
    if (*(int *)&(ThreadSafeRandom_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    ppSVar4 = (System_Random_o **)FUN_1802b52c0(ThreadSafeRandom_TypeInfo);
    *ppSVar4 = pSVar3;
    uVar5 = FUN_1802b52c0(ThreadSafeRandom_TypeInfo);
    thunk_FUN_180331db0(uVar5,pSVar3);
  }
  return;
}

/* ==================== ThreadSafeRandom :: public int Next() { } | RVA 0x3BC2C0 | VA 0x1803BC2C0 | Ghidra 函数: ThreadSafeRandom$$Next ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t ThreadSafeRandom__Next(ThreadSafeRandom_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  int32_t iVar3;
  longlong **pplVar4;
  
  if (DAT_183441d29 == '\0') {
    FUN_1802b54c0(&ThreadSafeRandom_TypeInfo);
    DAT_183441d29 = '\x01';
  }
  ThreadSafeRandom__InitLocal(__this,(MethodInfo *)0x0);
  if (*(int *)&(ThreadSafeRandom_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pplVar4 = (longlong **)FUN_1802b52c0(ThreadSafeRandom_TypeInfo);
  plVar1 = *pplVar4;
  if (plVar1 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001803bc32e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar3 = (**(code **)(*plVar1 + 0x188))(plVar1,*(undefined8 *)(*plVar1 + 400));
    return iVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== ThreadSafeRandom :: public double NextDouble() { } | RVA 0x3BC240 | VA 0x1803BC240 | Ghidra 函数: ThreadSafeRandom$$NextDouble ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double ThreadSafeRandom__NextDouble(ThreadSafeRandom_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong **pplVar3;
  double dVar4;
  
  if (DAT_183441d2a == '\0') {
    FUN_1802b54c0(&ThreadSafeRandom_TypeInfo);
    DAT_183441d2a = '\x01';
  }
  ThreadSafeRandom__InitLocal(__this,(MethodInfo *)0x0);
  if (*(int *)&(ThreadSafeRandom_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pplVar3 = (longlong **)FUN_1802b52c0(ThreadSafeRandom_TypeInfo);
  plVar1 = *pplVar3;
  if (plVar1 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001803bc2ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    dVar4 = (double)(**(code **)(*plVar1 + 0x1b8))(plVar1,*(undefined8 *)(*plVar1 + 0x1c0));
    return dVar4;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  dVar4 = (double)(*pcVar2)();
  return dVar4;
}

/* ==================== ThreadSafeRandom :: public float RandomValue() { } | RVA 0x3BC3F0 | VA 0x1803BC3F0 | Ghidra 函数: ThreadSafeRandom$$RandomValue ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ThreadSafeRandom__RandomValue(ThreadSafeRandom_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  double dVar3;
  longlong **pplVar4;
  float fVar5;
  
  if (DAT_183441d2a == '\0') {
    FUN_1802b54c0(&ThreadSafeRandom_TypeInfo);
    DAT_183441d2a = '\x01';
  }
  ThreadSafeRandom__InitLocal(__this,(MethodInfo *)0x0);
  if (*(int *)&(ThreadSafeRandom_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pplVar4 = (longlong **)FUN_1802b52c0(ThreadSafeRandom_TypeInfo);
  plVar1 = *pplVar4;
  if (plVar1 != (longlong *)0x0) {
    dVar3 = (double)(**(code **)(*plVar1 + 0x1b8))(plVar1,*(undefined8 *)(*plVar1 + 0x1c0));
    fVar5 = (float)dVar3;
    if (0.0 <= fVar5) {
      if (0.9999999 < fVar5) {
        fVar5 = 0.9999999;
      }
      return fVar5;
    }
    return 0.0;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar5 = (float)(*pcVar2)();
  return fVar5;
}

/* ==================== ThreadSafeRandom :: public float RandomRange(float min, float max) { } | RVA 0x3BC380 | VA 0x1803BC380 | Ghidra 函数: ThreadSafeRandom$$RandomRange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ThreadSafeRandom__RandomRange
                (ThreadSafeRandom_o *__this,float min,float max,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = ThreadSafeRandom__RandomValue(__this,(MethodInfo *)0x0);
  return fVar1 * (max - min) + min;
}

/* ==================== ThreadSafeRandom :: public int RandomRange(int min, int max) { } | RVA 0x3BC340 | VA 0x1803BC340 | Ghidra 函数: ThreadSafeRandom$$RandomRange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t ThreadSafeRandom__RandomRange
                  (ThreadSafeRandom_o *__this,int32_t min,int32_t max,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = ThreadSafeRandom__RandomValue(__this,(MethodInfo *)0x0);
  return (int)(fVar1 * (float)(max - min)) + min;
}

/* ==================== ThreadSafeRandom :: public int RandomSign() { } | RVA 0x3BC3C0 | VA 0x1803BC3C0 | Ghidra 函数: ThreadSafeRandom$$RandomSign ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t ThreadSafeRandom__RandomSign(ThreadSafeRandom_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  float fVar2;
  
  fVar2 = ThreadSafeRandom__RandomValue(__this,(MethodInfo *)0x0);
  iVar1 = -1;
  if (fVar2 < 0.5) {
    iVar1 = 1;
  }
  return iVar1;
}

/* ==================== ThreadSafeRandom :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== ThreadSafeRandom :: private static void .cctor() { } | RVA 0x3BC490 | VA 0x1803BC490 | Ghidra 函数: ThreadSafeRandom$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThreadSafeRandom___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Random_o *__this;
  uint uVar4;
  
  if (DAT_183441d2b == '\0') {
    FUN_1802b54c0(&System_Random_TypeInfo);
    FUN_1802b54c0(&ThreadSafeRandom_TypeInfo);
    DAT_183441d2b = '\x01';
  }
  __this = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
  System_Random___ctor(__this,(MethodInfo *)0x0);
  ThreadSafeRandom_TypeInfo->static_fields->_global = __this;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)ThreadSafeRandom_TypeInfo->static_fields >> 0xc);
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
