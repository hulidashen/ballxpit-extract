/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== EnemyHealthBar :: public void SetPct(float pct) { } | RVA 0x517340 | VA 0x180517340 | Ghidra 函数: EnemyHealthBar$$SetPct ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyHealthBar__SetPct(EnemyHealthBar_o *__this,float pct,MethodInfo *method)

{
  UnityEngine_UI_Image_o *__this_00;
  code *pcVar1;
  
  __this_00 = (__this->fields).ImgFill;
  if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_fillAmount(__this_00,pct,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== EnemyHealthBar :: public void SetWorldPos(Vector3 pos) { } | RVA 0x517360 | VA 0x180517360 | Ghidra 函数: EnemyHealthBar$$SetWorldPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyHealthBar__SetWorldPos
               (EnemyHealthBar_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Camera_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = UnityEngine_Camera__get_main((MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Camera_o *)0x0) {
    UStack_28.fields.z = (pos->fields).z;
    UStack_28.fields.x = (pos->fields).x;
    UStack_28.fields.y = (pos->fields).y;
    UnityEngine_Camera__WorldToScreenPoint(&UStack_18,__this_00,&UStack_28,(MethodInfo *)0x0);
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      UStack_28.fields.z = (pos->fields).z;
      UStack_28.fields.x = (pos->fields).x;
      UStack_28.fields.y = (pos->fields).y;
      UnityEngine_Transform__set_position(__this_01,&UStack_28,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== EnemyHealthBar :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
