/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== LevelData :: public void .ctor(LevelType t, int ngPlus) { } | RVA 0x4CF4A0 | VA 0x1804CF4A0 | Ghidra 函数: LevelData$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelData___ctor(LevelData_o *__this,int32_t t,int32_t ngPlus,MethodInfo *method)

{
  undefined4 uVar1;
  InfoDB_o *pIVar2;
  LevelInfo_array *pLVar3;
  LevelInfo_o *pLVar4;
  GridPieceInfo_array *pGVar5;
  code *pcVar6;
  bool bVar7;
  System_Int32_array *pSVar8;
  System_Single_array *pSVar9;
  System_Int32_array_array *pSVar10;
  System_Single_array_array *pSVar11;
  undefined8 uVar12;
  PieceMetaData_array *pPVar13;
  Il2CppObject *msg;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  longlong lVar17;
  
  if (DAT_18344244a == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&int_____TypeInfo);
    FUN_1802b54c0(&int___TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PieceMetaData___TypeInfo);
    FUN_1802b54c0(&PieceMetaData_TypeInfo);
    FUN_1802b54c0(&float_____TypeInfo);
    FUN_1802b54c0(&float___TypeInfo);
    DAT_18344244a = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).Type = t;
  (__this->fields).NGPlusLvl = ngPlus;
  pSVar8 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,0x1f);
  (__this->fields).BestDifficultyByChar = pSVar8;
  thunk_FUN_180331db0(&(__this->fields).BestDifficultyByChar,pSVar8);
  pSVar9 = (System_Single_array *)FUN_1802b4870(float___TypeInfo,0x1f);
  (__this->fields).BestTimeByChar = pSVar9;
  thunk_FUN_180331db0(&(__this->fields).BestTimeByChar,pSVar9);
  pSVar10 = (System_Int32_array_array *)FUN_1802b4870(int_____TypeInfo,0x1f);
  (__this->fields).BestDifficultyByCharCombo = pSVar10;
  thunk_FUN_180331db0(&(__this->fields).BestDifficultyByCharCombo,pSVar10);
  pSVar11 = (System_Single_array_array *)FUN_1802b4870(float_____TypeInfo,0x1f);
  (__this->fields).BestTimeByCharCombo = pSVar11;
  thunk_FUN_180331db0(&(__this->fields).BestTimeByCharCombo,pSVar11);
  pSVar8 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,0x1f);
  (__this->fields).NumAttemptsByChar = pSVar8;
  thunk_FUN_180331db0(&(__this->fields).NumAttemptsByChar,pSVar8);
  pSVar8 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,0x1f);
  (__this->fields).NumAttemptsBeforeCompletionByChar = pSVar8;
  thunk_FUN_180331db0(&(__this->fields).NumAttemptsBeforeCompletionByChar);
  pSVar10 = (__this->fields).BestDifficultyByCharCombo;
  uVar15 = 0;
  uVar14 = 0;
  if (pSVar10 != (System_Int32_array_array *)0x0) {
    lVar17 = 0x20;
    lVar16 = 0x20;
    do {
      if (*(int *)&pSVar10->max_length <= (int)uVar14) {
        pIVar2 = InfoDB_TypeInfo->static_fields->I;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar7 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)pIVar2,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (bVar7) {
          return;
        }
        pIVar2 = InfoDB_TypeInfo->static_fields->I;
        if ((pIVar2 != (InfoDB_o *)0x0) &&
           (pLVar3 = (pIVar2->fields).Levels, pLVar3 != (LevelInfo_array *)0x0)) {
          uVar14 = (__this->fields).Type;
          if (*(uint *)&pLVar3->max_length <= uVar14) goto LAB_1804cf852;
          pLVar4 = pLVar3->m_Items[(int)uVar14];
          if ((pLVar4 != (LevelInfo_o *)0x0) &&
             (pGVar5 = (pLVar4->fields).EnemyList, pGVar5 != (GridPieceInfo_array *)0x0)) {
            pPVar13 = (PieceMetaData_array *)
                      FUN_1802b4870(PieceMetaData___TypeInfo,*(undefined4 *)&pGVar5->max_length);
            (__this->fields).EnemyData = pPVar13;
            thunk_FUN_180331db0(&(__this->fields).EnemyData);
            pPVar13 = (__this->fields).EnemyData;
            goto joined_r0x0001804cf77b;
          }
        }
        break;
      }
      pSVar10 = (__this->fields).BestDifficultyByCharCombo;
      uVar12 = FUN_1802b4870(int___TypeInfo,0x1f);
      if (pSVar10 == (System_Int32_array_array *)0x0) break;
      if (*(uint *)&pSVar10->max_length <= uVar14) goto LAB_1804cf852;
      *(undefined8 *)((longlong)pSVar10->m_Items + lVar16 + -0x20) = uVar12;
      thunk_FUN_180331db0(pSVar10->m_Items + (int)uVar14,uVar12);
      pSVar11 = (__this->fields).BestTimeByCharCombo;
      uVar12 = FUN_1802b4870(float___TypeInfo,0x1f);
      if (pSVar11 == (System_Single_array_array *)0x0) break;
      if (*(uint *)&pSVar11->max_length <= uVar14) goto LAB_1804cf852;
      *(undefined8 *)((longlong)pSVar11->m_Items + lVar16 + -0x20) = uVar12;
      thunk_FUN_180331db0(pSVar11->m_Items + (int)uVar14);
      pSVar10 = (__this->fields).BestDifficultyByCharCombo;
      uVar14 = uVar14 + 1;
      lVar16 = lVar16 + 8;
    } while (pSVar10 != (System_Int32_array_array *)0x0);
  }
