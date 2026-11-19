/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ScreenHeightDependentRectHeight :: private void Awake() { } | RVA 0x49C220 | VA 0x18049C220 | Ghidra 函数: ScreenHeightDependentRectHeight$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenHeightDependentRectHeight__Awake
               (ScreenHeightDependentRectHeight_o *__this,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_RectTransform_o *__this_00;
  UnityEngine_Vector2_o UVar3;
  float fStackX_18;
  
  if (DAT_1834422a8 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    DAT_1834422a8 = '\x01';
  }
  __this_00 = (UnityEngine_RectTransform_o *)
              UnityEngine_Component__GetComponent<object>
                        ((UnityEngine_Component_o *)__this,
                         (MethodInfo_8B6A30 *)
                         Method_UnityEngine_Component_GetComponent<RectTransform>__);
  if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
    UVar3 = UnityEngine_RectTransform__get_sizeDelta(__this_00,(MethodInfo *)0x0);
    iVar2 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
    fStackX_18 = UVar3.fields.x;
    UVar3.fields.y = (float)iVar2 * (__this->fields).HeightPct;
    UVar3.fields.x = fStackX_18;
    UnityEngine_RectTransform__set_sizeDelta(__this_00,UVar3,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ScreenHeightDependentRectHeight :: public float GetHeight() { } | RVA 0x49C2B0 | VA 0x18049C2B0 | Ghidra 函数: ScreenHeightDependentRectHeight$$GetHeight ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ScreenHeightDependentRectHeight__GetHeight
                (ScreenHeightDependentRectHeight_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
  return (float)iVar1 * (__this->fields).HeightPct;
}

/* ==================== ScreenHeightDependentRectHeight :: public void .ctor() { } | RVA 0x49C2E0 | VA 0x18049C2E0 | Ghidra 函数: SimpleTrailQuad$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleTrailQuad___ctor__ICF2(SimpleTrailQuad_o *__this,MethodInfo *method)

{
  (__this->fields).thickness = 0.1;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
