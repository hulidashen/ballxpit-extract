/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== EncyclopediaStatItem :: public void Init(EncycloStat st) { } | RVA 0x514180 | VA 0x180514180 | Ghidra 函数: EncyclopediaStatItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EncyclopediaStatItem__Init(EncyclopediaStatItem_o *__this,int32_t st,MethodInfo *method)

{
  float sec;
  I2_Loc_Localize_o *__this_00;
  System_String_array *pSVar1;
  System_Int32_array *pSVar2;
  MetaSaveData_o *pMVar3;
  UnityEngine_RectTransform_o *pUVar4;
  code *pcVar5;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector2_o UVar6;
  int32_t __this_02;
  TMPro_TextMeshProUGUI_o *pTVar7;
  float fStackX_8;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183442618 == '\0') {
    FUN_1802b54c0(&EncyclopediaUI_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&StringLiteral_17386);
    DAT_183442618 = '\x01';
  }
  __this_00 = (__this->fields).LocLabel;
  if (*(int *)&(EncyclopediaUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(EncyclopediaUI_TypeInfo);
  }
  pSVar1 = EncyclopediaUI_TypeInfo->static_fields->StatLabels;
  if (pSVar1 == (System_String_array *)0x0) goto LAB_180514543;
  if (*(uint *)&pSVar1->max_length <= (uint)st) {
LAB_180514549:
    FUN_1802b5700();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  if (__this_00 == (I2_Loc_Localize_o *)0x0) goto LAB_180514543;
  I2_Loc_Localize__SetTerm__ICF2(__this_00,pSVar1->m_Items[st],(MethodInfo *)0x0);
  switch(st) {
  case 0:
    pTVar7 = (__this->fields).TxtStat;
    pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar3 == (MetaSaveData_o *)0x0) goto LAB_180514543;
    sec = (pMVar3->fields).PlayTime;
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    Mathk__FormatSeconds(sec,(MethodInfo *)0x0);
    goto code_r0x000180514494;
  case 1:
    pTVar7 = (__this->fields).TxtStat;
    pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar3 == (MetaSaveData_o *)0x0) goto LAB_180514543;
    __this_02 = (int)pMVar3 + 0x130;
    break;
  case 2:
    pTVar7 = (__this->fields).TxtStat;
    pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar3 == (MetaSaveData_o *)0x0) goto LAB_180514543;
    __this_02 = (int)pMVar3 + 0x108;
    break;
  case 3:
    pTVar7 = (__this->fields).TxtStat;
    pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
    if ((pMVar3 == (MetaSaveData_o *)0x0) ||
       (pSVar2 = (pMVar3->fields).TotalResources, pSVar2 == (System_Int32_array *)0x0))
    goto LAB_180514543;
    if (*(int *)&pSVar2->max_length == 0) goto LAB_180514549;
    __this_02 = (int)pSVar2 + 0x20;
    break;
  case 4:
    pTVar7 = (__this->fields).TxtStat;
    pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
    if ((pMVar3 == (MetaSaveData_o *)0x0) ||
       (pSVar2 = (pMVar3->fields).TotalResources, pSVar2 == (System_Int32_array *)0x0))
    goto LAB_180514543;
    if (*(uint *)&pSVar2->max_length < 2) goto LAB_180514549;
    __this_02 = (int)pSVar2 + 0x24;
    break;
  case 5:
    pTVar7 = (__this->fields).TxtStat;
    pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
    if ((pMVar3 == (MetaSaveData_o *)0x0) ||
       (pSVar2 = (pMVar3->fields).TotalResources, pSVar2 == (System_Int32_array *)0x0))
    goto LAB_180514543;
    if (*(uint *)&pSVar2->max_length < 3) goto LAB_180514549;
    __this_02 = (int)pSVar2 + 0x28;
    break;
  case 6:
    pTVar7 = (__this->fields).TxtStat;
    pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
    if ((pMVar3 == (MetaSaveData_o *)0x0) ||
       (pSVar2 = (pMVar3->fields).TotalResources, pSVar2 == (System_Int32_array *)0x0))
    goto LAB_180514543;
    if (*(uint *)&pSVar2->max_length < 4) goto LAB_180514549;
    __this_02 = (int)pSVar2 + 0x2c;
    break;
  case 7:
    pTVar7 = (__this->fields).TxtStat;
    pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar3 == (MetaSaveData_o *)0x0) goto LAB_180514543;
    __this_02 = (int)pMVar3 + 0x10c;
    break;
  case 8:
    pTVar7 = (__this->fields).TxtStat;
    pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar3 == (MetaSaveData_o *)0x0) goto LAB_180514543;
    __this_02 = (int)pMVar3 + 0x114;
    break;
  case 9:
    pTVar7 = (__this->fields).TxtStat;
    pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar3 == (MetaSaveData_o *)0x0) goto LAB_180514543;
    __this_02 = (int)pMVar3 + 0x110;
    break;
  case 10:
    pTVar7 = (__this->fields).TxtStat;
    pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar3 == (MetaSaveData_o *)0x0) goto LAB_180514543;
    __this_02 = (int)pMVar3 + 0x118;
    break;
  default:
    goto LAB_1805144b7;
  }
  System_Int32__ToString(__this_02,StringLiteral_17386,(MethodInfo *)0x0);
