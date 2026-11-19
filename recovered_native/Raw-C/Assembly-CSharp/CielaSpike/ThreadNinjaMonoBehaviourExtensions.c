/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== CielaSpike.ThreadNinjaMonoBehaviourExtensions :: public static Coroutine StartCoroutineAsync(MonoBehaviour behaviour, IEnumerator routine, out Task task) { } | RVA 0x66C5A0 | VA 0x18066C5A0 | Ghidra 函数: CielaSpike.ThreadNinjaMonoBehaviourExtensions$$StartCoroutineAsync ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Coroutine_o *
CielaSpike_ThreadNinjaMonoBehaviourExtensions__StartCoroutineAsync
          (UnityEngine_MonoBehaviour_o *behaviour,System_Collections_IEnumerator_o *routine,
          CielaSpike_Task_o **task,MethodInfo *method)

{
  code *pcVar1;
  CielaSpike_Task_o *msg;
  UnityEngine_Coroutine_o *pUVar2;
  
  if (DAT_183443019 == '\0') {
    FUN_1802b54c0(&CielaSpike_Task_TypeInfo);
    DAT_183443019 = '\x01';
  }
  msg = (CielaSpike_Task_o *)thunk_FUN_1802f0450(CielaSpike_Task_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  (msg->fields)._innerRoutine = routine;
  thunk_FUN_180331db0(&(msg->fields)._innerRoutine,routine);
  (msg->fields)._state = 0;
  *task = msg;
  thunk_FUN_180331db0(task,msg);
  if (behaviour != (UnityEngine_MonoBehaviour_o *)0x0) {
    pUVar2 = UnityEngine_MonoBehaviour__StartCoroutine__ICF2
                       (behaviour,(System_Collections_IEnumerator_o *)*task,(MethodInfo *)0x0);
    return pUVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_Coroutine_o *)(*pcVar1)();
  return pUVar2;
}

/* ==================== CielaSpike.ThreadNinjaMonoBehaviourExtensions :: public static Coroutine StartCoroutineAsync(MonoBehaviour behaviour, IEnumerator routine) { } | RVA 0x66C650 | VA 0x18066C650 | Ghidra 函数: CielaSpike.ThreadNinjaMonoBehaviourExtensions$$StartCoroutineAsync ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Coroutine_o *
CielaSpike_ThreadNinjaMonoBehaviourExtensions__StartCoroutineAsync
          (UnityEngine_MonoBehaviour_o *behaviour,System_Collections_IEnumerator_o *routine,
          MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *msg;
  UnityEngine_Coroutine_o *pUVar2;
  Il2CppObject *pIStackX_8;
  
  if (DAT_183443019 == '\0') {
    FUN_1802b54c0(&CielaSpike_Task_TypeInfo);
    DAT_183443019 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(CielaSpike_Task_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  msg[1].monitor = routine;
  thunk_FUN_180331db0(&msg[1].monitor,routine);
  *(undefined4 *)&msg[2].klass = 0;
  pIStackX_8 = msg;
  thunk_FUN_180331db0(&pIStackX_8,msg);
  if (behaviour != (UnityEngine_MonoBehaviour_o *)0x0) {
    pUVar2 = UnityEngine_MonoBehaviour__StartCoroutine__ICF2
                       (behaviour,(System_Collections_IEnumerator_o *)pIStackX_8,(MethodInfo *)0x0);
    return pUVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_Coroutine_o *)(*pcVar1)();
  return pUVar2;
}
