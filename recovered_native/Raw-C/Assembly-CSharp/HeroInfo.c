/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== HeroInfo :: public override void GenerateSlug() { } | RVA 0x4C8FC0 | VA 0x1804C8FC0 | Ghidra 函数: HeroInfo$$GenerateSlug ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroInfo__GenerateSlug(HeroInfo_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  if (DAT_183442402 == '\0') {
    FUN_1802b54c0(&HeroType_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14398);
    DAT_183442402 = '\x01';
  }
  SStack_28.klass = (System_Enum_c *)HeroType_TypeInfo;
  iStack_18 = (__this->fields).Type;
  SStack_28.monitor = (void *)0xffffffffffffffff;
  pSVar2 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
  if (pSVar2 != (System_String_o *)0x0) {
    pSVar2 = System_String__Substring(pSVar2,1,(MethodInfo *)0x0);
    if (pSVar2 != (System_String_o *)0x0) {
      pSVar2 = System_String__ToLower(pSVar2,(MethodInfo *)0x0);
      pSVar2 = System_String__Concat(StringLiteral_14398,pSVar2,(MethodInfo *)0x0);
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

/* ==================== HeroInfo :: public override int GetIdx() { } | RVA 0x4C9240 | VA 0x1804C9240 | Ghidra 函数: PetInfo$$GetIdx__ICF8 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PetInfo__GetIdx__ICF8(PetInfo_o *__this,MethodInfo *method)

{
  return (__this->fields).Type;
}

/* ==================== HeroInfo :: public override HeroInfo ToHero() { } | RVA 0x4C9B20 | VA 0x1804C9B20 | Ghidra 函数: SR$$GetString__ICF90 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * SR__GetString__ICF90(System_String_o *name,MethodInfo *method)

{
  return name;
}

/* ==================== HeroInfo :: public override void ApplyIcon(Image img) { } | RVA 0x4C8C10 | VA 0x1804C8C10 | Ghidra 函数: HeroInfo$$ApplyIcon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroInfo__ApplyIcon(HeroInfo_o *__this,UnityEngine_UI_Image_o *img,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  IconMgr_o *pIVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Sprite_o *value;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  if (DAT_183442403 == '\0') {
    FUN_1802b54c0(&IconMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442403 = '\x01';
  }
  pUVar1 = (UnityEngine_Object_o *)(__this->fields).super.Icon;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Equality(pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    pIVar2 = IconMgr_TypeInfo->static_fields->I;
    if (pIVar2 == (IconMgr_o *)0x0) goto LAB_1804c8d37;
    value = (pIVar2->fields).SprBallPortrait;
  }
  else {
    value = (__this->fields).super.Icon;
  }
  if (img != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_sprite(img,value,(MethodInfo *)0x0);
    if (DAT_183442404 == '\0') {
      FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
      DAT_183442404 = '\x01';
    }
    pUVar1 = (UnityEngine_Object_o *)(__this->fields).super.Icon;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Equality(pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar4) {
      fStack_18 = (__this->fields).BallColor.fields.r;
      fStack_14 = (__this->fields).BallColor.fields.g;
      fStack_10 = (__this->fields).BallColor.fields.b;
      fStack_c = (__this->fields).BallColor.fields.a;
    }
    else {
      fStack_18 = 1.0;
      fStack_14 = 1.0;
      fStack_10 = 1.0;
      fStack_c = 1.0;
    }
    (*(img->klass->vtable)._23_set_color.methodPtr)
              (img,&fStack_18,(img->klass->vtable)._23_set_color.method);
    return;
  }
LAB_1804c8d37:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== HeroInfo :: public Sprite GetIcon() { } | RVA 0x4C91A0 | VA 0x1804C91A0 | Ghidra 函数: HeroInfo$$GetIcon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o * HeroInfo__GetIcon(HeroInfo_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  IconMgr_o *pIVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Sprite_o *pUVar4;
  
  if (DAT_183442403 == '\0') {
    FUN_1802b54c0(&IconMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442403 = '\x01';
  }
  x = (UnityEngine_Object_o *)(__this->fields).super.Icon;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    return (__this->fields).super.Icon;
  }
  pIVar1 = IconMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (IconMgr_o *)0x0) {
    return (pIVar1->fields).SprBallPortrait;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pUVar4 = (UnityEngine_Sprite_o *)(*pcVar2)();
  return pUVar4;
}

/* ==================== HeroInfo :: public Color GetIconColor() { } | RVA 0x4C9100 | VA 0x1804C9100 | Ghidra 函数: HeroInfo$$GetIconColor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
HeroInfo__GetIconColor
          (UnityEngine_Color_o *__return_storage_ptr__,HeroInfo_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  
  if (DAT_183442404 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442404 = '\x01';
  }
  x = (UnityEngine_Object_o *)(__this->fields).super.Icon;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar4) {
    (__return_storage_ptr__->fields).r = 1.0;
    (__return_storage_ptr__->fields).g = 1.0;
    (__return_storage_ptr__->fields).b = 1.0;
    (__return_storage_ptr__->fields).a = 1.0;
    return __return_storage_ptr__;
  }
  fVar1 = (__this->fields).BallColor.fields.g;
  fVar2 = (__this->fields).BallColor.fields.b;
  fVar3 = (__this->fields).BallColor.fields.a;
  (__return_storage_ptr__->fields).r = (__this->fields).BallColor.fields.r;
  (__return_storage_ptr__->fields).g = fVar1;
  (__return_storage_ptr__->fields).b = fVar2;
  (__return_storage_ptr__->fields).a = fVar3;
  return __return_storage_ptr__;
}

/* ==================== HeroInfo :: public Sprite GetComboIcon(HeroType comboType) { } | RVA 0x4C9080 | VA 0x1804C9080 | Ghidra 函数: HeroInfo$$GetComboIcon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o *
HeroInfo__GetComboIcon(HeroInfo_o *__this,int32_t comboType,MethodInfo *method)

{
  InfoDB_o *pIVar1;
  HeroInfo_array *pHVar2;
  code *pcVar3;
  UnityEngine_Sprite_o *pUVar4;
  
  if (DAT_183442405 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    DAT_183442405 = '\x01';
  }
  pIVar1 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar1 != (InfoDB_o *)0x0) &&
     (pHVar2 = (pIVar1->fields).Heroes, pHVar2 != (HeroInfo_array *)0x0)) {
    if ((uint)comboType < *(uint *)&pHVar2->max_length) {
      pUVar4 = VizUtl__CombineBallSprites(__this,pHVar2->m_Items[comboType],(MethodInfo *)0x0);
      return pUVar4;
    }
    FUN_1802b5700();
    pcVar3 = (code *)swi(3);
    pUVar4 = (UnityEngine_Sprite_o *)(*pcVar3)();
    return pUVar4;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pUVar4 = (UnityEngine_Sprite_o *)(*pcVar3)();
  return pUVar4;
}

/* ==================== HeroInfo :: public Sprite GetComboIcon(HeroInfo comboInf) { } | RVA 0x4C9070 | VA 0x1804C9070 | Ghidra 函数: HeroInfo$$GetComboIcon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o *
HeroInfo__GetComboIcon(HeroInfo_o *__this,HeroInfo_o *comboInf,MethodInfo *method)

{
  UnityEngine_Sprite_o *pUVar1;
  
  pUVar1 = VizUtl__CombineBallSprites(__this,comboInf,(MethodInfo *)0x0);
  return pUVar1;
}

/* ==================== HeroInfo :: public bool HasSynergy(HeroInfo other) { } | RVA 0x4C9730 | VA 0x1804C9730 | Ghidra 函数: HeroInfo$$HasSynergy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HeroInfo__HasSynergy(HeroInfo_o *__this,HeroInfo_o *other,MethodInfo *method)

{
  System_Collections_Generic_List_UpgradeInfo__o *pSVar1;
  longlong lVar2;
  longlong *plVar3;
  code *pcVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  undefined uVar8;
  int iVar9;
  int iVar10;
  longlong *plVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  longlong lVar15;
  int iStack_48;
  
  if (DAT_183442406 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeInfo>_get_Item__);
    DAT_183442406 = '\x01';
  }
  pSVar1 = (__this->fields).super.Evolutions;
  iStack_48 = 0;
  while (pSVar1 != (System_Collections_Generic_List_UpgradeInfo__o *)0x0) {
    if ((pSVar1->fields)._size <= iStack_48) {
      return false;
    }
    pSVar1 = (__this->fields).super.Evolutions;
    if ((pSVar1 == (System_Collections_Generic_List_UpgradeInfo__o *)0x0) ||
       (plVar11 = (longlong *)
                  System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar1,iStack_48,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<UpgradeInfo>_get_Item__),
       plVar11 == (longlong *)0x0)) break;
    cVar7 = (**(code **)(*plVar11 + 0x268))(plVar11,*(undefined8 *)(*plVar11 + 0x270));
    if (cVar7 != '\0') {
      uVar13 = 0;
      lVar15 = 0x20;
      while( true ) {
        if (plVar11[0x10] == 0) goto LAB_1804c9a57;
        if (*(int *)(plVar11[0x10] + 0x18) <= (int)uVar13) break;
        bVar5 = 0;
        bVar6 = 0;
        uVar12 = 0;
        lVar14 = 0x20;
        while( true ) {
          lVar2 = plVar11[0x10];
          if (lVar2 == 0) goto LAB_1804c9a57;
          if (*(uint *)(lVar2 + 0x18) <= uVar13) goto LAB_1804c9a5d;
          lVar2 = *(longlong *)(lVar15 + lVar2);
          if (lVar2 == 0) goto LAB_1804c9a57;
          if ((int)*(uint *)(lVar2 + 0x18) <= (int)uVar12) break;
          if (*(uint *)(lVar2 + 0x18) <= uVar12) {
LAB_1804c9a5d:
            FUN_1802b5700();
            pcVar4 = (code *)swi(3);
            uVar8 = (*pcVar4)();
            return (bool)uVar8;
          }
          plVar3 = *(longlong **)(lVar14 + lVar2);
          if (plVar3 == (longlong *)0x0) goto LAB_1804c9a57;
          cVar7 = (**(code **)(*plVar3 + 0x268))(plVar3,*(undefined8 *)(*plVar3 + 0x270));
          if (cVar7 == '\0') goto LAB_1804c9a02;
          lVar2 = plVar11[0x10];
          if (lVar2 == 0) goto LAB_1804c9a57;
          if (*(uint *)(lVar2 + 0x18) <= uVar13) goto LAB_1804c9a5d;
          lVar2 = *(longlong *)(lVar15 + lVar2);
          if (lVar2 == 0) goto LAB_1804c9a57;
          if (*(uint *)(lVar2 + 0x18) <= uVar12) goto LAB_1804c9a5d;
          plVar3 = *(longlong **)(lVar14 + lVar2);
          if (plVar3 == (longlong *)0x0) goto LAB_1804c9a57;
          iVar9 = (**(code **)(*plVar3 + 0x1c8))(plVar3,*(undefined8 *)(*plVar3 + 0x1d0));
          if (iVar9 == 0) {
            lVar2 = plVar11[0x10];
            if (lVar2 == 0) goto LAB_1804c9a57;
            if (*(uint *)(lVar2 + 0x18) <= uVar13) goto LAB_1804c9a5d;
            lVar2 = *(longlong *)(lVar15 + lVar2);
            if (lVar2 == 0) goto LAB_1804c9a57;
            if (*(uint *)(lVar2 + 0x18) <= uVar12) goto LAB_1804c9a5d;
            plVar3 = *(longlong **)(lVar14 + lVar2);
            if (plVar3 == (longlong *)0x0) goto LAB_1804c9a57;
            iVar9 = (**(code **)(*plVar3 + 0x1d8))(plVar3,*(undefined8 *)(*plVar3 + 0x1e0));
            iVar10 = (*(__this->klass->vtable)._10_GetIdx.methodPtr)
                               (__this,(__this->klass->vtable)._10_GetIdx.method);
            bVar6 = iVar9 == iVar10 | bVar6;
            lVar2 = plVar11[0x10];
            if (lVar2 == 0) goto LAB_1804c9a57;
            if (*(uint *)(lVar2 + 0x18) <= uVar13) goto LAB_1804c9a5d;
            lVar2 = *(longlong *)(lVar15 + lVar2);
            if (lVar2 == 0) goto LAB_1804c9a57;
            if (*(uint *)(lVar2 + 0x18) <= uVar12) goto LAB_1804c9a5d;
            plVar3 = *(longlong **)(lVar2 + lVar14);
            if ((plVar3 == (longlong *)0x0) ||
               (iVar9 = (**(code **)(*plVar3 + 0x1d8))(plVar3,*(undefined8 *)(*plVar3 + 0x1e0)),
               other == (HeroInfo_o *)0x0)) goto LAB_1804c9a57;
            iVar10 = (*(other->klass->vtable)._10_GetIdx.methodPtr)
                               (other,(other->klass->vtable)._10_GetIdx.method);
            bVar5 = iVar9 == iVar10 | bVar5;
          }
          uVar12 = uVar12 + 1;
          lVar14 = lVar14 + 8;
        }
        if ((bool)(bVar6 & bVar5)) {
          return true;
        }
LAB_1804c9a02:
        uVar13 = uVar13 + 1;
        lVar15 = lVar15 + 8;
      }
    }
    iStack_48 = iStack_48 + 1;
    pSVar1 = (__this->fields).super.Evolutions;
  }
LAB_1804c9a57:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar8 = (*pcVar4)();
  return (bool)uVar8;
}

/* ==================== HeroInfo :: public override LevelType GetRequiredLevel() { } | RVA 0x4C9250 | VA 0x1804C9250 | Ghidra 函数: HeroInfo$$GetRequiredLevel ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t HeroInfo__GetRequiredLevel(HeroInfo_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  
  iVar1 = (__this->fields).Type;
  if (iVar1 < 0x42) {
    if (iVar1 < 0x25) {
      if (iVar1 == 0x20) {
        return 4;
      }
      iVar2 = 0xc;
      if (iVar1 == 0x24) {
        iVar2 = 7;
      }
      return iVar2;
    }
    if (iVar1 == 0x27) {
      return 0;
    }
    if (iVar1 == 0x2d) {
      return 6;
    }
    iVar2 = 0xc;
    if (iVar1 == 0x41) {
      iVar2 = 2;
    }
    return iVar2;
  }
  if (0x5a < iVar1) {
    if (iVar1 == 0x60) {
      return 9;
    }
    if (iVar1 == 0x66) {
      return 10;
    }
    return (iVar1 != 0x6c) + 0xb;
  }
  if (iVar1 == 0x49) {
    return 1;
  }
  if (iVar1 == 0x50) {
    return 3;
  }
  iVar2 = 0xc;
  if (iVar1 == 0x5a) {
    iVar2 = 8;
  }
  return iVar2;
}

/* ==================== HeroInfo :: public override bool IncludeInGame() { } | RVA 0x4C9A70 | VA 0x1804C9A70 | Ghidra 函数: HeroInfo$$IncludeInGame__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HeroInfo__IncludeInGame__ICF2(HeroInfo_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = UpgradeInfo__IncludeInGame((UpgradeInfo_o *)__this,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== HeroInfo :: public bool IsUnlocked() { } | RVA 0x4C9A80 | VA 0x1804C9A80 | Ghidra 函数: HeroInfo$$IsUnlocked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HeroInfo__IsUnlocked(HeroInfo_o *__this,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  LevelData_array *pLVar2;
  code *pcVar3;
  undefined uVar4;
  uint uVar5;
  
  if (DAT_183442407 == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183442407 = '\x01';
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

/* ==================== HeroInfo :: public bool CanBeUsed() { } | RVA 0x4C8D40 | VA 0x1804C8D40 | Ghidra 函数: HeroInfo$$CanBeUsed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HeroInfo__CanBeUsed(HeroInfo_o *__this,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  LevelData_array *pLVar2;
  code *pcVar3;
  undefined uVar4;
  uint uVar5;
  
  if (DAT_183442407 == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183442407 = '\x01';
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
      if ((pLVar2->m_Items[(int)uVar5]->fields).DidComplete != false) {
        return true;
      }
      return false;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== HeroInfo :: public bool DoesSpawnBalls() { } | RVA 0x4C8DE0 | VA 0x1804C8DE0 | Ghidra 函数: HeroInfo$$DoesSpawnBalls ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HeroInfo__DoesSpawnBalls(HeroInfo_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BallSpecialType__o *pSVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  System_Collections_Generic_List_StatusEffectType__o *pSVar3;
  code *pcVar4;
  undefined uVar5;
  int32_t iVar6;
  int index;
  int index_00;
  bool bVar7;
  
  if (DAT_183442408 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffectType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallSpecialType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffectType>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallSpecialType>_get_Item__);
    DAT_183442408 = '\x01';
  }
  index = 0;
  index_00 = 0;
  pSVar1 = (__this->fields).Specials;
  while (pSVar1 != (System_Collections_Generic_List_BallSpecialType__o *)0x0) {
    if ((pSVar1->fields)._size <= index_00) {
      pSVar3 = (__this->fields).HitEffects;
      goto joined_r0x0001804c8eb1;
    }
    pSVar2 = (System_Collections_Generic_List_int__o *)(__this->fields).Specials;
    if (pSVar2 == (System_Collections_Generic_List_int__o *)0x0) break;
    iVar6 = System_Collections_Generic_List<int>__get_Item
                      (pSVar2,index_00,
                       (MethodInfo_1382E30 *)
                       Method_System_Collections_Generic_List<BallSpecialType>_get_Item__);
    if (iVar6 < 0x10) {
      if (iVar6 == 2) {
        return true;
      }
      if (iVar6 - 6U < 2) {
        return true;
      }
      bVar7 = iVar6 == 0xf;
    }
    else {
      if (iVar6 == 0x16) {
        return true;
      }
      if (iVar6 == 0x25) {
        return true;
      }
      bVar7 = iVar6 == 0x2b;
    }
    if (bVar7) {
      return true;
    }
    index_00 = index_00 + 1;
    pSVar1 = (__this->fields).Specials;
  }
LAB_1804c8f0d:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
joined_r0x0001804c8eb1:
  if (pSVar3 == (System_Collections_Generic_List_StatusEffectType__o *)0x0) goto LAB_1804c8f0d;
  if ((pSVar3->fields)._size <= index) {
    return false;
  }
  pSVar2 = (System_Collections_Generic_List_int__o *)(__this->fields).HitEffects;
  if (pSVar2 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1804c8f0d;
  iVar6 = System_Collections_Generic_List<int>__get_Item
                    (pSVar2,index,
                     (MethodInfo_1382E30 *)
                     Method_System_Collections_Generic_List<StatusEffectType>_get_Item__);
  if (iVar6 == 0xc) {
    return true;
  }
  pSVar3 = (__this->fields).HitEffects;
  index = index + 1;
  goto joined_r0x0001804c8eb1;
}

/* ==================== HeroInfo :: public bool DoesSpawnMosquitoes() { } | RVA 0x4C8F20 | VA 0x1804C8F20 | Ghidra 函数: HeroInfo$$DoesSpawnMosquitoes ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HeroInfo__DoesSpawnMosquitoes(HeroInfo_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BallSpecialType__o *pSVar1;
  System_Collections_Generic_List_int__o *__this_00;
  code *pcVar2;
  undefined uVar3;
  int32_t iVar4;
  int index;
  
  if (DAT_183442409 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallSpecialType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallSpecialType>_get_Item__);
    DAT_183442409 = '\x01';
  }
  index = 0;
  pSVar1 = (__this->fields).Specials;
  while (pSVar1 != (System_Collections_Generic_List_BallSpecialType__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return false;
    }
    __this_00 = (System_Collections_Generic_List_int__o *)(__this->fields).Specials;
    if (__this_00 == (System_Collections_Generic_List_int__o *)0x0) break;
    iVar4 = System_Collections_Generic_List<int>__get_Item
                      (__this_00,index,
                       (MethodInfo_1382E30 *)
                       Method_System_Collections_Generic_List<BallSpecialType>_get_Item__);
    if (iVar4 - 10U < 2) {
      return true;
    }
    index = index + 1;
    pSVar1 = (__this->fields).Specials;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== HeroInfo :: public bool ApplyComboDetails(HeroInfo comboInf, Localize loc, LocalizationParamsManager prams) { } | RVA 0x4C8770 | VA 0x1804C8770 | Ghidra 函数: HeroInfo$$ApplyComboDetails ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HeroInfo__ApplyComboDetails
               (HeroInfo_o *__this,HeroInfo_o *comboInf,I2_Loc_Localize_o *loc,
               I2_Loc_LocalizationParamsManager_o *prams,MethodInfo *method)

{
  System_Collections_Generic_List_StatusEffectType__o *pSVar1;
  System_Collections_Generic_List_BallAOEType__o *pSVar2;
  System_Collections_Generic_List_T__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  undefined uVar6;
  System_String_o *pSVar7;
  System_String_o *ParamValue;
  
  if (DAT_18344240a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallSpecialType>_Contains__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffectType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallAOEType>_get_Count__);
    FUN_1802b54c0(&StringLiteral_12844);
    FUN_1802b54c0(&StringLiteral_1226);
    FUN_1802b54c0(&StringLiteral_18666);
    FUN_1802b54c0(&StringLiteral_18659);
    FUN_1802b54c0(&StringLiteral_918);
    FUN_1802b54c0(&StringLiteral_13586);
    FUN_1802b54c0(&StringLiteral_9035);
    FUN_1802b54c0(&StringLiteral_12277);
    DAT_18344240a = '\x01';
  }
  pSVar1 = (__this->fields).HitEffects;
  if (pSVar1 == (System_Collections_Generic_List_StatusEffectType__o *)0x0) goto LAB_1804c8c08;
  if (0 < (pSVar1->fields)._size) {
    if (comboInf == (HeroInfo_o *)0x0) goto LAB_1804c8c08;
    bVar5 = HeroInfo__HasAOE(comboInf,(MethodInfo *)0x0);
    if (!bVar5) goto LAB_1804c88e2;
    if (loc == (I2_Loc_Localize_o *)0x0) goto LAB_1804c8c08;
    I2_Loc_Localize__SetTerm__ICF2(loc,StringLiteral_18666,(MethodInfo *)0x0);
    pSVar7 = UpgradeInfo__GetNameSlug((UpgradeInfo_o *)comboInf,(MethodInfo *)0x0);
    if (prams == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_1804c8c08;
    I2_Loc_LocalizationParamsManager__SetParameterValue
              (prams,StringLiteral_18659,pSVar7,true,(MethodInfo *)0x0);
LAB_1804c88aa:
    ParamValue = UpgradeInfo__GetNameSlug((UpgradeInfo_o *)__this,(MethodInfo *)0x0);
    pSVar7 = StringLiteral_13586;
    goto LAB_1804c88b8;
  }
LAB_1804c88e2:
  bVar5 = HeroInfo__HasAOE(__this,(MethodInfo *)0x0);
  if (bVar5) {
    if ((comboInf == (HeroInfo_o *)0x0) ||
       (pSVar1 = (comboInf->fields).HitEffects,
       pSVar1 == (System_Collections_Generic_List_StatusEffectType__o *)0x0)) goto LAB_1804c8c08;
    if (0 < (pSVar1->fields)._size) {
      if (loc == (I2_Loc_Localize_o *)0x0) goto LAB_1804c8c08;
      I2_Loc_Localize__SetTerm__ICF2(loc,StringLiteral_18666,(MethodInfo *)0x0);
      pSVar7 = UpgradeInfo__GetNameSlug((UpgradeInfo_o *)__this,(MethodInfo *)0x0);
      if (prams == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_1804c8c08;
      I2_Loc_LocalizationParamsManager__SetParameterValue
                (prams,StringLiteral_18659,pSVar7,true,(MethodInfo *)0x0);
      __this = comboInf;
      goto LAB_1804c88aa;
    }
  }
  bVar5 = HeroInfo__DoesSpawnBalls(__this,(MethodInfo *)0x0);
  if (bVar5) {
    if (comboInf == (HeroInfo_o *)0x0) goto LAB_1804c8c08;
    bVar5 = HeroInfo__DoesSpawnBalls(comboInf,(MethodInfo *)0x0);
    if (!bVar5) {
      if (loc != (I2_Loc_Localize_o *)0x0) {
        I2_Loc_Localize__SetTerm__ICF2(loc,StringLiteral_918,(MethodInfo *)0x0);
        pSVar7 = UpgradeInfo__GetNameSlug((UpgradeInfo_o *)__this,(MethodInfo *)0x0);
        if (prams != (I2_Loc_LocalizationParamsManager_o *)0x0) {
          I2_Loc_LocalizationParamsManager__SetParameterValue
                    (prams,StringLiteral_9035,pSVar7,true,(MethodInfo *)0x0);
          ParamValue = UpgradeInfo__GetNameSlug((UpgradeInfo_o *)comboInf,(MethodInfo *)0x0);
          pSVar7 = StringLiteral_12277;
          goto LAB_1804c88b8;
        }
      }
      goto LAB_1804c8c08;
    }
  }
  if (comboInf == (HeroInfo_o *)0x0) goto LAB_1804c8c08;
  bVar5 = HeroInfo__DoesSpawnBalls(comboInf,(MethodInfo *)0x0);
  if ((bVar5) && (bVar5 = HeroInfo__DoesSpawnBalls(__this,(MethodInfo *)0x0), !bVar5)) {
    if (loc != (I2_Loc_Localize_o *)0x0) {
      I2_Loc_Localize__SetTerm__ICF2(loc,StringLiteral_918,(MethodInfo *)0x0);
      pSVar7 = UpgradeInfo__GetNameSlug((UpgradeInfo_o *)__this,(MethodInfo *)0x0);
      if (prams != (I2_Loc_LocalizationParamsManager_o *)0x0) {
        I2_Loc_LocalizationParamsManager__SetParameterValue
                  (prams,StringLiteral_12277,pSVar7,true,(MethodInfo *)0x0);
        ParamValue = UpgradeInfo__GetNameSlug((UpgradeInfo_o *)comboInf,(MethodInfo *)0x0);
        pSVar7 = StringLiteral_9035;
        goto LAB_1804c88b8;
      }
    }
    goto LAB_1804c8c08;
  }
  bVar5 = HeroInfo__DoesSpawnMosquitoes(__this,(MethodInfo *)0x0);
  if (bVar5) {
    pSVar2 = (comboInf->fields).AOETypes;
    if (pSVar2 == (System_Collections_Generic_List_BallAOEType__o *)0x0) goto LAB_1804c8c08;
    pSVar7 = StringLiteral_1226;
    if ((pSVar2->fields)._size < 1) {
      pSVar1 = (comboInf->fields).HitEffects;
      if (pSVar1 == (System_Collections_Generic_List_StatusEffectType__o *)0x0) goto LAB_1804c8c08;
      if ((pSVar1->fields)._size < 1) goto LAB_1804c8ae1;
    }
    goto joined_r0x0001804c8b8f;
  }
LAB_1804c8ae1:
  bVar5 = HeroInfo__DoesSpawnMosquitoes(comboInf,(MethodInfo *)0x0);
  if (bVar5) {
    pSVar2 = (__this->fields).AOETypes;
    if (pSVar2 == (System_Collections_Generic_List_BallAOEType__o *)0x0) goto LAB_1804c8c08;
    if ((pSVar2->fields)._size < 1) {
      pSVar1 = (__this->fields).HitEffects;
      if (pSVar1 == (System_Collections_Generic_List_StatusEffectType__o *)0x0) goto LAB_1804c8c08;
      if ((pSVar1->fields)._size < 1) goto LAB_1804c8b3b;
    }
    if (loc == (I2_Loc_Localize_o *)0x0) goto LAB_1804c8c08;
    I2_Loc_Localize__SetTerm__ICF2(loc,StringLiteral_1226,(MethodInfo *)0x0);
    comboInf = __this;
  }
  else {
LAB_1804c8b3b:
    pSVar3 = (System_Collections_Generic_List_T__o *)(__this->fields).Specials;
    if (pSVar3 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_1804c8c08;
    bVar5 = System_Collections_Generic_List<Int32Enum>__Contains
                      (pSVar3,0x17,
                       (MethodInfo_13B16A0 *)
                       Method_System_Collections_Generic_List<BallSpecialType>_Contains__);
    if (bVar5) {
      pSVar2 = (comboInf->fields).AOETypes;
      if (pSVar2 == (System_Collections_Generic_List_BallAOEType__o *)0x0) goto LAB_1804c8c08;
      pSVar7 = StringLiteral_12844;
      if ((pSVar2->fields)._size < 1) {
        pSVar1 = (comboInf->fields).HitEffects;
        if (pSVar1 == (System_Collections_Generic_List_StatusEffectType__o *)0x0)
        goto LAB_1804c8c08;
        if ((pSVar1->fields)._size < 1) goto LAB_1804c8b9d;
      }
joined_r0x0001804c8b8f:
      if (loc == (I2_Loc_Localize_o *)0x0) goto LAB_1804c8c08;
      I2_Loc_Localize__SetTerm__ICF2(loc,pSVar7,(MethodInfo *)0x0);
    }
    else {
LAB_1804c8b9d:
      pSVar3 = (System_Collections_Generic_List_T__o *)(comboInf->fields).Specials;
      if (pSVar3 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_1804c8c08;
      bVar5 = System_Collections_Generic_List<Int32Enum>__Contains
                        (pSVar3,0x17,
                         (MethodInfo_13B16A0 *)
                         Method_System_Collections_Generic_List<BallSpecialType>_Contains__);
      if (!bVar5) {
        return false;
      }
      pSVar2 = (__this->fields).AOETypes;
      if (pSVar2 == (System_Collections_Generic_List_BallAOEType__o *)0x0) goto LAB_1804c8c08;
      if ((pSVar2->fields)._size < 1) {
        pSVar1 = (__this->fields).HitEffects;
        if (pSVar1 == (System_Collections_Generic_List_StatusEffectType__o *)0x0)
        goto LAB_1804c8c08;
        if ((pSVar1->fields)._size < 1) {
          return false;
        }
      }
      if (loc == (I2_Loc_Localize_o *)0x0) goto LAB_1804c8c08;
      I2_Loc_Localize__SetTerm__ICF2(loc,StringLiteral_12844,(MethodInfo *)0x0);
      comboInf = __this;
    }
  }
  ParamValue = UpgradeInfo__GetNameSlug((UpgradeInfo_o *)comboInf,(MethodInfo *)0x0);
  pSVar7 = StringLiteral_12277;
  if (prams != (I2_Loc_LocalizationParamsManager_o *)0x0) {
LAB_1804c88b8:
    I2_Loc_LocalizationParamsManager__SetParameterValue
              (prams,pSVar7,ParamValue,true,(MethodInfo *)0x0);
    return true;
  }
LAB_1804c8c08:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar6 = (*pcVar4)();
  return (bool)uVar6;
}

/* ==================== HeroInfo :: public bool HasAOE() { } | RVA 0x4C9610 | VA 0x1804C9610 | Ghidra 函数: HeroInfo$$HasAOE ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HeroInfo__HasAOE(HeroInfo_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BallSpecialType__o *pSVar1;
  System_Collections_Generic_List_int__o *__this_00;
  System_Collections_Generic_List_BallAOEType__o *pSVar2;
  code *pcVar3;
  undefined uVar4;
  int32_t iVar5;
  int index;
  
  if (DAT_18344240b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallSpecialType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallAOEType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallSpecialType>_get_Item__);
    DAT_18344240b = '\x01';
  }
  pSVar1 = (__this->fields).Specials;
  index = 0;
  do {
    if (pSVar1 == (System_Collections_Generic_List_BallSpecialType__o *)0x0) {
LAB_1804c970f:
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      uVar4 = (*pcVar3)();
      return (bool)uVar4;
    }
    if ((pSVar1->fields)._size <= index) {
      pSVar2 = (__this->fields).AOETypes;
      if (pSVar2 != (System_Collections_Generic_List_BallAOEType__o *)0x0) {
        return 0 < (pSVar2->fields)._size;
      }
      goto LAB_1804c970f;
    }
    __this_00 = (System_Collections_Generic_List_int__o *)(__this->fields).Specials;
    if (__this_00 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1804c970f;
    iVar5 = System_Collections_Generic_List<int>__get_Item
                      (__this_00,index,
                       (MethodInfo_1382E30 *)
                       Method_System_Collections_Generic_List<BallSpecialType>_get_Item__);
    if (iVar5 < 0xe) {
      if ((iVar5 - 9U & 0xfffffffb) == 0) {
        return true;
      }
    }
    else {
      if ((iVar5 - 0x10U & 0xfffffffb) == 0) {
LAB_1804c96da:
        return true;
      }
      switch(iVar5) {
      case 0x18:
      case 0x1a:
      case 0x1b:
      case 0x1d:
        goto LAB_1804c96da;
      }
    }
    pSVar1 = (__this->fields).Specials;
    index = index + 1;
  } while( true );
}

/* ==================== HeroInfo :: public Color GetVFXColorMapping(List<Color> vfxColorList, Color inColor) { } | RVA 0x4C92F0 | VA 0x1804C92F0 | Ghidra 函数: HeroInfo$$GetVFXColorMapping ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
HeroInfo__GetVFXColorMapping
          (UnityEngine_Color_o *__return_storage_ptr__,HeroInfo_o *__this,
          System_Collections_Generic_List_Color__o *vfxColorList,UnityEngine_Color_o *inColor,
          MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Color_Fields UVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int32_t iVar6;
  System_Collections_Generic_List_Guid__o *__this_00;
  UnityEngine_Color_o *pUVar7;
  undefined auStack_18 [8];
  float fStack_10;
  float fStack_c;
  
  if (DAT_18344240c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Color>_IndexOf__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Color>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Color>_get_Item__);
    DAT_18344240c = '\x01';
  }
  if (vfxColorList != (System_Collections_Generic_List_Color__o *)0x0) {
    auStack_18._0_4_ = (inColor->fields).r;
    auStack_18._4_4_ = (inColor->fields).g;
    fStack_10 = (inColor->fields).b;
    fStack_c = (inColor->fields).a;
    iVar6 = System_Collections_Generic_List<Color>__IndexOf
                      (vfxColorList,(UnityEngine_Color_o *)auStack_18,
                       (MethodInfo_1376120 *)Method_System_Collections_Generic_List<Color>_IndexOf__
                      );
    if (iVar6 < 0) {
      fVar3 = (inColor->fields).g;
      fVar4 = (inColor->fields).b;
      fVar5 = (inColor->fields).a;
      (__return_storage_ptr__->fields).r = (inColor->fields).r;
      (__return_storage_ptr__->fields).g = fVar3;
      (__return_storage_ptr__->fields).b = fVar4;
      (__return_storage_ptr__->fields).a = fVar5;
      return __return_storage_ptr__;
    }
    __this_00 = (System_Collections_Generic_List_Guid__o *)(__this->fields).VFXColorList;
    if (__this_00 != (System_Collections_Generic_List_Guid__o *)0x0) {
      if ((__this_00->fields)._size < 1) {
        __this_00 = (System_Collections_Generic_List_Guid__o *)(__this->fields).super.IconColorList;
      }
      if (__this_00 != (System_Collections_Generic_List_Guid__o *)0x0) {
        System_Collections_Generic_List<Guid>__get_Item
                  ((System_Guid_o *)auStack_18,__this_00,
                   (int)((float)(__this_00->fields)._size *
                        ((float)iVar6 / (float)(vfxColorList->fields)._size)),
                   (MethodInfo_1351840 *)Method_System_Collections_Generic_List<Color>_get_Item__);
        UVar2.g = (float)auStack_18._4_4_;
        UVar2.r = (float)auStack_18._0_4_;
        UVar2.b = fStack_10;
        UVar2.a = (inColor->fields).a;
        __return_storage_ptr__->fields = UVar2;
        return __return_storage_ptr__;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar7 = (UnityEngine_Color_o *)(*pcVar1)();
  return pUVar7;
}

/* ==================== HeroInfo :: public Color GetVFXColorMapping(List<Color> vfxColorList, HDRColor inColor) { } | RVA 0x4C9550 | VA 0x1804C9550 | Ghidra 函数: HeroInfo$$GetVFXColorMapping ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
HeroInfo__GetVFXColorMapping
          (UnityEngine_Color_o *__return_storage_ptr__,HeroInfo_o *__this,
          System_Collections_Generic_List_Color__o *vfxColorList,HDRColor_o *inColor,
          MethodInfo *method)

{
  UnityEngine_Color_Fields UVar1;
  UnityEngine_Color_o *pUVar2;
  float fVar3;
  UnityEngine_Color_o UStack_38;
  UnityEngine_Color_o aUStack_28 [2];
  
  UStack_38.fields.r = (inColor->fields).BaseColor.fields.r;
  UStack_38.fields.g = (inColor->fields).BaseColor.fields.g;
  UStack_38.fields.b = (inColor->fields).BaseColor.fields.b;
  UStack_38.fields.a = (inColor->fields).BaseColor.fields.a;
  fVar3 = (float)FUN_18034a740(0x40000000,(inColor->fields).Intensity);
  pUVar2 = HeroInfo__GetVFXColorMapping(aUStack_28,__this,vfxColorList,&UStack_38,(MethodInfo *)0x0)
  ;
  UVar1.g = fVar3 * (pUVar2->fields).g;
  UVar1.r = fVar3 * (pUVar2->fields).r;
  UVar1.b = fVar3 * (pUVar2->fields).b;
  UVar1.a = fVar3 * (pUVar2->fields).a;
  __return_storage_ptr__->fields = UVar1;
  return __return_storage_ptr__;
}

/* ==================== HeroInfo :: public Color GetVFXColorMapping(HeroInfo inInf, Color inColor) { } | RVA 0x4C9430 | VA 0x1804C9430 | Ghidra 函数: HeroInfo$$GetVFXColorMapping ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
HeroInfo__GetVFXColorMapping
          (UnityEngine_Color_o *__return_storage_ptr__,HeroInfo_o *__this,HeroInfo_o *inInf,
          UnityEngine_Color_o *inColor,MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Color_o *pUVar5;
  UnityEngine_Color_o UStack_28;
  UnityEngine_Color_o UStack_18;
  
  if (inInf != (HeroInfo_o *)0x0) {
    UStack_28.fields.r = (inColor->fields).r;
    UStack_28.fields.g = (inColor->fields).g;
    UStack_28.fields.b = (inColor->fields).b;
    UStack_28.fields.a = (inColor->fields).a;
    pUVar5 = HeroInfo__GetVFXColorMapping
                       (&UStack_18,__this,(inInf->fields).VFXColorList,&UStack_28,(MethodInfo *)0x0)
    ;
    fVar2 = (pUVar5->fields).g;
    fVar3 = (pUVar5->fields).b;
    fVar4 = (pUVar5->fields).a;
    (__return_storage_ptr__->fields).r = (pUVar5->fields).r;
    (__return_storage_ptr__->fields).g = fVar2;
    (__return_storage_ptr__->fields).b = fVar3;
    (__return_storage_ptr__->fields).a = fVar4;
    return __return_storage_ptr__;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar5 = (UnityEngine_Color_o *)(*pcVar1)();
  return pUVar5;
}

/* ==================== HeroInfo :: public Color GetVFXColorMapping(HeroInfo inInf, HDRColor inColor) { } | RVA 0x4C9480 | VA 0x1804C9480 | Ghidra 函数: HeroInfo$$GetVFXColorMapping ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
HeroInfo__GetVFXColorMapping
          (UnityEngine_Color_o *__return_storage_ptr__,HeroInfo_o *__this,HeroInfo_o *inInf,
          HDRColor_o *inColor,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Color_Fields UVar2;
  UnityEngine_Color_o *pUVar3;
  float fVar4;
  UnityEngine_Color_o UStack_38;
  UnityEngine_Color_o aUStack_28 [2];
  
  if (inInf != (HeroInfo_o *)0x0) {
    UStack_38.fields.r = (inColor->fields).BaseColor.fields.r;
    UStack_38.fields.g = (inColor->fields).BaseColor.fields.g;
    UStack_38.fields.b = (inColor->fields).BaseColor.fields.b;
    UStack_38.fields.a = (inColor->fields).BaseColor.fields.a;
    pUVar3 = HeroInfo__GetVFXColorMapping
                       (aUStack_28,__this,(inInf->fields).VFXColorList,&UStack_38,(MethodInfo *)0x0)
    ;
    fVar4 = (float)FUN_18034a740(0x40000000,(inColor->fields).Intensity);
    UVar2.g = fVar4 * (pUVar3->fields).g;
    UVar2.r = fVar4 * (pUVar3->fields).r;
    UVar2.b = fVar4 * (pUVar3->fields).b;
    UVar2.a = fVar4 * (pUVar3->fields).a;
    __return_storage_ptr__->fields = UVar2;
    return __return_storage_ptr__;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar3 = (UnityEngine_Color_o *)(*pcVar1)();
  return pUVar3;
}

/* ==================== HeroInfo :: public void .ctor() { } | RVA 0x4C9B30 | VA 0x1804C9B30 | Ghidra 函数: HeroInfo$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroInfo___ctor(HeroInfo_o *__this,MethodInfo *method)

{
  (__this->fields).RotSpeed = 3.0;
  (__this->fields).BallColor.fields.r = 1.0;
  (__this->fields).BallColor.fields.g = 1.0;
  (__this->fields).BallColor.fields.b = 1.0;
  (__this->fields).BallColor.fields.a = 1.0;
  UpgradeInfo___ctor((UpgradeInfo_o *)__this,(MethodInfo *)0x0);
  return;
}
