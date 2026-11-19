/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== HyperlinkTxt :: private void Awake() { } | RVA 0x497E10 | VA 0x180497E10 | Ghidra 函数: HyperlinkTxt$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HyperlinkTxt__Awake(HyperlinkTxt_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  TMPro_TextMeshProUGUI_o *pTVar4;
  uint uVar5;
  
  if (DAT_183442284 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
    DAT_183442284 = '\x01';
  }
  pTVar4 = (TMPro_TextMeshProUGUI_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)
                      Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
  (__this->fields)._txt = pTVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)&(__this->fields)._txt >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== HyperlinkTxt :: public void OnPointerClick(PointerEventData eventData) { } | RVA 0x497E60 | VA 0x180497E60 | Ghidra 函数: HyperlinkTxt$$OnPointerClick ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HyperlinkTxt__OnPointerClick
               (HyperlinkTxt_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  TMPro_TMP_LinkInfo_o *pTVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  TMPro_TMP_LinkInfo_array *pTVar3;
  code *pcVar4;
  uint uVar5;
  UnityEngine_Vector3_o *pUVar6;
  TMPro_TMP_TextInfo_o *pTVar7;
  System_String_o *url;
  UnityEngine_Vector3_o UStack_48;
  undefined auStack_38 [16];
  undefined auStack_28 [16];
  System_Char_array *pSStack_18;
  
  if (DAT_183442285 == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&TMPro_TMP_TextUtilities_TypeInfo);
    DAT_183442285 = '\x01';
  }
  pTVar2 = (__this->fields)._txt;
  pSStack_18 = (System_Char_array *)0x0;
  auStack_38 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  pUVar6 = UnityEngine_Input__get_mousePosition(&UStack_48,(MethodInfo *)0x0);
  UStack_48.fields.x = (pUVar6->fields).x;
  UStack_48.fields.y = (pUVar6->fields).y;
  UStack_48.fields.z = (pUVar6->fields).z;
  if (*(int *)&(TMPro_TMP_TextUtilities_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  uVar5 = TMPro_TMP_TextUtilities__FindIntersectingLink
                    ((TMPro_TMP_Text_o *)pTVar2,&UStack_48,(UnityEngine_Camera_o *)0x0,
                     (MethodInfo *)0x0);
  if (uVar5 == 0xffffffff) {
    return;
  }
  pTVar2 = (__this->fields)._txt;
  if (((pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) &&
      (pTVar7 = TMPro_TMP_Text__get_textInfo((TMPro_TMP_Text_o *)pTVar2,(MethodInfo *)0x0),
      pTVar7 != (TMPro_TMP_TextInfo_o *)0x0)) &&
     (pTVar3 = (pTVar7->fields).linkInfo, pTVar3 != (TMPro_TMP_LinkInfo_array *)0x0)) {
    if (uVar5 < *(uint *)&pTVar3->max_length) {
      pTVar1 = pTVar3->m_Items + (int)uVar5;
      auStack_38._0_8_ = (pTVar1->fields).textComponent;
      auStack_38._8_4_ = (pTVar1->fields).hashCode;
      auStack_38._12_4_ = (pTVar1->fields).linkIdFirstCharacterIndex;
      pTVar1 = pTVar3->m_Items + (int)uVar5;
      auStack_28._0_4_ = (pTVar1->fields).linkIdLength;
      auStack_28._4_4_ = (pTVar1->fields).linkTextfirstCharacterIndex;
      auStack_28._8_4_ = (pTVar1->fields).linkTextLength;
      auStack_28._12_4_ = *(undefined4 *)&(pTVar1->fields).field_0x1c;
      pSStack_18 = pTVar3->m_Items[(int)uVar5].fields.linkID;
      url = TMPro_TMP_LinkInfo__GetLinkID((TMPro_TMP_LinkInfo_o *)auStack_38,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Application__OpenURL(url,(MethodInfo *)0x0);
      return;
    }
    FUN_1802b5700();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== HyperlinkTxt :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
