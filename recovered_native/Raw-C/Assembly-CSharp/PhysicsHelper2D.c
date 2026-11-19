/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PhysicsHelper2D :: public static void AddForceAtPosition(Rigidbody2D body, Vector2 force, Vector2 position) { } | RVA 0x5C60D0 | VA 0x1805C60D0 | Ghidra 函数: PhysicsHelper2D$$AddForceAtPosition ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhysicsHelper2D__AddForceAtPosition
               (UnityEngine_Rigidbody2D_o *body,UnityEngine_Vector2_o force,
               UnityEngine_Vector2_o position,MethodInfo *method)

{
  code *pcVar1;
  
  if (body != (UnityEngine_Rigidbody2D_o *)0x0) {
    UnityEngine_Rigidbody2D__AddForceAtPosition(body,force,position,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PhysicsHelper2D :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
