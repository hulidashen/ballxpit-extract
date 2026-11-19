/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GearUIItem :: public void SetObtained(bool isObtained, bool isDLC) { } | RVA 0x527E90 | VA 0x180527E90 | Ghidra 函数: GearUIItem$$SetObtained ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GearUIItem__SetObtained(GearUIItem_o *__this,bool isObtained,bool isDLC,MethodInfo *method)

{
  IconMgr_o *pIVar1;
  code *pcVar2;
  UnityEngine_UI_Image_o *__this_00;
  UnityEngine_Sprite_o *value;
  
  if (DAT_18344269b == '\0') {
    FUN_1802b54c0(&IconMgr_TypeInfo);
    DAT_18344269b = '\x01';
  }
  pIVar1 = IconMgr_TypeInfo->static_fields->I;
  if (isObtained) {
    if (isDLC) {
      if ((pIVar1 == (IconMgr_o *)0x0) ||
         (__this_00 = (__this->fields).ImgGear, __this_00 == (UnityEngine_UI_Image_o *)0x0))
      goto LAB_180527f40;
      value = (pIVar1->fields).IconGearDLC;
    }
    else {
      if ((pIVar1 == (IconMgr_o *)0x0) ||
         (__this_00 = (__this->fields).ImgGear, __this_00 == (UnityEngine_UI_Image_o *)0x0)) {
LAB_180527f40:
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      value = (pIVar1->fields).IconGear;
    }
  }
  else {
    if ((pIVar1 == (IconMgr_o *)0x0) ||
       (__this_00 = (__this->fields).ImgGear, __this_00 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_180527f40;
    value = (pIVar1->fields).IconGearShadow;
  }
  UnityEngine_UI_Image__set_sprite(__this_00,value,(MethodInfo *)0x0);
  return;
}

/* ==================== GearUIItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
