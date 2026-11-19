/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== StatUtl :: public static int GetHeroDamageMin(int lvl = 0) { } | RVA 0x3C75F0 | VA 0x1803C75F0 | Ghidra 函数: StatUtl$$GetHeroDamageMin ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t StatUtl__GetHeroDamageMin(int32_t lvl,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = 0;
  if (-1 < lvl) {
    iVar1 = lvl;
  }
  return (iVar1 + 3) * 6;
}

/* ==================== StatUtl :: public static int GetHeroDamageMax(int lvl = 0) { } | RVA 0x3C75D0 | VA 0x1803C75D0 | Ghidra 函数: StatUtl$$GetHeroDamageMax ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t StatUtl__GetHeroDamageMax(int32_t lvl,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = 0;
  if (-1 < lvl) {
    iVar1 = lvl;
  }
  return iVar1 * 0xc + 0x20;
}

/* ==================== StatUtl :: public static int GetFollowerDamageMin() { } | RVA 0x3C75C0 | VA 0x1803C75C0 | Ghidra 函数: System.UInt32$$GetTypeCode__ICF14 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_UInt32__GetTypeCode__ICF14(uint32_t __this,MethodInfo *method)

{
  return 10;
}

/* ==================== StatUtl :: public static int GetFollowerDamageMax() { } | RVA 0x3C75B0 | VA 0x1803C75B0 | Ghidra 函数: System.DateTime$$GetTypeCode__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_DateTime__GetTypeCode__ICF9(System_DateTime_o __this,MethodInfo *method)

{
  return 0x10;
}

/* ==================== StatUtl :: public static int GetBattleTgtXP(int lvl) { } | RVA 0x3C7480 | VA 0x1803C7480 | Ghidra 函数: StatUtl$$GetBattleTgtXP ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t StatUtl__GetBattleTgtXP(int32_t lvl,MethodInfo *method)

{
  int iVar1;
  
  if (lvl == 0) {
    return 8;
  }
  if (lvl != 1) {
    if (lvl != 2) {
      iVar1 = FUN_1803925a0(((float)lvl - 0.7) * (float)lvl * 5.25,0);
      return iVar1 + 0x6e;
    }
    return 0x50;
  }
  return 0x1e;
}

/* ==================== StatUtl :: public static bool IsBomb(PickupType pt) { } | RVA 0x3C8E40 | VA 0x1803C8E40 | Ghidra 函数: StatUtl$$IsBomb ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatUtl__IsBomb(int32_t pt,MethodInfo *method)

{
  if (((pt - 2U & 0xfffffffc) == 0) && (pt != 4)) {
    return true;
  }
  return pt == 4;
}

/* ==================== StatUtl :: public static PropertyType GetRangePropMax(PropertyType pt) { } | RVA 0x3C8390 | VA 0x1803C8390 | Ghidra 函数: StatUtl$$GetRangePropMax ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t StatUtl__GetRangePropMax(int32_t pt,MethodInfo *method)

{
  int32_t iVar1;
  
  if (pt < 0x70) {
    if (pt < 0x33) {
      if (pt < 8) {
        if (pt < 3) {
          if (pt == 0) {
            return 1;
          }
          iVar1 = 0xc6;
          if (pt == 2) {
            iVar1 = 0xb;
          }
          return iVar1;
        }
        if (pt == 6) {
          return 0xc;
        }
        iVar1 = 0xc6;
        if (pt == 7) {
          iVar1 = 0xd;
        }
        return iVar1;
      }
      if (pt < 0x15) {
        if (pt == 0x11) {
          return 0x12;
        }
        iVar1 = 0xc6;
        if (pt == 0x14) {
          iVar1 = 0x15;
        }
        return iVar1;
      }
      if (pt == 0x19) {
        return 0x1a;
      }
      iVar1 = 0xc6;
      if (pt == 0x32) {
        iVar1 = 0x33;
      }
      return iVar1;
    }
    if (pt < 0x40) {
      if (pt < 0x3a) {
        if (pt == 0x37) {
          return 0x38;
        }
        iVar1 = 0xc6;
        if (pt == 0x39) {
          iVar1 = 0x3a;
        }
        return iVar1;
      }
      if (pt == 0x3c) {
        return 0x3d;
      }
      iVar1 = 0xc6;
      if (pt == 0x3f) {
        iVar1 = 0x40;
      }
      return iVar1;
    }
    if (0x54 < pt) {
      if (pt == 0x59) {
        return 0x5a;
      }
      if (pt == 0x69) {
        return 0x6a;
      }
      iVar1 = 0xc6;
      if (pt == 0x6f) {
        iVar1 = 0x70;
      }
      return iVar1;
    }
    if (pt == 0x42) {
      return 0x43;
    }
    if (pt != 0x43) {
      if (pt == 0x44) {
        return 0x45;
      }
      if (pt != 0x45) {
        if (pt != 0x46) {
          iVar1 = 0xc6;
          if (pt == 0x54) {
            iVar1 = 0x55;
          }
          return iVar1;
        }
        return 0x47;
      }
    }
  }
  else if (pt < 0x9d) {
    if (pt < 0x84) {
      if (pt < 0x7b) {
        if (pt == 0x72) {
          return 0x73;
        }
        iVar1 = 0xc6;
        if (pt == 0x7a) {
          iVar1 = 0x7b;
        }
        return iVar1;
      }
      if (pt == 0x81) {
        return 0x82;
      }
      iVar1 = 0xc6;
      if (pt == 0x83) {
        iVar1 = 0x84;
      }
      return iVar1;
    }
    if (pt < 0x91) {
      if (pt == 0x8a) {
        return 0x8b;
      }
      iVar1 = 0xc6;
      if (pt == 0x90) {
        iVar1 = 0x91;
      }
      return iVar1;
    }
    if (pt == 0x93) {
      return 0x94;
    }
    if (pt != 0x94) {
      if (pt == 0x95) {
        return 0x96;
      }
      if (pt != 0x96) {
        if (pt != 0x97) {
          iVar1 = 0xc6;
          if (pt == 0x9c) {
            iVar1 = 0x9d;
          }
          return iVar1;
        }
        return 0x98;
      }
    }
  }
  else {
    if (0xaf < pt) {
      if (pt < 0xb8) {
        if (pt == 0xb5) {
          return 0xb6;
        }
        iVar1 = 0xc6;
        if (pt == 0xb7) {
          iVar1 = 0xb8;
        }
        return iVar1;
      }
      if (pt == 0xba) {
        return 0xbb;
      }
      if (pt == 0xbc) {
        return 0xbd;
      }
      iVar1 = 0xc6;
      if (pt == 0xbf) {
        iVar1 = 0xc0;
      }
      return iVar1;
    }
    if (pt < 0xa2) {
      if (pt == 0x9e) {
        return 0x9f;
      }
      iVar1 = 0xc6;
      if (pt == 0xa1) {
        iVar1 = 0xa2;
      }
      return iVar1;
    }
    if (pt == 0xa6) {
      return 0xa7;
    }
    if (pt != 0xa7) {
      if (pt == 0xa8) {
        return 0xa9;
      }
      if (pt != 0xa9) {
        if (pt != 0xaa) {
          iVar1 = 0xc6;
          if (pt == 0xaf) {
            iVar1 = 0xb0;
          }
          return iVar1;
        }
        return 0xab;
      }
    }
  }
  return 0xc6;
}

/* ==================== StatUtl :: public static bool IsRangePropMin(PropertyType pt) { } | RVA 0x3C9310 | VA 0x1803C9310 | Ghidra 函数: StatUtl$$IsRangePropMin ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatUtl__IsRangePropMin(int32_t pt,MethodInfo *method)

{
  int32_t iVar1;
  
  if (DAT_183441e20 == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183441e20 = '\x01';
  }
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar1 = StatUtl__GetRangePropMax(pt,(MethodInfo *)0x0);
  return iVar1 != 0xc6;
}

/* ==================== StatUtl :: public static bool IsRangePropMax(PropertyType pt) { } | RVA 0x3C91B0 | VA 0x1803C91B0 | Ghidra 函数: StatUtl$$IsRangePropMax ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatUtl__IsRangePropMax(int32_t pt,MethodInfo *method)

{
  int iVar1;
  bool bVar2;
  
  if (pt < 0x74) {
    if (pt < 0x39) {
      if (pt < 0x13) {
        if (pt == 1) {
          return true;
        }
        if (pt - 0xbU < 3) {
          return true;
        }
        return pt == 0x12;
      }
      if (0x38 < (uint)pt) {
        return false;
      }
      bVar2 = (0x108000004200000U >> ((ulonglong)(uint)pt & 0x3f) & 1) != 0;
    }
    else {
      if (pt < 0x48) {
        if (pt < 0x3e) {
          if (pt == 0x3a) {
            return true;
          }
          if (pt == 0x3d) {
            return true;
          }
          return false;
        }
        if (pt == 0x40) {
          return true;
        }
        iVar1 = pt + -0x43;
        bVar2 = iVar1 == 0;
        goto LAB_1803c9299;
      }
      if (0x19 < pt - 0x5aU) {
        return false;
      }
      bVar2 = (0x2410001U >> (pt - 0x5aU & 0x1f) & 1) != 0;
    }
LAB_1803c92eb:
    if (!bVar2) {
      return false;
    }
  }
  else {
    if (pt < 0xa0) {
      if (pt < 0x8c) {
        if (0x10 < pt - 0x7bU) {
          return false;
        }
        bVar2 = (0x10281U >> (pt - 0x7bU & 0x1f) & 1) != 0;
        goto LAB_1803c92eb;
      }
      if (0x98 < pt) {
        if ((pt - 0x9dU & 0xfffffffd) == 0) {
          return true;
        }
        return false;
      }
      if (pt == 0x91) {
        return true;
      }
      iVar1 = pt + -0x94;
      bVar2 = iVar1 == 0;
    }
    else {
      if (0xb6 < pt) {
        if (pt < 0xbc) {
          if (pt == 0xb8) {
            return true;
          }
          if (pt == 0xbb) {
            return true;
          }
          return false;
        }
        if (pt == 0xbd) {
          return true;
        }
        if (pt == 0xc0) {
          return true;
        }
        return false;
      }
      if (0xab < pt) {
        if (pt == 0xb0) {
          return true;
        }
        if (pt == 0xb6) {
          return true;
        }
        return false;
      }
      if (pt == 0xa2) {
        return true;
      }
      iVar1 = pt + -0xa7;
      bVar2 = iVar1 == 0;
    }
LAB_1803c9299:
    if (!bVar2) {
      if (iVar1 == 1) {
        return false;
      }
      if (iVar1 != 2) {
        if (iVar1 == 3) {
          return false;
        }
        if (iVar1 != 4) {
          return false;
        }
      }
    }
  }
  return true;
}

/* ==================== StatUtl :: public static bool IsHeroDamageProp(PropertyType pt) { } | RVA 0x3C9020 | VA 0x1803C9020 | Ghidra 函数: StatUtl$$IsHeroDamageProp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatUtl__IsHeroDamageProp(int32_t pt,MethodInfo *method)

{
  if ((1 < (uint)pt) && (pt != 0xbf)) {
    return pt == 0xc0;
  }
  return true;
}

/* ==================== StatUtl :: public static bool IsDefenseProp(PropertyType pt) { } | RVA 0x3C8F60 | VA 0x1803C8F60 | Ghidra 函数: StatUtl$$IsDefenseProp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatUtl__IsDefenseProp(int32_t pt,MethodInfo *method)

{
  return pt == 0x5d;
}

/* ==================== StatUtl :: public static bool IsAOEDamageProp(PropertyType pt) { } | RVA 0x3C8CF0 | VA 0x1803C8CF0 | Ghidra 函数: StatUtl$$IsAOEDamageProp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatUtl__IsAOEDamageProp(int32_t pt,MethodInfo *method)

{
  uint uVar1;
  
  if (pt < 0x74) {
    if (pt < 0xe) {
      if (pt - 6U < 2) {
        return true;
      }
      return pt - 0xcU < 2;
    }
    if (pt - 0x14U < 2) {
      return true;
    }
    if (pt - 0x19U < 2) {
      return true;
    }
    uVar1 = pt - 0x72;
  }
  else {
    if (pt < 0xa0) {
      if (1 < pt - 0x81U) {
        switch(pt) {
        case 0x8a:
        case 0x8b:
        case 0x90:
        case 0x91:
        case 0x93:
        case 0x94:
        case 0x95:
        case 0x96:
        case 0x97:
        case 0x98:
        case 0x9e:
        case 0x9f:
          goto LAB_1803c8d1e;
        default:
          return false;
        }
      }
      return true;
    }
    if (pt - 0xaaU < 2) {
      return true;
    }
    if (pt - 0xb5U < 4) {
      return true;
    }
    uVar1 = pt - 0xbc;
  }
  if (uVar1 < 2) {
LAB_1803c8d1e:
    return true;
  }
  return false;
}

/* ==================== StatUtl :: public static bool IsStatusEffectDamageProp(PropertyType pt) { } | RVA 0x3C9430 | VA 0x1803C9430 | Ghidra 函数: StatUtl$$IsStatusEffectDamageProp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatUtl__IsStatusEffectDamageProp(int32_t pt,MethodInfo *method)

{
  uint uVar1;
  
  if (pt < 0x41) {
    if (pt < 0xc) {
      if (pt == 2) {
        return true;
      }
      return pt == 0xb;
    }
    if (pt - 0x11U < 2) {
      return true;
    }
    uVar1 = pt - 0x3f;
  }
  else {
    if (0x70 < pt) {
      if (pt - 0x83U < 2) {
        return true;
      }
      if (1 < pt - 0xa1U) {
        if (1 < pt - 0xafU) {
          return false;
        }
        return true;
      }
      return true;
    }
    if (pt - 0x69U < 2) {
      return true;
    }
    uVar1 = pt - 0x6f;
  }
  if (uVar1 < 2) {
    return true;
  }
  return false;
}

/* ==================== StatUtl :: public static bool IsMosquitoDamageProp(PropertyType pt) { } | RVA 0x3C9060 | VA 0x1803C9060 | Ghidra 函数: StatUtl$$IsMosquitoDamageProp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatUtl__IsMosquitoDamageProp(int32_t pt,MethodInfo *method)

{
  if ((1 < pt - 0x39U) && (1 < pt - 0x3cU)) {
    return pt - 0xa8U < 2;
  }
  return true;
}

/* ==================== StatUtl :: public static bool IsStatusEffectLenProp(PropertyType pt) { } | RVA 0x3C9490 | VA 0x1803C9490 | Ghidra 函数: StatUtl$$IsStatusEffectLenProp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatUtl__IsStatusEffectLenProp(int32_t pt,MethodInfo *method)

{
  if (pt < 0x68) {
    if (pt < 0x14) {
      if (1 < pt - 3U) {
        return pt == 0x13;
      }
    }
    else {
      if (0x31 < pt - 0x36U) {
        return false;
      }
      if ((0x2000000000101U >> ((ulonglong)(pt - 0x36U) & 0x3f) & 1) == 0) {
        return false;
      }
    }
  }
  else if (pt < 0x6f) {
    if ((pt != 0x6b) && (pt != 0x6e)) {
      return false;
    }
  }
  else if (((pt - 0x85U & 0xfffffffb) != 0) && (pt != 0x8d)) {
    return false;
  }
  return true;
}

/* ==================== StatUtl :: public static bool IsPassivePowerProp(PropertyType pt, PassiveType passive) { } | RVA 0x3C9190 | VA 0x1803C9190 | Ghidra 函数: StatUtl$$IsPassivePowerProp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatUtl__IsPassivePowerProp(int32_t pt,int32_t passive,MethodInfo *method)

{
  if ((1 < (uint)pt) && (1 < pt - 0x42U)) {
    return pt - 0x54U < 2;
  }
  return true;
}

/* ==================== StatUtl :: public static HeroInfo GetInfo(HeroType ht) { } | RVA 0x3C7670 | VA 0x1803C7670 | Ghidra 函数: StatUtl$$GetInfo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

HeroInfo_o * StatUtl__GetInfo(int32_t ht,MethodInfo *method)

{
  InfoDB_o *pIVar1;
  HeroInfo_array *pHVar2;
  code *pcVar3;
  HeroInfo_o *pHVar4;
  
  if (DAT_183441e21 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    DAT_183441e21 = '\x01';
  }
  pIVar1 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar1 != (InfoDB_o *)0x0) &&
     (pHVar2 = (pIVar1->fields).Heroes, pHVar2 != (HeroInfo_array *)0x0)) {
    if ((uint)ht < *(uint *)&pHVar2->max_length) {
      return pHVar2->m_Items[ht];
    }
    FUN_1802b5700();
    pcVar3 = (code *)swi(3);
    pHVar4 = (HeroInfo_o *)(*pcVar3)();
    return pHVar4;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pHVar4 = (HeroInfo_o *)(*pcVar3)();
  return pHVar4;
}

/* ==================== StatUtl :: public static PassiveInfo GetInfo(PassiveType pt) { } | RVA 0x3C7610 | VA 0x1803C7610 | Ghidra 函数: StatUtl$$GetInfo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PassiveInfo_o * StatUtl__GetInfo(int32_t pt,MethodInfo *method)

{
  InfoDB_o *pIVar1;
  PassiveInfo_array *pPVar2;
  code *pcVar3;
  PassiveInfo_o *pPVar4;
  
  if (DAT_183441e22 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    DAT_183441e22 = '\x01';
  }
  pIVar1 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar1 != (InfoDB_o *)0x0) &&
     (pPVar2 = (pIVar1->fields).Passives, pPVar2 != (PassiveInfo_array *)0x0)) {
    if ((uint)pt < *(uint *)&pPVar2->max_length) {
      return pPVar2->m_Items[pt];
    }
    FUN_1802b5700();
    pcVar3 = (code *)swi(3);
    pPVar4 = (PassiveInfo_o *)(*pcVar3)();
    return pPVar4;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pPVar4 = (PassiveInfo_o *)(*pcVar3)();
  return pPVar4;
}

/* ==================== StatUtl :: public static DamageType GetDmgType(StatusEffectType ef) { } | RVA 0x3C74F0 | VA 0x1803C74F0 | Ghidra 函数: StatUtl$$GetDmgType ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t StatUtl__GetDmgType(int32_t ef,MethodInfo *method)

{
  int32_t iVar1;
  
  switch(ef) {
  case 0:
    return 1;
  case 1:
  case 0xd:
    return 2;
  case 2:
  case 0x14:
    return 6;
  case 3:
    return 7;
  case 4:
    return 4;
  case 5:
  case 6:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xf:
  case 0x10:
  case 0x12:
    return 0;
  case 7:
    return 0xd;
  case 0xe:
    return 0xc;
  case 0x11:
    return 9;
  case 0x13:
    return 10;
  }
  iVar1 = 0;
  if (ef == 0x19) {
    iVar1 = 6;
  }
  return iVar1;
}

/* ==================== StatUtl :: public static bool IsFreezeEffect(StatusEffectType ef) { } | RVA 0x3C8FB0 | VA 0x1803C8FB0 | Ghidra 函数: StatUtl$$IsFreezeEffect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatUtl__IsFreezeEffect(int32_t ef,MethodInfo *method)

{
  if (ef != 1) {
    return ef - 0x17U < 2;
  }
  return true;
}

/* ==================== StatUtl :: public static string GetPropertyStr(PropertyType pt, int val) { } | RVA 0x3C7F60 | VA 0x1803C7F60 | Ghidra 函数: StatUtl$$GetPropertyStr ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * StatUtl__GetPropertyStr(int32_t pt,int32_t val,MethodInfo *method)

{
  UpgradeMgr_o *pUVar1;
  code *pcVar2;
  uint uVar3;
  System_String_o *pSVar4;
  int32_t __this;
  int aiStackX_8 [2];
  int32_t aiStackX_10 [4];
  float fStackX_20;
  
  aiStackX_10[0] = val;
  if (DAT_183441e23 == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12985);
    DAT_183441e23 = '\x01';
  }
  fStackX_20 = 0.0;
  aiStackX_8[0] = 0;
  if (0x78 < pt) {
    if (0x9b < pt) {
      if (pt < 0xb5) {
        if (pt != 0xa5) {
          switch(pt) {
          case 0xad:
          case 0xb2:
            goto LAB_1803c82c9;
          case 0xae:
          case 0xb1:
            break;
          default:
            goto LAB_1803c8071;
          case 0xb4:
            goto joined_r0x0001803c812e;
          }
        }
      }
      else if (pt != 0xb9) {
        if (pt - 0xc2U < 2) goto LAB_1803c82c9;
        if (1 < pt - 0xc4U) {
          pSVar4 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
          return pSVar4;
        }
      }
      goto LAB_1803c82ab;
    }
    if (pt < 0x89) {
      if ((pt != 0x7c) && (pt != 0x88)) {
        pSVar4 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
        return pSVar4;
      }
    }
    else {
      if (pt == 0x8c) goto LAB_1803c82ab;
      if (pt != 0x8f) {
        uVar3 = pt - 0x99;
        goto LAB_1803c8068;
      }
    }
    goto LAB_1803c82c9;
  }
  if (pt < 0x11) {
    if (pt < 6) {
      if (pt == 4) goto LAB_1803c82ab;
      if (pt != 5) goto LAB_1803c8071;
    }
    else if (pt != 10) {
      uVar3 = pt - 0xe;
LAB_1803c8068:
      if (2 < uVar3) {
LAB_1803c8071:
        pSVar4 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
        return pSVar4;
      }
    }
    goto LAB_1803c82c9;
  }
  if (0x56 < pt) {
    switch(pt) {
    case 0x5c:
    case 0x5d:
    case 0x60:
    case 0x62:
    case 99:
    case 0x67:
      goto LAB_1803c8071;
    case 0x5f:
    case 0x61:
    case 100:
    case 0x65:
    case 0x68:
      goto LAB_1803c82c9;
    case 0x66:
      goto joined_r0x0001803c812e;
    default:
      if (pt != 0x6d) {
        uVar3 = pt - 0x76;
        goto LAB_1803c8068;
      }
    case 0x5b:
    case 0x5e:
LAB_1803c82ab:
      fStackX_20 = (float)aiStackX_10[0] * 0.1;
LAB_1803c81b6:
      pSVar4 = System_Single__ToString(fStackX_20,StringLiteral_12985,(MethodInfo *)0x0);
      return pSVar4;
    }
  }
  switch(pt) {
  case 0x1b:
  case 0x24:
  case 0x49:
    fStackX_20 = (float)aiStackX_10[0] * 0.01;
    goto LAB_1803c81b6;
  case 0x1c:
    goto joined_r0x0001803c812e;
  case 0x1d:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x2b:
  case 0x2c:
  case 0x2f:
  case 0x30:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
    goto LAB_1803c8071;
  case 0x20:
  case 0x31:
    goto LAB_1803c82ab;
  case 0x51:
    pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar1 != (UpgradeMgr_o *)0x0) {
      if ((pUVar1->fields).AllyHealthMult <= 0.0) {
        aiStackX_8[0] = FUN_1803925a0();
        pSVar4 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
        return pSVar4;
      }
      if (pUVar1 != (UpgradeMgr_o *)0x0) {
        aiStackX_8[0] = FUN_1803925a0((float)aiStackX_10[0] * (pUVar1->fields).AllyHealthMult);
        pSVar4 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
        return pSVar4;
      }
    }
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    pSVar4 = (System_String_o *)(*pcVar2)();
    return pSVar4;
  default:
    if (pt != 0x56) {
      pSVar4 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
      return pSVar4;
    }
  case 0x1e:
  case 0x1f:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2d:
  case 0x2e:
  case 0x35:
  case 0x3b:
  case 0x41:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x53:
LAB_1803c82c9:
    __this = (int32_t)aiStackX_10;
  }
LAB_1803c8177:
  pSVar4 = System_Int32__ToString(__this,(MethodInfo *)0x0);
code_r0x0001803c817e:
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar4 = StatUtl__FormatPct(pSVar4,(MethodInfo *)0x0);
  return pSVar4;
joined_r0x0001803c812e:
  if (aiStackX_10[0] != (aiStackX_10[0] / 10) * 10) {
    fStackX_20 = (float)aiStackX_10[0] * 0.1;
    pSVar4 = System_Single__ToString(fStackX_20,StringLiteral_12985,(MethodInfo *)0x0);
    goto code_r0x0001803c817e;
  }
  __this = (int32_t)aiStackX_8;
  aiStackX_8[0] = aiStackX_10[0] / 10;
  goto LAB_1803c8177;
}

/* ==================== StatUtl :: public static string FormatPct(string number) { } | RVA 0x3C72E0 | VA 0x1803C72E0 | Ghidra 函数: StatUtl$$FormatPct ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * StatUtl__FormatPct(System_String_o *number,MethodInfo *method)

{
  bool bVar1;
  System_String_o *pSVar2;
  
  if (DAT_183441e24 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3543);
    FUN_1802b54c0(&StringLiteral_11426);
    FUN_1802b54c0(&StringLiteral_3070);
    FUN_1802b54c0(&StringLiteral_7465);
    FUN_1802b54c0(&StringLiteral_17024);
    FUN_1802b54c0(&StringLiteral_3665);
    FUN_1802b54c0(&StringLiteral_2320);
    DAT_183441e24 = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar2 = I2_Loc_LocalizationManager__get_CurrentLanguage((MethodInfo *)0x0);
  bVar1 = System_String__Equals__ICF2(pSVar2,StringLiteral_3070,(MethodInfo *)0x0);
  if (!bVar1) {
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar2 = I2_Loc_LocalizationManager__get_CurrentLanguage((MethodInfo *)0x0);
    bVar1 = System_String__Equals__ICF2(pSVar2,StringLiteral_11426,(MethodInfo *)0x0);
    if (!bVar1) {
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar2 = I2_Loc_LocalizationManager__get_CurrentLanguage((MethodInfo *)0x0);
      bVar1 = System_String__Equals__ICF2(pSVar2,StringLiteral_2320,(MethodInfo *)0x0);
      if (!bVar1) {
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar2 = I2_Loc_LocalizationManager__get_CurrentLanguage((MethodInfo *)0x0);
        bVar1 = System_String__Equals__ICF2(pSVar2,StringLiteral_3543,(MethodInfo *)0x0);
        if (!bVar1) {
          pSVar2 = System_String__Concat(number,StringLiteral_7465,(MethodInfo *)0x0);
          return pSVar2;
        }
        pSVar2 = System_String__Concat(StringLiteral_7465,number,(MethodInfo *)0x0);
        return pSVar2;
      }
    }
  }
  pSVar2 = System_String__Concat(StringLiteral_17024,number,StringLiteral_3665,(MethodInfo *)0x0);
  return pSVar2;
}

/* ==================== StatUtl :: public static bool IsBirther(HeroType ht) { } | RVA 0x3C8E10 | VA 0x1803C8E10 | Ghidra 函数: StatUtl$$IsBirther ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatUtl__IsBirther(int32_t ht,MethodInfo *method)

{
  if (ht < 0x15) {
    if ((ht != 0xc) && (ht != 0x12)) {
      return ht == 0x14;
    }
  }
  else if (((ht != 0x23) && (ht != 0x2e)) && (ht != 0x4e)) {
    return false;
  }
  return true;
}

/* ==================== StatUtl :: public static int GetPassiveComboModifierPct(PassiveType t) { } | RVA 0x3C7C70 | VA 0x1803C7C70 | Ghidra 函数: StatUtl$$GetPassiveComboModifierPct ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t StatUtl__GetPassiveComboModifierPct(int32_t t,MethodInfo *method)

{
  switch(t) {
  case 0:
  case 2:
  case 4:
    return 100;
  case 1:
    return 0x32;
  default:
    return 0;
  case 5:
    return 200;
  }
}

/* ==================== StatUtl :: public static float GetPassiveComboModifier(PassiveType t) { } | RVA 0x3C7CC0 | VA 0x1803C7CC0 | Ghidra 函数: StatUtl$$GetPassiveComboModifier ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float StatUtl__GetPassiveComboModifier(int32_t t,MethodInfo *method)

{
  int iVar1;
  
  if (DAT_183441e25 == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183441e25 = '\x01';
  }
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  switch(t) {
  case 0:
  case 2:
  case 4:
    iVar1 = 100;
    break;
  case 1:
    iVar1 = 0x32;
    break;
  default:
    iVar1 = 0;
    break;
  case 5:
    iVar1 = 200;
  }
  return (float)iVar1 * 0.01 + 1.0;
}

/* ==================== StatUtl :: public static float GetScalingMult(StatScaling sc) { } | RVA 0x3C86C0 | VA 0x1803C86C0 | Ghidra 函数: StatUtl$$GetScalingMult ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float StatUtl__GetScalingMult(int32_t sc,MethodInfo *method)

{
  switch(sc) {
  default:
    return 1.0;
  case 1:
    return 1.1;
  case 2:
    return 1.2;
  case 3:
    return 1.25;
  case 4:
    return 1.3;
  case 5:
    return 1.35;
  }
}

/* ==================== StatUtl :: public static string GetScalingStr(StatScaling sc) { } | RVA 0x3C87B0 | VA 0x1803C87B0 | Ghidra 函数: StatUtl$$GetScalingStr ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * StatUtl__GetScalingStr(int32_t sc,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  if (DAT_183441e26 == '\0') {
    FUN_1802b54c0(&StatScaling_TypeInfo);
    DAT_183441e26 = '\x01';
  }
  SStack_28.klass = (System_Enum_c *)StatScaling_TypeInfo;
  SStack_28.monitor = (void *)0xffffffffffffffff;
  iStack_18 = sc;
  pSVar2 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
  if (pSVar2 != (System_String_o *)0x0) {
    pSVar2 = System_String__Substring(pSVar2,1,(MethodInfo *)0x0);
    return pSVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== StatUtl :: public static StatType GetScalingStat(StatPropType sp) { } | RVA 0x3C8730 | VA 0x1803C8730 | Ghidra 函数: StatUtl$$GetScalingStat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t StatUtl__GetScalingStat(int32_t sp,MethodInfo *method)

{
  switch(sp) {
  case 0:
  case 0xe:
    return 0;
  case 1:
    return 1;
  case 2:
  case 3:
  case 4:
    return 2;
  case 5:
  case 6:
    return 3;
  case 7:
  case 8:
  case 9:
  case 10:
    return 4;
  case 0xb:
  case 0xc:
  case 0xd:
    return 5;
  default:
    return 6;
  }
}

/* ==================== StatUtl :: public static int GetNumRelatedProps(StatType t, CharType cType) { } | RVA 0x3C7A90 | VA 0x1803C7A90 | Ghidra 函数: StatUtl$$GetNumRelatedProps ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t StatUtl__GetNumRelatedProps(int32_t t,int32_t cType,MethodInfo *method)

{
  InfoDB_o *pIVar1;
  CharInfo_array *pCVar2;
  CharInfo_o *__this;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  int32_t iVar6;
  uint uVar7;
  uint uVar8;
  
  if (DAT_183441e27 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    DAT_183441e27 = '\x01';
  }
  pIVar1 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar1 == (InfoDB_o *)0x0) ||
     (pCVar2 = (pIVar1->fields).Chars, pCVar2 == (CharInfo_array *)0x0)) {
LAB_1803c7c59:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    iVar6 = (*pcVar3)();
    return iVar6;
  }
  if (*(uint *)&pCVar2->max_length <= (uint)cType) {
    FUN_1802b5700();
    pcVar3 = (code *)swi(3);
    iVar6 = (*pcVar3)();
    return iVar6;
  }
  __this = pCVar2->m_Items[cType];
  if (t == 1) {
    if (__this != (CharInfo_o *)0x0) {
      bVar4 = CharInfo__HasProp(__this,1,(MethodInfo *)0x0);
      return (uint)bVar4;
    }
    goto LAB_1803c7c59;
  }
  if (t == 2) {
    if (__this == (CharInfo_o *)0x0) goto LAB_1803c7c59;
    bVar4 = CharInfo__HasProp(__this,2,(MethodInfo *)0x0);
    bVar5 = CharInfo__HasProp(__this,3,(MethodInfo *)0x0);
    iVar6 = 4;
  }
  else {
    if (t == 3) {
      if (__this == (CharInfo_o *)0x0) goto LAB_1803c7c59;
      bVar4 = CharInfo__HasProp(__this,5,(MethodInfo *)0x0);
      iVar6 = 6;
      uVar7 = (uint)bVar4;
      goto LAB_1803c7b62;
    }
    if (t == 4) {
      if (__this != (CharInfo_o *)0x0) {
        bVar4 = CharInfo__HasProp(__this,10,(MethodInfo *)0x0);
        bVar5 = CharInfo__HasProp(__this,9,(MethodInfo *)0x0);
        uVar8 = bVar4 + 1;
        if (!bVar5) {
          uVar8 = (uint)bVar4;
        }
        bVar4 = CharInfo__HasProp(__this,7,(MethodInfo *)0x0);
        iVar6 = 8;
        uVar7 = uVar8 + 1;
        if (!bVar4) {
          uVar7 = uVar8;
        }
        goto LAB_1803c7b62;
      }
      goto LAB_1803c7c59;
    }
    if (t != 5) {
      return 1;
    }
    if (__this == (CharInfo_o *)0x0) goto LAB_1803c7c59;
    bVar4 = CharInfo__HasProp(__this,0xb,(MethodInfo *)0x0);
    bVar5 = CharInfo__HasProp(__this,0xd,(MethodInfo *)0x0);
    iVar6 = 0xc;
  }
  uVar7 = bVar4 + 1;
  if (bVar5 == false) {
    uVar7 = (uint)bVar4;
  }
LAB_1803c7b62:
  bVar4 = CharInfo__HasProp(__this,iVar6,(MethodInfo *)0x0);
  if (bVar4) {
    uVar7 = uVar7 + 1;
  }
  return uVar7;
}

/* ==================== StatUtl :: public static bool IsBoss(GridPieceType p) { } | RVA 0x3C8E60 | VA 0x1803C8E60 | Ghidra 函数: StatUtl$$IsBoss ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatUtl__IsBoss(int32_t p,MethodInfo *method)

{
  uint uVar1;
  
  if (p < 0x2e) {
    if (p < 0xc) {
      if (p != 4) {
        return p == 0xb;
      }
      return true;
    }
    switch(p) {
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x1d:
    case 0x1f:
      return true;
    case 0x14:
    case 0x15:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1e:
      goto LAB_1803c8eee;
    default:
      if (p - 0x24U < 3) {
        return true;
      }
      uVar1 = p - 0x2b;
    }
  }
  else {
    if (0x57 < p) {
      if (p - 0x60U < 3) {
        return true;
      }
      if (p - 0x6bU < 3) {
        return true;
      }
      if (p - 0x74U < 3) {
        return true;
      }
      return false;
    }
    switch(p) {
    case 0x31:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x48:
    case 0x49:
    case 0x4a:
    case 0x4b:
      return true;
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x41:
      goto LAB_1803c8eee;
    default:
      uVar1 = p - 0x55;
    }
  }
  if (uVar1 < 3) {
    return true;
  }
LAB_1803c8eee:
  return false;
}

/* ==================== StatUtl :: public static bool IsRider(GridPieceType p) { } | RVA 0x3C9380 | VA 0x1803C9380 | Ghidra 函数: StatUtl$$IsRider ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatUtl__IsRider(int32_t p,MethodInfo *method)

{
  if (DAT_183441e28 == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183441e28 = '\x01';
  }
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (p == 0x14) {
    return true;
  }
  if (p == 0x15) {
    return true;
  }
  if (p != 0x16) {
    if (p == 0x17) {
      return true;
    }
    if (p == 0x18) {
      return true;
    }
  }
  return false;
}

/* ==================== StatUtl :: public static bool IsDynamite(GridPieceType p) { } | RVA 0x3C8F70 | VA 0x1803C8F70 | Ghidra 函数: StatUtl$$IsDynamite ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatUtl__IsDynamite(int32_t p,MethodInfo *method)

{
  if (p == 0x10) {
    return true;
  }
  return p == 0x2e;
}

/* ==================== StatUtl :: public static GridPieceType GetRiderType(GridPieceType p) { } | RVA 0x3C8680 | VA 0x1803C8680 | Ghidra 函数: StatUtl$$GetRiderType ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t StatUtl__GetRiderType(int32_t p,MethodInfo *method)

{
  if (p == 0x14) {
    return 0;
  }
  if (p == 0x15) {
    return 3;
  }
  if (p != 0x16) {
    if (p == 0x17) {
      return 4;
    }
    if (p == 0x18) {
      return 0xb;
    }
  }
  return 0x77;
}

/* ==================== StatUtl :: public static bool CanBeStacked(GridPieceType p) { } | RVA 0x3C71F0 | VA 0x1803C71F0 | Ghidra 函数: StatUtl$$CanBeStacked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatUtl__CanBeStacked(int32_t p,MethodInfo *method)

{
  if (DAT_183441e29 == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183441e29 = '\x01';
  }
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_183441e2a == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183441e2a = '\x01';
  }
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (p != 0x10) {
    switch(p) {
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
      break;
    case 0x31:
code_r0x0001803c729d:
      return p != 0x69;
    default:
      if (((0x3e < p - 0x21U) || ((0x7004000000000013U >> ((ulonglong)(p - 0x21U) & 0x3f) & 1) == 0)
          ) && (p != 0x67)) goto code_r0x0001803c729d;
    }
  }
  return false;
}

/* ==================== StatUtl :: public static bool IsPassivePiece(GridPieceType p) { } | RVA 0x3C9080 | VA 0x1803C9080 | Ghidra 函数: StatUtl$$IsPassivePiece ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatUtl__IsPassivePiece(int32_t p,MethodInfo *method)

{
  if (DAT_183441e2a == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183441e2a = '\x01';
  }
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (p != 0x10) {
    switch(p) {
    case 0x2e:
      break;
    case 0x2f:
      return true;
    case 0x30:
      return true;
    default:
      return false;
    case 0x32:
      return true;
    case 0x33:
      return true;
    case 0x34:
      return true;
    case 0x35:
      return true;
    }
  }
  return true;
}

/* ==================== StatUtl :: public static bool IsGhostly(GridPieceType p) { } | RVA 0x3C8FF0 | VA 0x1803C8FF0 | Ghidra 函数: StatUtl$$IsGhostly ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatUtl__IsGhostly(int32_t p,MethodInfo *method)

{
  return p == 0x4c;
}

/* ==================== StatUtl :: public static bool IsFriendlyEnemy(GridPieceType p) { } | RVA 0x3C8FD0 | VA 0x1803C8FD0 | Ghidra 函数: StatUtl$$IsFriendlyEnemy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatUtl__IsFriendlyEnemy(int32_t p,MethodInfo *method)

{
  if (((uint)p < 0x31) && ((0x1400000010000U >> ((ulonglong)(uint)p & 0x3f) & 1) != 0)) {
    return true;
  }
  return p == 0x5f;
}

/* ==================== StatUtl :: public static bool IsAlly(GridPieceType p) { } | RVA 0x3C8DB0 | VA 0x1803C8DB0 | Ghidra 函数: StatUtl$$IsAlly ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatUtl__IsAlly(int32_t p,MethodInfo *method)

{
  if (DAT_183441e2b == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183441e2b = '\x01';
  }
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (((1 < p - 0x33U) && (p != 0x32)) && (p != 0x35)) {
    return p == 0x2f;
  }
  return true;
}

/* ==================== StatUtl :: public static bool IsStoneAlly(GridPieceType p) { } | RVA 0x3C94F0 | VA 0x1803C94F0 | Ghidra 函数: StatUtl$$IsStoneAlly ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatUtl__IsStoneAlly(int32_t p,MethodInfo *method)

{
  if (p - 0x33U < 2) {
    return true;
  }
  return p == 0x32;
}

/* ==================== StatUtl :: public static bool IsEndBoss(GridPieceType p) { } | RVA 0x3C8F80 | VA 0x1803C8F80 | Ghidra 函数: StatUtl$$IsEndBoss ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatUtl__IsEndBoss(int32_t p,MethodInfo *method)

{
  if (p < 0x58) {
    if ((p != 0x2d) && (6 < p - 0x45U)) {
      return p == 0x57;
    }
  }
  else if (((p != 0x62) && (p != 0x6d)) && (p != 0x76)) {
    return false;
  }
  return true;
}

/* ==================== StatUtl :: public static bool ShouldNotHit(GridPieceType p) { } | RVA 0x3C9530 | VA 0x1803C9530 | Ghidra 函数: StatUtl$$ShouldNotHit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatUtl__ShouldNotHit(int32_t p,MethodInfo *method)

{
  if (DAT_183441e2c == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183441e2c = '\x01';
  }
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_183441e2b == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183441e2b = '\x01';
  }
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (((1 < p - 0x33U) && (p != 0x32)) && (p != 0x35)) {
    return p == 0x2f;
  }
  return true;
}

/* ==================== StatUtl :: public static PassiveType GetPassiveSource(GridPieceType p) { } | RVA 0x3C7DD0 | VA 0x1803C7DD0 | Ghidra 函数: StatUtl$$GetPassiveSource ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t StatUtl__GetPassiveSource(int32_t p,MethodInfo *method)

{
  if (p != 0x10) {
    switch(p) {
    case 0x2e:
      break;
    case 0x2f:
      return 9;
    case 0x30:
      return 8;
    default:
      return 0x75;
    case 0x32:
      return 0x12;
    case 0x33:
      return 0x1e;
    case 0x34:
      return 0x20;
    case 0x35:
      return 0x21;
    }
  }
  return 0x13;
}

/* ==================== StatUtl :: public static GridPieceType GetPassivePiece(PassiveType p) { } | RVA 0x3C7D60 | VA 0x1803C7D60 | Ghidra 函数: StatUtl$$GetPassivePiece ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t StatUtl__GetPassivePiece(int32_t p,MethodInfo *method)

{
  int32_t iVar1;
  
  if (p < 10) {
    if (p == 8) {
      return 0x30;
    }
    iVar1 = 0x77;
    if (p == 9) {
      iVar1 = 0x2f;
    }
    return iVar1;
  }
  if (p == 0x12) {
    return 0x32;
  }
  if (p == 0x13) {
    return 0x2e;
  }
  if (p != 0x1e) {
    if (p != 0x1f) {
      if (p == 0x20) {
        return 0x34;
      }
      if (p == 0x21) {
        return 0x35;
      }
    }
    return 0x77;
  }
  return 0x33;
}

/* ==================== StatUtl :: public static int GetMaxHeroes() { } | RVA 0x3C76D0 | VA 0x1803C76D0 | Ghidra 函数: StatUtl$$GetMaxHeroes ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t StatUtl__GetMaxHeroes(MethodInfo *method)

{
  CharBattleInst_o *pCVar1;
  BuildingMgr_o *pBVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  
  if (DAT_183441e2d == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    DAT_183441e2d = '\x01';
  }
  pCVar1 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar1 != (CharBattleInst_o *)0x0) {
    bVar4 = CharBattleInst__HasProp(pCVar1,0x16,(MethodInfo *)0x0);
    if (bVar4) {
      pBVar2 = BuildingMgr_TypeInfo->static_fields->I;
      if (pBVar2 != (BuildingMgr_o *)0x0) {
        return (pBVar2->fields).NumBallSlots * 2;
      }
    }
    else {
      pCVar1 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar1 != (CharBattleInst_o *)0x0) {
        bVar4 = CharBattleInst__HasProp(pCVar1,0xe,(MethodInfo *)0x0);
        if (bVar4) {
          return 2;
        }
        pBVar2 = BuildingMgr_TypeInfo->static_fields->I;
        if (pBVar2 != (BuildingMgr_o *)0x0) {
          return (pBVar2->fields).NumBallSlots;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  iVar5 = (*pcVar3)();
  return iVar5;
}

/* ==================== StatUtl :: public static int GetMaxPassives() { } | RVA 0x3C77B0 | VA 0x1803C77B0 | Ghidra 函数: StatUtl$$GetMaxPassives ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t StatUtl__GetMaxPassives(MethodInfo *method)

{
  CharBattleInst_o *pCVar1;
  BuildingMgr_o *pBVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  
  if (DAT_183441e2e == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    DAT_183441e2e = '\x01';
  }
  pCVar1 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar1 != (CharBattleInst_o *)0x0) {
    bVar4 = CharBattleInst__HasProp(pCVar1,0x16,(MethodInfo *)0x0);
    if (bVar4) {
      return 0;
    }
    pCVar1 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar1 != (CharBattleInst_o *)0x0) {
      bVar4 = CharBattleInst__HasProp(pCVar1,0xe,(MethodInfo *)0x0);
      if (bVar4) {
        pBVar2 = BuildingMgr_TypeInfo->static_fields->I;
        if (pBVar2 != (BuildingMgr_o *)0x0) {
          return (pBVar2->fields).NumPassiveSlots + -2 + (pBVar2->fields).NumBallSlots;
        }
      }
      else {
        pBVar2 = BuildingMgr_TypeInfo->static_fields->I;
        if (pBVar2 != (BuildingMgr_o *)0x0) {
          return (pBVar2->fields).NumPassiveSlots;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  iVar5 = (*pcVar3)();
  return iVar5;
}

/* ==================== StatUtl :: public static int GetTgtBossesForNumBlueprints(int numBlueprintsGot) { } | RVA 0x3C8820 | VA 0x1803C8820 | Ghidra 函数: StatUtl$$GetTgtBossesForNumBlueprints ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t StatUtl__GetTgtBossesForNumBlueprints(int32_t numBlueprintsGot,MethodInfo *method)

{
  int iVar1;
  System_Int32_array *pSVar2;
  StatUtl_StaticFields *pSVar3;
  code *pcVar4;
  int32_t iVar5;
  int32_t iVar6;
  StatUtl_c *pSVar7;
  uint uVar8;
  int32_t iVar9;
  longlong lVar10;
  int iVar11;
  
  if (DAT_183441e2f == '\0') {
    FUN_1802b54c0(&Method_ListUtl_GetLastItem<int>__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183441e2f = '\x01';
  }
  iVar9 = 0;
  uVar8 = 0;
  iVar11 = -1;
  lVar10 = 0x20;
  pSVar7 = StatUtl_TypeInfo;
  do {
    if (*(int *)&(pSVar7->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(pSVar7);
      pSVar7 = StatUtl_TypeInfo;
    }
    pSVar2 = pSVar7->static_fields->kBossBlueprintGotThresholds;
    if (pSVar2 == (System_Int32_array *)0x0) {
LAB_1803c89cc:
      FUN_1802b5710();
      pcVar4 = (code *)swi(3);
      iVar9 = (*pcVar4)();
      return iVar9;
    }
    if (*(int *)&pSVar2->max_length <= (int)uVar8) {
LAB_1803c8924:
      if (*(int *)&(pSVar7->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(pSVar7);
        pSVar7 = StatUtl_TypeInfo;
      }
      iVar5 = ListUtl__GetLastItem<int>
                        (pSVar7->static_fields->kBossBlueprintGotThresholds,
                         (MethodInfo_947DB0 *)Method_ListUtl_GetLastItem<int>__);
      if (iVar5 < numBlueprintsGot) {
        if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        iVar5 = ListUtl__GetLastItem<int>
                          (StatUtl_TypeInfo->static_fields->kBossBlueprintGotThresholds,
                           (MethodInfo_947DB0 *)Method_ListUtl_GetLastItem<int>__);
        iVar6 = ListUtl__GetLastItem<int>
                          (StatUtl_TypeInfo->static_fields->kBossBlueprintMultipliers,
                           (MethodInfo_947DB0 *)Method_ListUtl_GetLastItem<int>__);
        iVar9 = iVar9 + iVar6 * (numBlueprintsGot - iVar5);
      }
      return iVar9;
    }
    if (*(int *)&(pSVar7->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(pSVar7);
      pSVar7 = StatUtl_TypeInfo;
    }
    pSVar3 = pSVar7->static_fields;
    pSVar2 = pSVar3->kBossBlueprintGotThresholds;
    if (pSVar2 == (System_Int32_array *)0x0) goto LAB_1803c89cc;
    if (*(uint *)&pSVar2->max_length <= uVar8) {
LAB_1803c89d2:
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      iVar9 = (*pcVar4)();
      return iVar9;
    }
    iVar1 = *(int *)((longlong)pSVar2->m_Items + lVar10 + -0x20);
    if (numBlueprintsGot < iVar1) {
      iVar1 = numBlueprintsGot;
    }
    pSVar2 = pSVar3->kBossBlueprintMultipliers;
    if (pSVar2 == (System_Int32_array *)0x0) goto LAB_1803c89cc;
    if (*(uint *)&pSVar2->max_length <= uVar8) goto LAB_1803c89d2;
    iVar9 = iVar9 + (iVar1 - iVar11) * *(int *)((longlong)pSVar2->m_Items + lVar10 + -0x20);
    iVar11 = *(int *)((longlong)pSVar3->kBossBlueprintGotThresholds->m_Items + lVar10 + -0x20);
    if (numBlueprintsGot <= iVar11) goto LAB_1803c8924;
    uVar8 = uVar8 + 1;
    lVar10 = lVar10 + 4;
  } while( true );
}

/* ==================== StatUtl :: public static int GetTgtLvlsCompleteForNumBlueprints(int numBlueprintsGot, InfoDB db) { } | RVA 0x3C8BA0 | VA 0x1803C8BA0 | Ghidra 函数: StatUtl$$GetTgtLvlsCompleteForNumBlueprints ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t StatUtl__GetTgtLvlsCompleteForNumBlueprints
                  (int32_t numBlueprintsGot,InfoDB_o *db,MethodInfo *method)

{
  System_Collections_Generic_List_BuildingInfo__o *pSVar1;
  LevelInfo_array *pLVar2;
  code *pcVar3;
  int32_t iVar4;
  
  if (DAT_183441e30 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Count__);
    DAT_183441e30 = '\x01';
  }
  if (((db != (InfoDB_o *)0x0) &&
      (pSVar1 = (db->fields).BossDropBlueprints,
      pSVar1 != (System_Collections_Generic_List_BuildingInfo__o *)0x0)) &&
     (pLVar2 = (db->fields).Levels, pLVar2 != (LevelInfo_array *)0x0)) {
    return numBlueprintsGot / ((pSVar1->fields)._size / (*(int *)&pLVar2->max_length + -3));
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  iVar4 = (*pcVar3)();
  return iVar4;
}

/* ==================== StatUtl :: public static int GetTgtLvlsCompleteForNumBlueprints(int numBlueprintsGot) { } | RVA 0x3C8C10 | VA 0x1803C8C10 | Ghidra 函数: StatUtl$$GetTgtLvlsCompleteForNumBlueprints ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t StatUtl__GetTgtLvlsCompleteForNumBlueprints(int32_t numBlueprintsGot,MethodInfo *method)

{
  InfoDB_o *pIVar1;
  System_Collections_Generic_List_BuildingInfo__o *pSVar2;
  LevelInfo_array *pLVar3;
  code *pcVar4;
  int32_t iVar5;
  
  if (DAT_183441e31 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183441e31 = '\x01';
  }
  pIVar1 = InfoDB_TypeInfo->static_fields->I;
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_183441e30 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Count__);
    DAT_183441e30 = '\x01';
  }
  if (((pIVar1 != (InfoDB_o *)0x0) &&
      (pSVar2 = (pIVar1->fields).BossDropBlueprints,
      pSVar2 != (System_Collections_Generic_List_BuildingInfo__o *)0x0)) &&
     (pLVar3 = (pIVar1->fields).Levels, pLVar3 != (LevelInfo_array *)0x0)) {
    return numBlueprintsGot / ((pSVar2->fields)._size / (*(int *)&pLVar3->max_length + -3));
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  iVar5 = (*pcVar4)();
  return iVar5;
}

/* ==================== StatUtl :: public static int GetTgtFusersForNumBlueprints(int numBlueprintsGot) { } | RVA 0x3C89E0 | VA 0x1803C89E0 | Ghidra 函数: StatUtl$$GetTgtFusersForNumBlueprints ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t StatUtl__GetTgtFusersForNumBlueprints(int32_t numBlueprintsGot,MethodInfo *method)

{
  int iVar1;
  System_Int32_array *pSVar2;
  StatUtl_StaticFields *pSVar3;
  code *pcVar4;
  int32_t iVar5;
  int32_t iVar6;
  StatUtl_c *pSVar7;
  uint uVar8;
  int32_t iVar9;
  longlong lVar10;
  int iVar11;
  
  if (DAT_183441e32 == '\0') {
    FUN_1802b54c0(&Method_ListUtl_GetLastItem<int>__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183441e32 = '\x01';
  }
  iVar9 = 0;
  uVar8 = 0;
  iVar11 = -1;
  lVar10 = 0x20;
  pSVar7 = StatUtl_TypeInfo;
  do {
    if (*(int *)&(pSVar7->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(pSVar7);
      pSVar7 = StatUtl_TypeInfo;
    }
    pSVar2 = pSVar7->static_fields->kFuserBlueprintGotThresholds;
    if (pSVar2 == (System_Int32_array *)0x0) {
LAB_1803c8b91:
      FUN_1802b5710();
      pcVar4 = (code *)swi(3);
      iVar9 = (*pcVar4)();
      return iVar9;
    }
    if (*(int *)&pSVar2->max_length <= (int)uVar8) {
LAB_1803c8ae7:
      if (*(int *)&(pSVar7->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(pSVar7);
        pSVar7 = StatUtl_TypeInfo;
      }
      iVar5 = ListUtl__GetLastItem<int>
                        (pSVar7->static_fields->kFuserBlueprintGotThresholds,
                         (MethodInfo_947DB0 *)Method_ListUtl_GetLastItem<int>__);
      if (iVar5 < numBlueprintsGot) {
        if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        iVar5 = ListUtl__GetLastItem<int>
                          (StatUtl_TypeInfo->static_fields->kFuserBlueprintGotThresholds,
                           (MethodInfo_947DB0 *)Method_ListUtl_GetLastItem<int>__);
        iVar6 = ListUtl__GetLastItem<int>
                          (StatUtl_TypeInfo->static_fields->kFuserBlueprintMultipliers,
                           (MethodInfo_947DB0 *)Method_ListUtl_GetLastItem<int>__);
        iVar9 = iVar9 + iVar6 * (numBlueprintsGot - iVar5);
      }
      return iVar9;
    }
    if (*(int *)&(pSVar7->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(pSVar7);
      pSVar7 = StatUtl_TypeInfo;
    }
    pSVar3 = pSVar7->static_fields;
    pSVar2 = pSVar3->kFuserBlueprintGotThresholds;
    if (pSVar2 == (System_Int32_array *)0x0) goto LAB_1803c8b91;
    if (*(uint *)&pSVar2->max_length <= uVar8) {
LAB_1803c8b97:
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      iVar9 = (*pcVar4)();
      return iVar9;
    }
    iVar1 = *(int *)((longlong)pSVar2->m_Items + lVar10 + -0x20);
    if (numBlueprintsGot < iVar1) {
      iVar1 = numBlueprintsGot;
    }
    pSVar2 = pSVar3->kFuserBlueprintMultipliers;
    if (pSVar2 == (System_Int32_array *)0x0) goto LAB_1803c8b91;
    if (*(uint *)&pSVar2->max_length <= uVar8) goto LAB_1803c8b97;
    iVar9 = iVar9 + (iVar1 - iVar11) * *(int *)((longlong)pSVar2->m_Items + lVar10 + -0x20);
    iVar11 = *(int *)((longlong)pSVar3->kFuserBlueprintGotThresholds->m_Items + lVar10 + -0x20);
    if (numBlueprintsGot <= iVar11) goto LAB_1803c8ae7;
    uVar8 = uVar8 + 1;
    lVar10 = lVar10 + 4;
  } while( true );
}

/* ==================== StatUtl :: public static bool IsGold(PickupType pt) { } | RVA 0x3C9000 | VA 0x1803C9000 | Ghidra 函数: StatUtl$$IsGold ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatUtl__IsGold(int32_t pt,MethodInfo *method)

{
  if ((pt != 8) && (pt != 0x11)) {
    return pt == 9;
  }
  return true;
}

/* ==================== StatUtl :: public static bool IsXP(PickupType pt) { } | RVA 0x3C9510 | VA 0x1803C9510 | Ghidra 函数: StatUtl$$IsXP ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatUtl__IsXP(int32_t pt,MethodInfo *method)

{
  if (((uint)pt < 0xb) && ((0x441U >> (pt & 0x1fU) & 1) != 0)) {
    return true;
  }
  return pt == 0x10;
}

/* ==================== StatUtl :: public static bool IsResource(PickupType pt) { } | RVA 0x3C9360 | VA 0x1803C9360 | Ghidra 函数: StatUtl$$IsResource ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatUtl__IsResource(int32_t pt,MethodInfo *method)

{
  if ((2 < pt - 0xbU) && (pt != 0x14)) {
    return pt == 0x15;
  }
  return true;
}

/* ==================== StatUtl :: public static string GetNGPlusStr(int lvl) { } | RVA 0x3C7890 | VA 0x1803C7890 | Ghidra 函数: StatUtl$$GetNGPlusStr ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * StatUtl__GetNGPlusStr(int32_t lvl,MethodInfo *method)

{
  System_String_o *pSVar1;
  int iVar2;
  int32_t aiStackX_8 [8];
  
  aiStackX_8[0] = lvl;
  if (DAT_183441e33 == '\0') {
    FUN_1802b54c0(&StringLiteral_10635);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_183441e33 = '\x01';
  }
  if (3 < aiStackX_8[0]) {
    pSVar1 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
    pSVar1 = System_String__Concat(StringLiteral_10635,pSVar1,(MethodInfo *)0x0);
    return pSVar1;
  }
  iVar2 = 0;
  pSVar1 = StringLiteral_2694;
  if (0 < aiStackX_8[0]) {
    do {
      pSVar1 = System_String__Concat(pSVar1,StringLiteral_10635,(MethodInfo *)0x0);
      iVar2 = iVar2 + 1;
    } while (iVar2 < aiStackX_8[0]);
  }
  return pSVar1;
}

/* ==================== StatUtl :: public static LevelType GetNextLevel(LevelType t) { } | RVA 0x3C7930 | VA 0x1803C7930 | Ghidra 函数: StatUtl$$GetNextLevel ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t StatUtl__GetNextLevel(int32_t t,MethodInfo *method)

{
  int iVar1;
  System_Int32_array *pSVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  LevelType_array *pLVar6;
  
  if (DAT_183441e34 == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    DAT_183441e34 = '\x01';
  }
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  pSVar2 = LevelMgr_TypeInfo->static_fields->kLevelIdx;
  if (pSVar2 == (System_Int32_array *)0x0) goto LAB_1803c7a7b;
  if ((uint)t < *(uint *)&pSVar2->max_length) {
    iVar1 = pSVar2->m_Items[t];
    bVar4 = DLCUtl__IsDLC(t,(MethodInfo *)0x0);
    if (bVar4) {
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pLVar6 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
      if (pLVar6 == (LevelType_array *)0x0) goto LAB_1803c7a7b;
      if (*(int *)&pLVar6->max_length <= iVar1 + 1) {
        return 0xc;
      }
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pLVar6 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
    }
    else {
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pLVar6 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
      if (pLVar6 == (LevelType_array *)0x0) goto LAB_1803c7a7b;
      if (*(int *)&pLVar6->max_length <= iVar1 + 1) {
        return 0xc;
      }
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pLVar6 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
    }
    if (pLVar6 == (LevelType_array *)0x0) {
LAB_1803c7a7b:
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      iVar5 = (*pcVar3)();
      return iVar5;
    }
    if (iVar1 + 1U < *(uint *)&pLVar6->max_length) {
      return pLVar6->m_Items[(longlong)iVar1 + 1];
    }
  }
  FUN_1802b5700();
  pcVar3 = (code *)swi(3);
  iVar5 = (*pcVar3)();
  return iVar5;
}

/* ==================== StatUtl :: public static LevelType GetPrevLevel(LevelType t) { } | RVA 0x3C7E50 | VA 0x1803C7E50 | Ghidra 函数: StatUtl$$GetPrevLevel ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t StatUtl__GetPrevLevel(int32_t t,MethodInfo *method)

{
  int iVar1;
  System_Int32_array *pSVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  LevelType_array *pLVar6;
  
  if (DAT_183441e35 == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    DAT_183441e35 = '\x01';
  }
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  pSVar2 = LevelMgr_TypeInfo->static_fields->kLevelIdx;
  if (pSVar2 == (System_Int32_array *)0x0) {
LAB_1803c7f52:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    iVar5 = (*pcVar3)();
    return iVar5;
  }
  if ((uint)t < *(uint *)&pSVar2->max_length) {
    iVar1 = pSVar2->m_Items[t];
    bVar4 = DLCUtl__IsDLC(t,(MethodInfo *)0x0);
    if (bVar4) {
      if (iVar1 < 1) {
        return 0xc;
      }
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pLVar6 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
    }
    else {
      if (iVar1 < 1) {
        return 0xc;
      }
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pLVar6 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
    }
    if (pLVar6 == (LevelType_array *)0x0) goto LAB_1803c7f52;
    if (iVar1 - 1U < *(uint *)&pLVar6->max_length) {
      return pLVar6->m_Items[(longlong)iVar1 + -1];
    }
  }
  FUN_1802b5700();
  pcVar3 = (code *)swi(3);
  iVar5 = (*pcVar3)();
  return iVar5;
}

/* ==================== StatUtl :: public static bool IsHidden(StatPropType pt) { } | RVA 0x3C9040 | VA 0x1803C9040 | Ghidra 函数: StatUtl$$IsHidden ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatUtl__IsHidden(int32_t pt,MethodInfo *method)

{
  if ((pt != 7) && (pt != 10)) {
    return pt == 0xe;
  }
  return true;
}

/* ==================== StatUtl :: public static bool HasFloatingInd(StatusEffectType t) { } | RVA 0x3C8CE0 | VA 0x1803C8CE0 | Ghidra 函数: StatUtl$$HasFloatingInd ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatUtl__HasFloatingInd(int32_t t,MethodInfo *method)

{
  return t - 9U < 3;
}

/* ==================== StatUtl :: public static TimeMode GetTimeMode(CharType t) { } | RVA 0x3C8CD0 | VA 0x1803C8CD0 | Ghidra 函数: StatUtl$$GetTimeMode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t StatUtl__GetTimeMode(int32_t t,MethodInfo *method)

{
  return (int32_t)(t == 6);
}

/* ==================== StatUtl :: private static void .cctor() { } | RVA 0x3C95C0 | VA 0x1803C95C0 | Ghidra 函数: StatUtl$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatUtl___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Int32_array *pSVar4;
  uint uVar5;
  
  if (DAT_183441e36 == '\0') {
    FUN_1802b54c0(&int___TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&
                  Field_<PrivateImplementationDetails>_3B3C124B5A08D715CFD943447FBADEE5004BF3540DF161F1C230EAB7B31E3E73
                 );
    FUN_1802b54c0(&
                  Field_<PrivateImplementationDetails>_4FD2A9182F8AF52421B07317AB7775095A3D6BA70B169668DC262F51B30938ED
                 );
    FUN_1802b54c0(&
                  Field_<PrivateImplementationDetails>_787386D03E1FCFE1B9DB19F0AA04F9ADFA31F0F1A77EB51C7FCB5499232C27B8
                 );
    FUN_1802b54c0(&
                  Field_<PrivateImplementationDetails>_986BD4BCE6D406A512E79414B4DCFA5AE96E1E6A3C0111B390B4529BE6A703C7
                 );
    DAT_183441e36 = '\x01';
  }
  pSVar4 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,4);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)pSVar4,
             _Field_<PrivateImplementationDetails>_4FD2A9182F8AF52421B07317AB7775095A3D6BA70B169668DC262F51B30938ED
             ,(MethodInfo *)0x0);
  StatUtl_TypeInfo->static_fields->kBossBlueprintGotThresholds = pSVar4;
  thunk_FUN_180331db0(StatUtl_TypeInfo->static_fields,pSVar4);
  pSVar4 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,5);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)pSVar4,
             _Field_<PrivateImplementationDetails>_3B3C124B5A08D715CFD943447FBADEE5004BF3540DF161F1C230EAB7B31E3E73
             ,(MethodInfo *)0x0);
  StatUtl_TypeInfo->static_fields->kBossBlueprintMultipliers = pSVar4;
  thunk_FUN_180331db0(&StatUtl_TypeInfo->static_fields->kBossBlueprintMultipliers,pSVar4);
  pSVar4 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,5);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)pSVar4,
             _Field_<PrivateImplementationDetails>_787386D03E1FCFE1B9DB19F0AA04F9ADFA31F0F1A77EB51C7FCB5499232C27B8
             ,(MethodInfo *)0x0);
  StatUtl_TypeInfo->static_fields->kFuserBlueprintGotThresholds = pSVar4;
  thunk_FUN_180331db0(&StatUtl_TypeInfo->static_fields->kFuserBlueprintGotThresholds,pSVar4);
  pSVar4 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,6);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)pSVar4,
             _Field_<PrivateImplementationDetails>_986BD4BCE6D406A512E79414B4DCFA5AE96E1E6A3C0111B390B4529BE6A703C7
             ,(MethodInfo *)0x0);
  StatUtl_TypeInfo->static_fields->kFuserBlueprintMultipliers = pSVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)&StatUtl_TypeInfo->static_fields->kFuserBlueprintMultipliers >> 0xc);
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
