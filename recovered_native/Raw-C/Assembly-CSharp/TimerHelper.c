/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== TimerHelper :: public void .ctor() { } | RVA 0x5CA8A0 | VA 0x1805CA8A0 | Ghidra 函数: TimerHelper$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimerHelper___ctor(TimerHelper_o *__this,MethodInfo *method)

{
  float fVar1;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  fVar1 = UnityEngine_Time__get_realtimeSinceStartup((MethodInfo *)0x0);
  (__this->fields).time = fVar1;
  return;
}

/* ==================== TimerHelper :: public void Reset() { } | RVA 0x5CA880 | VA 0x1805CA880 | Ghidra 函数: TimerHelper$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimerHelper__Reset(TimerHelper_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = UnityEngine_Time__get_realtimeSinceStartup((MethodInfo *)0x0);
  (__this->fields).time = fVar1;
  return;
}

/* ==================== TimerHelper :: public static TimerHelper Create() { } | RVA 0x5CA7E0 | VA 0x1805CA7E0 | Ghidra 函数: TimerHelper$$Create ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TimerHelper_o * TimerHelper__Create(MethodInfo *method)

{
  TimerHelper_o *msg;
  float fVar1;
  
  if (DAT_183442a74 == '\0') {
    FUN_1802b54c0(&TimerHelper_TypeInfo);
    DAT_183442a74 = '\x01';
  }
  msg = (TimerHelper_o *)thunk_FUN_1802f0450(TimerHelper_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  fVar1 = UnityEngine_Time__get_realtimeSinceStartup((MethodInfo *)0x0);
  (msg->fields).time = fVar1;
  return msg;
}

/* ==================== TimerHelper :: public float GetMillisecs() { } | RVA 0x5CA830 | VA 0x1805CA830 | Ghidra 函数: TimerHelper$$GetMillisecs ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TimerHelper__GetMillisecs(TimerHelper_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = UnityEngine_Time__get_realtimeSinceStartup((MethodInfo *)0x0);
  return (fVar1 - (__this->fields).time) * 1000.0;
}

/* ==================== TimerHelper :: public float Get() { } | RVA 0x5CA860 | VA 0x1805CA860 | Ghidra 函数: TimerHelper$$Get ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TimerHelper__Get(TimerHelper_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = UnityEngine_Time__get_realtimeSinceStartup((MethodInfo *)0x0);
  return fVar1 - (__this->fields).time;
}
