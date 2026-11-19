/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BuildSectionHeader :: public void Init(BuildingCat cat, int subCat) { } | RVA 0x505030 | VA 0x180505030 | Ghidra 函数: BuildSectionHeader$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildSectionHeader__Init
               (BuildSectionHeader_o *__this,int32_t cat,int32_t subCat,MethodInfo *method)

{
  uint uVar1;
  I2_Loc_Localize_o *__this_00;
  TMPro_TextMeshProUGUI_o *pTVar2;
  System_String_array *pSVar3;
  code *pcVar4;
  UnityEngine_Transform_o *__this_01;
  
  if (DAT_1834425a1 == '\0') {
    FUN_1802b54c0(&BuildSectionHeader_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_1834425a1 = '\x01';
  }
  __this_00 = (__this->fields).LocLabel;
  if (cat == 0) {
    if (*(int *)&(BuildSectionHeader_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(BuildSectionHeader_TypeInfo);
    }
    pSVar3 = BuildSectionHeader_TypeInfo->static_fields->kEconomySubCatLabels;
    if (pSVar3 == (System_String_array *)0x0) goto LAB_18050516f;
    uVar1 = *(uint *)&pSVar3->max_length;
joined_r0x00018050516b:
    if (uVar1 <= (uint)subCat) {
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    if (__this_00 == (I2_Loc_Localize_o *)0x0) goto LAB_18050516f;
    I2_Loc_Localize__SetTerm__ICF2(__this_00,pSVar3->m_Items[subCat],(MethodInfo *)0x0);
  }
  else {
    if (cat == 1) {
      if (*(int *)&(BuildSectionHeader_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(BuildSectionHeader_TypeInfo);
      }
      pSVar3 = BuildSectionHeader_TypeInfo->static_fields->kWarfareSubCatLabels;
      if (pSVar3 == (System_String_array *)0x0) goto LAB_18050516f;
      uVar1 = *(uint *)&pSVar3->max_length;
      goto joined_r0x00018050516b;
    }
    if (__this_00 == (I2_Loc_Localize_o *)0x0) goto LAB_18050516f;
    I2_Loc_Localize__SetTerm__ICF2(__this_00,(System_String_o *)0x0,(MethodInfo *)0x0);
    pTVar2 = (__this->fields).TxtLabel;
    if (pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18050516f;
    (*(pTVar2->klass->vtable)._66_set_text.methodPtr)
              (pTVar2,StringLiteral_2694,(pTVar2->klass->vtable)._66_set_text.method);
  }
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_01 != (UnityEngine_Transform_o *)0x0) {
    UnityEngine_Transform__SetAsLastSibling(__this_01,(MethodInfo *)0x0);
    return;
  }
LAB_18050516f:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== BuildSectionHeader :: public void InitLocked() { } | RVA 0x504FC0 | VA 0x180504FC0 | Ghidra 函数: BuildSectionHeader$$InitLocked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildSectionHeader__InitLocked(BuildSectionHeader_o *__this,MethodInfo *method)

{
  I2_Loc_Localize_o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *__this_01;
  
  if (DAT_1834425a2 == '\0') {
    FUN_1802b54c0(&StringLiteral_14047);
    DAT_1834425a2 = '\x01';
  }
  __this_00 = (__this->fields).LocLabel;
  if (__this_00 != (I2_Loc_Localize_o *)0x0) {
    I2_Loc_Localize__SetTerm__ICF2(__this_00,StringLiteral_14047,(MethodInfo *)0x0);
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__SetAsLastSibling(__this_01,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BuildSectionHeader :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BuildSectionHeader :: private static void .cctor() { } | RVA 0x505180 | VA 0x180505180 | Ghidra 函数: BuildSectionHeader$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildSectionHeader___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_String_array *pSVar5;
  uint uVar6;
  
  if (DAT_1834425a3 == '\0') {
    FUN_1802b54c0(&BuildSectionHeader_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_15437);
    FUN_1802b54c0(&StringLiteral_15423);
    FUN_1802b54c0(&StringLiteral_15430);
    FUN_1802b54c0(&StringLiteral_12363);
    FUN_1802b54c0(&StringLiteral_16098);
    FUN_1802b54c0(&StringLiteral_7341);
    FUN_1802b54c0(&StringLiteral_12370);
    FUN_1802b54c0(&StringLiteral_12643);
    FUN_1802b54c0(&StringLiteral_4433);
    FUN_1802b54c0(&StringLiteral_2895);
    DAT_1834425a3 = '\x01';
  }
  pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
  if (pSVar5 == (System_String_array *)0x0) {
LAB_1805053dc:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if (*(int *)&pSVar5->max_length != 0) {
    pSVar5->m_Items[0] = StringLiteral_7341;
    thunk_FUN_180331db0(pSVar5->m_Items);
    if (1 < *(uint *)&pSVar5->max_length) {
      pSVar5->m_Items[1] = StringLiteral_2895;
      thunk_FUN_180331db0(pSVar5->m_Items + 1);
      if (2 < *(uint *)&pSVar5->max_length) {
        pSVar5->m_Items[2] = StringLiteral_12643;
        thunk_FUN_180331db0(pSVar5->m_Items + 2);
        if (3 < *(uint *)&pSVar5->max_length) {
          pSVar5->m_Items[3] = StringLiteral_4433;
          thunk_FUN_180331db0(pSVar5->m_Items + 3);
          if (4 < *(uint *)&pSVar5->max_length) {
            pSVar5->m_Items[4] = StringLiteral_16098;
            thunk_FUN_180331db0(pSVar5->m_Items + 4);
            BuildSectionHeader_TypeInfo->static_fields->kEconomySubCatLabels = pSVar5;
            thunk_FUN_180331db0(BuildSectionHeader_TypeInfo->static_fields,pSVar5);
            pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
            if (pSVar5 == (System_String_array *)0x0) goto LAB_1805053dc;
            if (*(int *)&pSVar5->max_length != 0) {
              pSVar5->m_Items[0] = StringLiteral_12363;
              thunk_FUN_180331db0(pSVar5->m_Items);
              if (1 < *(uint *)&pSVar5->max_length) {
                pSVar5->m_Items[1] = StringLiteral_12370;
                thunk_FUN_180331db0(pSVar5->m_Items + 1);
                if (2 < *(uint *)&pSVar5->max_length) {
                  pSVar5->m_Items[2] = StringLiteral_15430;
                  thunk_FUN_180331db0(pSVar5->m_Items + 2);
                  if (3 < *(uint *)&pSVar5->max_length) {
                    pSVar5->m_Items[3] = StringLiteral_15423;
                    thunk_FUN_180331db0(pSVar5->m_Items + 3);
                    if (4 < *(uint *)&pSVar5->max_length) {
                      pSVar5->m_Items[4] = StringLiteral_15437;
                      thunk_FUN_180331db0(pSVar5->m_Items + 4);
                      BuildSectionHeader_TypeInfo->static_fields->kWarfareSubCatLabels = pSVar5;
                      if (_DAT_183459b48 != 0) {
                        uVar6 = (uint)((ulonglong)
                                       &BuildSectionHeader_TypeInfo->static_fields->
                                        kWarfareSubCatLabels >> 0xc);
                        puVar1 = (ulonglong *)
                                 ((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
                        do {
                          uVar3 = *puVar1;
                          LOCK();
                          uVar2 = *puVar1;
                          if (uVar3 == uVar2) {
                            *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
                          }
                          UNLOCK();
                        } while (uVar3 != uVar2);
                      }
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
  }
  FUN_1802b5700();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}
