/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== LevelInfo :: public void GenerateSlug() { } | RVA 0x4CF8E0 | VA 0x1804CF8E0 | Ghidra 函数: LevelInfo$$GenerateSlug ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelInfo__GenerateSlug(LevelInfo_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  if (DAT_18344244f == '\0') {
    FUN_1802b54c0(&LevelType_TypeInfo);
    FUN_1802b54c0(&StringLiteral_18626);
    DAT_18344244f = '\x01';
  }
  SStack_28.klass = (System_Enum_c *)LevelType_TypeInfo;
  iStack_18 = (__this->fields).Type;
  SStack_28.monitor = (void *)0xffffffffffffffff;
  pSVar2 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
  if (pSVar2 != (System_String_o *)0x0) {
    pSVar2 = System_String__Substring(pSVar2,1,(MethodInfo *)0x0);
    if (pSVar2 != (System_String_o *)0x0) {
      pSVar2 = System_String__ToLower(pSVar2,(MethodInfo *)0x0);
      pSVar2 = System_String__Concat(StringLiteral_18626,pSVar2,(MethodInfo *)0x0);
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

/* ==================== LevelInfo :: public string GetNameSlug() { } | RVA 0x4CFA80 | VA 0x1804CFA80 | Ghidra 函数: LevelInfo$$GetNameSlug ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * LevelInfo__GetNameSlug(LevelInfo_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (DAT_183442450 == '\0') {
    FUN_1802b54c0(&StringLiteral_17497);
    FUN_1802b54c0(&StringLiteral_2986);
    DAT_183442450 = '\x01';
  }
  pSVar1 = System_String__Concat
                     (StringLiteral_2986,(__this->fields).Slug,StringLiteral_17497,(MethodInfo *)0x0
                     );
  return pSVar1;
}

/* ==================== LevelInfo :: public string GetNameTranslation(bool isTitle) { } | RVA 0x4CFAE0 | VA 0x1804CFAE0 | Ghidra 函数: LevelInfo$$GetNameTranslation ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * LevelInfo__GetNameTranslation(LevelInfo_o *__this,bool isTitle,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_String_o *pSVar3;
  
  if (DAT_183442451 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_17192);
    FUN_1802b54c0(&StringLiteral_17129);
    FUN_1802b54c0(&StringLiteral_15393);
    FUN_1802b54c0(&StringLiteral_18377);
    DAT_183442451 = '\x01';
  }
  if (DAT_183442450 == '\0') {
    FUN_1802b54c0(&StringLiteral_17497);
    FUN_1802b54c0(&StringLiteral_2986);
    DAT_183442450 = '\x01';
  }
  pSVar3 = System_String__Concat
                     (StringLiteral_2986,(__this->fields).Slug,StringLiteral_17497,(MethodInfo *)0x0
                     );
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar3 = I2_Loc_LocalizationManager__GetTranslation
                     (pSVar3,true,0,true,false,(UnityEngine_GameObject_o *)0x0,
                      (System_String_o *)0x0,true,(MethodInfo *)0x0);
  bVar2 = System_String__IsNullOrEmpty(pSVar3,(MethodInfo *)0x0);
  if (!bVar2) {
    if (pSVar3 == (System_String_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      pSVar3 = (System_String_o *)(*pcVar1)();
      return pSVar3;
    }
    pSVar3 = System_String__Replace
                       (pSVar3,StringLiteral_18377,StringLiteral_17129,(MethodInfo *)0x0);
    if (isTitle) {
      pSVar3 = System_String__Concat
                         (StringLiteral_17192,pSVar3,StringLiteral_15393,(MethodInfo *)0x0);
    }
  }
  return pSVar3;
}

/* ==================== LevelInfo :: public string GetDescSlug() { } | RVA 0x4CF9A0 | VA 0x1804CF9A0 | Ghidra 函数: LevelInfo$$GetDescSlug ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * LevelInfo__GetDescSlug(LevelInfo_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (DAT_183442452 == '\0') {
    FUN_1802b54c0(&StringLiteral_2986);
    FUN_1802b54c0(&StringLiteral_17322);
    DAT_183442452 = '\x01';
  }
  pSVar1 = System_String__Concat
                     (StringLiteral_2986,(__this->fields).Slug,StringLiteral_17322,(MethodInfo *)0x0
                     );
  return pSVar1;
}

/* ==================== LevelInfo :: public void ExportLoc(LanguageSourceAsset loc) { } | RVA 0x4CF860 | VA 0x1804CF860 | Ghidra 函数: LevelInfo$$ExportLoc ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelInfo__ExportLoc(LevelInfo_o *__this,I2_Loc_LanguageSourceAsset_o *loc,MethodInfo *method)

{
  System_String_o *key;
  
  if (DAT_183442450 == '\0') {
    FUN_1802b54c0(&StringLiteral_17497);
    FUN_1802b54c0(&StringLiteral_2986);
    DAT_183442450 = '\x01';
  }
  key = System_String__Concat
                  (StringLiteral_2986,(__this->fields).Slug,StringLiteral_17497,(MethodInfo *)0x0);
  I2_Loc_LocUtl__SetTerm(loc,key,(__this->fields).Name,true,(MethodInfo *)0x0);
  return;
}

/* ==================== LevelInfo :: public LevelData GetSaveData(int ngPlus) { } | RVA 0x4CFC30 | VA 0x1804CFC30 | Ghidra 函数: LevelInfo$$GetSaveData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LevelData_o * LevelInfo__GetSaveData(LevelInfo_o *__this,int32_t ngPlus,MethodInfo *method)

{
  uint uVar1;
  SaveMgr_o *pSVar2;
  MetaSaveData_o *pMVar3;
  LevelData_array *pLVar4;
  System_Collections_Generic_List_LevelData____o *__this_00;
  code *pcVar5;
  int64_t iVar6;
  LevelData_o *pLVar7;
  
  if (DAT_183442453 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_183442453 = '\x01';
  }
  if (ngPlus < 1) {
    pSVar2 = SaveMgr_TypeInfo->static_fields->I;
    if (((pSVar2 != (SaveMgr_o *)0x0) &&
        (pMVar3 = (pSVar2->fields).MetaSave, pMVar3 != (MetaSaveData_o *)0x0)) &&
       (pLVar4 = (pMVar3->fields).LvlData, pLVar4 != (LevelData_array *)0x0)) {
      uVar1 = (__this->fields).Type;
      if (uVar1 < *(uint *)&pLVar4->max_length) {
        return pLVar4->m_Items[(int)uVar1];
      }
LAB_1804cfd10:
      FUN_1802b5700();
      pcVar5 = (code *)swi(3);
      pLVar7 = (LevelData_o *)(*pcVar5)();
      return pLVar7;
    }
  }
  else {
    pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
    if ((pMVar3 != (MetaSaveData_o *)0x0) &&
       (__this_00 = (pMVar3->fields).NGPlusLvlData,
       __this_00 != (System_Collections_Generic_List_LevelData____o *)0x0)) {
      iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)__this_00,ngPlus + -1,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<LevelData[]>_get_Item__);
      if (iVar6 != 0) {
        uVar1 = (__this->fields).Type;
        if (uVar1 < *(uint *)(iVar6 + 0x18)) {
          return *(LevelData_o **)(iVar6 + 0x20 + (longlong)(int)uVar1 * 8);
        }
        goto LAB_1804cfd10;
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  pLVar7 = (LevelData_o *)(*pcVar5)();
  return pLVar7;
}

/* ==================== LevelInfo :: public int GetLevelNum() { } | RVA 0x4CFA00 | VA 0x1804CFA00 | Ghidra 函数: LevelInfo$$GetLevelNum ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LevelInfo__GetLevelNum(LevelInfo_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Int32_array *pSVar2;
  code *pcVar3;
  int32_t iVar4;
  
  if (DAT_183442454 == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    DAT_183442454 = '\x01';
  }
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  pSVar2 = LevelMgr_TypeInfo->static_fields->kLevelIdx;
  if (pSVar2 != (System_Int32_array *)0x0) {
    uVar1 = (__this->fields).Type;
    if (uVar1 < *(uint *)&pSVar2->max_length) {
      return pSVar2->m_Items[(int)uVar1] + 1;
    }
    FUN_1802b5700();
    pcVar3 = (code *)swi(3);
    iVar4 = (*pcVar3)();
    return iVar4;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  iVar4 = (*pcVar3)();
  return iVar4;
}

/* ==================== LevelInfo :: public Cost GetWarRoomReward(CharType charType) { } | RVA 0x4CFE50 | VA 0x1804CFE50 | Ghidra 函数: LevelInfo$$GetWarRoomReward ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Cost_o * LevelInfo__GetWarRoomReward(LevelInfo_o *__this,int32_t charType,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  LevelData_array *pLVar2;
  code *pcVar3;
  Cost_o *pCVar4;
  System_Int32_array *pSVar5;
  int32_t t;
  int32_t amt;
  uint uVar6;
  longlong lVar7;
  
  if (DAT_183442455 == '\0') {
    FUN_1802b54c0(&Cost_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183442455 = '\x01';
  }
  pCVar4 = (Cost_o *)thunk_FUN_1802f0450(Cost_TypeInfo);
  if (DAT_1834423e9 == '\0') {
    FUN_1802b54c0(&int___TypeInfo);
    DAT_1834423e9 = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)pCVar4,(MethodInfo *)0x0);
  pSVar5 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,5);
  (pCVar4->fields).Num = pSVar5;
  thunk_FUN_180331db0(&pCVar4->fields,pSVar5);
  switch((__this->fields).Type) {
  case 0:
    Cost__AddResource(pCVar4,0,200,(MethodInfo *)0x0);
    t = 1;
    amt = 5;
    break;
  case 1:
    Cost__AddResource(pCVar4,0,100,(MethodInfo *)0x0);
    t = 2;
    amt = 0xf;
    break;
  case 2:
    Cost__AddResource(pCVar4,0,300,(MethodInfo *)0x0);
    t = 1;
    amt = 0x32;
    break;
  case 3:
    Cost__AddResource(pCVar4,0,400,(MethodInfo *)0x0);
    amt = 0x28;
    goto code_r0x0001804cfffb;
  case 4:
    Cost__AddResource(pCVar4,0,700,(MethodInfo *)0x0);
    t = 1;
    amt = 0x96;
    break;
  case 5:
    Cost__AddResource(pCVar4,0,1000,(MethodInfo *)0x0);
    amt = 100;
    goto code_r0x0001804cfffb;
  case 6:
    Cost__AddResource(pCVar4,0,200,(MethodInfo *)0x0);
    t = 2;
    amt = 0x14;
    break;
  case 7:
    Cost__AddResource(pCVar4,0,0x96,(MethodInfo *)0x0);
    amt = 10;
code_r0x0001804cfffb:
    t = 3;
    break;
  default:
    goto LAB_1804d000b;
  }
  Cost__AddResource(pCVar4,t,amt,(MethodInfo *)0x0);
LAB_1804d000b:
  pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
  if ((pMVar1 != (MetaSaveData_o *)0x0) &&
     (pLVar2 = (pMVar1->fields).LvlData, pLVar2 != (LevelData_array *)0x0)) {
    uVar6 = (__this->fields).Type;
    if (*(uint *)&pLVar2->max_length <= uVar6) {
LAB_1804d00ab:
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      pCVar4 = (Cost_o *)(*pcVar3)();
      return pCVar4;
    }
    if ((pLVar2->m_Items[(int)uVar6] != (LevelData_o *)0x0) &&
       (pSVar5 = (pLVar2->m_Items[(int)uVar6]->fields).BestDifficultyByChar,
       pSVar5 != (System_Int32_array *)0x0)) {
      if (*(uint *)&pSVar5->max_length <= (uint)charType) goto LAB_1804d00ab;
      if (0 < pSVar5->m_Items[charType]) {
        return pCVar4;
      }
      uVar6 = 0;
      lVar7 = 0x20;
      while (pSVar5 = (pCVar4->fields).Num, pSVar5 != (System_Int32_array *)0x0) {
        if (*(int *)&pSVar5->max_length <= (int)uVar6) {
          return pCVar4;
        }
        if (*(uint *)&pSVar5->max_length <= uVar6) goto LAB_1804d00ab;
        uVar6 = uVar6 + 1;
        *(int *)((longlong)pSVar5->m_Items + lVar7 + -0x20) =
             *(int *)((longlong)pSVar5->m_Items + lVar7 + -0x20) / 2;
        lVar7 = lVar7 + 4;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pCVar4 = (Cost_o *)(*pcVar3)();
  return pCVar4;
}

/* ==================== LevelInfo :: public int GetWarRoomLengthMinutes(CharType charType) { } | RVA 0x4CFD20 | VA 0x1804CFD20 | Ghidra 函数: LevelInfo$$GetWarRoomLengthMinutes ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LevelInfo__GetWarRoomLengthMinutes(LevelInfo_o *__this,int32_t charType,MethodInfo *method)

{
  uint uVar1;
  MetaSaveData_o *pMVar2;
  LevelData_array *pLVar3;
  LevelData_o *pLVar4;
  System_Int32_array *pSVar5;
  code *pcVar6;
  int32_t iVar7;
  int iVar8;
  
  if (DAT_183442456 == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183442456 = '\x01';
  }
  iVar8 = 0xf;
  switch((__this->fields).Type) {
  case 0:
    iVar8 = 0xc;
    break;
  case 1:
    iVar8 = 0xe;
    break;
  case 2:
    iVar8 = 0x12;
    break;
  case 3:
    iVar8 = 0x17;
    break;
  case 4:
    iVar8 = 0x19;
    break;
  case 5:
    iVar8 = 0x1e;
    break;
  case 6:
    iVar8 = 0x15;
  }
  pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
  if ((pMVar2 == (MetaSaveData_o *)0x0) ||
     (pLVar3 = (pMVar2->fields).LvlData, pLVar3 == (LevelData_array *)0x0)) {
LAB_1804cfe18:
    FUN_1802b5710();
    pcVar6 = (code *)swi(3);
    iVar7 = (*pcVar6)();
    return iVar7;
  }
  if ((__this->fields).Type < *(int *)&pLVar3->max_length) {
    uVar1 = (__this->fields).Type;
    pLVar3 = (MetaSaveData_TypeInfo->static_fields->I->fields).LvlData;
    if (*(uint *)&pLVar3->max_length <= uVar1) {
LAB_1804cfe1e:
      FUN_1802b5700();
      pcVar6 = (code *)swi(3);
      iVar7 = (*pcVar6)();
      return iVar7;
    }
    pLVar4 = pLVar3->m_Items[(int)uVar1];
    if (pLVar4 != (LevelData_o *)0x0) {
      pSVar5 = (pLVar4->fields).BestDifficultyByChar;
      if (pSVar5 == (System_Int32_array *)0x0) goto LAB_1804cfe18;
      if (*(uint *)&pSVar5->max_length <= (uint)charType) goto LAB_1804cfe1e;
      if (pSVar5->m_Items[charType] < 1) {
        iVar8 = iVar8 * 2;
      }
    }
  }
  return iVar8;
}

/* ==================== LevelInfo :: public void .ctor() { } | RVA 0x4D00E0 | VA 0x1804D00E0 | Ghidra 函数: LevelInfo$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelInfo___ctor(LevelInfo_o *__this,MethodInfo *method)

{
  (__this->fields).DefaultTurnLength = 7.0;
  (__this->fields).XPMult = 1.0;
  (__this->fields).ChantBeat = 1;
  ListBtnViz___ctor__ICF42((ListBtnViz_o *)__this,(MethodInfo *)0x0);
  return;
}
