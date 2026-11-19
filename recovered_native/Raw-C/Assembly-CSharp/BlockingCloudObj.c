/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BlockingCloudObj :: public void SetSize(float x, float y) { } | RVA 0x6FBBD0 | VA 0x1806FBBD0 | Ghidra 函数: BlockingCloudObj$$SetSize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BlockingCloudObj__SetSize(BlockingCloudObj_o *__this,float x,float y,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *__this_00;
  code *pcVar1;
  UnityEngine_Vector2_o value;
  
  __this_00 = (__this->fields).Rend;
  if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
    value.fields.y = y;
    value.fields.x = x;
    UnityEngine_SpriteRenderer__set_size(__this_00,value,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BlockingCloudObj :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
