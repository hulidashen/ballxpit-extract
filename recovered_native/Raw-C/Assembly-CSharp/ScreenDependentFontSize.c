/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ScreenDependentFontSize :: private void Awake() { } | RVA 0x49BF90 | VA 0x18049BF90 | Ghidra 函数: ScreenDependentFontSize$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenDependentFontSize__Awake(ScreenDependentFontSize_o *__this,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  TMPro_TMP_Text_o *__this_00;
  
  if (DAT_1834422a5 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
    DAT_1834422a5 = '\x01';
  }
  __this_00 = (TMPro_TMP_Text_o *)
              UnityEngine_Component__GetComponent<object>
                        ((UnityEngine_Component_o *)__this,
                         (MethodInfo_8B6A30 *)
                         Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
  iVar2 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
  if (__this_00 != (TMPro_TMP_Text_o *)0x0) {
    TMPro_TMP_Text__set_fontSize
              (__this_00,(float)iVar2 * (__this->fields).PctOfScreenHeight,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ScreenDependentFontSize :: public void .ctor() { } | RVA 0x49C000 | VA 0x18049C000 | Ghidra 函数: ScreenDependentFontSize$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenDependentFontSize___ctor(ScreenDependentFontSize_o *__this,MethodInfo *method)

{
  (__this->fields).PctOfScreenHeight = 0.03;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
