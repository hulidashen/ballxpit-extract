/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== StatPropDisplayItem :: private void InitInternal(StatPropType t) { } | RVA 0x582930 | VA 0x180582930 | Ghidra 函数: StatPropDisplayItem$$InitInternal ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatPropDisplayItem__InitInternal(StatPropDisplayItem_o *__this,int32_t t,MethodInfo *method)

{
  float fVar1;
  I2_Loc_Localize_o *pIVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  UpgradeMgr_o *__this_00;
  UnityEngine_Quaternion_StaticFields *pUVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_GameObject_o *pUVar7;
  System_String_o *primary;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  UnityEngine_Quaternion_o aUStack_28 [2];
  
  if (DAT_1834428a7 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_1834428a7 = '\x01';
  }
  pIVar2 = (__this->fields).LocLabel;
  (__this->fields).Type = t;
  if ((pIVar2 != (I2_Loc_Localize_o *)0x0) &&
     (pUVar7 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pIVar2,(MethodInfo *)0x0),
     pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar7,true,(MethodInfo *)0x0);
    pTVar3 = (__this->fields).TxtValue;
    if ((pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) &&
       (pUVar7 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pTVar3,(MethodInfo *)0x0),
       pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar7,true,(MethodInfo *)0x0);
      pIVar2 = (__this->fields).LocLabel;
      __this_00 = UpgradeMgr_TypeInfo->static_fields->I;
      if ((__this_00 != (UpgradeMgr_o *)0x0) &&
         (primary = UpgradeMgr__GetStatPropLabelSlug(__this_00,t,(MethodInfo *)0x0),
         pIVar2 != (I2_Loc_Localize_o *)0x0)) {
        I2_Loc_Localize__SetTerm__ICF2(pIVar2,primary,(MethodInfo *)0x0);
        (__this->fields)._displayedInt = 0;
        (__this->fields)._displayedIntMax = 0;
        pUVar8 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        pUVar9 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
          pUVar10 = UnityEngine_Transform__get_localPosition
                              ((UnityEngine_Vector3_o *)aUStack_28,pUVar9,(MethodInfo *)0x0);
          fVar1 = (pUVar10->fields).x;
          pUVar9 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
            pUVar10 = UnityEngine_Transform__get_localPosition
                                ((UnityEngine_Vector3_o *)aUStack_28,pUVar9,(MethodInfo *)0x0);
            if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
              aUStack_28[0].fields.y = (pUVar10->fields).y;
              aUStack_28[0].fields.x = fVar1;
              aUStack_28[0].fields.z = 0.0;
              UnityEngine_Transform__set_localPosition
                        (pUVar8,(UnityEngine_Vector3_o *)aUStack_28,(MethodInfo *)0x0);
              pUVar8 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (DAT_183441ca0 == '\0') {
                FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
                DAT_183441ca0 = '\x01';
              }
              pUVar4 = UnityEngine_Quaternion_TypeInfo->static_fields;
              if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
                aUStack_28[0].fields.x = (pUVar4->identityQuaternion).fields.x;
                aUStack_28[0].fields.y = (pUVar4->identityQuaternion).fields.y;
                aUStack_28[0].fields.z = (pUVar4->identityQuaternion).fields.z;
                aUStack_28[0].fields.w = (pUVar4->identityQuaternion).fields.w;
                UnityEngine_Transform__set_localRotation(pUVar8,aUStack_28,(MethodInfo *)0x0);
                pTVar3 = (__this->fields).TxtChange;
                (__this->fields)._displayedFloat = 0.0;
                if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                bVar6 = UnityEngine_Object__op_Inequality
                                  ((UnityEngine_Object_o *)pTVar3,(UnityEngine_Object_o *)0x0,
                                   (MethodInfo *)0x0);
                if (!bVar6) {
                  return;
                }
                pTVar3 = (__this->fields).TxtChange;
                if ((pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) &&
                   (pUVar7 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)pTVar3,(MethodInfo *)0x0),
                   pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
                  UnityEngine_GameObject__SetActive(pUVar7,true,(MethodInfo *)0x0);
                  pTVar3 = (__this->fields).TxtChange;
                  if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
                    (*(pTVar3->klass->vtable)._66_set_text.methodPtr)
                              (pTVar3,StringLiteral_2694,(pTVar3->klass->vtable)._66_set_text.method
                              );
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== StatPropDisplayItem :: public void InitChar(CharMetaInst hInf, StatPropType t) { } | RVA 0x582540 | VA 0x180582540 | Ghidra 函数: StatPropDisplayItem$$InitChar ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatPropDisplayItem__InitChar
               (StatPropDisplayItem_o *__this,CharMetaInst_o *hInf,int32_t t,MethodInfo *method)

{
  UpgradeMgr_o *pUVar1;
  code *pcVar2;
  int iVar3;
  int32_t iVar4;
  System_String_o *pSVar5;
  System_String_o *str2;
  TMPro_TextMeshProUGUI_o *pTVar6;
  float fVar7;
  
  if (DAT_1834428a8 == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11222);
    FUN_1802b54c0(&StringLiteral_12999);
    DAT_1834428a8 = '\x01';
  }
  StatPropDisplayItem__InitInternal(__this,t,(MethodInfo *)0x0);
  pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar1 != (UpgradeMgr_o *)0x0) {
    iVar4 = UpgradeMgr__GetDisplayType(pUVar1,t,(MethodInfo *)0x0);
    (__this->fields).DispType = iVar4;
    iVar3 = (int)__this;
    if (iVar4 == 0) {
      pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar1 == (UpgradeMgr_o *)0x0) goto LAB_1805827b7;
      iVar4 = UpgradeMgr__GetStatPropInt(pUVar1,t,(MethodInfo *)0x0);
      pTVar6 = (__this->fields).TxtValue;
      (__this->fields)._displayedInt = iVar4;
      pSVar5 = System_Int32__ToString(iVar3 + 0x40,(MethodInfo *)0x0);
    }
    else {
      if (iVar4 == 1) {
        pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar1 != (UpgradeMgr_o *)0x0) {
          iVar4 = UpgradeMgr__CalculateStatPropIntMin(pUVar1,t,(MethodInfo *)0x0);
          (__this->fields)._displayedInt = iVar4;
          pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
          if (pUVar1 != (UpgradeMgr_o *)0x0) {
            iVar4 = UpgradeMgr__CalculateStatPropIntMax(pUVar1,t,(MethodInfo *)0x0);
            pTVar6 = (__this->fields).TxtValue;
            (__this->fields)._displayedIntMax = iVar4;
            pSVar5 = System_Int32__ToString(iVar3 + 0x40,(MethodInfo *)0x0);
            str2 = System_Int32__ToString(iVar3 + 0x44,(MethodInfo *)0x0);
            pSVar5 = System_String__Concat(pSVar5,StringLiteral_11222,str2,(MethodInfo *)0x0);
            if (pTVar6 != (TMPro_TextMeshProUGUI_o *)0x0) {
              (*(pTVar6->klass->vtable)._66_set_text.methodPtr)
                        (pTVar6,pSVar5,(pTVar6->klass->vtable)._66_set_text.method);
              return;
            }
          }
        }
        goto LAB_1805827b7;
      }
      if (iVar4 == 2) {
        pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar1 == (UpgradeMgr_o *)0x0) goto LAB_1805827b7;
        fVar7 = UpgradeMgr__GetStatPropFloat(pUVar1,t,(MethodInfo *)0x0);
        pTVar6 = (__this->fields).TxtValue;
        (__this->fields)._displayedFloat = fVar7;
        pSVar5 = System_Single__ToString(fVar7,StringLiteral_12999,(MethodInfo *)0x0);
      }
      else {
        if (iVar4 != 3) {
          return;
        }
        pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar1 == (UpgradeMgr_o *)0x0) goto LAB_1805827b7;
        fVar7 = UpgradeMgr__GetStatPropFloat(pUVar1,t,(MethodInfo *)0x0);
        pTVar6 = (__this->fields).TxtValue;
        (__this->fields)._displayedFloat = fVar7;
        pSVar5 = System_Single__ToString(fVar7 * 100.0,StringLiteral_12999,(MethodInfo *)0x0);
        if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar5 = StatUtl__FormatPct(pSVar5,(MethodInfo *)0x0);
      }
    }
    if (pTVar6 != (TMPro_TextMeshProUGUI_o *)0x0) {
      (*(pTVar6->klass->vtable)._66_set_text.methodPtr)
                (pTVar6,pSVar5,(pTVar6->klass->vtable)._66_set_text.method);
      return;
    }
  }
