/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ListBtn :: public void InitViz(int idx, bool isLast) { } | RVA 0x49A9B0 | VA 0x18049A9B0 | Ghidra 函数: ListBtn$$InitViz ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ListBtn__InitViz(ListBtn_o *__this,int32_t idx,bool isLast,MethodInfo *method)

{
  ListBtnViz_o *pLVar1;
  code *pcVar2;
  bool bVar3;
  CoolButton_o *__this_00;
  CoolButtonViz_o *viz;
  
  if (DAT_183442292 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442292 = '\x01';
  }
  pLVar1 = (__this->fields).Viz;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pLVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pLVar1 = (__this->fields).Viz;
    if (idx == 0) {
      if ((pLVar1 == (ListBtnViz_o *)0x0) ||
         (__this_00 = (__this->fields).Btn, __this_00 == (CoolButton_o *)0x0)) goto LAB_18049aa74;
      viz = (pLVar1->fields).VizTop;
    }
    else {
      if (pLVar1 == (ListBtnViz_o *)0x0) {
LAB_18049aa74:
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      __this_00 = (__this->fields).Btn;
      if (isLast) {
        if (__this_00 == (CoolButton_o *)0x0) goto LAB_18049aa74;
        viz = (pLVar1->fields).VizBot;
      }
      else {
        if (__this_00 == (CoolButton_o *)0x0) goto LAB_18049aa74;
        viz = (pLVar1->fields).VizMid;
      }
    }
    CoolButton__SetViz(__this_00,viz,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== ListBtn :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
