/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== LevelUpStatRow :: private void InitInternal() { } | RVA 0x549C20 | VA 0x180549C20 | Ghidra 函数: LevelUpStatRow$$InitInternal ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelUpStatRow__InitInternal(LevelUpStatRow_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_localPosition(aUStack_28,pUVar3,(MethodInfo *)0x0);
    fVar1 = (pUVar4->fields).x;
    pUVar3 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      pUVar4 = UnityEngine_Transform__get_localPosition(aUStack_28,pUVar3,(MethodInfo *)0x0);
      if (__this_00 != (UnityEngine_Transform_o *)0x0) {
        aUStack_28[0].fields.y = (pUVar4->fields).y;
        aUStack_28[0].fields.x = fVar1;
        aUStack_28[0].fields.z = 0.0;
        UnityEngine_Transform__set_localPosition(__this_00,aUStack_28,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== LevelUpStatRow :: public void SetProperty(string label, UpgradeInfo inf, int lvl, PropertyType pt, PropertyType pt2 = 198) { } | RVA 0x549EE0 | VA 0x180549EE0 | Ghidra 函数: LevelUpStatRow$$SetProperty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelUpStatRow__SetProperty
               (LevelUpStatRow_o *__this,System_String_o *label,UpgradeInfo_o *inf,int32_t lvl,
               int32_t pt,int32_t pt2,MethodInfo *method)

{
  UpgradeMgr_o *pUVar1;
  I2_Loc_Localize_o *__this_00;
  code *pcVar2;
  int iVar3;
  int32_t iVar4;
  int iVar5;
  HeroInst_o *inst;
  PassiveInst_o *inst_00;
  UnityEngine_GameObject_o *pUVar6;
  System_String_o *pSVar7;
  System_String_o *pSVar8;
  TMPro_TextMeshProUGUI_o *pTVar9;
  bool bVar10;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  if (DAT_183442773 == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11222);
    DAT_183442773 = '\x01';
  }
  if (inf == (UpgradeInfo_o *)0x0) goto LAB_18054a406;
  iVar3 = (*(inf->klass->vtable)._9_GetUpgradeType.methodPtr)
                    (inf,(inf->klass->vtable)._9_GetUpgradeType.method);
  if (iVar3 == 0) {
    pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
    iVar4 = (*(inf->klass->vtable)._10_GetIdx.methodPtr)(inf,(inf->klass->vtable)._10_GetIdx.method)
    ;
    if (pUVar1 == (UpgradeMgr_o *)0x0) goto LAB_18054a406;
    inst = UpgradeMgr__GetHero(pUVar1,iVar4,(MethodInfo *)0x0);
    if (inst != (HeroInst_o *)0x0) {
      LevelUpStatRow__SetProperty(__this,label,inst,lvl,pt,pt2,(MethodInfo *)0x0);
      return;
    }
  }
  iVar3 = (*(inf->klass->vtable)._9_GetUpgradeType.methodPtr)(inf);
  if (iVar3 == 1) {
    pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
    iVar4 = (*(inf->klass->vtable)._10_GetIdx.methodPtr)(inf,(inf->klass->vtable)._10_GetIdx.method)
    ;
    if (pUVar1 == (UpgradeMgr_o *)0x0) goto LAB_18054a406;
    inst_00 = UpgradeMgr__GetPassive(pUVar1,iVar4,(MethodInfo *)0x0);
    if (inst_00 != (PassiveInst_o *)0x0) {
      LevelUpStatRow__SetProperty(__this,label,inst_00,lvl,pt,pt2,(MethodInfo *)0x0);
      return;
    }
  }
  LevelUpStatRow__InitInternal(__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).LocLabel;
  if (__this_00 == (I2_Loc_Localize_o *)0x0) goto LAB_18054a406;
  I2_Loc_Localize__SetTerm__ICF2(__this_00,label,(MethodInfo *)0x0);
  if (lvl < 1) {
    pUVar6 = (__this->fields).UpgradeSymbol;
    if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_18054a406;
    UnityEngine_GameObject__SetActive(pUVar6,false,(MethodInfo *)0x0);
    pTVar9 = (__this->fields).TxtOldStat;
    if ((pTVar9 == (TMPro_TextMeshProUGUI_o *)0x0) ||
       (pUVar6 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pTVar9,(MethodInfo *)0x0),
       pUVar6 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18054a406;
    UnityEngine_GameObject__SetActive(pUVar6,false,(MethodInfo *)0x0);
    pTVar9 = (__this->fields).TxtNewStat;
LAB_18054a112:
    if (pTVar9 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18054a406;
    uStack_30 = 0x3f8000003f800000;
  }
  else {
    pTVar9 = (__this->fields).TxtOldStat;
    if ((pTVar9 == (TMPro_TextMeshProUGUI_o *)0x0) ||
       (pUVar6 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pTVar9,(MethodInfo *)0x0),
       pUVar6 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18054a406;
    UnityEngine_GameObject__SetActive(pUVar6,true,(MethodInfo *)0x0);
    iVar4 = (*(inf->klass->vtable)._8_GetPropertyByLvl.methodPtr)
                      (inf,(ulonglong)(uint)pt,(ulonglong)(lvl - 1),0,
                       (inf->klass->vtable)._8_GetPropertyByLvl.method);
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar7 = StatUtl__GetPropertyStr(pt,iVar4,(MethodInfo *)0x0);
    iVar3 = (*(inf->klass->vtable)._8_GetPropertyByLvl.methodPtr)
                      (inf,(ulonglong)(uint)pt,lvl,0,(inf->klass->vtable)._8_GetPropertyByLvl.method
                      );
    iVar5 = (*(inf->klass->vtable)._8_GetPropertyByLvl.methodPtr)
                      (inf,(ulonglong)(uint)pt,(ulonglong)(lvl - 1),0,
                       (inf->klass->vtable)._8_GetPropertyByLvl.method);
    bVar10 = iVar5 < iVar3;
    if (pt2 != 0xc6) {
      iVar4 = (*(inf->klass->vtable)._8_GetPropertyByLvl.methodPtr)
                        (inf,(ulonglong)(uint)pt2,(ulonglong)(lvl - 1),0,
                         (inf->klass->vtable)._8_GetPropertyByLvl.method);
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar8 = StatUtl__GetPropertyStr(pt2,iVar4,(MethodInfo *)0x0);
      pSVar7 = System_String__Concat(pSVar7,StringLiteral_11222,pSVar8,(MethodInfo *)0x0);
      iVar3 = (*(inf->klass->vtable)._8_GetPropertyByLvl.methodPtr)
                        (inf,(ulonglong)(uint)pt2,lvl,0,
                         (inf->klass->vtable)._8_GetPropertyByLvl.method);
      iVar5 = (*(inf->klass->vtable)._8_GetPropertyByLvl.methodPtr)
                        (inf,(ulonglong)(uint)pt2,(ulonglong)(lvl - 1),0,
                         (inf->klass->vtable)._8_GetPropertyByLvl.method);
      bVar10 = bVar10 || iVar5 < iVar3;
    }
    pTVar9 = (__this->fields).TxtOldStat;
    if (pTVar9 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18054a406;
    (*(pTVar9->klass->vtable)._66_set_text.methodPtr)(pTVar9,pSVar7);
    pUVar6 = (__this->fields).UpgradeSymbol;
    if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_18054a406;
    UnityEngine_GameObject__SetActive(pUVar6,true,(MethodInfo *)0x0);
    pTVar9 = (__this->fields).TxtNewStat;
    if (!bVar10) goto LAB_18054a112;
    if (pTVar9 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18054a406;
    uStack_30 = 0x3f80000000000000;
  }
  uStack_38 = 0x3f8000003f800000;
  (*(pTVar9->klass->vtable)._23_set_color.methodPtr)
            (pTVar9,&uStack_38,(pTVar9->klass->vtable)._23_set_color.method);
  iVar4 = (*(inf->klass->vtable)._8_GetPropertyByLvl.methodPtr)
                    (inf,(ulonglong)(uint)pt,lvl,0,(inf->klass->vtable)._8_GetPropertyByLvl.method);
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar7 = StatUtl__GetPropertyStr(pt,iVar4,(MethodInfo *)0x0);
  if (pt2 != 0xc6) {
    iVar4 = (*(inf->klass->vtable)._8_GetPropertyByLvl.methodPtr)
                      (inf,(ulonglong)(uint)pt2,lvl,0,
                       (inf->klass->vtable)._8_GetPropertyByLvl.method);
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar8 = StatUtl__GetPropertyStr(pt2,iVar4,(MethodInfo *)0x0);
    pSVar7 = System_String__Concat(pSVar7,StringLiteral_11222,pSVar8,(MethodInfo *)0x0);
  }
  pTVar9 = (__this->fields).TxtNewStat;
  if (pTVar9 != (TMPro_TextMeshProUGUI_o *)0x0) {
    (*(pTVar9->klass->vtable)._66_set_text.methodPtr)
              (pTVar9,pSVar7,(pTVar9->klass->vtable)._66_set_text.method);
    return;
  }
LAB_18054a406:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== LevelUpStatRow :: public void SetProperty(string label, HeroInst inst, int lvl, PropertyType pt, PropertyType pt2 = 198) { } | RVA 0x54A410 | VA 0x18054A410 | Ghidra 函数: LevelUpStatRow$$SetProperty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelUpStatRow__SetProperty
               (LevelUpStatRow_o *__this,System_String_o *label,HeroInst_o *inst,int32_t lvl,
               int32_t pt,int32_t pt2,MethodInfo *method)

{
  I2_Loc_Localize_o *__this_00;
  TMPro_TextMeshProUGUI_o *pTVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int32_t iVar5;
  UnityEngine_GameObject_o *pUVar6;
  System_String_o *pSVar7;
  System_String_o *pSVar8;
  bool bVar9;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  if (DAT_183442774 == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11222);
    DAT_183442774 = '\x01';
  }
  LevelUpStatRow__InitInternal(__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).LocLabel;
  if (__this_00 == (I2_Loc_Localize_o *)0x0) goto LAB_18054a7e7;
  I2_Loc_Localize__SetTerm__ICF2(__this_00,label,(MethodInfo *)0x0);
  if (lvl < 1) {
    pUVar6 = (__this->fields).UpgradeSymbol;
    if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_18054a7e7;
    UnityEngine_GameObject__SetActive(pUVar6,false,(MethodInfo *)0x0);
    pTVar1 = (__this->fields).TxtOldStat;
    if ((pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) ||
       (pUVar6 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pTVar1,(MethodInfo *)0x0),
       pUVar6 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18054a7e7;
    UnityEngine_GameObject__SetActive(pUVar6,false,(MethodInfo *)0x0);
    pTVar1 = (__this->fields).TxtNewStat;
    if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18054a7e7;
    uStack_38 = 0x3f8000003f800000;
    uStack_30 = 0x3f8000003f800000;
    (*(pTVar1->klass->vtable)._23_set_color.methodPtr)
              (pTVar1,&uStack_38,(pTVar1->klass->vtable)._23_set_color.method);
    if (inst == (HeroInst_o *)0x0) goto LAB_18054a7e7;
  }
  else {
    pTVar1 = (__this->fields).TxtOldStat;
    if (((pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) ||
        (pUVar6 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pTVar1,(MethodInfo *)0x0),
        pUVar6 == (UnityEngine_GameObject_o *)0x0)) ||
       (UnityEngine_GameObject__SetActive(pUVar6,true,(MethodInfo *)0x0), inst == (HeroInst_o *)0x0)
       ) goto LAB_18054a7e7;
    iVar5 = (*(inst->klass->vtable)._5_GetProperty.methodPtr)
                      (inst,(ulonglong)(uint)pt,(ulonglong)(lvl - 1),
                       (inst->klass->vtable)._5_GetProperty.method);
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar7 = StatUtl__GetPropertyStr(pt,iVar5,(MethodInfo *)0x0);
    iVar3 = (*(inst->klass->vtable)._5_GetProperty.methodPtr)
                      (inst,(ulonglong)(uint)pt,lvl,(inst->klass->vtable)._5_GetProperty.method);
    iVar4 = (*(inst->klass->vtable)._5_GetProperty.methodPtr)
                      (inst,(ulonglong)(uint)pt,(ulonglong)(lvl - 1),
                       (inst->klass->vtable)._5_GetProperty.method);
    bVar9 = iVar4 < iVar3;
    if (pt2 != 0xc6) {
      iVar5 = (*(inst->klass->vtable)._5_GetProperty.methodPtr)(inst,(ulonglong)(uint)pt2);
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar8 = StatUtl__GetPropertyStr(pt2,iVar5,(MethodInfo *)0x0);
      pSVar7 = System_String__Concat(pSVar7,StringLiteral_11222,pSVar8,(MethodInfo *)0x0);
      iVar3 = (*(inst->klass->vtable)._5_GetProperty.methodPtr)
                        (inst,(ulonglong)(uint)pt2,lvl,(inst->klass->vtable)._5_GetProperty.method);
      iVar4 = (*(inst->klass->vtable)._5_GetProperty.methodPtr)
                        (inst,(ulonglong)(uint)pt2,(ulonglong)(lvl - 1),
                         (inst->klass->vtable)._5_GetProperty.method);
      bVar9 = bVar9 || iVar4 < iVar3;
    }
    pTVar1 = (__this->fields).TxtOldStat;
    if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18054a7e7;
    (*(pTVar1->klass->vtable)._66_set_text.methodPtr)(pTVar1,pSVar7);
    pUVar6 = (__this->fields).UpgradeSymbol;
    if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_18054a7e7;
    UnityEngine_GameObject__SetActive(pUVar6,true,(MethodInfo *)0x0);
    pTVar1 = (__this->fields).TxtNewStat;
    if (bVar9) {
      if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18054a7e7;
      uStack_30 = 0x3f80000000000000;
    }
    else {
      if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18054a7e7;
      uStack_30 = 0x3f8000003f800000;
    }
    uStack_38 = 0x3f8000003f800000;
    (*(pTVar1->klass->vtable)._23_set_color.methodPtr)
              (pTVar1,&uStack_38,(pTVar1->klass->vtable)._23_set_color.method);
  }
  iVar5 = (*(inst->klass->vtable)._5_GetProperty.methodPtr)
                    (inst,(ulonglong)(uint)pt,lvl,(inst->klass->vtable)._5_GetProperty.method);
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar7 = StatUtl__GetPropertyStr(pt,iVar5,(MethodInfo *)0x0);
  if (pt2 != 0xc6) {
    iVar5 = (*(inst->klass->vtable)._5_GetProperty.methodPtr)(inst,(ulonglong)(uint)pt2);
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar8 = StatUtl__GetPropertyStr(pt2,iVar5,(MethodInfo *)0x0);
    pSVar7 = System_String__Concat(pSVar7,StringLiteral_11222,pSVar8,(MethodInfo *)0x0);
  }
  pTVar1 = (__this->fields).TxtNewStat;
  if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018054a7e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
              (pTVar1,pSVar7,(pTVar1->klass->vtable)._66_set_text.method);
    return;
  }
LAB_18054a7e7:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== LevelUpStatRow :: public void SetProperty(string label, PassiveInst inst, int lvl, PropertyType pt, PropertyType pt2 = 198) { } | RVA 0x54A7F0 | VA 0x18054A7F0 | Ghidra 函数: LevelUpStatRow$$SetProperty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelUpStatRow__SetProperty
               (LevelUpStatRow_o *__this,System_String_o *label,PassiveInst_o *inst,int32_t lvl,
               int32_t pt,int32_t pt2,MethodInfo *method)

{
  I2_Loc_Localize_o *__this_00;
  TMPro_TextMeshProUGUI_o *pTVar1;
  ColorMgr_o *__this_01;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int32_t iVar5;
  UnityEngine_GameObject_o *pUVar6;
  UnityEngine_Color_o *pUVar7;
  System_String_o *pSVar8;
  System_String_o *pSVar9;
  bool bVar10;
  UnityEngine_Color_o UStack_38;
  
  if (DAT_183442775 == '\0') {
    FUN_1802b54c0(&ColorMgr_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11222);
    DAT_183442775 = '\x01';
  }
  LevelUpStatRow__InitInternal(__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).LocLabel;
  if (__this_00 == (I2_Loc_Localize_o *)0x0) goto LAB_18054abf8;
  I2_Loc_Localize__SetTerm__ICF2(__this_00,label,(MethodInfo *)0x0);
  if (lvl < 1) {
    pUVar6 = (__this->fields).UpgradeSymbol;
    if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_18054abf8;
    UnityEngine_GameObject__SetActive(pUVar6,false,(MethodInfo *)0x0);
    pTVar1 = (__this->fields).TxtOldStat;
    if ((pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) ||
       (pUVar6 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pTVar1,(MethodInfo *)0x0),
       pUVar6 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18054abf8;
    UnityEngine_GameObject__SetActive(pUVar6,false,(MethodInfo *)0x0);
    pTVar1 = (__this->fields).TxtNewStat;
    if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18054abf8;
    UStack_38.fields.r = 1.0;
    UStack_38.fields.g = 1.0;
    UStack_38.fields.b = 1.0;
    UStack_38.fields.a = 1.0;
    (*(pTVar1->klass->vtable)._23_set_color.methodPtr)
              (pTVar1,&UStack_38,(pTVar1->klass->vtable)._23_set_color.method);
    if (inst == (PassiveInst_o *)0x0) goto LAB_18054abf8;
  }
  else {
    pTVar1 = (__this->fields).TxtOldStat;
    if (((pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) ||
        (pUVar6 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pTVar1,(MethodInfo *)0x0),
        pUVar6 == (UnityEngine_GameObject_o *)0x0)) ||
       (UnityEngine_GameObject__SetActive(pUVar6,true,(MethodInfo *)0x0),
       inst == (PassiveInst_o *)0x0)) goto LAB_18054abf8;
    iVar5 = (*(inst->klass->vtable)._5_GetProperty.methodPtr)
                      (inst,(ulonglong)(uint)pt,(ulonglong)(lvl - 1),
                       (inst->klass->vtable)._5_GetProperty.method);
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar8 = StatUtl__GetPropertyStr(pt,iVar5,(MethodInfo *)0x0);
    iVar3 = (*(inst->klass->vtable)._5_GetProperty.methodPtr)
                      (inst,(ulonglong)(uint)pt,lvl,(inst->klass->vtable)._5_GetProperty.method);
    iVar4 = (*(inst->klass->vtable)._5_GetProperty.methodPtr)
                      (inst,(ulonglong)(uint)pt,(ulonglong)(lvl - 1));
    bVar10 = iVar3 != iVar4;
    if (pt2 != 0xc6) {
      iVar5 = (*(inst->klass->vtable)._5_GetProperty.methodPtr)(inst,(ulonglong)(uint)pt2);
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar9 = StatUtl__GetPropertyStr(pt2,iVar5,(MethodInfo *)0x0);
      pSVar8 = System_String__Concat(pSVar8,StringLiteral_11222,pSVar9,(MethodInfo *)0x0);
      iVar3 = (*(inst->klass->vtable)._5_GetProperty.methodPtr)
                        (inst,(ulonglong)(uint)pt2,lvl,(inst->klass->vtable)._5_GetProperty.method);
      iVar4 = (*(inst->klass->vtable)._5_GetProperty.methodPtr)
                        (inst,(ulonglong)(uint)pt2,(ulonglong)(lvl - 1));
      bVar10 = bVar10 || iVar4 < iVar3;
    }
    pTVar1 = (__this->fields).TxtOldStat;
    if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18054abf8;
    (*(pTVar1->klass->vtable)._66_set_text.methodPtr)(pTVar1,pSVar8);
    pUVar6 = (__this->fields).UpgradeSymbol;
    if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_18054abf8;
    UnityEngine_GameObject__SetActive(pUVar6,true,(MethodInfo *)0x0);
    pTVar1 = (__this->fields).TxtNewStat;
    __this_01 = ColorMgr_TypeInfo->static_fields->I;
    if (bVar10) {
      if (__this_01 == (ColorMgr_o *)0x0) goto LAB_18054abf8;
      iVar5 = 1;
    }
    else {
      if (__this_01 == (ColorMgr_o *)0x0) goto LAB_18054abf8;
      iVar5 = 0;
    }
    pUVar7 = ColorMgr__GetColor(&UStack_38,__this_01,iVar5,(MethodInfo *)0x0);
    if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18054abf8;
    UStack_38.fields.r = (pUVar7->fields).r;
    UStack_38.fields.g = (pUVar7->fields).g;
    UStack_38.fields.b = (pUVar7->fields).b;
    UStack_38.fields.a = (pUVar7->fields).a;
    (*(pTVar1->klass->vtable)._23_set_color.methodPtr)
              (pTVar1,&UStack_38,(pTVar1->klass->vtable)._23_set_color.method);
  }
  iVar5 = (*(inst->klass->vtable)._5_GetProperty.methodPtr)
                    (inst,(ulonglong)(uint)pt,lvl,(inst->klass->vtable)._5_GetProperty.method);
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar8 = StatUtl__GetPropertyStr(pt,iVar5,(MethodInfo *)0x0);
  if (pt2 != 0xc6) {
    iVar5 = (*(inst->klass->vtable)._5_GetProperty.methodPtr)(inst,(ulonglong)(uint)pt2);
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar9 = StatUtl__GetPropertyStr(pt2,iVar5,(MethodInfo *)0x0);
    pSVar8 = System_String__Concat(pSVar8,StringLiteral_11222,pSVar9,(MethodInfo *)0x0);
  }
  pTVar1 = (__this->fields).TxtNewStat;
  if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018054abf5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
              (pTVar1,pSVar8,(pTVar1->klass->vtable)._66_set_text.method);
    return;
  }
LAB_18054abf8:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== LevelUpStatRow :: public void SetDamage(HeroInst h, int lvl) { } | RVA 0x549CC0 | VA 0x180549CC0 | Ghidra 函数: LevelUpStatRow$$SetDamage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelUpStatRow__SetDamage
               (LevelUpStatRow_o *__this,HeroInst_o *h,int32_t lvl,MethodInfo *method)

{
  I2_Loc_Localize_o *__this_00;
  UpgradeMgr_o *__this_01;
  TMPro_TextMeshProUGUI_o *pTVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  UnityEngine_GameObject_o *pUVar4;
  System_String_o *pSVar5;
  int32_t aiStackX_8 [2];
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  if (DAT_183442776 == '\0') {
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11222);
    DAT_183442776 = '\x01';
  }
  LevelUpStatRow__InitInternal(__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).LocLabel;
  __this_01 = UpgradeMgr_TypeInfo->static_fields->I;
  if (__this_01 != (UpgradeMgr_o *)0x0) {
    pSVar3 = UpgradeMgr__GetPropertyLabelSlug(__this_01,0,(MethodInfo *)0x0);
    if (__this_00 != (I2_Loc_Localize_o *)0x0) {
      I2_Loc_Localize__SetTerm__ICF2(__this_00,pSVar3,(MethodInfo *)0x0);
      pTVar1 = (__this->fields).TxtOldStat;
      if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
        pUVar4 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pTVar1,(MethodInfo *)0x0);
        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar4,true,(MethodInfo *)0x0);
          pTVar1 = (__this->fields).TxtOldStat;
          if (h != (HeroInst_o *)0x0) {
            aiStackX_8[0] = HeroInst__GetMinDamage(h,lvl + -1,(MethodInfo *)0x0);
            pSVar3 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
            aiStackX_8[0] = HeroInst__GetMaxDamage(h,lvl + -1,(MethodInfo *)0x0);
            pSVar5 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
            pSVar3 = System_String__Concat(pSVar3,StringLiteral_11222,pSVar5,(MethodInfo *)0x0);
            if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
              (*(pTVar1->klass->vtable)._66_set_text.methodPtr)(pTVar1,pSVar3);
              pUVar4 = (__this->fields).UpgradeSymbol;
              if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar4,true,(MethodInfo *)0x0);
                pTVar1 = (__this->fields).TxtNewStat;
                if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
                  uStack_28 = 0x3f8000003f800000;
                  uStack_20 = 0x3f80000000000000;
                  (*(pTVar1->klass->vtable)._23_set_color.methodPtr)(pTVar1,&uStack_28);
                  pTVar1 = (__this->fields).TxtNewStat;
                  aiStackX_8[0] = HeroInst__GetMinDamage(h,lvl,(MethodInfo *)0x0);
                  pSVar3 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
                  aiStackX_8[0] = HeroInst__GetMaxDamage(h,lvl,(MethodInfo *)0x0);
                  pSVar5 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
                  pSVar3 = System_String__Concat
                                     (pSVar3,StringLiteral_11222,pSVar5,(MethodInfo *)0x0);
                  if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
                    (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
                              (pTVar1,pSVar3,(pTVar1->klass->vtable)._66_set_text.method);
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
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== LevelUpStatRow :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
