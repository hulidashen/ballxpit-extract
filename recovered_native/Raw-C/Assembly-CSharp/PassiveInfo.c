/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PassiveInfo :: public override void GenerateSlug() { } | RVA 0x4D3450 | VA 0x1804D3450 | Ghidra 函数: PassiveInfo$$GenerateSlug ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PassiveInfo__GenerateSlug(PassiveInfo_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  if (DAT_183442466 == '\0') {
    FUN_1802b54c0(&PassiveType_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4052);
    DAT_183442466 = '\x01';
  }
  SStack_28.klass = (System_Enum_c *)PassiveType_TypeInfo;
  iStack_18 = (__this->fields).Type;
  SStack_28.monitor = (void *)0xffffffffffffffff;
  pSVar2 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
  if (pSVar2 != (System_String_o *)0x0) {
    pSVar2 = System_String__Substring(pSVar2,1,(MethodInfo *)0x0);
    if (pSVar2 != (System_String_o *)0x0) {
      pSVar2 = System_String__ToLower(pSVar2,(MethodInfo *)0x0);
      pSVar2 = System_String__Concat(StringLiteral_4052,pSVar2,(MethodInfo *)0x0);
      (__this->fields).super.Slug = pSVar2;
      thunk_FUN_180331db0(&(__this->fields).super.Slug,pSVar2);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PassiveInfo :: public override UpgradeType GetUpgradeType() { } | RVA 0x4D3620 | VA 0x1804D3620 | Ghidra 函数: PassiveInfo$$GetUpgradeType__ICF152 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PassiveInfo__GetUpgradeType__ICF152(PassiveInfo_o *__this,MethodInfo *method)

{
  return 1;
}

/* ==================== PassiveInfo :: public override int GetIdx() { } | RVA 0x4C9240 | VA 0x1804C9240 | Ghidra 函数: PetInfo$$GetIdx__ICF8 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PetInfo__GetIdx__ICF8(PetInfo_o *__this,MethodInfo *method)

{
  return (__this->fields).Type;
}

/* ==================== PassiveInfo :: public override PassiveInfo ToPassive() { } | RVA 0x4C9B20 | VA 0x1804C9B20 | Ghidra 函数: SR$$GetString__ICF90 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * SR__GetString__ICF90(System_String_o *name,MethodInfo *method)

{
  return name;
}

/* ==================== PassiveInfo :: public override int GetPropertyByLvl(PropertyType pt, int lvl, int defaultVal = 0) { } | RVA 0x4D3550 | VA 0x1804D3550 | Ghidra 函数: PassiveInfo$$GetPropertyByLvl ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PassiveInfo__GetPropertyByLvl
                  (PassiveInfo_o *__this,int32_t pt,int32_t lvl,int32_t defaultVal,
                  MethodInfo *method)

{
  int32_t iVar1;
  
  if (-1 < lvl) {
    iVar1 = UpgradeInfo__GetPropertyByLvl
                      ((UpgradeInfo_o *)__this,pt,lvl,defaultVal,(MethodInfo *)0x0);
    return iVar1;
  }
  return 0;
}

/* ==================== PassiveInfo :: public override void ApplyIcon(Image img) { } | RVA 0x4D2540 | VA 0x1804D2540 | Ghidra 函数: PassiveInfo$$ApplyIcon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PassiveInfo__ApplyIcon(PassiveInfo_o *__this,UnityEngine_UI_Image_o *img,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  Il2CppMethodPointer pIVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Sprite_o *value;
  
  if (DAT_183442467 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442467 = '\x01';
  }
  x = (UnityEngine_Object_o *)(__this->fields).super.Icon;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (img != (UnityEngine_UI_Image_o *)0x0) {
    pIVar1 = (img->klass->vtable)._23_set_color.methodPtr;
    if (bVar3) {
      (*pIVar1)(img);
      value = (__this->fields).super.Icon;
    }
    else {
      (*pIVar1)();
      value = (UnityEngine_Sprite_o *)0x0;
    }
    UnityEngine_UI_Image__set_sprite(img,value,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PassiveInfo :: public string GetComboDescSlug() { } | RVA 0x4D3500 | VA 0x1804D3500 | Ghidra 函数: PassiveInfo$$GetComboDescSlug ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * PassiveInfo__GetComboDescSlug(PassiveInfo_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (DAT_183442468 == '\0') {
    FUN_1802b54c0(&StringLiteral_2986);
    FUN_1802b54c0(&StringLiteral_17231);
    DAT_183442468 = '\x01';
  }
  pSVar1 = System_String__Concat
                     (StringLiteral_2986,(__this->fields).super.Slug,StringLiteral_17231,
                      (MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== PassiveInfo :: public override void ExportLoc(LanguageSourceAsset loc) { } | RVA 0x4D3440 | VA 0x1804D3440 | Ghidra 函数: PassiveInfo$$ExportLoc ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PassiveInfo__ExportLoc
               (PassiveInfo_o *__this,I2_Loc_LanguageSourceAsset_o *loc,MethodInfo *method)

{
  UpgradeInfo__ExportLoc((UpgradeInfo_o *)__this,loc,(MethodInfo *)0x0);
  return;
}

/* ==================== PassiveInfo :: public override LevelType GetRequiredLevel() { } | RVA 0x4D3570 | VA 0x1804D3570 | Ghidra 函数: PassiveInfo$$GetRequiredLevel ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PassiveInfo__GetRequiredLevel(PassiveInfo_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).Type;
  if (iVar1 == 8) {
LAB_1804d35d0:
    return 3;
  }
  if (iVar1 != 9) {
    switch(iVar1) {
    case 0x12:
    case 0x20:
      break;
    case 0x13:
    case 0x1d:
      goto LAB_1804d35d0;
    case 0x14:
    case 0x2e:
    case 0x34:
      return 7;
    case 0x15:
    case 0x1f:
    case 0x28:
      return 2;
    default:
      return 0xc;
    case 0x21:
    case 0x2c:
    case 0x35:
      return 0;
    case 0x27:
    case 0x29:
    case 0x33:
      return 4;
    case 0x2a:
    case 0x30:
    case 0x32:
      return 6;
    }
  }
  return 1;
}

/* ==================== PassiveInfo :: public override bool IncludeInGame() { } | RVA 0x4C9A70 | VA 0x1804C9A70 | Ghidra 函数: HeroInfo$$IncludeInGame__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HeroInfo__IncludeInGame__ICF2(HeroInfo_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = UpgradeInfo__IncludeInGame((UpgradeInfo_o *)__this,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== PassiveInfo :: public bool IsUnlocked() { } | RVA 0x4D3680 | VA 0x1804D3680 | Ghidra 函数: PassiveInfo$$IsUnlocked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PassiveInfo__IsUnlocked(PassiveInfo_o *__this,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  LevelData_array *pLVar2;
  code *pcVar3;
  undefined uVar4;
  uint uVar5;
  
  if (DAT_183442469 == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183442469 = '\x01';
  }
  uVar5 = (*(__this->klass->vtable)._18_GetRequiredLevel.methodPtr)
                    (__this,(__this->klass->vtable)._18_GetRequiredLevel.method);
  if (uVar5 == 0xc) {
    return true;
  }
  pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
  if ((pMVar1 != (MetaSaveData_o *)0x0) &&
     (pLVar2 = (pMVar1->fields).LvlData, pLVar2 != (LevelData_array *)0x0)) {
    if (*(uint *)&pLVar2->max_length <= uVar5) {
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      uVar4 = (*pcVar3)();
      return (bool)uVar4;
    }
    if (pLVar2->m_Items[(int)uVar5] != (LevelData_o *)0x0) {
      return (pLVar2->m_Items[(int)uVar5]->fields).DidComplete != false;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== PassiveInfo :: public bool CanBeUsed(CharType ct) { } | RVA 0x4D30A0 | VA 0x1804D30A0 | Ghidra 函数: PassiveInfo$$CanBeUsed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PassiveInfo__CanBeUsed(PassiveInfo_o *__this,int32_t ct,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  int iVar6;
  PassiveInfo_o *__this_00;
  uint uVar7;
  longlong lVar8;
  UpgradeInfo_array_array *pUVar9;
  uint uVar10;
  longlong lVar11;
  
  switch((__this->fields).Type) {
  case 0x48:
    return ct == 0;
  case 0x49:
    return ct == 1;
  case 0x4a:
    return ct == 2;
  case 0x4b:
    return ct == 8;
  case 0x4c:
    return ct == 0xc;
  case 0x4d:
    return ct == 0xb;
  case 0x4e:
    return ct == 0x11;
  case 0x4f:
    return ct == 7;
  case 0x50:
    return ct == 10;
  case 0x51:
    return ct == 0x10;
  case 0x52:
    return ct == 0xf;
  case 0x53:
    return ct == 0xd;
  case 0x54:
    return ct == 0xe;
  case 0x55:
    return ct == 3;
  case 0x56:
    return ct == 4;
  case 0x57:
    if (ct != 0x1a) {
      return ct == 0x14;
    }
    break;
  case 0x58:
    return ct == 0x17;
  case 0x59:
code_r0x0001804d321d:
    return ct == 0x18;
  case 0x5a:
    return ct == 0x19;
  case 0x5b:
    return ct == 0x1b;
  case 0x5c:
    return ct == 0x1c;
  case 0x5d:
    return ct == 0x1d;
  case 0x5e:
    return ct == 0x1e;
  default:
    pUVar9 = (__this->fields).super.MergeComponents;
    if (pUVar9 == (UpgradeInfo_array_array *)0x0) {
LAB_1804d335a:
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      uVar5 = (*pcVar3)();
      return (bool)uVar5;
    }
    if (pUVar9->max_length == 0) {
      return true;
    }
    pUVar9 = (__this->fields).super.MergeComponents;
    uVar10 = 0;
    lVar11 = 0x20;
LAB_1804d3271:
    if (*(int *)&pUVar9->max_length <= (int)uVar10) {
      return true;
    }
    uVar7 = 0;
    lVar8 = 0x20;
    do {
      pUVar9 = (__this->fields).super.MergeComponents;
      if (pUVar9 == (UpgradeInfo_array_array *)0x0) goto LAB_1804d335a;
      if (*(uint *)&pUVar9->max_length <= uVar10) {
LAB_1804d3360:
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        uVar5 = (*pcVar3)();
        return (bool)uVar5;
      }
      lVar1 = *(longlong *)((longlong)pUVar9->m_Items + lVar11 + -0x20);
      if (lVar1 == 0) goto LAB_1804d335a;
      if ((int)*(uint *)(lVar1 + 0x18) <= (int)uVar7) goto LAB_1804d3324;
      if (*(uint *)(lVar1 + 0x18) <= uVar7) goto LAB_1804d3360;
      plVar2 = *(longlong **)(lVar8 + lVar1);
      if (plVar2 == (longlong *)0x0) goto LAB_1804d335a;
      iVar6 = (**(code **)(*plVar2 + 0x1c8))(plVar2,*(undefined8 *)(*plVar2 + 0x1d0));
      if (iVar6 == 1) {
        __this_00 = (PassiveInfo_o *)
                    (**(code **)(*plVar2 + 0x1e8))(plVar2,*(undefined8 *)(*plVar2 + 0x1f0));
        if (__this_00 == (PassiveInfo_o *)0x0) goto LAB_1804d335a;
        bVar4 = PassiveInfo__CanBeUsed(__this_00,ct,(MethodInfo *)0x0);
        if (!bVar4) {
          return false;
        }
      }
      uVar7 = uVar7 + 1;
      lVar8 = lVar8 + 8;
    } while( true );
  case 0x6f:
    if (ct != 0xf) goto code_r0x0001804d321d;
  }
  return true;
LAB_1804d3324:
  uVar10 = uVar10 + 1;
  lVar11 = lVar11 + 8;
  goto LAB_1804d3271;
}

/* ==================== PassiveInfo :: public bool IsCharSpecific() { } | RVA 0x4D3630 | VA 0x1804D3630 | Ghidra 函数: PassiveInfo$$IsCharSpecific ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PassiveInfo__IsCharSpecific(PassiveInfo_o *__this,MethodInfo *method)

{
  bool bVar1;
  int ct;
  
  ct = 0;
  do {
    bVar1 = PassiveInfo__CanBeUsed(__this,ct,(MethodInfo *)0x0);
    if (!bVar1) {
      return true;
    }
    ct = ct + 1;
  } while (ct < 0x1f);
  return false;
}

/* ==================== PassiveInfo :: public bool CanBeUsed() { } | RVA 0x4D2610 | VA 0x1804D2610 | Ghidra 函数: PassiveInfo$$CanBeUsed ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PassiveInfo__CanBeUsed(PassiveInfo_o *__this,MethodInfo *method)

{
  InfoDB_o *pIVar1;
  CharInfo_array *pCVar2;
  MetaSaveData_o *pMVar3;
  LevelData_array *pLVar4;
  UpgradeMgr_o *pUVar5;
  System_Collections_Generic_List_PassiveInst__o *pSVar6;
  System_Collections_Generic_List_CharType__o *pSVar7;
  System_Collections_Generic_List_int__o *pSVar8;
  System_Collections_Generic_List_HeroInst__o *pSVar9;
  code *pcVar10;
  char cVar11;
  bool bVar12;
  undefined uVar13;
  uint uVar14;
  int32_t iVar15;
  int iVar16;
  int64_t iVar17;
  System_Collections_Generic_IEnumerable_StatusEffectType__o *pSVar18;
  HeroInst_o *pHVar19;
  System_Collections_Generic_IEnumerable_BallSpecialType__o *pSVar20;
  CharBattleInst_o *pCVar21;
  BattleSaveData_o *pBVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  longlong lStack_40;
  longlong lStack_38;
  undefined *puStack_30;
  longlong *plStack_28;
  longlong *plStack_20;
  
  if (DAT_18344246a == '\0') {
    puStack_30 = (undefined *)0x1804d262e;
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    puStack_30 = (undefined *)0x1804d263a;
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    puStack_30 = (undefined *)0x1804d2646;
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
    puStack_30 = (undefined *)0x1804d2652;
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Count__);
    puStack_30 = (undefined *)0x1804d265e;
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
    puStack_30 = (undefined *)0x1804d266a;
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
    puStack_30 = (undefined *)0x1804d2676;
    FUN_1802b54c0(&StatUtl_TypeInfo);
    puStack_30 = (undefined *)0x1804d2682;
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_18344246a = '\x01';
  }
  puStack_30 = (undefined *)0x1804d26a4;
  cVar11 = (*(__this->klass->vtable)._19_IncludeInGame.methodPtr)
                     (__this,(__this->klass->vtable)._19_IncludeInGame.method);
  if (cVar11 == '\0') {
    return false;
  }
  if (DAT_183442469 == '\0') {
    puStack_30 = (undefined *)0x1804d26c1;
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183442469 = '\x01';
  }
  puStack_30 = (undefined *)0x1804d26de;
  uVar14 = (*(__this->klass->vtable)._18_GetRequiredLevel.methodPtr)
                     (__this,(__this->klass->vtable)._18_GetRequiredLevel.method);
  if (uVar14 != 0xc) {
    pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
    if ((pMVar3 == (MetaSaveData_o *)0x0) ||
       (pLVar4 = (pMVar3->fields).LvlData, pLVar4 == (LevelData_array *)0x0)) goto LAB_1804d300b;
    if (*(uint *)&pLVar4->max_length <= uVar14) {
      puStack_30 = (undefined *)0x1804d300a;
      FUN_1802b5700();
      pcVar10 = (code *)swi(3);
      uVar13 = (*pcVar10)();
      return (bool)uVar13;
    }
    if (pLVar4->m_Items[(int)uVar14] == (LevelData_o *)0x0) goto LAB_1804d300b;
    if ((pLVar4->m_Items[(int)uVar14]->fields).DidComplete == false) {
      return false;
    }
  }
  pCVar21 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar21 == (CharBattleInst_o *)0x0) goto LAB_1804d300b;
  puStack_30 = (undefined *)0x1804d2753;
  bVar12 = CharBattleInst__HasProp(pCVar21,0xd,(MethodInfo *)0x0);
  if (bVar12) {
    iVar23 = (__this->fields).Type;
    if (iVar23 < 0x23) {
      if (iVar23 < 7) {
        bVar12 = (iVar23 - 4U & 0xfffffffd) == 0;
      }
      else {
        if (iVar23 == 0xd) {
          return false;
        }
        switch(iVar23) {
        case 0x11:
        case 0x16:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1d:
          return false;
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x17:
        case 0x1c:
          goto LAB_1804d27c7;
        default:
          bVar12 = iVar23 == 0x22;
        }
      }
    }
    else {
      if (0x2f < iVar23) {
        if (iVar23 == 0x34) {
          return false;
        }
        if (iVar23 == 0x41) {
          return false;
        }
        if (iVar23 == 0x45) {
          return false;
        }
        goto LAB_1804d27c7;
      }
      bVar12 = (iVar23 - 0x2bU & 0xfffffffb) == 0;
    }
    if (bVar12) {
      return false;
    }
  }
LAB_1804d27c7:
  pCVar21 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar21 == (CharBattleInst_o *)0x0) goto LAB_1804d300b;
  puStack_30 = (undefined *)0x1804d27e8;
  iVar15 = CharBattleInst__GetTimeMode(pCVar21,(MethodInfo *)0x0);
  if (iVar15 == 1) {
    iVar23 = (__this->fields).Type;
    if (iVar23 < 0x12) {
      if (iVar23 == 5) {
        return false;
      }
      if (iVar23 == 0x11) {
        return false;
      }
    }
    else {
      if (iVar23 == 0x2a) {
        return false;
      }
      if (iVar23 == 0x36) {
        return false;
      }
    }
  }
  pCVar21 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar21 == (CharBattleInst_o *)0x0) goto LAB_1804d300b;
  puStack_30 = (undefined *)0x1804d2848;
  bVar12 = CharBattleInst__HasProp(pCVar21,6,(MethodInfo *)0x0);
  if (bVar12) {
    iVar23 = (__this->fields).Type;
    if (iVar23 == 0x24) {
      return false;
    }
    if (iVar23 == 0x36) {
      return false;
    }
  }
  pCVar21 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar21 == (CharBattleInst_o *)0x0) goto LAB_1804d300b;
  puStack_30 = (undefined *)0x1804d288b;
  bVar12 = CharBattleInst__HasProp(pCVar21,0x18,(MethodInfo *)0x0);
  if (bVar12) {
    iVar23 = (__this->fields).Type;
    if (iVar23 < 0x1e) {
      if (0xd < iVar23) {
        if (iVar23 == 0x17) {
          return false;
        }
        if (iVar23 == 0x1d) {
          return false;
        }
        goto LAB_1804d28c2;
      }
      if (iVar23 == 4) {
        return false;
      }
      if (iVar23 == 0xd) {
        return false;
      }
      goto LAB_1804d29b6;
    }
    if (0x33 < iVar23) {
      if (iVar23 == 0x36) {
        return false;
      }
      if (iVar23 == 0x45) {
        return false;
      }
      if (iVar23 == 0x5c) {
        return false;
      }
      goto LAB_1804d28c2;
    }
    if ((iVar23 - 0x2bU & 0xfffffff7) == 0) {
      return false;
    }
    iVar23 = (__this->fields).Type;
LAB_1804d28d1:
    if (iVar23 == 0x11) {
LAB_1804d2c42:
      pCVar21 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar21 != (CharBattleInst_o *)0x0) {
        puStack_30 = (undefined *)0x1804d2c69;
        bVar12 = CharBattleInst__HasProp(pCVar21,4,(MethodInfo *)0x0);
        return !bVar12;
      }
    }
    else {
      if (iVar23 == 0x17) {
        pCVar21 = CharBattleInst_TypeInfo->static_fields->I;
        if (pCVar21 != (CharBattleInst_o *)0x0) {
          puStack_30 = (undefined *)0x1804d2904;
          iVar15 = CharBattleInst__GetAimMode(pCVar21,(MethodInfo *)0x0);
          if (iVar15 == 1) {
            return false;
          }
          pCVar21 = CharBattleInst_TypeInfo->static_fields->I;
          if (pCVar21 != (CharBattleInst_o *)0x0) {
            puStack_30 = (undefined *)0x1804d2934;
            bVar12 = CharBattleInst__HasProp(pCVar21,4,(MethodInfo *)0x0);
            if (!bVar12) {
              return true;
            }
            pCVar21 = CharBattleInst_TypeInfo->static_fields->I;
            if (pCVar21 != (CharBattleInst_o *)0x0) {
              bVar12 = CharBattleInst__HasProp(pCVar21,5,(MethodInfo *)0x0);
              return bVar12;
            }
          }
        }
        goto LAB_1804d300b;
      }
      switch(iVar23) {
      case 0x21:
        if (UpgradeMgr_TypeInfo->static_fields->I != (UpgradeMgr_o *)0x0) {
          iVar23 = 2;
code_r0x0001804ec8d0:
          if (DAT_1834424b7 == '\0') {
            FUN_1802b54c0(&BattleSaveData_TypeInfo,iVar23,0);
            FUN_1802b54c0(&System_IDisposable_TypeInfo);
            FUN_1802b54c0(&System_Collections_Generic_IEnumerable<StatusEffectType>_TypeInfo);
            FUN_1802b54c0(&System_Collections_Generic_IEnumerator<StatusEffectType>_TypeInfo);
            FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
            FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
            FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
            DAT_1834424b7 = '\x01';
          }
          iVar24 = 0;
          lStack_38 = 0;
          while ((pBVar22 = BattleSaveData_TypeInfo->static_fields->I,
                 pBVar22 != (BattleSaveData_o *)0x0 &&
                 (pSVar9 = (pBVar22->fields).Heroes,
                 pSVar9 != (System_Collections_Generic_List_HeroInst__o *)0x0))) {
            if ((pSVar9->fields)._size <= iVar24) {
              return false;
            }
            pHVar19 = (HeroInst_o *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)
                                 (BattleSaveData_TypeInfo->static_fields->I->fields).Heroes,iVar24,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<HeroInst>_get_Item__);
            if ((pHVar19 == (HeroInst_o *)0x0) ||
               (pSVar18 = HeroInst__GetHitEffects(pHVar19,(MethodInfo *)0x0),
               pSVar18 == (System_Collections_Generic_IEnumerable_StatusEffectType__o *)0x0)) break;
            lStack_38 = FUN_180001de0(0,
                                      System_Collections_Generic_IEnumerable<StatusEffectType>_TypeInfo
                                      ,pSVar18);
            plStack_28 = (longlong *)0x0;
            plStack_20 = &lStack_38;
            while( true ) {
              if (lStack_38 == 0) goto LAB_1804ecac4;
              cVar11 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
              if (cVar11 == '\0') break;
              if (lStack_38 == 0) goto LAB_1804ecabe;
              iVar25 = FUN_180001de0(0,
                                     System_Collections_Generic_IEnumerator<StatusEffectType>_TypeInfo
                                    );
              if (iVar25 == iVar23) {
                if (lStack_38 != 0) {
                  FUN_180001de0(0,System_IDisposable_TypeInfo,lStack_38);
                }
                return true;
              }
            }
            if (lStack_38 != 0) {
              FUN_180001de0(0,System_IDisposable_TypeInfo,lStack_38);
            }
            iVar24 = iVar24 + 1;
          }
          FUN_1802b5710();
LAB_1804ecabe:
          FUN_1802b5710();
LAB_1804ecac4:
          FUN_1802b5710();
          FUN_1802b1490();
          pcVar10 = (code *)swi(3);
          uVar13 = (*pcVar10)();
          return (bool)uVar13;
        }
        break;
      default:
        goto LAB_1804d2ea4;
      case 0x23:
        if (UpgradeMgr_TypeInfo->static_fields->I != (UpgradeMgr_o *)0x0) {
          iVar23 = 1;
          goto code_r0x0001804ec8d0;
        }
        break;
      case 0x24:
        if (UpgradeMgr_TypeInfo->static_fields->I != (UpgradeMgr_o *)0x0) {
          iVar23 = 0;
          goto code_r0x0001804ec8d0;
        }
        break;
      case 0x27:
        goto code_r0x0001804d2ddb;
      case 0x29:
        iVar23 = 0;
        pBVar22 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar22 != (BattleSaveData_o *)0x0) {
          while (pSVar6 = (pBVar22->fields).Passives,
                pSVar6 != (System_Collections_Generic_List_PassiveInst__o *)0x0) {
            if ((pSVar6->fields)._size <= iVar23) {
              return false;
            }
            pBVar22 = BattleSaveData_TypeInfo->static_fields->I;
            if ((pBVar22 == (BattleSaveData_o *)0x0) ||
               (pSVar6 = (pBVar22->fields).Passives,
               pSVar6 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) break;
            puStack_30 = &UNK_1804d2ae6;
            iVar17 = System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar6,iVar23,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
            if (iVar17 == 0) break;
            iVar15 = *(int32_t *)(iVar17 + 0x20);
            if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
              puStack_30 = &UNK_1804d2b07;
              il2cpp_runtime_class_init();
            }
            puStack_30 = &UNK_1804d2b10;
            iVar15 = StatUtl__GetPassivePiece(iVar15,(MethodInfo *)0x0);
            puStack_30 = &UNK_1804d2b19;
            bVar12 = StatUtl__IsStoneAlly(iVar15,(MethodInfo *)0x0);
            if (bVar12) {
              return true;
            }
            iVar23 = iVar23 + 1;
            pBVar22 = BattleSaveData_TypeInfo->static_fields->I;
            if (pBVar22 == (BattleSaveData_o *)0x0) break;
          }
        }
        break;
      case 0x2b:
        goto LAB_1804d2c42;
      case 0x2c:
        pUVar5 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar5 != (UpgradeMgr_o *)0x0) {
          puStack_30 = &UNK_1804d2b6c;
          bVar12 = UpgradeMgr__HasHitEffect(pUVar5,0xb,(MethodInfo *)0x0);
          if (bVar12) {
            return true;
          }
          if (UpgradeMgr_TypeInfo->static_fields->I != (UpgradeMgr_o *)0x0) {
            iVar23 = 0x13;
            iVar24 = 0x12;
UpgradeMgr__HasSpecial:
            if (DAT_1834424b8 == '\0') {
              FUN_1802b54c0(&BattleSaveData_TypeInfo,iVar23,iVar24,0);
              FUN_1802b54c0(&System_IDisposable_TypeInfo);
              FUN_1802b54c0(&System_Collections_Generic_IEnumerable<BallSpecialType>_TypeInfo);
              FUN_1802b54c0(&System_Collections_Generic_IEnumerator<BallSpecialType>_TypeInfo);
              FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
              FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
              FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
              DAT_1834424b8 = '\x01';
            }
            iVar25 = 0;
            lStack_40 = 0;
            while ((pBVar22 = BattleSaveData_TypeInfo->static_fields->I,
                   pBVar22 != (BattleSaveData_o *)0x0 &&
                   (pSVar9 = (pBVar22->fields).Heroes,
                   pSVar9 != (System_Collections_Generic_List_HeroInst__o *)0x0))) {
              if ((pSVar9->fields)._size <= iVar25) {
                return false;
              }
              pHVar19 = (HeroInst_o *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)
                                   (BattleSaveData_TypeInfo->static_fields->I->fields).Heroes,iVar25
                                   ,(MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<HeroInst>_get_Item__);
              if ((pHVar19 == (HeroInst_o *)0x0) ||
                 (pSVar20 = HeroInst__GetSpecials(pHVar19,(MethodInfo *)0x0),
                 pSVar20 == (System_Collections_Generic_IEnumerable_BallSpecialType__o *)0x0))
              break;
              lStack_40 = FUN_180001de0(0,
                                        System_Collections_Generic_IEnumerable<BallSpecialType>_TypeInfo
                                        ,pSVar20);
              puStack_30 = (undefined *)0x0;
              plStack_28 = &lStack_40;
              while( true ) {
                if (lStack_40 == 0) goto LAB_1804ecdfe;
                cVar11 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
                if (cVar11 == '\0') break;
                if (lStack_40 == 0) goto LAB_1804ecdf8;
                iVar16 = FUN_180001de0(0,
                                       System_Collections_Generic_IEnumerator<BallSpecialType>_TypeInfo
                                      );
                if ((iVar16 == iVar23) || (iVar16 == iVar24)) {
                  if (lStack_40 != 0) {
                    FUN_180001de0(0,System_IDisposable_TypeInfo,lStack_40);
                  }
                  return true;
                }
              }
              if (lStack_40 != 0) {
                FUN_180001de0(0,System_IDisposable_TypeInfo,lStack_40);
              }
              iVar25 = iVar25 + 1;
            }
            FUN_1802b5710();
LAB_1804ecdf8:
            FUN_1802b5710();
LAB_1804ecdfe:
            FUN_1802b5710();
            FUN_1802b1490();
            pcVar10 = (code *)swi(3);
            uVar13 = (*pcVar10)();
            return (bool)uVar13;
          }
        }
        break;
      case 0x2d:
        if (UpgradeMgr_TypeInfo->static_fields->I != (UpgradeMgr_o *)0x0) {
          iVar23 = 8;
          goto code_r0x0001804ec8d0;
        }
        break;
      case 0x2e:
        pUVar5 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar5 != (UpgradeMgr_o *)0x0) {
          puStack_30 = &UNK_1804d2c03;
          bVar12 = UpgradeMgr__HasHitEffect(pUVar5,10,(MethodInfo *)0x0);
          if (bVar12) {
            return true;
          }
          if (UpgradeMgr_TypeInfo->static_fields->I != (UpgradeMgr_o *)0x0) {
            iVar23 = 0x10;
            iVar24 = 0x3f;
            goto UpgradeMgr__HasSpecial;
          }
        }
      }
    }
    goto LAB_1804d300b;
  }
LAB_1804d28c2:
  iVar23 = (__this->fields).Type;
  if (0xe < iVar23) goto LAB_1804d28d1;
LAB_1804d29b6:
  switch(iVar23) {
  case 1:
    pCVar21 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar21 == (CharBattleInst_o *)0x0) break;
    iVar15 = 3;
    goto code_r0x0001804c2c40;
  case 2:
  case 4:
  case 6:
LAB_1804d2ea4:
    pCVar21 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar21 != (CharBattleInst_o *)0x0) {
      puStack_30 = (undefined *)0x1804d2ecc;
      bVar12 = PassiveInfo__CanBeUsed(__this,(pCVar21->fields).Type,(MethodInfo *)0x0);
      if (bVar12) {
LAB_1804d2f74:
        pCVar21 = CharBattleInst_TypeInfo->static_fields->I;
        if (pCVar21 != (CharBattleInst_o *)0x0) {
          puStack_30 = (undefined *)0x1804d2f94;
          bVar12 = CharBattleInst__HasProp(pCVar21,6,(MethodInfo *)0x0);
          if ((!bVar12) ||
             (((iVar23 = (__this->fields).Type, iVar23 != 4 && (iVar23 != 0xd)) && (iVar23 != 0x11))
             )) {
            pCVar21 = CharBattleInst_TypeInfo->static_fields->I;
            if (pCVar21 == (CharBattleInst_o *)0x0) break;
            puStack_30 = (undefined *)0x1804d2fdc;
            bVar12 = CharBattleInst__HasProp(pCVar21,0xc,(MethodInfo *)0x0);
            if ((!bVar12) || ((iVar23 = (__this->fields).Type, iVar23 != 0x2b && (iVar23 != 0x45))))
            {
              return true;
            }
          }
          return false;
        }
      }
      else {
        iVar23 = 0;
        pCVar21 = CharBattleInst_TypeInfo->static_fields->I;
        if (pCVar21 != (CharBattleInst_o *)0x0) {
          while (pSVar7 = (pCVar21->fields).CombinedTypes,
                pSVar7 != (System_Collections_Generic_List_CharType__o *)0x0) {
            if ((pSVar7->fields)._size <= iVar23) {
              if (bVar12 == false) {
                return false;
              }
              goto LAB_1804d2f74;
            }
            if ((pCVar21 == (CharBattleInst_o *)0x0) ||
               (pSVar8 = (System_Collections_Generic_List_int__o *)(pCVar21->fields).CombinedTypes,
               pSVar8 == (System_Collections_Generic_List_int__o *)0x0)) break;
            puStack_30 = (undefined *)0x1804d2f37;
            iVar15 = System_Collections_Generic_List<int>__get_Item
                               (pSVar8,iVar23,
                                (MethodInfo_1382E30 *)
                                Method_System_Collections_Generic_List<CharType>_get_Item__);
            puStack_30 = (undefined *)0x1804d2f44;
            bVar12 = PassiveInfo__CanBeUsed(__this,iVar15,(MethodInfo *)0x0);
            iVar23 = iVar23 + 1;
            pCVar21 = CharBattleInst_TypeInfo->static_fields->I;
            if (pCVar21 == (CharBattleInst_o *)0x0) break;
          }
        }
      }
    }
    break;
  case 3:
    pCVar21 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar21 != (CharBattleInst_o *)0x0) {
      puStack_30 = &UNK_1804d2cce;
      bVar12 = CharBattleInst__HasProp(pCVar21,5,(MethodInfo *)0x0);
      if (!bVar12) {
        return false;
      }
      pCVar21 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar21 != (CharBattleInst_o *)0x0) {
        puStack_30 = &UNK_1804d2cfd;
        bVar12 = CharBattleInst__HasProp(pCVar21,3,(MethodInfo *)0x0);
        if (bVar12) {
          return false;
        }
        pCVar21 = CharBattleInst_TypeInfo->static_fields->I;
        if (pCVar21 != (CharBattleInst_o *)0x0) {
          puStack_30 = &UNK_1804d2d26;
          iVar15 = CharBattleInst__GetTimeMode(pCVar21,(MethodInfo *)0x0);
          return iVar15 != 1;
        }
      }
    }
    break;
  case 5:
    pCVar21 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar21 != (CharBattleInst_o *)0x0) {
      puStack_30 = &UNK_1804d2d5e;
      bVar12 = CharBattleInst__HasProp(pCVar21,3,(MethodInfo *)0x0);
      return !bVar12;
    }
    break;
  case 7:
    pCVar21 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar21 == (CharBattleInst_o *)0x0) break;
    iVar15 = 2;
code_r0x0001804c2c40:
    if (DAT_1834423b1 == '\0') {
      puStack_30 = (undefined *)0x1804c2c64;
      FUN_1802b54c0(&InfoDB_TypeInfo);
      puStack_30 = (undefined *)0x1804c2c70;
      FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
      puStack_30 = (undefined *)0x1804c2c7c;
      FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
      DAT_1834423b1 = '\x01';
    }
    pSVar7 = (pCVar21->fields).CombinedTypes;
    iVar23 = 0;
    if (iVar15 == 4) {
      while (pSVar7 != (System_Collections_Generic_List_CharType__o *)0x0) {
        if ((pSVar7->fields)._size <= iVar23) goto LAB_1804c2de4;
        pIVar1 = InfoDB_TypeInfo->static_fields->I;
        if (pIVar1 == (InfoDB_o *)0x0) break;
        pSVar8 = (System_Collections_Generic_List_int__o *)(pCVar21->fields).CombinedTypes;
        pCVar2 = (pIVar1->fields).Chars;
        if (pSVar8 == (System_Collections_Generic_List_int__o *)0x0) break;
        puStack_30 = (undefined *)0x1804c2d97;
        uVar14 = System_Collections_Generic_List<int>__get_Item
                           (pSVar8,iVar23,
                            (MethodInfo_1382E30 *)
                            Method_System_Collections_Generic_List<CharType>_get_Item__);
        if (pCVar2 == (CharInfo_array *)0x0) break;
        if (*(uint *)&pCVar2->max_length <= uVar14) goto LAB_1804c2e4a;
        if (pCVar2->m_Items[(int)uVar14] == (CharInfo_o *)0x0) break;
        puStack_30 = (undefined *)0x1804c2dc6;
        bVar12 = CharInfo__HasProp(pCVar2->m_Items[(int)uVar14],4,(MethodInfo *)0x0);
        if (bVar12) {
          return true;
        }
        iVar23 = iVar23 + 1;
        pSVar7 = (pCVar21->fields).CombinedTypes;
      }
    }
    else {
      while (pSVar7 != (System_Collections_Generic_List_CharType__o *)0x0) {
        if ((pSVar7->fields)._size <= iVar23) goto LAB_1804c2de4;
        pIVar1 = InfoDB_TypeInfo->static_fields->I;
        if (pIVar1 == (InfoDB_o *)0x0) break;
        pSVar8 = (System_Collections_Generic_List_int__o *)(pCVar21->fields).CombinedTypes;
        pCVar2 = (pIVar1->fields).Chars;
        if (pSVar8 == (System_Collections_Generic_List_int__o *)0x0) break;
        puStack_30 = (undefined *)0x1804c2cec;
        uVar14 = System_Collections_Generic_List<int>__get_Item
                           (pSVar8,iVar23,
                            (MethodInfo_1382E30 *)
                            Method_System_Collections_Generic_List<CharType>_get_Item__);
        if (pCVar2 == (CharInfo_array *)0x0) break;
        if (*(uint *)&pCVar2->max_length <= uVar14) goto LAB_1804c2e4a;
        if (pCVar2->m_Items[(int)uVar14] == (CharInfo_o *)0x0) break;
        puStack_30 = (undefined *)0x1804c2d18;
        bVar12 = CharInfo__HasProp(pCVar2->m_Items[(int)uVar14],iVar15,(MethodInfo *)0x0);
        if (!bVar12) {
          return false;
        }
        iVar23 = iVar23 + 1;
        pSVar7 = (pCVar21->fields).CombinedTypes;
      }
    }
LAB_1804c2e44:
    puStack_30 = (undefined *)0x1804c2e49;
    FUN_1802b5710();
    pcVar10 = (code *)swi(3);
    uVar13 = (*pcVar10)();
    return (bool)uVar13;
  default:
    if (iVar23 == 0xb) {
      pCVar21 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar21 != (CharBattleInst_o *)0x0) {
        bVar12 = CharBattleInst__HasProp(pCVar21,9,(MethodInfo *)0x0);
        return bVar12;
      }
      break;
    }
    if (iVar23 != 0xe) goto LAB_1804d2ea4;
code_r0x0001804d2ddb:
    iVar23 = 0;
    pBVar22 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar22 != (BattleSaveData_o *)0x0) {
      while (pSVar6 = (pBVar22->fields).Passives,
            pSVar6 != (System_Collections_Generic_List_PassiveInst__o *)0x0) {
        if ((pSVar6->fields)._size <= iVar23) {
          return false;
        }
        pBVar22 = BattleSaveData_TypeInfo->static_fields->I;
        if ((pBVar22 == (BattleSaveData_o *)0x0) ||
           (pSVar6 = (pBVar22->fields).Passives,
           pSVar6 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) break;
        puStack_30 = (undefined *)0x1804d2e45;
        iVar17 = System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar6,iVar23,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
        if (iVar17 == 0) break;
        iVar15 = *(int32_t *)(iVar17 + 0x20);
        if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
          puStack_30 = (undefined *)0x1804d2e66;
          il2cpp_runtime_class_init();
        }
        puStack_30 = (undefined *)0x1804d2e6f;
        iVar15 = StatUtl__GetPassivePiece(iVar15,(MethodInfo *)0x0);
        puStack_30 = (undefined *)0x1804d2e78;
        bVar12 = StatUtl__ShouldNotHit(iVar15,(MethodInfo *)0x0);
        if (bVar12) {
          return true;
        }
        iVar23 = iVar23 + 1;
        pBVar22 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar22 == (BattleSaveData_o *)0x0) break;
      }
    }
  }
LAB_1804d300b:
  puStack_30 = (undefined *)0x1804d3010;
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  uVar13 = (*pcVar10)();
  return (bool)uVar13;
LAB_1804c2de4:
  if (DAT_1834423bb == '\0') {
    puStack_30 = (undefined *)0x1804c2df9;
    FUN_1802b54c0(&InfoDB_TypeInfo);
    DAT_1834423bb = '\x01';
  }
  pIVar1 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar1 != (InfoDB_o *)0x0) &&
     (pCVar2 = (pIVar1->fields).Chars, pCVar2 != (CharInfo_array *)0x0)) {
    uVar14 = (pCVar21->fields).Type;
    if (*(uint *)&pCVar2->max_length <= uVar14) {
LAB_1804c2e4a:
      puStack_30 = (undefined *)0x1804c2e4f;
      FUN_1802b5700();
      pcVar10 = (code *)swi(3);
      uVar13 = (*pcVar10)();
      return (bool)uVar13;
    }
    if (pCVar2->m_Items[(int)uVar14] != (CharInfo_o *)0x0) {
      puStack_30 = (undefined *)0x1804c2e3f;
      bVar12 = CharInfo__HasProp(pCVar2->m_Items[(int)uVar14],iVar15,(MethodInfo *)0x0);
      return bVar12;
    }
  }
  goto LAB_1804c2e44;
}

/* ==================== PassiveInfo :: public override bool ShouldAIPick() { } | RVA 0x4D3720 | VA 0x1804D3720 | Ghidra 函数: PassiveInfo$$ShouldAIPick ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PassiveInfo__ShouldAIPick(PassiveInfo_o *__this,MethodInfo *method)

{
  return (__this->fields).Type != 0x14;
}

/* ==================== PassiveInfo :: public void DetermineMainColor() { } | RVA 0x4D3410 | VA 0x1804D3410 | Ghidra 函数: PassiveInfo$$DetermineMainColor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PassiveInfo__DetermineMainColor(PassiveInfo_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Color_o *pUVar4;
  UnityEngine_Color_o UStack_18;
  
  pUVar4 = VizUtl__GetFirstColor(&UStack_18,(__this->fields).super.Icon,(MethodInfo *)0x0);
  fVar1 = (pUVar4->fields).g;
  fVar2 = (pUVar4->fields).b;
  fVar3 = (pUVar4->fields).a;
  (__this->fields).MainColor.fields.r = (pUVar4->fields).r;
  (__this->fields).MainColor.fields.g = fVar1;
  (__this->fields).MainColor.fields.b = fVar2;
  (__this->fields).MainColor.fields.a = fVar3;
  return;
}

/* ==================== PassiveInfo :: public void .ctor() { } | RVA 0x4D3730 | VA 0x1804D3730 | Ghidra 函数: PassiveInfo$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PassiveInfo___ctor__ICF2(PassiveInfo_o *__this,MethodInfo *method)

{
  UpgradeInfo___ctor((UpgradeInfo_o *)__this,(MethodInfo *)0x0);
  return;
}