LAB_1804cf83c:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
joined_r0x0001804cf77b:
  if (pPVar13 == (PieceMetaData_array *)0x0) goto LAB_1804cf83c;
  if (*(int *)&pPVar13->max_length <= (int)uVar15) {
    return;
  }
  pGVar5 = (pLVar4->fields).EnemyList;
  pPVar13 = (__this->fields).EnemyData;
  if (pGVar5 == (GridPieceInfo_array *)0x0) goto LAB_1804cf83c;
  if (*(uint *)&pGVar5->max_length <= uVar15) {
LAB_1804cf852:
    FUN_1802b5700();
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  lVar16 = *(longlong *)((longlong)pGVar5->m_Items + lVar17 + -0x20);
  if (lVar16 == 0) goto LAB_1804cf83c;
  uVar1 = *(undefined4 *)(lVar16 + 0x58);
  msg = (Il2CppObject *)thunk_FUN_1802f0450(PieceMetaData_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = uVar1;
  if (pPVar13 == (PieceMetaData_array *)0x0) goto LAB_1804cf83c;
  lVar16 = thunk_FUN_1802ef2d0(msg,(((pPVar13->obj).klass)->_1).element_class);
  if (lVar16 == 0) {
    uVar12 = thunk_FUN_1802c9ca0();
    FUN_1802b56d0(uVar12,0);
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  if (*(uint *)&pPVar13->max_length <= uVar15) goto LAB_1804cf852;
  *(Il2CppObject **)((longlong)pPVar13->m_Items + lVar17 + -0x20) = msg;
  thunk_FUN_180331db0(pPVar13->m_Items + (int)uVar15);
  pPVar13 = (__this->fields).EnemyData;
  uVar15 = uVar15 + 1;
  lVar17 = lVar17 + 8;
  goto joined_r0x0001804cf77b;
}

/* ==================== LevelData :: public void Reset() { } | RVA 0x4CF170 | VA 0x1804CF170 | Ghidra 函数: LevelData$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelData__Reset(LevelData_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Int32_array *pSVar2;
  uint uVar3;
  longlong lVar4;
  
  pSVar2 = (__this->fields).BestDifficultyByChar;
  uVar3 = 0;
  (__this->fields).DidComplete = false;
  (__this->fields).SawCompletionUnlocks = false;
  if (pSVar2 != (System_Int32_array *)0x0) {
    lVar4 = 0x20;
    do {
      if (*(int *)&pSVar2->max_length <= (int)uVar3) {
        return;
      }
      pSVar2 = (__this->fields).BestDifficultyByChar;
      if (pSVar2 == (System_Int32_array *)0x0) break;
      if (*(uint *)&pSVar2->max_length <= uVar3) {
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      *(undefined4 *)((longlong)pSVar2->m_Items + lVar4 + -0x20) = 0;
      uVar3 = uVar3 + 1;
      pSVar2 = (__this->fields).BestDifficultyByChar;
      lVar4 = lVar4 + 4;
    } while (pSVar2 != (System_Int32_array *)0x0);
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== LevelData :: public int GetReqPrevLvlCompleted(int ngPlusLvl) { } | RVA 0x4CEF40 | VA 0x1804CEF40 | Ghidra 函数: LevelData$$GetReqPrevLvlCompleted ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LevelData__GetReqPrevLvlCompleted(LevelData_o *__this,int32_t ngPlusLvl,MethodInfo *method)

{
  uint lt;
  int iVar1;
  System_Int32_array *pSVar2;
  code *pcVar3;
  bool isDLC;
  int32_t iVar4;
  
  if (DAT_18344244b == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    DAT_18344244b = '\x01';
  }
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar2 = LevelMgr_TypeInfo->static_fields->kLevelIdx;
  if (pSVar2 != (System_Int32_array *)0x0) {
    lt = (__this->fields).Type;
    if (*(uint *)&pSVar2->max_length <= lt) {
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      iVar4 = (*pcVar3)();
      return iVar4;
    }
    if (pSVar2 != (System_Int32_array *)0x0) {
      iVar1 = pSVar2->m_Items[(int)lt];
      isDLC = DLCUtl__IsDLC(lt,(MethodInfo *)0x0);
      if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar4 = BuildingUtl__GetNumGearsRequiredToUgpradeElevator
                        (iVar1 + -1 + ngPlusLvl * *(int *)&pSVar2->max_length,isDLC,
                         (MethodInfo *)0x0);
      return iVar4;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  iVar4 = (*pcVar3)();
  return iVar4;
}

/* ==================== LevelData :: public bool IsUnlocked() { } | RVA 0x4CF020 | VA 0x1804CF020 | Ghidra 函数: LevelData$$IsUnlocked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LevelData__IsUnlocked(LevelData_o *__this,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  MetaSaveData_o *pMVar3;
  System_Collections_Generic_List_LevelData____o *pSVar4;
  System_Int32_array *pSVar5;
  System_Int32_array *pSVar6;
  code *pcVar7;
  bool bVar8;
  undefined uVar9;
  uint uVar10;
  int32_t iVar11;
  
  if (DAT_18344244c == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_18344244c = '\x01';
  }
  bVar8 = DLCUtl__IsDLC((__this->fields).Type,(MethodInfo *)0x0);
  pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar3 != (MetaSaveData_o *)0x0) {
    uVar10 = MetaSaveData__GetLatestUnlockedLevel(pMVar3,bVar8,(MethodInfo *)0x0);
    pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar3 != (MetaSaveData_o *)0x0) {
      if (DAT_183442461 == '\0') {
        FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Count__);
        DAT_183442461 = '\x01';
      }
      if (bVar8) {
        iVar11 = (pMVar3->fields).DLCNGPlusLvl;
      }
      else {
        pSVar4 = (pMVar3->fields).NGPlusLvlData;
        if (pSVar4 == (System_Collections_Generic_List_LevelData____o *)0x0) goto LAB_1804cf155;
        iVar11 = (pSVar4->fields)._size;
      }
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar5 = LevelMgr_TypeInfo->static_fields->kLevelIdx;
      if (pSVar5 != (System_Int32_array *)0x0) {
        if (uVar10 < *(uint *)&pSVar5->max_length) {
          pSVar6 = LevelMgr_TypeInfo->static_fields->kLevelIdx;
          uVar1 = (__this->fields).Type;
          if (uVar1 < *(uint *)&pSVar6->max_length) {
            iVar2 = (__this->fields).NGPlusLvl;
            if (iVar2 == iVar11 || iVar2 < iVar11) {
              if (iVar2 == iVar11) {
                bVar8 = pSVar6->m_Items[(int)uVar1] <= pSVar5->m_Items[(int)uVar10];
              }
              else {
                bVar8 = true;
              }
            }
            else {
              bVar8 = false;
            }
            return bVar8;
          }
        }
        FUN_1802b5700();
        pcVar7 = (code *)swi(3);
        uVar9 = (*pcVar7)();
        return (bool)uVar9;
      }
    }
  }
LAB_1804cf155:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar9 = (*pcVar7)();
  return (bool)uVar9;
}

/* ==================== LevelData :: public void ShowUnlockPopup() { } | RVA 0x4CF1D0 | VA 0x1804CF1D0 | Ghidra 函数: LevelData$$ShowUnlockPopup ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelData__ShowUnlockPopup(LevelData_o *__this,MethodInfo *method)

{
  uint uVar1;
  int32_t lvl;
  DialogUI_o *pDVar2;
  InfoDB_o *pIVar3;
  LevelInfo_array *pLVar4;
  LevelInfo_o *pLVar5;
  code *pcVar6;
  bool bVar7;
  DialogArgs_o *__this_00;
  System_String_o *pSVar8;
  
  if (DAT_18344244d == '\0') {
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_18619);
    FUN_1802b54c0(&StringLiteral_4521);
    FUN_1802b54c0(&StringLiteral_14016);
    FUN_1802b54c0(&StringLiteral_14023);
    DAT_18344244d = '\x01';
  }
  pDVar2 = DialogUI_TypeInfo->static_fields->I;
  pSVar8 = StringLiteral_14023;
  if ((__this->fields).NGPlusLvl == 0) {
    pSVar8 = StringLiteral_14016;
  }
  if (pDVar2 != (DialogUI_o *)0x0) {
    __this_00 = DialogUI__CreateSimpleArgs(pDVar2,pSVar8,(MethodInfo *)0x0);
    if (DAT_18344244e == '\0') {
      FUN_1802b54c0(&InfoDB_TypeInfo);
      DAT_18344244e = '\x01';
    }
    pIVar3 = InfoDB_TypeInfo->static_fields->I;
    if ((pIVar3 != (InfoDB_o *)0x0) &&
       (pLVar4 = (pIVar3->fields).Levels, pLVar4 != (LevelInfo_array *)0x0)) {
      uVar1 = (__this->fields).Type;
      if (*(uint *)&pLVar4->max_length <= uVar1) {
        FUN_1802b5700();
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      pLVar5 = pLVar4->m_Items[(int)uVar1];
      if ((pLVar5 != (LevelInfo_o *)0x0) && (__this_00 != (DialogArgs_o *)0x0)) {
        (__this_00->fields).Img = (pLVar5->fields).SprIcon;
        thunk_FUN_180331db0(&__this_00->fields);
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
        pSVar8 = System_String__Concat
                           (StringLiteral_2986,(pLVar5->fields).Slug,StringLiteral_17497,
                            (MethodInfo *)0x0);
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar8 = I2_Loc_LocalizationManager__GetTranslation
                           (pSVar8,true,0,true,false,(UnityEngine_GameObject_o *)0x0,
                            (System_String_o *)0x0,true,(MethodInfo *)0x0);
        bVar7 = System_String__IsNullOrEmpty(pSVar8,(MethodInfo *)0x0);
        if (!bVar7) {
          if (pSVar8 == (System_String_o *)0x0) goto LAB_1804cf486;
          pSVar8 = System_String__Replace
                             (pSVar8,StringLiteral_18377,StringLiteral_17129,(MethodInfo *)0x0);
        }
        DialogArgs__AddParam(__this_00,StringLiteral_18619,pSVar8,(MethodInfo *)0x0);
        if (0 < (__this->fields).NGPlusLvl) {
          lvl = (__this->fields).NGPlusLvl;
          if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar8 = StatUtl__GetNGPlusStr(lvl,(MethodInfo *)0x0);
          DialogArgs__AddParam(__this_00,StringLiteral_4521,pSVar8,(MethodInfo *)0x0);
        }
        pDVar2 = DialogUI_TypeInfo->static_fields->I;
        if (pDVar2 != (DialogUI_o *)0x0) {
          DialogUI__Show(pDVar2,__this_00,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_1804cf486:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== LevelData :: public bool DidCompleteWithChar(CharType t, int tgtDifficulty = 1) { } | RVA 0x4CECF0 | VA 0x1804CECF0 | Ghidra 函数: LevelData$$DidCompleteWithChar ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LevelData__DidCompleteWithChar
               (LevelData_o *__this,int32_t t,int32_t tgtDifficulty,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  code *pcVar2;
  undefined uVar3;
  
  pSVar1 = (__this->fields).BestDifficultyByChar;
  if (pSVar1 == (System_Int32_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return (bool)uVar3;
  }
  if ((uint)t < *(uint *)&pSVar1->max_length) {
    return tgtDifficulty <= pSVar1->m_Items[t];
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== LevelData :: public bool DidCompleteWithCharCombo(CharType t1, CharType t2, int tgtDifficulty = 1) { } | RVA 0x4CEC80 | VA 0x1804CEC80 | Ghidra 函数: LevelData$$DidCompleteWithCharCombo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LevelData__DidCompleteWithCharCombo
               (LevelData_o *__this,int32_t t1,int32_t t2,int32_t tgtDifficulty,MethodInfo *method)

{
  System_Int32_array_array *pSVar1;
  System_Int32_array *pSVar2;
  code *pcVar3;
  undefined uVar4;
  
  pSVar1 = (__this->fields).BestDifficultyByCharCombo;
  if (pSVar1 != (System_Int32_array_array *)0x0) {
    if ((uint)t1 < *(uint *)&pSVar1->max_length) {
      pSVar2 = pSVar1->m_Items[t1];
      if (pSVar2 == (System_Int32_array *)0x0) goto LAB_1804cece3;
      if ((uint)t2 < *(uint *)&pSVar2->max_length) {
        if (tgtDifficulty <= pSVar2->m_Items[t2]) {
          return true;
        }
        pSVar1 = (__this->fields).BestDifficultyByCharCombo;
        if ((uint)t2 < *(uint *)&pSVar1->max_length) {
          pSVar2 = pSVar1->m_Items[t2];
          if (pSVar2 == (System_Int32_array *)0x0) goto LAB_1804cece3;
          if ((uint)t1 < *(uint *)&pSVar2->max_length) {
            return tgtDifficulty <= pSVar2->m_Items[t1];
          }
        }
      }
    }
    FUN_1802b5700();
    pcVar3 = (code *)swi(3);
    uVar4 = (*pcVar3)();
    return (bool)uVar4;
  }
LAB_1804cece3:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== LevelData :: public int GetBestDiffCompleted() { } | RVA 0x4CED20 | VA 0x1804CED20 | Ghidra 函数: LevelData$$GetBestDiffCompleted ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LevelData__GetBestDiffCompleted(LevelData_o *__this,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  code *pcVar2;
  uint uVar3;
  int32_t iVar4;
  longlong lVar5;
  uint uVar6;
  
  pSVar1 = (__this->fields).BestDifficultyByChar;
  uVar3 = 0;
  if (pSVar1 == (System_Int32_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    iVar4 = (*pcVar2)();
    return iVar4;
  }
  lVar5 = 0x20;
  uVar6 = uVar3;
  while( true ) {
    if ((int)*(uint *)&pSVar1->max_length <= (int)uVar3) {
      return uVar6;
    }
    if (*(uint *)&pSVar1->max_length <= uVar3) break;
    if ((int)uVar6 < *(int *)((longlong)pSVar1->m_Items + lVar5 + -0x20)) {
      uVar6 = *(uint *)((longlong)pSVar1->m_Items + lVar5 + -0x20);
      uVar3 = uVar3 + 1;
      lVar5 = lVar5 + 4;
    }
    else {
      uVar3 = uVar3 + 1;
      lVar5 = lVar5 + 4;
    }
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  iVar4 = (*pcVar2)();
  return iVar4;
}

/* ==================== LevelData :: public int GetNumCharsCompleted() { } | RVA 0x4CEDF0 | VA 0x1804CEDF0 | Ghidra 函数: LevelData$$GetNumCharsCompleted ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LevelData__GetNumCharsCompleted(LevelData_o *__this,MethodInfo *method)

{
  System_Single_array *pSVar1;
  System_Int32_array *pSVar2;
  code *pcVar3;
  uint uVar4;
  int32_t iVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  
  pSVar1 = (__this->fields).BestTimeByChar;
  uVar6 = 0;
  if (pSVar1 != (System_Single_array *)0x0) {
    lVar8 = 0x20;
    uVar7 = uVar6;
    while( true ) {
      if (*(int *)&pSVar1->max_length <= (int)uVar6) {
        return uVar7;
      }
      pSVar2 = (__this->fields).BestDifficultyByChar;
      if (pSVar2 == (System_Int32_array *)0x0) break;
      if (*(uint *)&pSVar2->max_length <= uVar6) {
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        iVar5 = (*pcVar3)();
        return iVar5;
      }
      uVar4 = uVar7 + 1;
      if (*(int *)((longlong)pSVar2->m_Items + lVar8 + -0x20) < 1) {
        uVar4 = uVar7;
      }
      uVar7 = uVar4;
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 4;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  iVar5 = (*pcVar3)();
  return iVar5;
}

/* ==================== LevelData :: public int GetNumFastTiersCompleted() { } | RVA 0x4CEE60 | VA 0x1804CEE60 | Ghidra 函数: LevelData$$GetNumFastTiersCompleted ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LevelData__GetNumFastTiersCompleted(LevelData_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Int32_array *pSVar2;
  code *pcVar3;
  uint uVar4;
  int32_t iVar5;
  longlong lVar6;
  uint uVar7;
  
  pSVar2 = (__this->fields).BestDifficultyByChar;
  uVar4 = 0;
  if (pSVar2 == (System_Int32_array *)0x0) {
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    iVar5 = (*pcVar3)();
    return iVar5;
  }
  lVar6 = 0x20;
  uVar7 = uVar4;
  while( true ) {
    if ((int)*(uint *)&pSVar2->max_length <= (int)uVar4) {
      return uVar7;
    }
    if (*(uint *)&pSVar2->max_length <= uVar4) break;
    iVar1 = *(int *)((longlong)pSVar2->m_Items + lVar6 + -0x20);
    if (iVar1 < 2) {
      uVar4 = uVar4 + 1;
      lVar6 = lVar6 + 4;
    }
    else {
      uVar7 = uVar7 + iVar1 + -1;
      uVar4 = uVar4 + 1;
      lVar6 = lVar6 + 4;
    }
  }
  FUN_1802b5700();
  pcVar3 = (code *)swi(3);
  iVar5 = (*pcVar3)();
  return iVar5;
}

/* ==================== LevelData :: public LevelInfo GetInfo() { } | RVA 0x4CED80 | VA 0x1804CED80 | Ghidra 函数: LevelData$$GetInfo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LevelInfo_o * LevelData__GetInfo(LevelData_o *__this,MethodInfo *method)

{
  uint uVar1;
  InfoDB_o *pIVar2;
  LevelInfo_array *pLVar3;
  code *pcVar4;
  LevelInfo_o *pLVar5;
  
  if (DAT_18344244e == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    DAT_18344244e = '\x01';
  }
  pIVar2 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar2 != (InfoDB_o *)0x0) &&
     (pLVar3 = (pIVar2->fields).Levels, pLVar3 != (LevelInfo_array *)0x0)) {
    uVar1 = (__this->fields).Type;
    if (uVar1 < *(uint *)&pLVar3->max_length) {
      return pLVar3->m_Items[(int)uVar1];
    }
    FUN_1802b5700();
    pcVar4 = (code *)swi(3);
    pLVar5 = (LevelInfo_o *)(*pcVar4)();
    return pLVar5;
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pLVar5 = (LevelInfo_o *)(*pcVar4)();
  return pLVar5;
}

/* ==================== LevelData :: public PieceMetaData GetPieceMeta(GridPieceType pt) { } | RVA 0x4CEED0 | VA 0x1804CEED0 | Ghidra 函数: LevelData$$GetPieceMeta ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PieceMetaData_o * LevelData__GetPieceMeta(LevelData_o *__this,int32_t pt,MethodInfo *method)

{
  PieceMetaData_array *pPVar1;
  longlong lVar2;
  code *pcVar3;
  uint uVar4;
  PieceMetaData_o *pPVar5;
  longlong lVar6;
  
  pPVar1 = (__this->fields).EnemyData;
  uVar4 = 0;
  if (pPVar1 != (PieceMetaData_array *)0x0) {
    lVar6 = 0x20;
    while( true ) {
      if (*(int *)&pPVar1->max_length <= (int)uVar4) {
        return (PieceMetaData_o *)0x0;
      }
      if (*(uint *)&pPVar1->max_length <= uVar4) {
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        pPVar5 = (PieceMetaData_o *)(*pcVar3)();
        return pPVar5;
      }
      lVar2 = *(longlong *)((longlong)pPVar1->m_Items + lVar6 + -0x20);
      if (lVar2 == 0) break;
      if (*(int *)(lVar2 + 0x10) == pt) {
        return pPVar1->m_Items[(int)uVar4];
      }
      uVar4 = uVar4 + 1;
      lVar6 = lVar6 + 8;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pPVar5 = (PieceMetaData_o *)(*pcVar3)();
  return pPVar5;
}