code_r0x000180514494:
  if (pTVar7 != (TMPro_TextMeshProUGUI_o *)0x0) {
    (*(pTVar7->klass->vtable)._66_set_text.methodPtr)(pTVar7);
LAB_1805144b7:
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__SetAsLastSibling(__this_01,(MethodInfo *)0x0);
      pUVar4 = (__this->fields).Xfm;
      if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
        aUStack_28[0].fields.z = 0.0;
        aUStack_28[0].fields.x = 0.0;
        aUStack_28[0].fields.y = 0.0;
        UnityEngine_Transform__set_localPosition
                  ((UnityEngine_Transform_o *)pUVar4,aUStack_28,(MethodInfo *)0x0);
        pUVar4 = (__this->fields).Xfm;
        if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
          UVar6 = UnityEngine_RectTransform__get_sizeDelta(pUVar4,(MethodInfo *)0x0);
          fStackX_8 = UVar6.fields.x;
          UVar6.fields.y = 30.0;
          UVar6.fields.x = fStackX_8;
          UnityEngine_RectTransform__set_sizeDelta(pUVar4,UVar6,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_180514543:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== EncyclopediaStatItem :: private void InitSmallStat() { } | RVA 0x514130 | VA 0x180514130 | Ghidra 函数: EncyclopediaStatItem$$InitSmallStat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EncyclopediaStatItem__InitSmallStat(EncyclopediaStatItem_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *__this_00;
  code *pcVar1;
  UnityEngine_Vector2_o UVar2;
  float fStackX_8;
  
  __this_00 = (__this->fields).Xfm;
  if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
    UVar2 = UnityEngine_RectTransform__get_sizeDelta(__this_00,(MethodInfo *)0x0);
    fStackX_8 = UVar2.fields.x;
    UVar2.fields.y = 40.0;
    UVar2.fields.x = fStackX_8;
    UnityEngine_RectTransform__set_sizeDelta(__this_00,UVar2,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== EncyclopediaStatItem :: public void Init(string label, int num) { } | RVA 0x514580 | VA 0x180514580 | Ghidra 函数: EncyclopediaStatItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EncyclopediaStatItem__Init
               (EncyclopediaStatItem_o *__this,System_String_o *label,int32_t num,MethodInfo *method
               )

{
  UnityEngine_RectTransform_o *__this_00;
  code *pcVar1;
  System_String_o *num_00;
  UnityEngine_Vector2_o UVar2;
  float fStackX_8;
  int32_t aiStackX_18 [4];
  
  aiStackX_18[0] = num;
  if (DAT_183442619 == '\0') {
    FUN_1802b54c0(&StringLiteral_17386);
    DAT_183442619 = '\x01';
  }
  num_00 = System_Int32__ToString((int32_t)aiStackX_18,StringLiteral_17386,(MethodInfo *)0x0);
  EncyclopediaStatItem__Init(__this,label,num_00,(MethodInfo *)0x0);
  __this_00 = (__this->fields).Xfm;
  if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
    UVar2 = UnityEngine_RectTransform__get_sizeDelta(__this_00,(MethodInfo *)0x0);
    fStackX_8 = UVar2.fields.x;
    UVar2.fields.y = 40.0;
    UVar2.fields.x = fStackX_8;
    UnityEngine_RectTransform__set_sizeDelta(__this_00,UVar2,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== EncyclopediaStatItem :: public void Init(string label, string num) { } | RVA 0x514620 | VA 0x180514620 | Ghidra 函数: EncyclopediaStatItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EncyclopediaStatItem__Init
               (EncyclopediaStatItem_o *__this,System_String_o *label,System_String_o *num,
               MethodInfo *method)

{
  float fVar1;
  I2_Loc_Localize_o *__this_00;
  TMPro_TextMeshProUGUI_o *pTVar2;
  UnityEngine_RectTransform_o *pUVar3;
  UnityEngine_RectTransform_o *__this_01;
  code *pcVar4;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Vector2_o UVar6;
  float fStackX_8;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  __this_00 = (__this->fields).LocLabel;
  if (__this_00 != (I2_Loc_Localize_o *)0x0) {
    I2_Loc_Localize__SetTerm__ICF2(__this_00,label,(MethodInfo *)0x0);
    pTVar2 = (__this->fields).TxtStat;
    if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
      (*(pTVar2->klass->vtable)._66_set_text.methodPtr)();
      __this_02 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (__this_02 != (UnityEngine_Transform_o *)0x0) {
        UnityEngine_Transform__SetAsLastSibling(__this_02,(MethodInfo *)0x0);
        pUVar3 = (__this->fields).Xfm;
        if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
          pUVar5 = UnityEngine_Transform__get_localPosition
                             (aUStack_28,(UnityEngine_Transform_o *)pUVar3,(MethodInfo *)0x0);
          __this_01 = (__this->fields).Xfm;
          fVar1 = (pUVar5->fields).x;
          if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
            pUVar5 = UnityEngine_Transform__get_localPosition
                               (aUStack_28,(UnityEngine_Transform_o *)__this_01,(MethodInfo *)0x0);
            aUStack_28[0].fields.y = (pUVar5->fields).y;
            aUStack_28[0].fields.x = fVar1;
            aUStack_28[0].fields.z = 0.0;
            UnityEngine_Transform__set_localPosition
                      ((UnityEngine_Transform_o *)pUVar3,aUStack_28,(MethodInfo *)0x0);
            pUVar3 = (__this->fields).Xfm;
            if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
              UVar6 = UnityEngine_RectTransform__get_sizeDelta(pUVar3,(MethodInfo *)0x0);
              fStackX_8 = UVar6.fields.x;
              UVar6.fields.y = 40.0;
              UVar6.fields.x = fStackX_8;
              UnityEngine_RectTransform__set_sizeDelta(pUVar3,UVar6,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== EncyclopediaStatItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
