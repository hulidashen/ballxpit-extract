/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ScreenHeightDependentOffset :: private void Awake() { } | RVA 0x49C010 | VA 0x18049C010 | Ghidra 函数: ScreenHeightDependentOffset$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenHeightDependentOffset__Awake(ScreenHeightDependentOffset_o *__this,MethodInfo *method)

{
  System_Boolean_array *pSVar1;
  code *pcVar2;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  int32_t iVar3;
  UnityEngine_RectTransform_o *__this_00;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (DAT_1834422a6 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    DAT_1834422a6 = '\x01';
  }
  __this_00 = (UnityEngine_RectTransform_o *)
              UnityEngine_Component__GetComponent<object>
                        ((UnityEngine_Component_o *)__this,
                         (MethodInfo_8B6A30 *)
                         Method_UnityEngine_Component_GetComponent<RectTransform>__);
  fVar5 = (__this->fields).HeightPct;
  iVar3 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
  fVar5 = (float)iVar3 * fVar5;
  if (DAT_183441d87 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d87 = '\x01';
  }
  fVar7 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  fVar8 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  if (DAT_183441d87 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d87 = '\x01';
  }
  fVar6 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  fVar4 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  pSVar1 = (__this->fields).OffsetSides;
  if (pSVar1 == (System_Boolean_array *)0x0) goto LAB_18049c1a7;
  if (*(int *)&pSVar1->max_length != 0) {
    if (pSVar1->m_Items[0] != false) {
      fVar4 = (float)((uint)fVar5 ^ 0x80000000);
    }
    if (1 < *(uint *)&pSVar1->max_length) {
      if (pSVar1->m_Items[1] != false) {
        fVar6 = (float)((uint)fVar5 ^ 0x80000000);
      }
      if (2 < *(uint *)&pSVar1->max_length) {
        if (pSVar1->m_Items[2] != false) {
          fVar8 = fVar5;
        }
        pSVar1 = (__this->fields).OffsetSides;
        if (pSVar1 != (System_Boolean_array *)0x0) {
          if (*(uint *)&pSVar1->max_length < 4) goto LAB_18049c1ad;
          if (pSVar1->m_Items[3] != false) {
            fVar7 = fVar5;
          }
          if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
            value_00.fields.y = fVar8;
            value_00.fields.x = fVar7;
            UnityEngine_RectTransform__set_offsetMin(__this_00,value_00,(MethodInfo *)0x0);
            value.fields.y = fVar4;
            value.fields.x = fVar6;
            UnityEngine_RectTransform__set_offsetMax(__this_00,value,(MethodInfo *)0x0);
            return;
          }
        }
LAB_18049c1a7:
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
  }
LAB_18049c1ad:
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== ScreenHeightDependentOffset :: public void .ctor() { } | RVA 0x49C1C0 | VA 0x18049C1C0 | Ghidra 函数: ScreenHeightDependentOffset$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenHeightDependentOffset___ctor(ScreenHeightDependentOffset_o *__this,MethodInfo *method)

{
  System_Boolean_array *pSVar1;
  
  if (DAT_1834422a7 == '\0') {
    FUN_1802b54c0(&bool___TypeInfo);
    DAT_1834422a7 = '\x01';
  }
  (__this->fields).HeightPct = 0.01;
  pSVar1 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,4);
  (__this->fields).OffsetSides = pSVar1;
  thunk_FUN_180331db0(&(__this->fields).OffsetSides);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
