/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== HighResFontAutosizer :: private void OnValidate() { } | RVA 0x52E640 | VA 0x18052E640 | Ghidra 函数: HighResFontAutosizer$$OnValidate ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HighResFontAutosizer__OnValidate(HighResFontAutosizer_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  TMPro_TextMeshProUGUI_o *pTVar4;
  uint uVar5;
  
  if (DAT_1834426b3 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
    DAT_1834426b3 = '\x01';
  }
  pTVar4 = (TMPro_TextMeshProUGUI_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)
                      Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
  (__this->fields).Txt = pTVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)&(__this->fields).Txt >> 0xc);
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

/* ==================== HighResFontAutosizer :: private void OnEnable() { } | RVA 0x52E560 | VA 0x18052E560 | Ghidra 函数: HighResFontAutosizer$$OnEnable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HighResFontAutosizer__OnEnable(HighResFontAutosizer_o *__this,MethodInfo *method)

{
  FontMgr_o *__this_00;
  TMPro_TextMeshProUGUI_o *pTVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_1834426b4 == '\0') {
    FUN_1802b54c0(&FontMgr_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834426b4 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  if (PlayerPrefsMgr_TypeInfo->static_fields->sFontType != 1) {
    __this_00 = FontMgr_TypeInfo->static_fields->I;
    if (__this_00 == (FontMgr_o *)0x0) goto LAB_18052e63a;
    bVar3 = FontMgr__DoesSupportFontSwitching(__this_00,(MethodInfo *)0x0);
    if (bVar3) {
      pTVar1 = (__this->fields).Txt;
      if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
        TMPro_TMP_Text__set_enableAutoSizing((TMPro_TMP_Text_o *)pTVar1,false,(MethodInfo *)0x0);
        pTVar1 = (__this->fields).Txt;
        if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
          TMPro_TMP_Text__set_fontSize
                    ((TMPro_TMP_Text_o *)pTVar1,(__this->fields).DefaultFontSize,(MethodInfo *)0x0);
          return;
        }
      }
      goto LAB_18052e63a;
    }
  }
  pTVar1 = (__this->fields).Txt;
  if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
    TMPro_TMP_Text__set_enableAutoSizing((TMPro_TMP_Text_o *)pTVar1,true,(MethodInfo *)0x0);
    pTVar1 = (__this->fields).Txt;
    if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
      TMPro_TMP_Text__set_fontSizeMax
                ((TMPro_TMP_Text_o *)pTVar1,(__this->fields).DefaultFontSize,(MethodInfo *)0x0);
      return;
    }
  }
LAB_18052e63a:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== HighResFontAutosizer :: public void .ctor() { } | RVA 0x52E690 | VA 0x18052E690 | Ghidra 函数: HighResFontAutosizer$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HighResFontAutosizer___ctor(HighResFontAutosizer_o *__this,MethodInfo *method)

{
  (__this->fields).DefaultFontSize = 16.0;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
