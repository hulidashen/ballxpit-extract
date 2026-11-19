/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== CharInfo :: public void GenerateSlug() { } | RVA 0x4C3FD0 | VA 0x1804C3FD0 | Ghidra 函数: CharInfo$$GenerateSlug ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharInfo__GenerateSlug(CharInfo_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  if (DAT_1834423c7 == '\0') {
    FUN_1802b54c0(&CharType_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2966);
    DAT_1834423c7 = '\x01';
  }
  SStack_28.klass = (System_Enum_c *)CharType_TypeInfo;
  iStack_18 = (__this->fields).Type;
  SStack_28.monitor = (void *)0xffffffffffffffff;
  pSVar2 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
  if (pSVar2 != (System_String_o *)0x0) {
    pSVar2 = System_String__Substring(pSVar2,1,(MethodInfo *)0x0);
    if (pSVar2 != (System_String_o *)0x0) {
      pSVar2 = System_String__ToLower(pSVar2,(MethodInfo *)0x0);
      pSVar2 = System_String__Concat(StringLiteral_2966,pSVar2,(MethodInfo *)0x0);
      (__this->fields).Slug = pSVar2;
      thunk_FUN_180331db0(&(__this->fields).Slug,pSVar2);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== CharInfo :: public string GetNameSlug() { } | RVA 0x4C4430 | VA 0x1804C4430 | Ghidra 函数: CharInfo$$GetNameSlug ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * CharInfo__GetNameSlug(CharInfo_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (DAT_1834423c8 == '\0') {
    FUN_1802b54c0(&StringLiteral_17497);
    FUN_1802b54c0(&StringLiteral_2986);
    DAT_1834423c8 = '\x01';
  }
  pSVar1 = System_String__Concat
                     (StringLiteral_2986,(__this->fields).Slug,StringLiteral_17497,(MethodInfo *)0x0
                     );
  return pSVar1;
}

/* ==================== CharInfo :: public string GetFlavorDescSlug() { } | RVA 0x4C4180 | VA 0x1804C4180 | Ghidra 函数: CharInfo$$GetFlavorDescSlug ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * CharInfo__GetFlavorDescSlug(CharInfo_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (DAT_1834423c9 == '\0') {
    FUN_1802b54c0(&StringLiteral_2986);
    FUN_1802b54c0(&StringLiteral_17364);
    DAT_1834423c9 = '\x01';
  }
  pSVar1 = System_String__Concat
                     (StringLiteral_2986,(__this->fields).Slug,StringLiteral_17364,(MethodInfo *)0x0
                     );
  return pSVar1;
}

/* ==================== CharInfo :: public string GetGameplayDescSlug() { } | RVA 0x4C41E0 | VA 0x1804C41E0 | Ghidra 函数: CharInfo$$GetGameplayDescSlug ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * CharInfo__GetGameplayDescSlug(CharInfo_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (DAT_1834423ca == '\0') {
    FUN_1802b54c0(&StringLiteral_2986);
    FUN_1802b54c0(&StringLiteral_17322);
    DAT_1834423ca = '\x01';
  }
  pSVar1 = System_String__Concat
                     (StringLiteral_2986,(__this->fields).Slug,StringLiteral_17322,(MethodInfo *)0x0
                     );
  return pSVar1;
}

/* ==================== CharInfo :: public void ExportLoc(LanguageSourceAsset loc) { } | RVA 0x4C3E80 | VA 0x1804C3E80 | Ghidra 函数: CharInfo$$ExportLoc ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharInfo__ExportLoc(CharInfo_o *__this,I2_Loc_LanguageSourceAsset_o *loc,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if ((__this->fields).IsInGame != false) {
    if (DAT_1834423c8 == '\0') {
      FUN_1802b54c0(&StringLiteral_17497);
      FUN_1802b54c0(&StringLiteral_2986);
      DAT_1834423c8 = '\x01';
    }
    pSVar1 = System_String__Concat
                       (StringLiteral_2986,(__this->fields).Slug,StringLiteral_17497,
                        (MethodInfo *)0x0);
    I2_Loc_LocUtl__SetTerm(loc,pSVar1,(__this->fields).Name,true,(MethodInfo *)0x0);
    if (DAT_1834423ca == '\0') {
      FUN_1802b54c0(&StringLiteral_2986);
      FUN_1802b54c0(&StringLiteral_17322);
      DAT_1834423ca = '\x01';
    }
    pSVar1 = System_String__Concat
                       (StringLiteral_2986,(__this->fields).Slug,StringLiteral_17322,
                        (MethodInfo *)0x0);
    I2_Loc_LocUtl__SetTerm(loc,pSVar1,(__this->fields).GameplayDesc,true,(MethodInfo *)0x0);
    if (DAT_1834423c9 == '\0') {
      FUN_1802b54c0(&StringLiteral_2986);
      FUN_1802b54c0(&StringLiteral_17364);
      DAT_1834423c9 = '\x01';
    }
    pSVar1 = System_String__Concat
                       (StringLiteral_2986,(__this->fields).Slug,StringLiteral_17364,
                        (MethodInfo *)0x0);
    I2_Loc_LocUtl__SetTerm(loc,pSVar1,(__this->fields).FlavorDesc,true,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== CharInfo :: public AimMode GetAimMode() { } | RVA 0x4C4090 | VA 0x1804C4090 | Ghidra 函数: CharInfo$$GetAimMode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CharInfo__GetAimMode(CharInfo_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  
  iVar1 = (__this->fields).Type;
  if (iVar1 == 0xb) {
    return 1;
  }
  if (iVar1 == 0x13) {
    return 2;
  }
  iVar2 = 0;
  if (iVar1 == 0x17) {
    iVar2 = 3;
  }
  return iVar2;
}

/* ==================== CharInfo :: public MoveMode GetMoveMode() { } | RVA 0x3882F0 | VA 0x1803882F0 | Ghidra 函数: UpgradeInfo$$GetIdx__ICF363 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *__this,MethodInfo *method)

{
  return 0;
}

/* ==================== CharInfo :: public CharMetaInst GetInst() { } | RVA 0x4C42F0 | VA 0x1804C42F0 | Ghidra 函数: CharInfo$$GetInst ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CharMetaInst_o * CharInfo__GetInst(CharInfo_o *__this,MethodInfo *method)

{
  uint uVar1;
  MetaSaveData_o *pMVar2;
  CharMetaInst_array *pCVar3;
  code *pcVar4;
  CharMetaInst_o *pCVar5;
  
  if (DAT_1834423cb == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_1834423cb = '\x01';
  }
  pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
  if ((pMVar2 != (MetaSaveData_o *)0x0) &&
     (pCVar3 = (pMVar2->fields).Chars, pCVar3 != (CharMetaInst_array *)0x0)) {
    uVar1 = (__this->fields).Type;
    if (uVar1 < *(uint *)&pCVar3->max_length) {
      return pCVar3->m_Items[(int)uVar1];
    }
    FUN_1802b5700();
    pcVar4 = (code *)swi(3);
    pCVar5 = (CharMetaInst_o *)(*pcVar4)();
    return pCVar5;
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pCVar5 = (CharMetaInst_o *)(*pcVar4)();
  return pCVar5;
}

/* ==================== CharInfo :: public StatType PickLvlUpStat(Random rnd) { } | RVA 0x4C4880 | VA 0x1804C4880 | Ghidra 函数: CharInfo$$PickLvlUpStat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CharInfo__PickLvlUpStat(CharInfo_o *__this,System_Random_o *rnd,MethodInfo *method)

{
  System_Single_array *pSVar1;
  System_Single_array *pSVar2;
  code *pcVar3;
  uint uVar4;
  int32_t iVar5;
  longlong lVar6;
  float fVar7;
  
  if (DAT_1834423cc == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    DAT_1834423cc = '\x01';
  }
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  fVar7 = Mathk__RandomValue(rnd,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).BattleStatWeights;
  uVar4 = 0;
  fVar7 = fVar7 * (__this->fields).BattleStatTotalWeight;
  if (pSVar1 != (System_Single_array *)0x0) {
    lVar6 = 0x20;
    pSVar2 = (__this->fields).BattleStatWeights;
    while( true ) {
      if (*(int *)&pSVar1->max_length <= (int)uVar4) {
        return 5;
      }
      if (*(uint *)&pSVar2->max_length <= uVar4) break;
      if (fVar7 < *(float *)((longlong)pSVar2->m_Items + lVar6 + -0x20)) {
        return uVar4;
      }
      fVar7 = fVar7 - *(float *)((longlong)pSVar2->m_Items + lVar6 + -0x20);
      uVar4 = uVar4 + 1;
      lVar6 = lVar6 + 4;
    }
    FUN_1802b5700();
    pcVar3 = (code *)swi(3);
    iVar5 = (*pcVar3)();
    return iVar5;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  iVar5 = (*pcVar3)();
  return iVar5;
}

/* ==================== CharInfo :: public Sprite GetIconSprite() { } | RVA 0x4C4240 | VA 0x1804C4240 | Ghidra 函数: CharInfo$$GetIconSprite__ICF51 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o * CharInfo__GetIconSprite__ICF51(CharInfo_o *__this,MethodInfo *method)

{
  return (__this->fields).IconSmall;
}

/* ==================== CharInfo :: public bool HasStat(StatType st) { } | RVA 0x4C4730 | VA 0x1804C4730 | Ghidra 函数: CharInfo$$HasStat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CharInfo__HasStat(CharInfo_o *__this,int32_t st,MethodInfo *method)

{
  int32_t iVar1;
  
  if (DAT_1834423cd == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_1834423cd = '\x01';
  }
  iVar1 = (__this->fields).Type;
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar1 = StatUtl__GetTimeMode(iVar1,(MethodInfo *)0x0);
  if (iVar1 == 1) {
    return st != 3;
  }
  return true;
}

/* ==================== CharInfo :: public bool HasProp(StatPropType pt) { } | RVA 0x4C4560 | VA 0x1804C4560 | Ghidra 函数: CharInfo$$HasProp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CharInfo__HasProp(CharInfo_o *__this,int32_t pt,MethodInfo *method)

{
  System_Collections_Generic_List_T__o *__this_00;
  code *pcVar1;
  undefined uVar2;
  bool bVar3;
  int32_t iVar4;
  undefined8 unaff_RDI;
  undefined8 in_R9;
  
  if (DAT_1834423ce == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_1834423ce = '\x01';
  }
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = StatUtl__IsHidden(pt,(MethodInfo *)0x0);
  if (!bVar3) {
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar4 = StatUtl__GetScalingStat(pt,(MethodInfo *)0x0);
    bVar3 = CharInfo__HasStat(__this,iVar4,(MethodInfo *)0x0);
    if (bVar3) {
      switch(pt) {
      case 1:
        bVar3 = CharInfo__HasProp(__this,0xd,(MethodInfo *)0x0);
        return !bVar3;
      case 2:
      case 3:
        bVar3 = CharInfo__HasProp(__this,0xb,(MethodInfo *)0x0);
        if ((!bVar3) && (bVar3 = CharInfo__HasProp(__this,0xd,(MethodInfo *)0x0), !bVar3)) {
          bVar3 = CharInfo__HasProp(__this,0x1a,(MethodInfo *)0x0);
          return !bVar3;
        }
        break;
      case 4:
        bVar3 = CharInfo__HasProp(__this,0xb,(MethodInfo *)0x0);
        if (!bVar3) {
          if (DAT_1834423d0 == '\0') {
            FUN_1802b54c0(&Method_System_Collections_Generic_List<CharProp>_Contains__,3,0,in_R9,
                          unaff_RDI);
            DAT_1834423d0 = '\x01';
          }
          __this_00 = (System_Collections_Generic_List_T__o *)(__this->fields).Props;
          if (__this_00 != (System_Collections_Generic_List_T__o *)0x0) {
            bVar3 = System_Collections_Generic_List<Int32Enum>__Contains
                              (__this_00,3,
                               (MethodInfo_13B16A0 *)
                               Method_System_Collections_Generic_List<CharProp>_Contains__);
            return bVar3;
          }
          FUN_1802b5710();
          pcVar1 = (code *)swi(3);
          uVar2 = (*pcVar1)();
          return (bool)uVar2;
        }
      default:
        return true;
      case 9:
        bVar3 = CharInfo__HasProp(__this,10,(MethodInfo *)0x0);
        if (!bVar3) {
          iVar4 = (__this->fields).Type;
          if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          iVar4 = StatUtl__GetTimeMode(iVar4,(MethodInfo *)0x0);
          return iVar4 != 1;
        }
      }
    }
  }
  return false;
}

/* ==================== CharInfo :: public float GetBallDamageMult() { } | RVA 0x4C40C0 | VA 0x1804C40C0 | Ghidra 函数: CharInfo$$GetBallDamageMult ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CharInfo__GetBallDamageMult(CharInfo_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_T__o *__this_00;
  code *pcVar1;
  bool bVar2;
  float fVar3;
  
  fVar3 = 1.0;
  if (DAT_1834423d0 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharProp>_Contains__);
    DAT_1834423d0 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_T__o *)(__this->fields).Props;
  if (__this_00 != (System_Collections_Generic_List_T__o *)0x0) {
    bVar2 = System_Collections_Generic_List<Int32Enum>__Contains
                      (__this_00,2,
                       (MethodInfo_13B16A0 *)
                       Method_System_Collections_Generic_List<CharProp>_Contains__);
    if (bVar2) {
      fVar3 = 0.5;
    }
    return fVar3;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  fVar3 = (float)(*pcVar1)();
  return fVar3;
}

/* ==================== CharInfo :: public float GetLaunchSpeedMult() { } | RVA 0x4C4360 | VA 0x1804C4360 | Ghidra 函数: CharInfo$$GetLaunchSpeedMult ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CharInfo__GetLaunchSpeedMult(CharInfo_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_CharProp__o *pSVar1;
  System_Collections_Generic_List_int__o *__this_00;
  code *pcVar2;
  int32_t iVar3;
  int index;
  float fVar4;
  
  if (DAT_1834423cf == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharProp>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharProp>_get_Item__);
    DAT_1834423cf = '\x01';
  }
  index = 0;
  pSVar1 = (__this->fields).Props;
  while (pSVar1 != (System_Collections_Generic_List_CharProp__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return 1.0;
    }
    __this_00 = (System_Collections_Generic_List_int__o *)(__this->fields).Props;
    if (__this_00 == (System_Collections_Generic_List_int__o *)0x0) break;
    iVar3 = System_Collections_Generic_List<int>__get_Item
                      (__this_00,index,
                       (MethodInfo_1382E30 *)
                       Method_System_Collections_Generic_List<CharProp>_get_Item__);
    if ((iVar3 == 3) || (iVar3 == 4)) {
      return 0.5;
    }
    if ((iVar3 != 5) && (iVar3 == 6)) {
      return 2.0;
    }
    index = index + 1;
    pSVar1 = (__this->fields).Props;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar4 = (float)(*pcVar2)();
  return fVar4;
}

/* ==================== CharInfo :: public float GetFireRateMult() { } | RVA 0x4C4170 | VA 0x1804C4170 | Ghidra 函数: CharInfo$$GetFireRateMult__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CharInfo__GetFireRateMult__ICF4(CharInfo_o *__this,MethodInfo *method)

{
  return 1.0;
}

/* ==================== CharInfo :: public float GetReloadTimeMult() { } | RVA 0x4C4490 | VA 0x1804C4490 | Ghidra 函数: CharInfo$$GetReloadTimeMult ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CharInfo__GetReloadTimeMult(CharInfo_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_T__o *__this_00;
  code *pcVar1;
  bool bVar2;
  float fVar3;
  
  if (DAT_1834423d0 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharProp>_Contains__);
    DAT_1834423d0 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_T__o *)(__this->fields).Props;
  if (__this_00 != (System_Collections_Generic_List_T__o *)0x0) {
    bVar2 = System_Collections_Generic_List<Int32Enum>__Contains
                      (__this_00,3,
                       (MethodInfo_13B16A0 *)
                       Method_System_Collections_Generic_List<CharProp>_Contains__);
    if (!bVar2) {
      return 1.0;
    }
    return 2.0;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  fVar3 = (float)(*pcVar1)();
  return fVar3;
}

/* ==================== CharInfo :: public bool HasProp(CharProp prop) { } | RVA 0x4C4500 | VA 0x1804C4500 | Ghidra 函数: CharInfo$$HasProp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CharInfo__HasProp(CharInfo_o *__this,int32_t prop,MethodInfo *method)

{
  System_Collections_Generic_List_T__o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_1834423d0 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharProp>_Contains__);
    DAT_1834423d0 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_T__o *)(__this->fields).Props;
  if (__this_00 != (System_Collections_Generic_List_T__o *)0x0) {
    bVar2 = System_Collections_Generic_List<Int32Enum>__Contains
                      (__this_00,prop,
                       (MethodInfo_13B16A0 *)
                       Method_System_Collections_Generic_List<CharProp>_Contains__);
    return bVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}

/* ==================== CharInfo :: public Sprite GetIcon() { } | RVA 0x4C4250 | VA 0x1804C4250 | Ghidra 函数: CharInfo$$GetIcon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o * CharInfo__GetIcon(CharInfo_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  IconMgr_o *pIVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Sprite_o *pUVar4;
  
  if (DAT_1834423d1 == '\0') {
    FUN_1802b54c0(&IconMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834423d1 = '\x01';
  }
  x = (UnityEngine_Object_o *)(__this->fields).Icon;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    return (__this->fields).Icon;
  }
  pIVar1 = IconMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (IconMgr_o *)0x0) {
    return (pIVar1->fields).SprCharPortrait;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pUVar4 = (UnityEngine_Sprite_o *)(*pcVar2)();
  return pUVar4;
}

/* ==================== CharInfo :: private bool CanCombinePropInternal(CharProp p1, CharProp p2) { } | RVA 0x4C3B10 | VA 0x1804C3B10 | Ghidra 函数: CharInfo$$CanCombinePropInternal ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CharInfo__CanCombinePropInternal(CharInfo_o *__this,int32_t p1,int32_t p2,MethodInfo *method)

{
  switch(p1) {
  case 2:
    return p2 != 0xf;
  case 3:
    if (p2 != 7) {
      return p2 != 0xc;
    }
    break;
  case 4:
    if (p2 != 3) {
code_r0x0001804c3b6d:
      return p2 != 7;
    }
    break;
  case 5:
    if (p2 != 7) {
      return p2 != 3;
    }
    break;
  case 6:
  case 7:
  case 8:
  case 9:
  case 0xb:
    return true;
  case 10:
    return p2 != 2;
  case 0xc:
    if (p2 != 5) goto code_r0x0001804c3b6d;
    break;
  default:
    if (p1 == 0x11) {
LAB_1804c3b7a:
      return p2 != 4;
    }
    if (p1 == 0x16) {
      return p2 != 0xe;
    }
    if (p1 == 0x17) {
      return true;
    }
    if (p1 == 0x18) {
      if ((0x17 < (uint)p2) || ((0x8694bcU >> (p2 & 0x1fU) & 1) == 0)) {
        return p2 != 0x14;
      }
    }
    else {
      if (p1 == 0x19) {
        if (p2 == 0x10) {
          return false;
        }
        goto LAB_1804c3b7a;
      }
      if (p1 != 0x1a) {
        return true;
      }
      if (p2 != 10) {
        return p2 != 0xb;
      }
    }
  }
  return false;
}

/* ==================== CharInfo :: private bool CanCombineProp(CharProp p1, CharProp p2) { } | RVA 0x4C3C10 | VA 0x1804C3C10 | Ghidra 函数: CharInfo$$CanCombineProp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CharInfo__CanCombineProp(CharInfo_o *__this,int32_t p1,int32_t p2,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = CharInfo__CanCombinePropInternal(__this,p1,p2,(MethodInfo *)0x0);
  if (!bVar1) {
    return bVar1;
  }
  bVar1 = CharInfo__CanCombinePropInternal(__this,p2,p1,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== CharInfo :: private bool CanCombineCharsInternal(CharType c1, CharType c2) { } | RVA 0x4C39A0 | VA 0x1804C39A0 | Ghidra 函数: CharInfo$$CanCombineCharsInternal ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CharInfo__CanCombineCharsInternal(CharInfo_o *__this,int32_t c1,int32_t c2,MethodInfo *method)

{
  bool bVar1;
  
  if (c1 < 7) {
    if (c1 != 2) {
      if (c1 != 6) {
        return true;
      }
      bVar1 = c2 == 0x14;
LAB_1804c3a0a:
      if (bVar1) {
        return false;
      }
      return c2 != 0x1a;
    }
  }
  else {
    if (c1 == 0xc) {
      return c2 != 0x13;
    }
    if (c1 == 0xd) {
      return true;
    }
    if (c1 != 0xe) {
      if (c1 == 0xf) {
        if (c2 == 0xc) {
          return false;
        }
        if (c2 == 7) {
          return false;
        }
        return c2 != 0xb;
      }
      if (c1 != 0x10) {
        if (c1 == 0x16) {
          return false;
        }
        if (c1 != 0x17) {
          return true;
        }
        bVar1 = (c2 - 0x11U & 0xfffffff7) == 0;
        goto LAB_1804c3a0a;
      }
    }
  }
  return c2 != 6;
}

/* ==================== CharInfo :: private bool CanCombineChars(CharType c1, CharType c2) { } | RVA 0x4C3A20 | VA 0x1804C3A20 | Ghidra 函数: CharInfo$$CanCombineChars ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CharInfo__CanCombineChars(CharInfo_o *__this,int32_t c1,int32_t c2,MethodInfo *method)

{
  bool bVar1;
  
  if (c1 < 7) {
    if (c1 == 2) goto LAB_1804c3a76;
    if (c1 != 6) goto LAB_1804c3a92;
    bVar1 = c2 == 0x14;
LAB_1804c3a85:
    if (bVar1) {
      return false;
    }
    bVar1 = c2 == 0x1a;
LAB_1804c3a8b:
    if (bVar1) {
      return false;
    }
  }
  else {
    if (c1 == 0xc) {
      bVar1 = c2 == 0x13;
      goto LAB_1804c3a8b;
    }
    if (c1 != 0xd) {
      if (c1 != 0xe) {
        if (c1 == 0xf) {
          if (c2 == 0xc) {
            return false;
          }
          if (c2 == 7) {
            return false;
          }
          bVar1 = c2 == 0xb;
          goto LAB_1804c3a8b;
        }
        if (c1 != 0x10) {
          if (c1 == 0x16) {
            return false;
          }
          if (c1 == 0x17) {
            bVar1 = (c2 - 0x11U & 0xfffffff7) == 0;
            goto LAB_1804c3a85;
          }
          goto LAB_1804c3a92;
        }
      }
LAB_1804c3a76:
      bVar1 = c2 == 6;
      goto LAB_1804c3a8b;
    }
  }
LAB_1804c3a92:
  if (c2 < 7) {
    if (c2 != 2) {
      if (c2 != 6) {
        return true;
      }
      bVar1 = c1 == 0x14;
LAB_1804c3ac8:
      if (bVar1) {
        return false;
      }
      return c1 != 0x1a;
    }
  }
  else {
    if (c2 == 0xc) {
      return c1 != 0x13;
    }
    if (c2 == 0xd) {
      return true;
    }
    if (c2 != 0xe) {
      if (c2 == 0xf) {
        if (c1 == 0xc) {
          return false;
        }
        if (c1 == 7) {
          return false;
        }
        return c1 != 0xb;
      }
      if (c2 != 0x10) {
        if (c2 == 0x16) {
          return false;
        }
        if (c2 != 0x17) {
          return true;
        }
        bVar1 = (c1 - 0x11U & 0xfffffff7) == 0;
        goto LAB_1804c3ac8;
      }
    }
  }
  return c1 != 6;
}

/* ==================== CharInfo :: public bool CanCombine(CharInfo inf) { } | RVA 0x4C3C70 | VA 0x1804C3C70 | Ghidra 函数: CharInfo$$CanCombine ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CharInfo__CanCombine(CharInfo_o *__this,CharInfo_o *inf,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  System_Collections_Generic_List_CharProp__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  int32_t iVar6;
  int32_t iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  if (DAT_1834423d2 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharProp>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharProp>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_1834423d2 = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)inf,(MethodInfo *)0x0);
  if (!bVar4) {
    iVar10 = (__this->fields).Type;
    iVar9 = 1;
    if (iVar10 == 0xb) {
      iVar8 = 1;
    }
    else if (iVar10 == 0x13) {
      iVar8 = 2;
    }
    else {
      iVar8 = 0;
      if (iVar10 == 0x17) {
        iVar8 = 3;
      }
    }
    if (inf == (CharInfo_o *)0x0) {
LAB_1804c3e70:
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      uVar5 = (*pcVar3)();
      return (bool)uVar5;
    }
    iVar10 = (inf->fields).Type;
    if (iVar10 != 0xb) {
      if (iVar10 == 0x13) {
        iVar9 = 2;
      }
      else {
        iVar9 = 0;
        if (iVar10 == 0x17) {
          iVar9 = 3;
        }
      }
    }
    if (((iVar8 == iVar9) || (iVar8 == 0)) || (iVar9 == 0)) {
      iVar6 = (__this->fields).Type;
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar6 = StatUtl__GetTimeMode(iVar6,(MethodInfo *)0x0);
      iVar7 = StatUtl__GetTimeMode((inf->fields).Type,(MethodInfo *)0x0);
      if (((iVar6 == iVar7) || (iVar6 == 0)) || (iVar7 == 0)) {
        pSVar1 = (System_Collections_Generic_List_int__o *)(__this->fields).Props;
        iVar10 = 0;
        while (pSVar1 != (System_Collections_Generic_List_int__o *)0x0) {
          if ((pSVar1->fields)._size <= iVar10) {
            bVar4 = CharInfo__CanCombineChars
                              (__this,(__this->fields).Type,(inf->fields).Type,(MethodInfo *)0x0);
            if (!bVar4) {
              return false;
            }
            return true;
          }
          iVar9 = 0;
          while( true ) {
            pSVar2 = (inf->fields).Props;
            if (pSVar2 == (System_Collections_Generic_List_CharProp__o *)0x0) goto LAB_1804c3e70;
            pSVar1 = (System_Collections_Generic_List_int__o *)(__this->fields).Props;
            if ((pSVar2->fields)._size <= iVar9) break;
            if (pSVar1 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1804c3e70;
            iVar6 = System_Collections_Generic_List<int>__get_Item
                              (pSVar1,iVar10,
                               (MethodInfo_1382E30 *)
                               Method_System_Collections_Generic_List<CharProp>_get_Item__);
            pSVar1 = (System_Collections_Generic_List_int__o *)(inf->fields).Props;
            if (pSVar1 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1804c3e70;
            iVar7 = System_Collections_Generic_List<int>__get_Item
                              (pSVar1,iVar9,
                               (MethodInfo_1382E30 *)
                               Method_System_Collections_Generic_List<CharProp>_get_Item__);
            bVar4 = CharInfo__CanCombineProp(__this,iVar6,iVar7,(MethodInfo *)0x0);
            if (!bVar4) {
              return false;
            }
            iVar9 = iVar9 + 1;
          }
          iVar10 = iVar10 + 1;
        }
        goto LAB_1804c3e70;
      }
    }
  }
  return false;
}

/* ==================== CharInfo :: public Sprite GetComboIcon(int idx) { } | RVA 0x4C4130 | VA 0x1804C4130 | Ghidra 函数: CharInfo$$GetComboIcon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o * CharInfo__GetComboIcon(CharInfo_o *__this,int32_t idx,MethodInfo *method)

{
  UnityEngine_Sprite_array *pUVar1;
  code *pcVar2;
  UnityEngine_Sprite_o *pUVar3;
  
  pUVar1 = (__this->fields).MatchmadeIcons;
  if (pUVar1 == (UnityEngine_Sprite_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    pUVar3 = (UnityEngine_Sprite_o *)(*pcVar2)();
    return pUVar3;
  }
  if ((int)*(uint *)&pUVar1->max_length <= idx) {
    return (__this->fields).Icon;
  }
  if ((uint)idx < *(uint *)&pUVar1->max_length) {
    return pUVar1->m_Items[idx];
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  pUVar3 = (UnityEngine_Sprite_o *)(*pcVar2)();
  return pUVar3;
}

/* ==================== CharInfo :: public bool IncludeInGame() { } | RVA 0x4C47A0 | VA 0x1804C47A0 | Ghidra 函数: CharInfo$$IncludeInGame ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CharInfo__IncludeInGame(CharInfo_o *__this,MethodInfo *method)

{
  TwitchMgr_o *pTVar1;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  
  if (DAT_1834423d3 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0();
    DAT_1834423d3 = '\x01';
  }
  if ((__this->fields).Type != 0x16) {
    bVar3 = (__this->fields).IsInGame;
    if ((__this->fields).DLCVersion < 1) {
      if (bVar3 != false) {
        if ((__this->fields).MinVersion < 4) {
          return true;
        }
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
        }
        return PlayerPrefsMgr_TypeInfo->static_fields->sCheatShowPostLaunch;
      }
    }
    else if (bVar3 != false) {
      bVar3 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0,(MethodInfo *)0x0);
      return bVar3;
    }
    return false;
  }
  if (*(int *)&(TwitchMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(TwitchMgr_TypeInfo);
  }
  pTVar1 = TwitchMgr_TypeInfo->static_fields->I;
  if (pTVar1 != (TwitchMgr_o *)0x0) {
    return (pTVar1->fields).IsAuthed;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar4 = (*pcVar2)();
  return (bool)uVar4;
}

/* ==================== CharInfo :: public void .ctor() { } | RVA 0x4C4940 | VA 0x1804C4940 | Ghidra 函数: CharInfo$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharInfo___ctor(CharInfo_o *__this,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  System_Single_array *pSVar2;
  
  if (DAT_1834423d4 == '\0') {
    FUN_1802b54c0(&int___TypeInfo);
    FUN_1802b54c0(&float___TypeInfo);
    DAT_1834423d4 = '\x01';
  }
  (__this->fields).IsInGame = true;
  (__this->fields).WidgetOverlaySize.fields.x = 72.0;
  (__this->fields).WidgetOverlaySize.fields.y = 188.0;
  (__this->fields).WidgetXPSize.fields.x = 11.0;
  (__this->fields).WidgetXPSize.fields.y = 113.0;
  (__this->fields).WidgetXPPos.fields.x = 2.0;
  (__this->fields).WidgetXPPos.fields.y = 44.0;
  pSVar1 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,6);
  (__this->fields).Stats = pSVar1;
  thunk_FUN_180331db0(&(__this->fields).Stats,pSVar1);
  pSVar2 = (System_Single_array *)FUN_1802b4870(float___TypeInfo,6);
  (__this->fields).BattleStatWeights = pSVar2;
  thunk_FUN_180331db0(&(__this->fields).BattleStatWeights);
  ListBtnViz___ctor__ICF42((ListBtnViz_o *)__this,(MethodInfo *)0x0);
  return;
}
