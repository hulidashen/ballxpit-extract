/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== HeroStatData :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== HeroStatData :: public void .ctor(HeroStatData toCopy) { } | RVA 0x4CDEA0 | VA 0x1804CDEA0 | Ghidra 函数: HeroStatData$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroStatData___ctor(HeroStatData_o *__this,HeroStatData_o *toCopy,MethodInfo *method)

{
  code *pcVar1;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  if (toCopy != (HeroStatData_o *)0x0) {
    (__this->fields).ObtainTime = (toCopy->fields).ObtainTime;
    (__this->fields).NumLaunches = (toCopy->fields).NumLaunches;
    (__this->fields).BounceDmgDealt = (toCopy->fields).BounceDmgDealt;
    (__this->fields).StatusEffectDmgDealt = (toCopy->fields).StatusEffectDmgDealt;
    (__this->fields).AltDmgDealt = (toCopy->fields).AltDmgDealt;
    (__this->fields).AOEDmgDealt = (toCopy->fields).AOEDmgDealt;
    (__this->fields).ExtraStatInt = (toCopy->fields).ExtraStatInt;
    (__this->fields).NumKills = (toCopy->fields).NumKills;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== HeroStatData :: public void Add(HeroStatData other) { } | RVA 0x4CD840 | VA 0x1804CD840 | Ghidra 函数: HeroStatData$$Add ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroStatData__Add(HeroStatData_o *__this,HeroStatData_o *other,MethodInfo *method)

{
  code *pcVar1;
  
  if (other != (HeroStatData_o *)0x0) {
    (__this->fields).NumLaunches = (__this->fields).NumLaunches + (other->fields).NumLaunches;
    (__this->fields).BounceDmgDealt =
         (__this->fields).BounceDmgDealt + (other->fields).BounceDmgDealt;
    (__this->fields).StatusEffectDmgDealt =
         (__this->fields).StatusEffectDmgDealt + (other->fields).StatusEffectDmgDealt;
    (__this->fields).AltDmgDealt = (__this->fields).AltDmgDealt + (other->fields).AltDmgDealt;
    (__this->fields).AOEDmgDealt = (__this->fields).AOEDmgDealt + (other->fields).AOEDmgDealt;
    (__this->fields).ExtraStatInt = (__this->fields).ExtraStatInt + (other->fields).ExtraStatInt;
    (__this->fields).NumKills = (__this->fields).NumKills + (other->fields).NumKills;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== HeroStatData :: public string DumpStats(string typeStr) { } | RVA 0x4CD8A0 | VA 0x1804CD8A0 | Ghidra 函数: HeroStatData$$DumpStats ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
HeroStatData__DumpStats(HeroStatData_o *__this,System_String_o *typeStr,MethodInfo *method)

{
  float sec;
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  code *pcVar5;
  System_String_array *values;
  System_String_o *pSVar6;
  System_Object_array *args;
  Il2CppObject *pIVar7;
  longlong lVar8;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  undefined8 uVar9;
  int32_t aiStackX_8 [2];
  int32_t aiStackX_10 [4];
  int64_t iStackX_20;
  int64_t iStack_58;
  int64_t iStack_50;
  int64_t iStack_48;
  longlong alStack_40 [3];
  
  if (DAT_18344243a == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&object___TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_17824);
    FUN_1802b54c0(&StringLiteral_10733);
    FUN_1802b54c0(&StringLiteral_17810);
    FUN_1802b54c0(&StringLiteral_10719);
    DAT_18344243a = '\x01';
  }
  lVar1 = (__this->fields).AOEDmgDealt;
  lVar2 = (__this->fields).AltDmgDealt;
  lVar3 = (__this->fields).StatusEffectDmgDealt;
  lVar4 = (__this->fields).BounceDmgDealt;
  values = (System_String_array *)FUN_1802b4870(string___TypeInfo,6);
  if (values != (System_String_array *)0x0) {
    if (*(int *)&values->max_length != 0) {
      values->m_Items[0] = typeStr;
      thunk_FUN_180331db0(values->m_Items,typeStr);
      if (1 < *(uint *)&values->max_length) {
        values->m_Items[1] = StringLiteral_10733;
        thunk_FUN_180331db0(values->m_Items + 1);
        sec = (__this->fields).ObtainTime;
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar6 = Mathk__FormatSeconds(sec,(MethodInfo *)0x0);
        if (2 < *(uint *)&values->max_length) {
          values->m_Items[2] = pSVar6;
          thunk_FUN_180331db0(values->m_Items + 2,pSVar6);
          if (3 < *(uint *)&values->max_length) {
            values->m_Items[3] = StringLiteral_10719;
            thunk_FUN_180331db0(values->m_Items + 3);
            args = (System_Object_array *)FUN_1802b4870(object___TypeInfo,4);
            iStackX_20 = (__this->fields).BounceDmgDealt;
            pIVar7 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580e8,&iStackX_20);
            if (args == (System_Object_array *)0x0) goto LAB_1804cdc28;
            if (pIVar7 != (Il2CppObject *)0x0) {
              lVar8 = thunk_FUN_1802ef2d0(pIVar7,(((args->obj).klass)->_1).element_class);
              if (lVar8 == 0) {
                uVar9 = thunk_FUN_1802c9ca0();
                FUN_1802b56d0(uVar9,0);
                pcVar5 = (code *)swi(3);
                pSVar6 = (System_String_o *)(*pcVar5)();
                return pSVar6;
              }
            }
            if (*(int *)&args->max_length != 0) {
              args->m_Items[0] = pIVar7;
              thunk_FUN_180331db0(args->m_Items,pIVar7);
              iStack_58 = (__this->fields).StatusEffectDmgDealt;
              pIVar7 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580e8,&iStack_58);
              if (pIVar7 != (Il2CppObject *)0x0) {
                lVar8 = thunk_FUN_1802ef2d0(pIVar7,(((args->obj).klass)->_1).element_class);
                if (lVar8 == 0) {
                  uVar9 = thunk_FUN_1802c9ca0();
                  FUN_1802b56d0(uVar9,0);
                  pcVar5 = (code *)swi(3);
                  pSVar6 = (System_String_o *)(*pcVar5)();
                  return pSVar6;
                }
              }
              if (1 < *(uint *)&args->max_length) {
                args->m_Items[1] = pIVar7;
                thunk_FUN_180331db0(args->m_Items + 1,pIVar7);
                iStack_50 = (__this->fields).AltDmgDealt;
                pIVar7 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580e8,&iStack_50);
                if (pIVar7 != (Il2CppObject *)0x0) {
                  lVar8 = thunk_FUN_1802ef2d0(pIVar7,(((args->obj).klass)->_1).element_class);
                  if (lVar8 == 0) {
                    uVar9 = thunk_FUN_1802c9ca0();
                    FUN_1802b56d0(uVar9,0);
                    pcVar5 = (code *)swi(3);
                    pSVar6 = (System_String_o *)(*pcVar5)();
                    return pSVar6;
                  }
                }
                if (2 < *(uint *)&args->max_length) {
                  args->m_Items[2] = pIVar7;
                  thunk_FUN_180331db0(args->m_Items + 2,pIVar7);
                  iStack_48 = (__this->fields).AOEDmgDealt;
                  pIVar7 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580e8,&iStack_48);
                  if (pIVar7 != (Il2CppObject *)0x0) {
                    lVar8 = thunk_FUN_1802ef2d0(pIVar7,(((args->obj).klass)->_1).element_class);
                    if (lVar8 == 0) {
                      uVar9 = thunk_FUN_1802c9ca0();
                      FUN_1802b56d0(uVar9,0);
                      pcVar5 = (code *)swi(3);
                      pSVar6 = (System_String_o *)(*pcVar5)();
                      return pSVar6;
                    }
                  }
                  if (3 < *(uint *)&args->max_length) {
                    args->m_Items[3] = pIVar7;
                    thunk_FUN_180331db0(args->m_Items + 3,pIVar7);
                    pSVar6 = System_String__Format(StringLiteral_17824,args,(MethodInfo *)0x0);
                    if (4 < *(uint *)&values->max_length) {
                      values->m_Items[4] = pSVar6;
                      thunk_FUN_180331db0(values->m_Items + 4,pSVar6);
                      aiStackX_8[0] = (__this->fields).ExtraStatInt;
                      pIVar7 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_8);
                      aiStackX_10[0] = (__this->fields).NumKills;
                      arg1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_10);
                      alStack_40[0] = lVar1 + lVar2 + lVar3 + lVar4;
                      arg2 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580e8,alStack_40);
                      pSVar6 = System_String__Format
                                         (StringLiteral_17810,pIVar7,arg1,arg2,(MethodInfo *)0x0);
                      if (5 < *(uint *)&values->max_length) {
                        values->m_Items[5] = pSVar6;
                        thunk_FUN_180331db0(values->m_Items + 5);
                        pSVar6 = System_String__Concat(values,(MethodInfo *)0x0);
                        return pSVar6;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_1802b5700();
    pcVar5 = (code *)swi(3);
    pSVar6 = (System_String_o *)(*pcVar5)();
    return pSVar6;
  }
LAB_1804cdc28:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  pSVar6 = (System_String_o *)(*pcVar5)();
  return pSVar6;
}

/* ==================== HeroStatData :: public void MarkAOEDmgDealt(int dmg, GridPieceInst p) { } | RVA 0x4CDC80 | VA 0x1804CDC80 | Ghidra 函数: HeroStatData$$MarkAOEDmgDealt ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroStatData__MarkAOEDmgDealt
               (HeroStatData_o *__this,int32_t dmg,GridPieceInst_o *p,MethodInfo *method)

{
  int32_t *piVar1;
  code *pcVar2;
  
  if (p != (GridPieceInst_o *)0x0) {
    if (((p->fields).CurHealth < 1) && ((p->fields).CurState == 1)) {
      piVar1 = &(__this->fields).NumKills;
      *piVar1 = *piVar1 + 1;
    }
    HeroStatData__MarkAOEDmgDealt(__this,dmg,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== HeroStatData :: public void MarkAOEDmgDealt(int dmg) { } | RVA 0x4CDCB0 | VA 0x1804CDCB0 | Ghidra 函数: HeroStatData$$MarkAOEDmgDealt ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroStatData__MarkAOEDmgDealt(HeroStatData_o *__this,int32_t dmg,MethodInfo *method)

{
  int64_t *piVar1;
  float fVar2;
  UpgradeMgr_o *pUVar3;
  PassiveInst_c *pPVar4;
  code *pcVar5;
  int iVar6;
  PassiveInst_o *pPVar7;
  PassiveStatData_o *pPVar8;
  
  if (DAT_18344243b == '\0') {
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_18344243b = '\x01';
  }
  piVar1 = &(__this->fields).AOEDmgDealt;
  *piVar1 = *piVar1 + (longlong)dmg;
  pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar3 == (UpgradeMgr_o *)0x0) goto LAB_1804cde96;
  pPVar7 = UpgradeMgr__GetPassive(pUVar3,0xc,(MethodInfo *)0x0);
  if (pPVar7 != (PassiveInst_o *)0x0) {
    pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
    if ((pUVar3 == (UpgradeMgr_o *)0x0) ||
       (pPVar7 = (pUVar3->fields).MagicStaffPassive, pPVar7 == (PassiveInst_o *)0x0))
    goto LAB_1804cde96;
    iVar6 = (*(pPVar7->klass->vtable)._5_GetProperty.methodPtr)
                      (pPVar7,0x29,0xffffffff,(pPVar7->klass->vtable)._5_GetProperty.method);
    pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar3 == (UpgradeMgr_o *)0x0) goto LAB_1804cde96;
    pPVar7 = (pUVar3->fields).MagicStaffPassive;
    fVar2 = (pUVar3->fields).AOEDamageMult;
    if (pPVar7 == (PassiveInst_o *)0x0) goto LAB_1804cde96;
    pPVar8 = PassiveInst__GetStatData(pPVar7,(MethodInfo *)0x0);
    iVar6 = FUN_1803925a0((float)dmg * (((float)iVar6 * 0.01) / fVar2),0);
    if (pPVar8 == (PassiveStatData_o *)0x0) goto LAB_1804cde96;
    piVar1 = &(pPVar8->fields).BonusDamage;
    *piVar1 = *piVar1 + (longlong)iVar6;
  }
  pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar3 != (UpgradeMgr_o *)0x0) {
    if ((pUVar3->fields).BoulderPassive == (PassiveInst_o *)0x0) {
      return;
    }
    pPVar7 = (pUVar3->fields).BoulderPassive;
    pPVar4 = pPVar7->klass;
    iVar6 = (*(pPVar4->vtable)._5_GetProperty.methodPtr)
                      (pPVar7,10,0xffffffff,(pPVar4->vtable)._5_GetProperty.method);
    pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar3 != (UpgradeMgr_o *)0x0) {
      pPVar7 = (pUVar3->fields).BoulderPassive;
      fVar2 = (pUVar3->fields).AOEDamageMult;
      if (pPVar7 != (PassiveInst_o *)0x0) {
        pPVar8 = PassiveInst__GetStatData(pPVar7,(MethodInfo *)0x0);
        iVar6 = FUN_1803925a0((float)dmg * (((float)iVar6 * 0.01) / fVar2),0);
        if (pPVar8 != (PassiveStatData_o *)0x0) {
          piVar1 = &(pPVar8->fields).BonusDamage;
          *piVar1 = *piVar1 + (longlong)iVar6;
          return;
        }
      }
    }
  }
LAB_1804cde96:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}
