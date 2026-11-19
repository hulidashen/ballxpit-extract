/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== UITextScale :: private void Start() { } | RVA 0x5CAC40 | VA 0x1805CAC40 | Ghidra 函数: UITextScale$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextScale__Start(UITextScale_o *__this,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_UI_Text_o *pUVar3;
  UnityEngine_RectTransform_o *pUVar4;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  
  if (DAT_183442a77 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Text>__);
    DAT_183442a77 = '\x01';
  }
  pUVar3 = (UnityEngine_UI_Text_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Text>__);
  (__this->fields).text = pUVar3;
  thunk_FUN_180331db0(&(__this->fields).text,pUVar3);
  pUVar4 = (UnityEngine_RectTransform_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)
                      Method_UnityEngine_Component_GetComponent<RectTransform>__);
  (__this->fields).rectTransform = pUVar4;
  thunk_FUN_180331db0(&(__this->fields).rectTransform,pUVar4);
  pUVar3 = (__this->fields).text;
  iVar2 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
  if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
    UnityEngine_UI_Text__set_fontSize
              (pUVar3,(int)(((__this->fields).ratio / 100.0) * (float)iVar2),(MethodInfo *)0x0);
    pUVar4 = (__this->fields).rectTransform;
    value.fields.x = (__this->fields).rect.fields.m_XMin / 100.0;
    if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
      value.fields.y = (__this->fields).rect.fields.m_YMin / 100.0;
      UnityEngine_RectTransform__set_anchorMin(pUVar4,value,(MethodInfo *)0x0);
      pUVar4 = (__this->fields).rectTransform;
      value_00.fields.x =
           ((__this->fields).rect.fields.m_Width + (__this->fields).rect.fields.m_XMin) / 100.0;
      if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
        value_00.fields.y =
             ((__this->fields).rect.fields.m_Height + (__this->fields).rect.fields.m_YMin) / 100.0;
        UnityEngine_RectTransform__set_anchorMax(pUVar4,value_00,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UITextScale :: private void Update() { } | RVA 0x5CAD70 | VA 0x1805CAD70 | Ghidra 函数: UITextScale$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextScale__Update(UITextScale_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *__this_00;
  UnityEngine_RectTransform_o *pUVar1;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  
  __this_00 = (__this->fields).text;
  iVar3 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_UI_Text_o *)0x0) {
    UnityEngine_UI_Text__set_fontSize
              (__this_00,(int)(((__this->fields).ratio / 100.0) * (float)iVar3),(MethodInfo *)0x0);
    pUVar1 = (__this->fields).rectTransform;
    value.fields.x = (__this->fields).rect.fields.m_XMin / 100.0;
    if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
      value.fields.y = (__this->fields).rect.fields.m_YMin / 100.0;
      UnityEngine_RectTransform__set_anchorMin(pUVar1,value,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).rectTransform;
      value_00.fields.x =
           ((__this->fields).rect.fields.m_Width + (__this->fields).rect.fields.m_XMin) / 100.0;
      if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
        value_00.fields.y =
             ((__this->fields).rect.fields.m_Height + (__this->fields).rect.fields.m_YMin) / 100.0;
        UnityEngine_RectTransform__set_anchorMax(pUVar1,value_00,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== UITextScale :: public void .ctor() { } | RVA 0x5CAE40 | VA 0x1805CAE40 | Ghidra 函数: UITextScale$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextScale___ctor(UITextScale_o *__this,MethodInfo *method)

{
  (__this->fields).rect.fields.m_XMin = 0.0;
  (__this->fields).rect.fields.m_YMin = 0.0;
  (__this->fields).rect.fields.m_Width = 100.0;
  (__this->fields).rect.fields.m_Height = 100.0;
  (__this->fields).ratio = 10.0;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
