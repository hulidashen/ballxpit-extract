/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== FlyingWormConsole3.ConsoleProRemoteServer :: public void Awake() { } | RVA 0x651740 | VA 0x180651740 | Ghidra 函数: FlyingWormConsole3.ConsoleProRemoteServer$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyingWormConsole3_ConsoleProRemoteServer__Awake
               (FlyingWormConsole3_ConsoleProRemoteServer_o *__this,MethodInfo *method)

{
  if (DAT_183443013 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10344);
    DAT_183443013 = '\x01';
  }
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__Log((Il2CppObject *)StringLiteral_10344,(MethodInfo *)0x0);
  return;
}

/* ==================== FlyingWormConsole3.ConsoleProRemoteServer :: public void .ctor() { } | RVA 0x6517A0 | VA 0x1806517A0 | Ghidra 函数: FlyingWormConsole3.ConsoleProRemoteServer$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyingWormConsole3_ConsoleProRemoteServer___ctor
               (FlyingWormConsole3_ConsoleProRemoteServer_o *__this,MethodInfo *method)

{
  (__this->fields).port = 51000;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