LAB_1805827b7:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== StatPropDisplayItem :: public void InitEmpty() { } | RVA 0x5827C0 | VA 0x1805827C0 | Ghidra 函数: StatPropDisplayItem$$InitEmpty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatPropDisplayItem__InitEmpty(StatPropDisplayItem_o *__this,MethodInfo *method)

{
  I2_Loc_Localize_o *__this_00;
  TMPro_TextMeshProUGUI_o *pTVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *pUVar4;
  
  if (DAT_1834428a9 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834428a9 = '\x01';
  }
  __this_00 = (__this->fields).LocLabel;
  if (__this_00 != (I2_Loc_Localize_o *)0x0) {
    pUVar4 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
      pTVar1 = (__this->fields).TxtValue;
      if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
        pUVar4 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pTVar1,(MethodInfo *)0x0);
        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
          pTVar1 = (__this->fields).TxtChange;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar3 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0,
                             (MethodInfo *)0x0);
          if (!bVar3) {
            return;
          }
          pTVar1 = (__this->fields).TxtChange;
          if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
            pUVar4 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pTVar1,(MethodInfo *)0x0);
            if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== StatPropDisplayItem :: public void InitGame(StatPropType t) { } | RVA 0x5828A0 | VA 0x1805828A0 | Ghidra 函数: StatPropDisplayItem$$InitGame ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatPropDisplayItem__InitGame(StatPropDisplayItem_o *__this,int32_t t,MethodInfo *method)

