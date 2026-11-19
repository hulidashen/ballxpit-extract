/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== UICanvasScale :: private void Start() { } | RVA 0x5CAA60 | VA 0x1805CAA60 | Ghidra 函数: UICanvasScale$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICanvasScale__Start(UICanvasScale_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  
  if (DAT_183442a76 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    DAT_183442a76 = '\x01';
  }
  pUVar1 = (UnityEngine_RectTransform_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)
                      Method_UnityEngine_Component_GetComponent<RectTransform>__);
  (__this->fields).rectTransform = pUVar1;
  thunk_FUN_180331db0(&(__this->fields).rectTransform);
  UICanvasScale__Update(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== UICanvasScale :: private void Update() { } | RVA 0x5CAAC0 | VA 0x1805CAAC0 | Ghidra 函数: UICanvasScale$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICanvasScale__Update(UICanvasScale_o *__this,MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  int32_t iVar4;
  int32_t iVar5;
  UnityEngine_RectTransform_o *pUVar6;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_Fields value_00;
  UnityEngine_Vector2_o value_01;
  float fVar7;
  float fVar8;
  
  if ((__this->fields).screenRatioScale == false) {
    pUVar6 = (__this->fields).rectTransform;
    value.fields.x = (__this->fields).rect.fields.m_XMin / 100.0;
    if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
      value.fields.y = (__this->fields).rect.fields.m_YMin / 100.0;
      UnityEngine_RectTransform__set_anchorMin(pUVar6,value,(MethodInfo *)0x0);
      pUVar6 = (__this->fields).rectTransform;
      value_00.x = ((__this->fields).rect.fields.m_Width + (__this->fields).rect.fields.m_XMin) /
                   100.0;
      if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
        value_00.y = ((__this->fields).rect.fields.m_Height + (__this->fields).rect.fields.m_YMin) /
                     100.0;
LAB_1805cab49:
        UnityEngine_RectTransform__set_anchorMax
                  (pUVar6,(UnityEngine_Vector2_o)value_00,(MethodInfo *)0x0);
        return;
      }
    }
  }
  else {
    fVar2 = (__this->fields).rect.fields.m_XMin;
    fVar7 = (__this->fields).rect.fields.m_YMin;
    fVar3 = (__this->fields).rect.fields.m_Width;
    fVar8 = (__this->fields).rect.fields.m_Height;
    iVar4 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
    iVar5 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
    fVar8 = ((float)iVar4 / (float)iVar5) * fVar8;
    pUVar6 = (__this->fields).rectTransform;
    fVar7 = fVar7 - fVar8 * 0.25;
    value_01.fields.x = fVar2 / 100.0;
    if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
      value_01.fields.y = fVar7 / 100.0;
      UnityEngine_RectTransform__set_anchorMin(pUVar6,value_01,(MethodInfo *)0x0);
      pUVar6 = (__this->fields).rectTransform;
      value_00.x = (fVar3 + fVar2) / 100.0;
      if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
        value_00.y = (fVar7 + fVar8) / 100.0;
        goto LAB_1805cab49;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UICanvasScale :: public void .ctor() { } | RVA 0x5CAC20 | VA 0x1805CAC20 | Ghidra 函数: UICanvasScale$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICanvasScale___ctor(UICanvasScale_o *__this,MethodInfo *method)

{
  (__this->fields).rect.fields.m_XMin = 0.0;
  (__this->fields).rect.fields.m_YMin = 0.0;
  (__this->fields).rect.fields.m_Width = 100.0;
  (__this->fields).rect.fields.m_Height = 100.0;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