{
  UpgradeMgr_o *pUVar1;
  CharInfo_o *__this_00;
  code *pcVar2;
  CharMetaInst_o *hInf;
  
  if (DAT_1834428aa == '\0') {
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_1834428aa = '\x01';
  }
  StatPropDisplayItem__InitInternal(__this,t,(MethodInfo *)0x0);
  pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
  if ((pUVar1 != (UpgradeMgr_o *)0x0) &&
     (__this_00 = (pUVar1->fields).CurChar, __this_00 != (CharInfo_o *)0x0)) {
    hInf = CharInfo__GetInst(__this_00,(MethodInfo *)0x0);
    StatPropDisplayItem__InitChar(__this,hInf,t,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== StatPropDisplayItem :: public void CheckForChange() { } | RVA 0x582110 | VA 0x180582110 | Ghidra 函数: StatPropDisplayItem$$CheckForChange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatPropDisplayItem__CheckForChange(StatPropDisplayItem_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  UpgradeMgr_o *pUVar4;
  code *pcVar5;
  int32_t iVar6;
  int32_t iVar7;
  System_String_o *str1;
  System_String_o *pSVar8;
  System_String_array *values;
  TMPro_TextMeshProUGUI_o *pTVar9;
  System_String_o *str2;
  TMPro_TextMeshProUGUI_c *pTVar10;
  float fVar11;
  int aiStackX_18 [2];
  
  if (DAT_1834428ab == '\0') {
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11222);
    FUN_1802b54c0(&StringLiteral_12999);
    FUN_1802b54c0(&StringLiteral_9648);
    FUN_1802b54c0(&StringLiteral_7507);
    FUN_1802b54c0(&StringLiteral_10152);
    FUN_1802b54c0(&StringLiteral_9746);
    DAT_1834428ab = '\x01';
  }
  iVar3 = (__this->fields).DispType;
  aiStackX_18[0] = 0;
  if (iVar3 == 0) {
    pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar4 == (UpgradeMgr_o *)0x0) goto LAB_18058252f;
    iVar6 = UpgradeMgr__GetStatPropInt(pUVar4,(__this->fields).Type,(MethodInfo *)0x0);
    iVar3 = (__this->fields)._displayedInt;
    if (iVar3 < iVar6) {
      aiStackX_18[0] = iVar6 - (__this->fields)._displayedInt;
      pTVar9 = (__this->fields).TxtChange;
      str1 = System_Int32__ToString((int32_t)aiStackX_18,(MethodInfo *)0x0);
      pSVar8 = StringLiteral_9746;
      str2 = StringLiteral_10152;
    }
    else {
      if (iVar3 <= iVar6) {
        return;
      }
      aiStackX_18[0] = iVar6 - (__this->fields)._displayedInt;
      pTVar9 = (__this->fields).TxtChange;
      str1 = System_Int32__ToString((int32_t)aiStackX_18,(MethodInfo *)0x0);
      pSVar8 = StringLiteral_9648;
      str2 = StringLiteral_10152;
    }
  }
  else {
    if (iVar3 == 1) {
      pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar4 == (UpgradeMgr_o *)0x0) goto LAB_18058252f;
      iVar6 = UpgradeMgr__CalculateStatPropIntMin(pUVar4,(__this->fields).Type,(MethodInfo *)0x0);
      pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar4 == (UpgradeMgr_o *)0x0) goto LAB_18058252f;
      iVar7 = UpgradeMgr__CalculateStatPropIntMax(pUVar4,(__this->fields).Type,(MethodInfo *)0x0);
      if ((iVar6 == (__this->fields)._displayedInt) && (iVar7 == (__this->fields)._displayedIntMax))
      {
        return;
      }
      pTVar9 = (__this->fields).TxtChange;
      values = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
      if (values == (System_String_array *)0x0) goto LAB_18058252f;
      if (*(int *)&values->max_length == 0) {
LAB_180582535:
        FUN_1802b5700();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      values->m_Items[0] = StringLiteral_9746;
      thunk_FUN_180331db0(values->m_Items);
      aiStackX_18[0] = iVar6 - (__this->fields)._displayedInt;
      pSVar8 = System_Int32__ToString((int32_t)aiStackX_18,(MethodInfo *)0x0);
      if (*(uint *)&values->max_length < 2) goto LAB_180582535;
      values->m_Items[1] = pSVar8;
      thunk_FUN_180331db0(values->m_Items + 1,pSVar8);
      if (*(uint *)&values->max_length < 3) goto LAB_180582535;
      values->m_Items[2] = StringLiteral_11222;
      thunk_FUN_180331db0(values->m_Items + 2);
      aiStackX_18[0] = iVar7 - (__this->fields)._displayedIntMax;
      pSVar8 = System_Int32__ToString((int32_t)aiStackX_18,(MethodInfo *)0x0);
      if (*(uint *)&values->max_length < 4) goto LAB_180582535;
      values->m_Items[3] = pSVar8;
      thunk_FUN_180331db0(values->m_Items + 3,pSVar8);
      if (*(uint *)&values->max_length < 5) goto LAB_180582535;
      values->m_Items[4] = StringLiteral_10152;
      thunk_FUN_180331db0(values->m_Items + 4);
      pSVar8 = System_String__Concat(values,(MethodInfo *)0x0);
      if (pTVar9 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18058252f;
      pTVar10 = pTVar9->klass;
      goto LAB_18058225e;
    }
    if (iVar3 == 2) {
      pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar4 == (UpgradeMgr_o *)0x0) goto LAB_18058252f;
      fVar11 = UpgradeMgr__GetStatPropFloat(pUVar4,(__this->fields).Type,(MethodInfo *)0x0);
      pfVar1 = &(__this->fields)._displayedFloat;
      if (*pfVar1 <= fVar11 && fVar11 != *pfVar1) {
        pTVar9 = (__this->fields).TxtChange;
        str1 = System_Single__ToString
                         (fVar11 - (__this->fields)._displayedFloat,StringLiteral_12999,
                          (MethodInfo *)0x0);
        pSVar8 = StringLiteral_9746;
        str2 = StringLiteral_10152;
      }
      else {
        fVar2 = (__this->fields)._displayedFloat;
        if (fVar2 <= fVar11) {
          return;
        }
        pTVar9 = (__this->fields).TxtChange;
        str1 = System_Single__ToString(fVar11 - fVar2,StringLiteral_12999,(MethodInfo *)0x0);
        pSVar8 = StringLiteral_9648;
        str2 = StringLiteral_10152;
      }
    }
    else {
      if (iVar3 != 3) {
        return;
      }
      pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar4 == (UpgradeMgr_o *)0x0) goto LAB_18058252f;
      fVar11 = UpgradeMgr__GetStatPropFloat(pUVar4,(__this->fields).Type,(MethodInfo *)0x0);
      pfVar1 = &(__this->fields)._displayedFloat;
      if (fVar11 < *pfVar1 || fVar11 == *pfVar1) {
        fVar2 = (__this->fields)._displayedFloat;
        if (fVar2 <= fVar11) {
          return;
        }
        pTVar9 = (__this->fields).TxtChange;
        str1 = System_Single__ToString
                         ((fVar11 - fVar2) * 100.0,StringLiteral_12999,(MethodInfo *)0x0);
        pSVar8 = StringLiteral_9648;
        str2 = StringLiteral_7507;
      }
      else {
        pTVar9 = (__this->fields).TxtChange;
        str1 = System_Single__ToString
                         ((fVar11 - (__this->fields)._displayedFloat) * 100.0,StringLiteral_12999,
                          (MethodInfo *)0x0);
        pSVar8 = StringLiteral_9746;
        str2 = StringLiteral_7507;
      }
    }
  }
  pSVar8 = System_String__Concat(pSVar8,str1,str2,(MethodInfo *)0x0);
  if (pTVar9 == (TMPro_TextMeshProUGUI_o *)0x0) {
LAB_18058252f:
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pTVar10 = pTVar9->klass;
LAB_18058225e:
  (*(pTVar10->vtable)._66_set_text.methodPtr)(pTVar9,pSVar8,(pTVar10->vtable)._66_set_text.method);
  return;
}

/* ==================== StatPropDisplayItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
