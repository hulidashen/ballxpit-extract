/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== MetaSaveData :: public void .ctor() { } | RVA 0x4D1900 | VA 0x1804D1900 | Ghidra 函数: MetaSaveData$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MetaSaveData___ctor(MetaSaveData_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  BaseChunkInst_array_array *pBVar2;
  longlong *plVar3;
  BaseChunkInst_array *pBVar4;
  System_Collections_Generic_List_BuildingInst__o *__this_00;
  CharMetaInst_array *pCVar5;
  System_Collections_Generic_List_T__o *pSVar6;
  System_Object_array *pSVar7;
  code *pcVar8;
  MethodInfo *pMVar9;
  int32_t iVar10;
  System_Collections_Generic_List_int__o *pSVar11;
  System_Int32_array *pSVar12;
  System_Boolean_array *pSVar13;
  BaseChunkInst_array_array *pBVar14;
  longlong lVar15;
  longlong lVar16;
  BaseChunkInst_o *__this_01;
  System_Collections_Generic_List_BuildingInst__o *pSVar17;
  int64_t iVar18;
  CharMetaInst_array *pCVar19;
  CharMetaInst_o *__this_02;
  BlueprintInst_array *pBVar20;
  BlueprintInst_o *__this_03;
  LevelData_array *pLVar21;
  LevelData_o *__this_04;
  System_Collections_Generic_List_LevelData____o *__this_05;
  HeroMetaStats_array *pHVar22;
  Il2CppObject *pIVar23;
  Il2CppClass *pIVar24;
  PassiveMetaStats_array *pPVar25;
  undefined8 uVar26;
  uint y;
  int index;
  uint uVar27;
  longlong lVar28;
  uint uVar29;
  longlong lVar30;
  
  if (DAT_183442457 == '\0') {
    FUN_1802b54c0(&BaseChunkInst_____TypeInfo);
    FUN_1802b54c0(&BaseChunkInst___TypeInfo);
    FUN_1802b54c0(&BaseChunkInst_TypeInfo);
    FUN_1802b54c0(&BlueprintInst___TypeInfo);
    FUN_1802b54c0(&BlueprintInst_TypeInfo);
    FUN_1802b54c0(&bool___TypeInfo);
    FUN_1802b54c0(&CharMetaInst___TypeInfo);
    FUN_1802b54c0(&CharMetaInst_TypeInfo);
    FUN_1802b54c0(&HeroMetaStats___TypeInfo);
    FUN_1802b54c0(&HeroMetaStats_TypeInfo);
    FUN_1802b54c0(&int___TypeInfo);
    FUN_1802b54c0(&LevelData___TypeInfo);
    FUN_1802b54c0(&LevelData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<int>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<CharType>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<BuildingInst>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<LevelData[]>_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&PassiveMetaStats___TypeInfo);
    FUN_1802b54c0(&PassiveMetaStats_TypeInfo);
    DAT_183442457 = '\x01';
  }
  pSVar11 = (System_Collections_Generic_List_int__o *)
            thunk_FUN_1802f0450(System_Collections_Generic_List<CharType>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            (pSVar11,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<CharType>__ctor__)
  ;
  (__this->fields).BonusChars = (System_Collections_Generic_List_CharType__o *)pSVar11;
  thunk_FUN_180331db0(&(__this->fields).BonusChars,pSVar11);
  pSVar11 = (System_Collections_Generic_List_int__o *)
            thunk_FUN_1802f0450(System_Collections_Generic_List<int>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            (pSVar11,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<int>__ctor__);
  (__this->fields).BonusCharAmt = pSVar11;
  thunk_FUN_180331db0(&(__this->fields).BonusCharAmt);
  (__this->fields).EggDropRate = 0.1;
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).VersionNum = 3;
  pSVar12 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,5);
  (__this->fields).NumResources = pSVar12;
  thunk_FUN_180331db0(&(__this->fields).NumResources,pSVar12);
  pSVar12 = (__this->fields).NumResources;
  if (pSVar12 != (System_Int32_array *)0x0) {
    if (*(int *)&pSVar12->max_length == 0) {
LAB_1804d253a:
      FUN_1802b5700();
      pcVar8 = (code *)swi(3);
      (*pcVar8)();
      return;
    }
    pSVar12->m_Items[0] = 100;
    pSVar12 = (__this->fields).NumResources;
    if (pSVar12 != (System_Int32_array *)0x0) {
      if (*(uint *)&pSVar12->max_length < 2) goto LAB_1804d253a;
      pSVar12->m_Items[1] = 2;
      pSVar12 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,5);
      (__this->fields).TotalResources = pSVar12;
      thunk_FUN_180331db0(&(__this->fields).TotalResources,pSVar12);
      pSVar12 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,5);
      (__this->fields).NumIdleResources = pSVar12;
      thunk_FUN_180331db0(&(__this->fields).NumIdleResources,pSVar12);
      pSVar12 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,5);
      (__this->fields).MarketResources = pSVar12;
      thunk_FUN_180331db0(&(__this->fields).MarketResources,pSVar12);
      pSVar13 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,0xd);
      (__this->fields).IsGameTutSeen = pSVar13;
      thunk_FUN_180331db0(&(__this->fields).IsGameTutSeen,pSVar13);
      pSVar13 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,0xe);
      (__this->fields).IsBaseTutSeen = pSVar13;
      thunk_FUN_180331db0(&(__this->fields).IsBaseTutSeen,pSVar13);
      (__this->fields).CurDay = 1;
      pBVar14 = (BaseChunkInst_array_array *)FUN_1802b4870(BaseChunkInst_____TypeInfo,5);
      (__this->fields).BaseChunks = pBVar14;
      thunk_FUN_180331db0(&(__this->fields).BaseChunks,pBVar14);
      pBVar14 = (__this->fields).BaseChunks;
      uVar29 = 0;
      uVar27 = 0;
      if (pBVar14 != (BaseChunkInst_array_array *)0x0) {
        lVar28 = 0x20;
        while( true ) {
          lVar30 = 0x20;
          pBVar2 = (__this->fields).BaseChunks;
          if (*(int *)&pBVar14->max_length <= (int)uVar27) break;
          lVar15 = FUN_1802b4870(BaseChunkInst___TypeInfo,5);
          if (pBVar2 == (BaseChunkInst_array_array *)0x0) goto LAB_1804d24e4;
          if ((lVar15 != 0) &&
             (lVar16 = thunk_FUN_1802ef2d0(lVar15,(((pBVar2->obj).klass)->_1).element_class),
             lVar16 == 0)) {
            uVar26 = thunk_FUN_1802c9ca0();
            FUN_1802b56d0(uVar26,0);
            pcVar8 = (code *)swi(3);
            (*pcVar8)();
            return;
          }
          if (*(uint *)&pBVar2->max_length <= uVar27) goto LAB_1804d253a;
          *(longlong *)((longlong)pBVar2->m_Items + lVar28 + -0x20) = lVar15;
          thunk_FUN_180331db0(pBVar2->m_Items + (int)uVar27,lVar15);
          y = 0;
          while( true ) {
            pBVar14 = (__this->fields).BaseChunks;
            if (pBVar14 == (BaseChunkInst_array_array *)0x0) goto LAB_1804d24e4;
            if (*(uint *)&pBVar14->max_length <= uVar27) goto LAB_1804d253a;
            lVar15 = *(longlong *)((longlong)pBVar14->m_Items + lVar28 + -0x20);
            if (lVar15 == 0) goto LAB_1804d24e4;
            if (*(int *)(lVar15 + 0x18) <= (int)y) break;
            plVar3 = *(longlong **)((longlong)pBVar14->m_Items + lVar28 + -0x20);
            __this_01 = (BaseChunkInst_o *)thunk_FUN_1802f0450(BaseChunkInst_TypeInfo);
            BaseChunkInst___ctor(__this_01,uVar27,y,(MethodInfo *)0x0);
            if ((__this_01 != (BaseChunkInst_o *)0x0) &&
               (lVar15 = thunk_FUN_1802ef2d0(__this_01,*(undefined8 *)(*plVar3 + 0x40)), lVar15 == 0
               )) {
              uVar26 = thunk_FUN_1802c9ca0();
              FUN_1802b56d0(uVar26,0);
              pcVar8 = (code *)swi(3);
              (*pcVar8)();
              return;
            }
            if (*(uint *)(plVar3 + 3) <= y) goto LAB_1804d253a;
            *(BaseChunkInst_o **)(lVar30 + (longlong)plVar3) = __this_01;
            thunk_FUN_180331db0(plVar3 + (longlong)(int)y + 4,__this_01);
            y = y + 1;
            lVar30 = lVar30 + 8;
          }
          uVar27 = uVar27 + 1;
          lVar28 = lVar28 + 8;
        }
        if (pBVar2 != (BaseChunkInst_array_array *)0x0) {
          if (*(uint *)&pBVar2->max_length < 3) goto LAB_1804d253a;
          pBVar4 = pBVar2->m_Items[2];
          if (pBVar4 != (BaseChunkInst_array *)0x0) {
            if (*(int *)&pBVar4->max_length == 0) goto LAB_1804d253a;
            if (pBVar4->m_Items[0] != (BaseChunkInst_o *)0x0) {
              (pBVar4->m_Items[0]->fields).IsPurchased = true;
              pSVar17 = (System_Collections_Generic_List_BuildingInst__o *)
                        thunk_FUN_1802f0450(System_Collections_Generic_List<BuildingInst>_TypeInfo);
              System_Collections_Generic_List<int>___ctor__ICF2
                        ((System_Collections_Generic_List_int__o *)pSVar17,
                         (MethodInfo_1351510 *)
                         Method_System_Collections_Generic_List<BuildingInst>__ctor__);
              (__this->fields).Buildings = pSVar17;
              thunk_FUN_180331db0(&(__this->fields).Buildings,pSVar17);
              pSVar17 = (__this->fields).Buildings;
              index = 0;
              if (pSVar17 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
                while (__this_00 = (__this->fields).Buildings, index < (pSVar17->fields)._size) {
                  if ((__this_00 == (System_Collections_Generic_List_BuildingInst__o *)0x0) ||
                     (iVar18 = System_Collections_Generic_List<long>__get_Item__ICF2
                                         ((System_Collections_Generic_List_long__o *)__this_00,index
                                          ,(MethodInfo_1370710 *)
                                           Method_System_Collections_Generic_List<BuildingInst>_get_Item__
                                         ), iVar18 == 0)) goto LAB_1804d24e4;
                  *(int *)(iVar18 + 0x10) = index;
                  index = index + 1;
                  pSVar17 = (__this->fields).Buildings;
                  if (pSVar17 == (System_Collections_Generic_List_BuildingInst__o *)0x0)
                  goto LAB_1804d24e4;
                }
                if (__this_00 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
                  piVar1 = &(__this->fields).NumBuildingsBuilt;
                  *piVar1 = *piVar1 + (__this_00->fields)._size;
                  pSVar11 = (System_Collections_Generic_List_int__o *)
                            thunk_FUN_1802f0450(System_Collections_Generic_List<CharType>_TypeInfo);
                  System_Collections_Generic_List<int>___ctor__ICF2
                            (pSVar11,(MethodInfo_1351510 *)
                                     Method_System_Collections_Generic_List<CharType>__ctor__);
                  (__this->fields).CharUnlockOrder =
                       (System_Collections_Generic_List_CharType__o *)pSVar11;
                  thunk_FUN_180331db0(&(__this->fields).CharUnlockOrder,pSVar11);
                  pSVar11 = (System_Collections_Generic_List_int__o *)
                            thunk_FUN_1802f0450(System_Collections_Generic_List<CharType>_TypeInfo);
                  System_Collections_Generic_List<int>___ctor__ICF2
                            (pSVar11,(MethodInfo_1351510 *)
                                     Method_System_Collections_Generic_List<CharType>__ctor__);
                  (__this->fields).CharWorkerOrder =
                       (System_Collections_Generic_List_CharType__o *)pSVar11;
                  thunk_FUN_180331db0(&(__this->fields).CharWorkerOrder,pSVar11);
                  pCVar19 = (CharMetaInst_array *)FUN_1802b4870(CharMetaInst___TypeInfo,0x1f);
                  (__this->fields).Chars = pCVar19;
                  thunk_FUN_180331db0(&(__this->fields).Chars,pCVar19);
                  pCVar19 = (__this->fields).Chars;
                  uVar27 = 0;
                  if (pCVar19 != (CharMetaInst_array *)0x0) {
                    lVar28 = 0x20;
                    goto LAB_1804d1ef0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_1804d24e4;
  while( true ) {
    __this_02 = (CharMetaInst_o *)thunk_FUN_1802f0450(CharMetaInst_TypeInfo);
    CharMetaInst___ctor(__this_02,uVar27,(MethodInfo *)0x0);
    if (pCVar5 == (CharMetaInst_array *)0x0) break;
    if ((__this_02 != (CharMetaInst_o *)0x0) &&
       (lVar15 = thunk_FUN_1802ef2d0(__this_02,(((pCVar5->obj).klass)->_1).element_class),
       lVar15 == 0)) {
      uVar26 = thunk_FUN_1802c9ca0();
      FUN_1802b56d0(uVar26,0);
      pcVar8 = (code *)swi(3);
      (*pcVar8)();
      return;
    }
    if (*(uint *)&pCVar5->max_length <= uVar27) goto LAB_1804d253a;
    *(CharMetaInst_o **)((longlong)pCVar5->m_Items + lVar28 + -0x20) = __this_02;
    thunk_FUN_180331db0(pCVar5->m_Items + (int)uVar27,__this_02);
    pCVar19 = (__this->fields).Chars;
    uVar27 = uVar27 + 1;
    lVar28 = lVar28 + 8;
    if (pCVar19 == (CharMetaInst_array *)0x0) break;
LAB_1804d1ef0:
    pCVar5 = (__this->fields).Chars;
    if (*(int *)&pCVar19->max_length <= (int)uVar27) {
      if (pCVar5 != (CharMetaInst_array *)0x0) {
        if (*(int *)&pCVar5->max_length == 0) goto LAB_1804d253a;
        if (pCVar5->m_Items[0] != (CharMetaInst_o *)0x0) {
          (pCVar5->m_Items[0]->fields).IsUnlocked = true;
          pMVar9 = Method_System_Collections_Generic_List<CharType>_Add__;
          pSVar6 = (System_Collections_Generic_List_T__o *)(__this->fields).CharUnlockOrder;
          if (pSVar6 != (System_Collections_Generic_List_T__o *)0x0) {
            piVar1 = &(pSVar6->fields)._version;
            *piVar1 = *piVar1 + 1;
            pSVar7 = (pSVar6->fields)._items;
            if (pSVar7 != (System_Object_array *)0x0) {
              uVar27 = (pSVar6->fields)._size;
              if (uVar27 < *(uint *)&pSVar7->max_length) {
                (pSVar6->fields)._size = uVar27 + 1;
                if (*(uint *)&pSVar7->max_length <= uVar27) goto LAB_1804d253a;
                *(undefined4 *)((longlong)pSVar7->m_Items + (longlong)(int)uVar27 * 4) = 0x16;
              }
              else {
                System_Collections_Generic_List<Int32Enum>__AddWithResize
                          (pSVar6,0x16,(MethodInfo_13AF760 *)pMVar9->klass->rgctx_data[0xe].method);
              }
              pMVar9 = Method_System_Collections_Generic_List<CharType>_Add__;
              pSVar6 = (System_Collections_Generic_List_T__o *)(__this->fields).CharUnlockOrder;
              if (pSVar6 != (System_Collections_Generic_List_T__o *)0x0) {
                piVar1 = &(pSVar6->fields)._version;
                *piVar1 = *piVar1 + 1;
                pSVar7 = (pSVar6->fields)._items;
                if (pSVar7 != (System_Object_array *)0x0) {
                  uVar27 = (pSVar6->fields)._size;
                  if (uVar27 < *(uint *)&pSVar7->max_length) {
                    (pSVar6->fields)._size = uVar27 + 1;
                    if (*(uint *)&pSVar7->max_length <= uVar27) goto LAB_1804d253a;
                    *(undefined4 *)((longlong)pSVar7->m_Items + (longlong)(int)uVar27 * 4) = 0;
                  }
                  else {
                    System_Collections_Generic_List<Int32Enum>__AddWithResize
                              (pSVar6,0,(MethodInfo_13AF760 *)pMVar9->klass->rgctx_data[0xe].method)
                    ;
                  }
                  pMVar9 = Method_System_Collections_Generic_List<CharType>_Add__;
                  pSVar6 = (System_Collections_Generic_List_T__o *)(__this->fields).CharWorkerOrder;
                  if (pSVar6 != (System_Collections_Generic_List_T__o *)0x0) {
                    piVar1 = &(pSVar6->fields)._version;
                    *piVar1 = *piVar1 + 1;
                    pSVar7 = (pSVar6->fields)._items;
                    if (pSVar7 != (System_Object_array *)0x0) {
                      uVar27 = (pSVar6->fields)._size;
                      if (uVar27 < *(uint *)&pSVar7->max_length) {
                        (pSVar6->fields)._size = uVar27 + 1;
                        if (*(uint *)&pSVar7->max_length <= uVar27) goto LAB_1804d253a;
                        *(undefined4 *)((longlong)pSVar7->m_Items + (longlong)(int)uVar27 * 4) = 0;
                      }
                      else {
                        System_Collections_Generic_List<Int32Enum>__AddWithResize
                                  (pSVar6,0,(MethodInfo_13AF760 *)
                                            pMVar9->klass->rgctx_data[0xe].method);
                      }
                      pBVar20 = (BlueprintInst_array *)FUN_1802b4870(BlueprintInst___TypeInfo,0x7d);
                      (__this->fields).Blueprints = pBVar20;
                      thunk_FUN_180331db0(&(__this->fields).Blueprints,pBVar20);
                      pBVar20 = (__this->fields).Blueprints;
                      uVar27 = 0;
                      if (pBVar20 != (BlueprintInst_array *)0x0) {
                        lVar28 = 0x20;
                        goto LAB_1804d20f7;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      break;
    }
  }
  goto LAB_1804d24e4;
  while( true ) {
    pBVar20 = (__this->fields).Blueprints;
    __this_03 = (BlueprintInst_o *)thunk_FUN_1802f0450(BlueprintInst_TypeInfo);
    BlueprintInst___ctor(__this_03,uVar27,(MethodInfo *)0x0);
    if (pBVar20 == (BlueprintInst_array *)0x0) break;
    if ((__this_03 != (BlueprintInst_o *)0x0) &&
       (lVar15 = thunk_FUN_1802ef2d0(__this_03,(((pBVar20->obj).klass)->_1).element_class),
       lVar15 == 0)) {
      uVar26 = thunk_FUN_1802c9ca0();
      FUN_1802b56d0(uVar26,0);
      pcVar8 = (code *)swi(3);
      (*pcVar8)();
      return;
    }
    if (*(uint *)&pBVar20->max_length <= uVar27) goto LAB_1804d253a;
    *(BlueprintInst_o **)((longlong)pBVar20->m_Items + lVar28 + -0x20) = __this_03;
    thunk_FUN_180331db0(pBVar20->m_Items + (int)uVar27,__this_03);
    pBVar20 = (__this->fields).Blueprints;
    uVar27 = uVar27 + 1;
    lVar28 = lVar28 + 8;
    if (pBVar20 == (BlueprintInst_array *)0x0) break;
LAB_1804d20f7:
    if (*(int *)&pBVar20->max_length <= (int)uVar27) {
      pLVar21 = (LevelData_array *)FUN_1802b4870(LevelData___TypeInfo,0xc);
      (__this->fields).LvlData = pLVar21;
      thunk_FUN_180331db0(&(__this->fields).LvlData,pLVar21);
      pLVar21 = (__this->fields).LvlData;
      uVar27 = 0;
      if (pLVar21 != (LevelData_array *)0x0) {
        lVar28 = 0x20;
        goto LAB_1804d21c6;
      }
      break;
    }
  }
  goto LAB_1804d24e4;
  while( true ) {
    pLVar21 = (__this->fields).LvlData;
    __this_04 = (LevelData_o *)thunk_FUN_1802f0450(LevelData_TypeInfo);
    LevelData___ctor(__this_04,uVar27,0,(MethodInfo *)0x0);
    if (pLVar21 == (LevelData_array *)0x0) break;
    if ((__this_04 != (LevelData_o *)0x0) &&
       (lVar15 = thunk_FUN_1802ef2d0(__this_04,(((pLVar21->obj).klass)->_1).element_class),
       lVar15 == 0)) {
      uVar26 = thunk_FUN_1802c9ca0();
      FUN_1802b56d0(uVar26,0);
      pcVar8 = (code *)swi(3);
      (*pcVar8)();
      return;
    }
    if (*(uint *)&pLVar21->max_length <= uVar27) goto LAB_1804d253a;
    *(LevelData_o **)((longlong)pLVar21->m_Items + lVar28 + -0x20) = __this_04;
    thunk_FUN_180331db0(pLVar21->m_Items + (int)uVar27,__this_04);
    pLVar21 = (__this->fields).LvlData;
    uVar27 = uVar27 + 1;
    lVar28 = lVar28 + 8;
    if (pLVar21 == (LevelData_array *)0x0) break;
LAB_1804d21c6:
    if (*(int *)&pLVar21->max_length <= (int)uVar27) {
      __this_05 = (System_Collections_Generic_List_LevelData____o *)
                  thunk_FUN_1802f0450(System_Collections_Generic_List<LevelData[]>_TypeInfo);
      System_Collections_Generic_List<int>___ctor__ICF2
                ((System_Collections_Generic_List_int__o *)__this_05,
                 (MethodInfo_1351510 *)Method_System_Collections_Generic_List<LevelData[]>__ctor__);
      (__this->fields).NGPlusLvlData = __this_05;
      thunk_FUN_180331db0(&(__this->fields).NGPlusLvlData,__this_05);
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar10 = Mathk__GetSecondsSince2040((MethodInfo *)0x0);
      (__this->fields).SecondsSince2040 = iVar10;
      pSVar12 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,0x17);
      (__this->fields).NumPickupsGot = pSVar12;
      thunk_FUN_180331db0(&(__this->fields).NumPickupsGot,pSVar12);
      pHVar22 = (HeroMetaStats_array *)FUN_1802b4870(HeroMetaStats___TypeInfo,0x72);
      (__this->fields).HeroStats = pHVar22;
      thunk_FUN_180331db0(&(__this->fields).HeroStats);
      pHVar22 = (__this->fields).HeroStats;
      uVar27 = 0;
      if (pHVar22 != (HeroMetaStats_array *)0x0) {
        lVar28 = 0x20;
        goto LAB_1804d2315;
      }
      break;
    }
  }
  goto LAB_1804d24e4;
  while( true ) {
    pHVar22 = (__this->fields).HeroStats;
    pIVar23 = (Il2CppObject *)thunk_FUN_1802f0450(HeroMetaStats_TypeInfo);
    if (DAT_183442439 == '\0') {
      FUN_1802b54c0(&int___TypeInfo);
      DAT_183442439 = '\x01';
    }
    Mathk__Log__ICF1633(pIVar23,(MethodInfo *)0x0);
    pIVar24 = (Il2CppClass *)FUN_1802b4870(int___TypeInfo,0x72);
    pIVar23[3].klass = pIVar24;
    thunk_FUN_180331db0(pIVar23 + 3,pIVar24);
    if (pHVar22 == (HeroMetaStats_array *)0x0) break;
    lVar15 = thunk_FUN_1802ef2d0(pIVar23,(((pHVar22->obj).klass)->_1).element_class);
    if (lVar15 == 0) {
      uVar26 = thunk_FUN_1802c9ca0();
      FUN_1802b56d0(uVar26,0);
      pcVar8 = (code *)swi(3);
      (*pcVar8)();
      return;
    }
    if (*(uint *)&pHVar22->max_length <= uVar27) goto LAB_1804d253a;
    *(Il2CppObject **)((longlong)pHVar22->m_Items + lVar28 + -0x20) = pIVar23;
    thunk_FUN_180331db0(pHVar22->m_Items + (int)uVar27);
    pHVar22 = (__this->fields).HeroStats;
    uVar27 = uVar27 + 1;
    lVar28 = lVar28 + 8;
    if (pHVar22 == (HeroMetaStats_array *)0x0) break;
LAB_1804d2315:
    if (*(int *)&pHVar22->max_length <= (int)uVar27) {
      pPVar25 = (PassiveMetaStats_array *)FUN_1802b4870(PassiveMetaStats___TypeInfo,0x75);
      (__this->fields).PassiveStats = pPVar25;
      thunk_FUN_180331db0(&(__this->fields).PassiveStats);
      pPVar25 = (__this->fields).PassiveStats;
      if (pPVar25 != (PassiveMetaStats_array *)0x0) goto LAB_1804d2413;
      break;
    }
  }
  goto LAB_1804d24e4;
  while( true ) {
    if ((pIVar23 != (Il2CppObject *)0x0) &&
       (lVar28 = thunk_FUN_1802ef2d0(pIVar23,(((pPVar25->obj).klass)->_1).element_class),
       lVar28 == 0)) {
      uVar26 = thunk_FUN_1802c9ca0();
      FUN_1802b56d0(uVar26,0);
      pcVar8 = (code *)swi(3);
      (*pcVar8)();
      return;
    }
    if (*(uint *)&pPVar25->max_length <= uVar29) goto LAB_1804d253a;
    *(Il2CppObject **)((longlong)pPVar25->m_Items + lVar30 + -0x20) = pIVar23;
    thunk_FUN_180331db0(pPVar25->m_Items + (int)uVar29);
    pPVar25 = (__this->fields).PassiveStats;
    uVar29 = uVar29 + 1;
    lVar30 = lVar30 + 8;
    if (pPVar25 == (PassiveMetaStats_array *)0x0) break;
LAB_1804d2413:
    if (*(int *)&pPVar25->max_length <= (int)uVar29) {
      return;
    }
    pPVar25 = (__this->fields).PassiveStats;
    pIVar23 = (Il2CppObject *)thunk_FUN_1802f0450(PassiveMetaStats_TypeInfo);
    Mathk__Log__ICF1633(pIVar23,(MethodInfo *)0x0);
    if (pPVar25 == (PassiveMetaStats_array *)0x0) break;
  }
LAB_1804d24e4:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== MetaSaveData :: public int GetMinCol() { } | RVA 0x4D06A0 | VA 0x1804D06A0 | Ghidra 函数: MetaSaveData$$GetMinCol ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MetaSaveData__GetMinCol(MetaSaveData_o *__this,MethodInfo *method)

{
  BaseChunkInst_array_array *pBVar1;
  longlong lVar2;
  code *pcVar3;
  uint uVar4;
  int32_t iVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  
  pBVar1 = (__this->fields).BaseChunks;
  uVar8 = 0;
  if (pBVar1 == (BaseChunkInst_array_array *)0x0) {
LAB_1804d0728:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    iVar5 = (*pcVar3)();
    return iVar5;
  }
  lVar7 = 0x20;
LAB_1804d06c0:
  if (*(int *)&pBVar1->max_length <= (int)uVar8) {
    return 0;
  }
  uVar4 = 0;
  lVar6 = 0x20;
  do {
    if (*(uint *)&pBVar1->max_length <= uVar8) {
LAB_1804d072e:
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      iVar5 = (*pcVar3)();
      return iVar5;
    }
    lVar2 = *(longlong *)((longlong)pBVar1->m_Items + lVar7 + -0x20);
    if (lVar2 == 0) goto LAB_1804d0728;
    if ((int)*(uint *)(lVar2 + 0x18) <= (int)uVar4) break;
    if (*(uint *)(lVar2 + 0x18) <= uVar4) goto LAB_1804d072e;
    if (*(longlong *)(lVar6 + lVar2) == 0) goto LAB_1804d0728;
    if (*(char *)(*(longlong *)(lVar6 + lVar2) + 0x10) != '\0') {
      return uVar8 * 8;
    }
    uVar4 = uVar4 + 1;
    lVar6 = lVar6 + 8;
  } while( true );
  uVar8 = uVar8 + 1;
  lVar7 = lVar7 + 8;
  goto LAB_1804d06c0;
}

/* ==================== MetaSaveData :: public int GetMaxCol() { } | RVA 0x4D0570 | VA 0x1804D0570 | Ghidra 函数: MetaSaveData$$GetMaxCol ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MetaSaveData__GetMaxCol(MetaSaveData_o *__this,MethodInfo *method)

{
  uint uVar1;
  BaseChunkInst_array_array *pBVar2;
  code *pcVar3;
  uint uVar4;
  int32_t iVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  
  pBVar2 = (__this->fields).BaseChunks;
  if (pBVar2 == (BaseChunkInst_array_array *)0x0) {
LAB_1804d05f3:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    iVar5 = (*pcVar3)();
    return iVar5;
  }
  uVar7 = *(int *)&pBVar2->max_length - 1;
  if ((int)uVar7 < 0) {
    return 0;
  }
  pBVar2 = (__this->fields).BaseChunks;
  lVar8 = (longlong)(int)uVar7 * 8 + 0x20;
LAB_1804d05a0:
  uVar4 = 0;
  lVar6 = 0x20;
  do {
    if (*(uint *)&pBVar2->max_length <= uVar7) {
LAB_1804d05f9:
      FUN_1802b5700(__this,method);
      pcVar3 = (code *)swi(3);
      iVar5 = (*pcVar3)();
      return iVar5;
    }
    __this = *(MetaSaveData_o **)((longlong)pBVar2->m_Items + lVar8 + -0x20);
    if (__this == (MetaSaveData_o *)0x0) goto LAB_1804d05f3;
    uVar1 = *(uint *)&(__this->fields).NumResources;
    if ((int)uVar1 <= (int)uVar4) break;
    if (uVar1 <= uVar4) goto LAB_1804d05f9;
    method = *(MethodInfo **)((longlong)&__this->klass + lVar6);
    if (method == (MethodInfo *)0x0) goto LAB_1804d05f3;
    if (*(char *)&method->invoker_method != '\0') {
      return uVar7 * 8 + 8;
    }
    uVar4 = uVar4 + 1;
    lVar6 = lVar6 + 8;
  } while( true );
  lVar8 = lVar8 + -8;
  uVar7 = uVar7 - 1;
  if ((int)uVar7 < 0) {
    return 0;
  }
  goto LAB_1804d05a0;
}

/* ==================== MetaSaveData :: public int GetMinRow() { } | RVA 0x4D0740 | VA 0x1804D0740 | Ghidra 函数: MetaSaveData$$GetMinRow ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MetaSaveData__GetMinRow(MetaSaveData_o *__this,MethodInfo *method)

{
  BaseChunkInst_array_array *pBVar1;
  BaseChunkInst_array *pBVar2;
  longlong lVar3;
  code *pcVar4;
  int32_t iVar5;
  uint uVar6;
  longlong lVar7;
  BaseChunkInst_array **ppBVar8;
  uint uVar9;
  longlong lVar10;
  
  pBVar1 = (__this->fields).BaseChunks;
  uVar9 = 0;
  lVar10 = 0x20;
  while( true ) {
    uVar6 = 0;
    ppBVar8 = pBVar1->m_Items;
    lVar7 = 0;
    if (pBVar1 == (BaseChunkInst_array_array *)0x0) break;
    do {
      if (*(uint *)&pBVar1->max_length <= uVar6) {
LAB_1804d07d3:
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        iVar5 = (*pcVar4)();
        return iVar5;
      }
      pBVar2 = *ppBVar8;
      if (pBVar2 == (BaseChunkInst_array *)0x0) goto LAB_1804d07cd;
      if (*(uint *)&pBVar2->max_length <= uVar9) goto LAB_1804d07d3;
      lVar3 = *(longlong *)((longlong)pBVar2->m_Items + lVar10 + -0x20);
      if (lVar3 == 0) goto LAB_1804d07cd;
      if (*(char *)(lVar3 + 0x10) != '\0') {
        return uVar9 * 6;
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 1;
      ppBVar8 = ppBVar8 + 1;
    } while (lVar7 < 5);
    uVar9 = uVar9 + 1;
    lVar10 = lVar10 + 8;
    if (4 < (int)uVar9) {
      return 0;
    }
  }
LAB_1804d07cd:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  iVar5 = (*pcVar4)();
  return iVar5;
}

/* ==================== MetaSaveData :: public int GetMaxRow() { } | RVA 0x4D0600 | VA 0x1804D0600 | Ghidra 函数: MetaSaveData$$GetMaxRow ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MetaSaveData__GetMaxRow(MetaSaveData_o *__this,MethodInfo *method)

{
  BaseChunkInst_array_array *pBVar1;
  BaseChunkInst_array *pBVar2;
  longlong lVar3;
  code *pcVar4;
  int32_t iVar5;
  uint uVar6;
  longlong lVar7;
  BaseChunkInst_array **ppBVar8;
  uint uVar9;
  longlong lVar10;
  
  pBVar1 = (__this->fields).BaseChunks;
  uVar9 = 4;
  lVar10 = 0x40;
  while( true ) {
    uVar6 = 0;
    ppBVar8 = pBVar1->m_Items;
    lVar7 = 0;
    if (pBVar1 == (BaseChunkInst_array_array *)0x0) break;
    do {
      if (*(uint *)&pBVar1->max_length <= uVar6) {
LAB_1804d0693:
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        iVar5 = (*pcVar4)();
        return iVar5;
      }
      pBVar2 = *ppBVar8;
      if (pBVar2 == (BaseChunkInst_array *)0x0) goto LAB_1804d068d;
      if (*(uint *)&pBVar2->max_length <= uVar9) goto LAB_1804d0693;
      lVar3 = *(longlong *)((longlong)pBVar2->m_Items + lVar10 + -0x20);
      if (lVar3 == 0) goto LAB_1804d068d;
      if (*(char *)(lVar3 + 0x10) != '\0') {
        return (uVar9 + 1) * 6;
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 1;
      ppBVar8 = ppBVar8 + 1;
    } while (lVar7 < 5);
    lVar10 = lVar10 + -8;
    uVar9 = uVar9 - 1;
    if ((int)uVar9 < 0) {
      return 0;
    }
  }
LAB_1804d068d:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  iVar5 = (*pcVar4)();
  return iVar5;
}

/* ==================== MetaSaveData :: public int GetNumPurchasedChunks() { } | RVA 0x4D0A40 | VA 0x1804D0A40 | Ghidra 函数: MetaSaveData$$GetNumPurchasedChunks ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MetaSaveData__GetNumPurchasedChunks(MetaSaveData_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  BaseChunkInst_array_array *pBVar2;
  longlong lVar3;
  code *pcVar4;
  int32_t iVar5;
  int32_t iVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  
  pBVar2 = (__this->fields).BaseChunks;
  iVar6 = 0;
  uVar8 = 0;
  if (pBVar2 == (BaseChunkInst_array_array *)0x0) {
LAB_1804d0ac4:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    iVar6 = (*pcVar4)();
    return iVar6;
  }
  lVar9 = 0x20;
  do {
    if (*(int *)&pBVar2->max_length <= (int)uVar8) {
      return iVar6;
    }
    uVar7 = 0;
    lVar10 = 0x20;
    iVar5 = iVar6;
LAB_1804d0a78:
    iVar6 = iVar5;
    if (*(uint *)&pBVar2->max_length <= uVar8) {
LAB_1804d0aca:
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      iVar6 = (*pcVar4)();
      return iVar6;
    }
    lVar3 = *(longlong *)((longlong)pBVar2->m_Items + lVar9 + -0x20);
    if (lVar3 == 0) goto LAB_1804d0ac4;
    if ((int)uVar7 < (int)*(uint *)(lVar3 + 0x18)) {
      if (*(uint *)(lVar3 + 0x18) <= uVar7) goto LAB_1804d0aca;
      plVar1 = (longlong *)(lVar10 + lVar3);
      if (*plVar1 == 0) goto LAB_1804d0ac4;
      uVar7 = uVar7 + 1;
      lVar10 = lVar10 + 8;
      iVar5 = iVar6 + 1;
      if (*(char *)(*plVar1 + 0x10) == '\0') {
        iVar5 = iVar6;
      }
      goto LAB_1804d0a78;
    }
    uVar8 = uVar8 + 1;
    lVar9 = lVar9 + 8;
  } while( true );
}

/* ==================== MetaSaveData :: public bool IsPurchasedChunkAdjacent(int x, int y) { } | RVA 0x4D1200 | VA 0x1804D1200 | Ghidra 函数: MetaSaveData$$IsPurchasedChunkAdjacent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MetaSaveData__IsPurchasedChunkAdjacent
               (MetaSaveData_o *__this,int32_t x,int32_t y,MethodInfo *method)

{
  BaseChunkInst_array_array *pBVar1;
  BaseChunkInst_array *pBVar2;
  code *pcVar3;
  undefined uVar4;
  
  if (0 < x) {
    pBVar1 = (__this->fields).BaseChunks;
    if (pBVar1 == (BaseChunkInst_array_array *)0x0) goto LAB_1804d134d;
    if (*(uint *)&pBVar1->max_length <= x - 1U) goto LAB_1804d1347;
    pBVar2 = pBVar1->m_Items[(longlong)x + -1];
    if (pBVar2 == (BaseChunkInst_array *)0x0) goto LAB_1804d134d;
    if (*(uint *)&pBVar2->max_length <= (uint)y) goto LAB_1804d1347;
    if (pBVar2->m_Items[y] == (BaseChunkInst_o *)0x0) goto LAB_1804d134d;
    if ((pBVar2->m_Items[y]->fields).IsPurchased != false) {
      return true;
    }
  }
  if (0 < y) {
    pBVar1 = (__this->fields).BaseChunks;
    if (pBVar1 == (BaseChunkInst_array_array *)0x0) goto LAB_1804d134d;
    if (*(uint *)&pBVar1->max_length <= (uint)x) goto LAB_1804d1347;
    pBVar2 = pBVar1->m_Items[x];
    if (pBVar2 == (BaseChunkInst_array *)0x0) goto LAB_1804d134d;
    if (*(uint *)&pBVar2->max_length <= y - 1U) goto LAB_1804d1347;
    if (pBVar2->m_Items[(longlong)y + -1] == (BaseChunkInst_o *)0x0) goto LAB_1804d134d;
    if ((pBVar2->m_Items[(longlong)y + -1]->fields).IsPurchased != false) {
      return true;
    }
  }
  if (x < 4) {
    pBVar1 = (__this->fields).BaseChunks;
    if (pBVar1 == (BaseChunkInst_array_array *)0x0) goto LAB_1804d134d;
    if (*(uint *)&pBVar1->max_length <= x + 1U) goto LAB_1804d1347;
    pBVar2 = pBVar1->m_Items[(longlong)x + 1];
    if (pBVar2 == (BaseChunkInst_array *)0x0) goto LAB_1804d134d;
    if (*(uint *)&pBVar2->max_length <= (uint)y) goto LAB_1804d1347;
    if (pBVar2->m_Items[y] == (BaseChunkInst_o *)0x0) goto LAB_1804d134d;
    if ((pBVar2->m_Items[y]->fields).IsPurchased != false) {
      return true;
    }
  }
  if (3 < y) {
    return false;
  }
  pBVar1 = (__this->fields).BaseChunks;
  if (pBVar1 != (BaseChunkInst_array_array *)0x0) {
    if (*(uint *)&pBVar1->max_length <= (uint)x) {
LAB_1804d1347:
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      uVar4 = (*pcVar3)();
      return (bool)uVar4;
    }
    pBVar2 = pBVar1->m_Items[x];
    if (pBVar2 != (BaseChunkInst_array *)0x0) {
      if (*(uint *)&pBVar2->max_length <= y + 1U) goto LAB_1804d1347;
      if (pBVar2->m_Items[(longlong)y + 1] != (BaseChunkInst_o *)0x0) {
        if ((pBVar2->m_Items[(longlong)y + 1]->fields).IsPurchased == false) {
          return false;
        }
        return true;
      }
    }
  }
LAB_1804d134d:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== MetaSaveData :: public int GetBaseCols() { } | RVA 0x4D0110 | VA 0x1804D0110 | Ghidra 函数: MetaSaveData$$GetBaseCols ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MetaSaveData__GetBaseCols(MetaSaveData_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  
  iVar1 = MetaSaveData__GetMaxCol(__this,(MethodInfo *)0x0);
  iVar2 = MetaSaveData__GetMinCol(__this,(MethodInfo *)0x0);
  return iVar1 - iVar2;
}

/* ==================== MetaSaveData :: public int GetBaseRows() { } | RVA 0x4D0140 | VA 0x1804D0140 | Ghidra 函数: MetaSaveData$$GetBaseRows ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MetaSaveData__GetBaseRows(MetaSaveData_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  
  iVar1 = MetaSaveData__GetMaxRow(__this,(MethodInfo *)0x0);
  iVar2 = MetaSaveData__GetMinRow(__this,(MethodInfo *)0x0);
  return iVar1 - iVar2;
}

/* ==================== MetaSaveData :: public float GetCenterCol() { } | RVA 0x4D0180 | VA 0x1804D0180 | Ghidra 函数: MetaSaveData$$GetCenterCol ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float MetaSaveData__GetCenterCol(MetaSaveData_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  
  iVar1 = MetaSaveData__GetMinCol(__this,(MethodInfo *)0x0);
  iVar2 = MetaSaveData__GetMaxCol(__this,(MethodInfo *)0x0);
  return (float)(iVar2 + iVar1) * 0.5;
}

/* ==================== MetaSaveData :: public float GetCenterRow() { } | RVA 0x4D01C0 | VA 0x1804D01C0 | Ghidra 函数: MetaSaveData$$GetCenterRow ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float MetaSaveData__GetCenterRow(MetaSaveData_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  
  iVar1 = MetaSaveData__GetMinRow(__this,(MethodInfo *)0x0);
  iVar2 = MetaSaveData__GetMaxRow(__this,(MethodInfo *)0x0);
  return (float)(iVar2 + iVar1) * 0.5;
}

/* ==================== MetaSaveData :: public BuildingInst GetHome() { } | RVA 0x4D0200 | VA 0x1804D0200 | Ghidra 函数: MetaSaveData$$GetHome ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BuildingInst_o * MetaSaveData__GetHome(MetaSaveData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BuildingInst__o *__this_00;
  code *pcVar1;
  BuildingInst_o *pBVar2;
  
  if (DAT_183442458 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    DAT_183442458 = '\x01';
  }
  __this_00 = (__this->fields).Buildings;
  if (__this_00 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
    pBVar2 = (BuildingInst_o *)
             System_Collections_Generic_List<long>__get_Item__ICF2
                       ((System_Collections_Generic_List_long__o *)__this_00,0,
                        (MethodInfo_1370710 *)
                        Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    return pBVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pBVar2 = (BuildingInst_o *)(*pcVar1)();
  return pBVar2;
}

/* ==================== MetaSaveData :: public bool HasBuilding(BuildingType bt) { } | RVA 0x4D1000 | VA 0x1804D1000 | Ghidra 函数: MetaSaveData$$HasBuilding ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MetaSaveData__HasBuilding(MetaSaveData_o *__this,int32_t bt,MethodInfo *method)

{
  System_Collections_Generic_List_BuildingInst__o *pSVar1;
  code *pcVar2;
  undefined uVar3;
  int64_t iVar4;
  int index;
  
  if (DAT_183442459 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    DAT_183442459 = '\x01';
  }
  index = 0;
  pSVar1 = (__this->fields).Buildings;
  while (pSVar1 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return false;
    }
    pSVar1 = (__this->fields).Buildings;
    if ((pSVar1 == (System_Collections_Generic_List_BuildingInst__o *)0x0) ||
       (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar1,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<BuildingInst>_get_Item__),
       iVar4 == 0)) break;
    if (*(int *)(iVar4 + 0x14) == bt) {
      return true;
    }
    index = index + 1;
    pSVar1 = (__this->fields).Buildings;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== MetaSaveData :: public bool HasResourceTile() { } | RVA 0x4D10C0 | VA 0x1804D10C0 | Ghidra 函数: MetaSaveData$$HasResourceTile ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MetaSaveData__HasResourceTile(MetaSaveData_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  System_Collections_Generic_List_BuildingInst__o *pSVar5;
  int64_t iVar6;
  int index;
  
  if (DAT_18344245a == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    DAT_18344245a = '\x01';
  }
  pSVar5 = (__this->fields).Buildings;
  index = 0;
  if (pSVar5 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
    while( true ) {
      if ((pSVar5->fields)._size <= index) {
        return false;
      }
      pSVar5 = (__this->fields).Buildings;
      if ((pSVar5 == (System_Collections_Generic_List_BuildingInst__o *)0x0) ||
         (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar5,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<BuildingInst>_get_Item__),
         iVar6 == 0)) break;
      iVar1 = *(int32_t *)(iVar6 + 0x14);
      if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = BuildingUtl__IsResource(iVar1,(MethodInfo *)0x0);
      if (bVar3) {
        return true;
      }
      pSVar5 = (__this->fields).Buildings;
      if ((pSVar5 == (System_Collections_Generic_List_BuildingInst__o *)0x0) ||
         (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar5,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<BuildingInst>_get_Item__),
         iVar6 == 0)) break;
      iVar1 = *(int32_t *)(iVar6 + 0x14);
      if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = BuildingUtl__IsWorkstation(iVar1,(MethodInfo *)0x0);
      if (bVar3) {
        return true;
      }
      pSVar5 = (__this->fields).Buildings;
      index = index + 1;
      if (pSVar5 == (System_Collections_Generic_List_BuildingInst__o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar4 = (*pcVar2)();
  return (bool)uVar4;
}

/* ==================== MetaSaveData :: public bool HasAnythingToHarvest() { } | RVA 0x4D0F30 | VA 0x1804D0F30 | Ghidra 函数: MetaSaveData$$HasAnythingToHarvest ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MetaSaveData__HasAnythingToHarvest(MetaSaveData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BuildingInst__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  int32_t iVar5;
  BuildingInst_o *__this_00;
  int index;
  
  if (DAT_18344245b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    DAT_18344245b = '\x01';
  }
  index = 0;
  pSVar1 = (__this->fields).Buildings;
  while (pSVar1 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return false;
    }
    pSVar1 = (__this->fields).Buildings;
    if ((pSVar1 == (System_Collections_Generic_List_BuildingInst__o *)0x0) ||
       (__this_00 = (BuildingInst_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar1,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<BuildingInst>_get_Item__),
       __this_00 == (BuildingInst_o *)0x0)) break;
    bVar3 = BuildingInst__CanHarvest(__this_00,(MethodInfo *)0x0);
    if ((bVar3) && (iVar5 = BuildingInst__GetNumResources(__this_00,(MethodInfo *)0x0), 0 < iVar5))
    {
      return true;
    }
    index = index + 1;
    pSVar1 = (__this->fields).Buildings;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar4 = (*pcVar2)();
  return (bool)uVar4;
}

/* ==================== MetaSaveData :: public bool IsWorkerAvailableToGather() { } | RVA 0x4D1360 | VA 0x1804D1360 | Ghidra 函数: MetaSaveData$$IsWorkerAvailableToGather ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MetaSaveData__IsWorkerAvailableToGather(MetaSaveData_o *__this,MethodInfo *method)

{
  CharMetaInst_array *pCVar1;
  longlong lVar2;
  code *pcVar3;
  undefined uVar4;
  longlong lVar5;
  uint uVar6;
  
  pCVar1 = (__this->fields).Chars;
  uVar6 = 0;
  if (pCVar1 != (CharMetaInst_array *)0x0) {
    lVar5 = 0x20;
    while( true ) {
      if ((int)*(uint *)&pCVar1->max_length <= (int)uVar6) {
        return false;
      }
      if (*(uint *)&pCVar1->max_length <= uVar6) {
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        uVar4 = (*pcVar3)();
        return (bool)uVar4;
      }
      lVar2 = *(longlong *)((longlong)pCVar1->m_Items + lVar5 + -0x20);
      if (lVar2 == 0) break;
      if ((*(char *)(lVar2 + 0x40) != '\0') &&
         (*(int *)(*(longlong *)((longlong)pCVar1->m_Items + lVar5 + -0x20) + 0x14) == 0)) {
        return true;
      }
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== MetaSaveData :: public int GetBaseSeed() { } | RVA 0x4D0170 | VA 0x1804D0170 | Ghidra 函数: MetaSaveData$$GetBaseSeed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MetaSaveData__GetBaseSeed(MetaSaveData_o *__this,MethodInfo *method)

{
  return (__this->fields).Seed + (__this->fields).CurDay;
}

/* ==================== MetaSaveData :: public CharMetaInst GetLastCharInst() { } | RVA 0x4D0250 | VA 0x1804D0250 | Ghidra 函数: MetaSaveData$$GetLastCharInst ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CharMetaInst_o * MetaSaveData__GetLastCharInst(MetaSaveData_o *__this,MethodInfo *method)

{
  uint uVar1;
  CharMetaInst_array *pCVar2;
  code *pcVar3;
  CharMetaInst_o *pCVar4;
  
  pCVar2 = (__this->fields).Chars;
  if (pCVar2 == (CharMetaInst_array *)0x0) {
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    pCVar4 = (CharMetaInst_o *)(*pcVar3)();
    return pCVar4;
  }
  uVar1 = (__this->fields).LastChar;
  if (uVar1 < *(uint *)&pCVar2->max_length) {
    return pCVar2->m_Items[(int)uVar1];
  }
  FUN_1802b5700();
  pcVar3 = (code *)swi(3);
  pCVar4 = (CharMetaInst_o *)(*pcVar3)();
  return pCVar4;
}

/* ==================== MetaSaveData :: public void RecalculateLaunchersIfNeeded() { } | RVA 0x4D17F0 | VA 0x1804D17F0 | Ghidra 函数: MetaSaveData$$RecalculateLaunchersIfNeeded ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MetaSaveData__RecalculateLaunchersIfNeeded(MetaSaveData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BuildingInst__o *pSVar1;
  code *pcVar2;
  int64_t iVar3;
  int index;
  
  if (DAT_18344245c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&StringLiteral_6298);
    DAT_18344245c = '\x01';
  }
  if ((__this->fields).ShouldRecalculateLaunchers == false) {
    return;
  }
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  Mathk__Log__ICF1633((Il2CppObject *)StringLiteral_6298,(MethodInfo *)0x0);
  index = 0;
  pSVar1 = (__this->fields).Buildings;
  while (pSVar1 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      (__this->fields).ShouldRecalculateLaunchers = false;
      return;
    }
    pSVar1 = (__this->fields).Buildings;
    if ((pSVar1 == (System_Collections_Generic_List_BuildingInst__o *)0x0) ||
       (iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar1,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<BuildingInst>_get_Item__),
       iVar3 == 0)) break;
    if (*(int *)(iVar3 + 0x14) == 0x2e) {
      pSVar1 = (__this->fields).Buildings;
      if ((pSVar1 == (System_Collections_Generic_List_BuildingInst__o *)0x0) ||
         (iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar1,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<BuildingInst>_get_Item__),
         iVar3 == 0)) break;
      BallUtl__CalculateLauncherHitBuildings(*(BuildingObj_o **)(iVar3 + 0x68),(MethodInfo *)0x0);
    }
    index = index + 1;
    pSVar1 = (__this->fields).Buildings;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== MetaSaveData :: public List<CharType> GetUnlockedChars() { } | RVA 0x4D0B50 | VA 0x1804D0B50 | Ghidra 函数: MetaSaveData$$GetUnlockedChars ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_CharType__o *
MetaSaveData__GetUnlockedChars(MetaSaveData_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  System_Collections_Generic_List_int__o *__this_00;
  System_Collections_Generic_List_CharType__o *pSVar3;
  CharMetaInst_array *pCVar4;
  uint uVar5;
  longlong lVar6;
  
  if (DAT_18344245d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<CharType>_TypeInfo);
    DAT_18344245d = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_int__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<CharType>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            (__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<CharType>__ctor__);
  pCVar4 = (__this->fields).Chars;
  uVar5 = 0;
  if (pCVar4 != (CharMetaInst_array *)0x0) {
    lVar6 = 0x20;
    do {
      if (*(int *)&pCVar4->max_length <= (int)uVar5) {
        return (System_Collections_Generic_List_CharType__o *)__this_00;
      }
      pCVar4 = (__this->fields).Chars;
      if (pCVar4 == (CharMetaInst_array *)0x0) break;
      if (*(uint *)&pCVar4->max_length <= uVar5) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        pSVar3 = (System_Collections_Generic_List_CharType__o *)(*pcVar2)();
        return pSVar3;
      }
      lVar1 = *(longlong *)((longlong)pCVar4->m_Items + lVar6 + -0x20);
      if (lVar1 == 0) break;
      if (*(char *)(lVar1 + 0x40) != '\0') {
        if (__this_00 == (System_Collections_Generic_List_int__o *)0x0) break;
        FUN_1800039a0(__this_00,*(undefined4 *)(lVar1 + 0x10),
                      Method_System_Collections_Generic_List<CharType>_Add__);
      }
      pCVar4 = (__this->fields).Chars;
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
    } while (pCVar4 != (CharMetaInst_array *)0x0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_Collections_Generic_List_CharType__o *)(*pcVar2)();
  return pSVar3;
}

/* ==================== MetaSaveData :: public int GetNumUnlockedChars() { } | RVA 0x4D0AD0 | VA 0x1804D0AD0 | Ghidra 函数: MetaSaveData$$GetNumUnlockedChars ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MetaSaveData__GetNumUnlockedChars(MetaSaveData_o *__this,MethodInfo *method)

{
  CharMetaInst_array *pCVar1;
  CharMetaInst_array *pCVar2;
  longlong lVar3;
  code *pcVar4;
  uint uVar5;
  int32_t iVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  
  pCVar1 = (__this->fields).Chars;
  uVar7 = 0;
  if (pCVar1 != (CharMetaInst_array *)0x0) {
    lVar9 = 0x20;
    pCVar2 = (__this->fields).Chars;
    uVar5 = uVar7;
    while( true ) {
      uVar8 = uVar5;
      if (*(int *)&pCVar1->max_length <= (int)uVar7) {
        return uVar8;
      }
      if (*(uint *)&pCVar2->max_length <= uVar7) {
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        iVar6 = (*pcVar4)();
        return iVar6;
      }
      lVar3 = *(longlong *)((longlong)pCVar2->m_Items + lVar9 + -0x20);
      if (lVar3 == 0) break;
      uVar7 = uVar7 + 1;
      lVar9 = lVar9 + 8;
      uVar5 = uVar8 + 1;
      if (*(char *)(lVar3 + 0x40) == '\0') {
        uVar5 = uVar8;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  iVar6 = (*pcVar4)();
  return iVar6;
}

/* ==================== MetaSaveData :: public WeightedEnumList<CharType> GetWeightedCharListForBonus() { } | RVA 0x4D0C50 | VA 0x1804D0C50 | Ghidra 函数: MetaSaveData$$GetWeightedCharListForBonus ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WeightedEnumList_CharType__o *
MetaSaveData__GetWeightedCharListForBonus(MetaSaveData_o *__this,MethodInfo *method)

{
  uint uVar1;
  CharMetaInst_o *__this_00;
  System_Collections_Generic_List_LevelData____o *list;
  LevelData_o *__this_01;
  System_Int32_array *pSVar2;
  code *pcVar3;
  bool bVar4;
  WeightedEnumList_T__o *__this_02;
  LevelData_array *pLVar5;
  WeightedEnumList_CharType__o *pWVar6;
  CharMetaInst_array *pCVar7;
  LevelData_o **ppLVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  float weight;
  
  if (DAT_18344245e == '\0') {
    FUN_1802b54c0(&Method_ListUtl_GetLastItem<LevelData[]>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Count__);
    FUN_1802b54c0(&Method_WeightedEnumList<CharType>_Add__);
    FUN_1802b54c0(&Method_WeightedEnumList<CharType>__ctor__);
    FUN_1802b54c0(&WeightedEnumList<CharType>_TypeInfo);
    DAT_18344245e = '\x01';
  }
  __this_02 = (WeightedEnumList_T__o *)thunk_FUN_1802f0450(WeightedEnumList<CharType>_TypeInfo);
  WeightedEnumList<Int32Enum>___ctor
            (__this_02,(MethodInfo_E0DC80 *)Method_WeightedEnumList<CharType>__ctor__);
  pCVar7 = (__this->fields).Chars;
  uVar10 = 0;
  if (pCVar7 == (CharMetaInst_array *)0x0) {
LAB_1804d0f1c:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    pWVar6 = (WeightedEnumList_CharType__o *)(*pcVar3)();
    return pWVar6;
  }
  lVar11 = 0x20;
LAB_1804d0d50:
  if (*(int *)&pCVar7->max_length <= (int)uVar10) {
    return (WeightedEnumList_CharType__o *)__this_02;
  }
  pCVar7 = (__this->fields).Chars;
  if (pCVar7 != (CharMetaInst_array *)0x0) {
    if (*(uint *)&pCVar7->max_length <= uVar10) {
LAB_1804d0f22:
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      pWVar6 = (WeightedEnumList_CharType__o *)(*pcVar3)();
      return pWVar6;
    }
    __this_00 = *(CharMetaInst_o **)((longlong)pCVar7->m_Items + lVar11 + -0x20);
    if (__this_00 != (CharMetaInst_o *)0x0) {
      if ((((__this_00->fields).IsUnlocked == false) ||
          (bVar4 = CharMetaInst__CanBeSentToBattle(__this_00,(MethodInfo *)0x0), !bVar4)) ||
         ((__this_00->fields).Type == 0x16)) goto LAB_1804d0eb3;
      list = (__this->fields).NGPlusLvlData;
      if (list != (System_Collections_Generic_List_LevelData____o *)0x0) {
        if ((list->fields)._size < 1) {
          pLVar5 = (__this->fields).LvlData;
        }
        else {
          pLVar5 = (LevelData_array *)
                   ListUtl__GetLastItem<object>
                             ((System_Collections_Generic_List_T__o *)list,
                              (MethodInfo_947E10 *)Method_ListUtl_GetLastItem<LevelData[]>__);
        }
        uVar9 = 0;
        ppLVar8 = pLVar5->m_Items;
        weight = 0.0;
        if (pLVar5 != (LevelData_array *)0x0) {
LAB_1804d0df3:
          do {
            if ((int)*(uint *)&pLVar5->max_length <= (int)uVar9) goto LAB_1804d0e8a;
            if (*(uint *)&pLVar5->max_length <= uVar9) goto LAB_1804d0f22;
            __this_01 = *ppLVar8;
            if (__this_01 == (LevelData_o *)0x0) break;
            if (((__this_01->fields).Type < 0xc) &&
               (bVar4 = LevelData__IsUnlocked(__this_01,(MethodInfo *)0x0), bVar4)) {
              pSVar2 = (__this_01->fields).BestDifficultyByChar;
              if (pSVar2 == (System_Int32_array *)0x0) break;
              uVar1 = (__this_00->fields).Type;
              if (*(uint *)&pSVar2->max_length <= uVar1) goto LAB_1804d0f22;
              if (pSVar2->m_Items[(int)uVar1] < 1) {
                bVar4 = DLCUtl__IsDLC((__this_01->fields).Type,(MethodInfo *)0x0);
                if ((bVar4) && (weight < 20.0)) {
                  uVar9 = uVar9 + 1;
                  weight = weight + 20.0;
                  ppLVar8 = ppLVar8 + 1;
                  goto LAB_1804d0df3;
                }
                if (weight == 0.0) {
                  uVar9 = uVar9 + 1;
                  weight = weight + 10.0;
                  ppLVar8 = ppLVar8 + 1;
                  goto LAB_1804d0df3;
                }
                weight = weight + 1.0;
              }
            }
            uVar9 = uVar9 + 1;
            ppLVar8 = ppLVar8 + 1;
          } while( true );
        }
      }
    }
  }
  goto LAB_1804d0f1c;
LAB_1804d0e8a:
  if (0.0 < weight) {
    if (__this_02 == (WeightedEnumList_T__o *)0x0) goto LAB_1804d0f1c;
    WeightedEnumList<Int32Enum>__Add
              (__this_02,(__this_00->fields).Type,weight,
               (MethodInfo_E0CE30 *)Method_WeightedEnumList<CharType>_Add__);
  }
LAB_1804d0eb3:
  pCVar7 = (__this->fields).Chars;
  uVar10 = uVar10 + 1;
  lVar11 = lVar11 + 8;
  if (pCVar7 == (CharMetaInst_array *)0x0) goto LAB_1804d0f1c;
  goto LAB_1804d0d50;
}

/* ==================== MetaSaveData :: public int GetNumLevelsComplete() { } | RVA 0x4D09C0 | VA 0x1804D09C0 | Ghidra 函数: MetaSaveData$$GetNumLevelsComplete ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MetaSaveData__GetNumLevelsComplete(MetaSaveData_o *__this,MethodInfo *method)

{
  LevelData_array *pLVar1;
  LevelData_array *pLVar2;
  longlong lVar3;
  code *pcVar4;
  uint uVar5;
  int32_t iVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  
  pLVar1 = (__this->fields).LvlData;
  uVar7 = 0;
  if (pLVar1 != (LevelData_array *)0x0) {
    lVar9 = 0x20;
    pLVar2 = (__this->fields).LvlData;
    uVar5 = uVar7;
    while( true ) {
      uVar8 = uVar5;
      if (*(int *)&pLVar1->max_length <= (int)uVar7) {
        return uVar8;
      }
      if (*(uint *)&pLVar2->max_length <= uVar7) {
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        iVar6 = (*pcVar4)();
        return iVar6;
      }
      lVar3 = *(longlong *)((longlong)pLVar2->m_Items + lVar9 + -0x20);
      if (lVar3 == 0) break;
      uVar7 = uVar7 + 1;
      lVar9 = lVar9 + 8;
      uVar5 = uVar8 + 1;
      if (*(char *)(lVar3 + 0x18) == '\0') {
        uVar5 = uVar8;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  iVar6 = (*pcVar4)();
  return iVar6;
}

/* ==================== MetaSaveData :: public LevelData GetLvlData(LevelType t, int ngPlus) { } | RVA 0x4D04A0 | VA 0x1804D04A0 | Ghidra 函数: MetaSaveData$$GetLvlData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LevelData_o *
MetaSaveData__GetLvlData(MetaSaveData_o *__this,int32_t t,int32_t ngPlus,MethodInfo *method)

{
  LevelData_array *pLVar1;
  System_Collections_Generic_List_LevelData____o *__this_00;
  code *pcVar2;
  int64_t iVar3;
  LevelData_o *pLVar4;
  
  if (DAT_18344245f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Item__);
    DAT_18344245f = '\x01';
  }
  if (ngPlus < 1) {
    pLVar1 = (__this->fields).LvlData;
    if (pLVar1 == (LevelData_array *)0x0) {
LAB_1804d0569:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      pLVar4 = (LevelData_o *)(*pcVar2)();
      return pLVar4;
    }
    if ((uint)t < *(uint *)&pLVar1->max_length) {
      return pLVar1->m_Items[t];
    }
  }
  else {
    if (((__this->fields).NGPlusLvlData == (System_Collections_Generic_List_LevelData____o *)0x0) ||
       (__this_00 = (__this->fields).NGPlusLvlData, (__this_00->fields)._size <= ngPlus + -1)) {
      return (LevelData_o *)0x0;
    }
    iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2
                      ((System_Collections_Generic_List_long__o *)__this_00,ngPlus + -1,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<LevelData[]>_get_Item__);
    if (iVar3 == 0) goto LAB_1804d0569;
    if ((uint)t < *(uint *)(iVar3 + 0x18)) {
      return *(LevelData_o **)(iVar3 + 0x20 + (longlong)t * 8);
    }
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  pLVar4 = (LevelData_o *)(*pcVar2)();
  return pLVar4;
}

/* ==================== MetaSaveData :: public LevelType GetLatestUnlockedLevel(bool isDlc) { } | RVA 0x4D02F0 | VA 0x1804D02F0 | Ghidra 函数: MetaSaveData$$GetLatestUnlockedLevel ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MetaSaveData__GetLatestUnlockedLevel(MetaSaveData_o *__this,bool isDlc,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  uint uVar3;
  LevelType_array *pLVar4;
  
  if (DAT_183442460 == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    DAT_183442460 = '\x01';
  }
  if (isDlc) {
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pLVar4 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
    if (pLVar4 == (LevelType_array *)0x0) goto LAB_1804d03ab;
    uVar3 = (__this->fields).ElevatorDLCLvl % *(int *)&pLVar4->max_length;
    if (*(uint *)&pLVar4->max_length <= uVar3) goto LAB_1804d03b1;
  }
  else {
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pLVar4 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
    if (pLVar4 == (LevelType_array *)0x0) {
LAB_1804d03ab:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
    uVar3 = (__this->fields).ElevatorLvl % *(int *)&pLVar4->max_length;
    if (*(uint *)&pLVar4->max_length <= uVar3) {
LAB_1804d03b1:
      FUN_1802b5700();
      pcVar1 = (code *)swi(3);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
  }
  return pLVar4->m_Items[(int)uVar3];
}

/* ==================== MetaSaveData :: public int GetLatestNGPlusLevel(bool isDlc) { } | RVA 0x4D0280 | VA 0x1804D0280 | Ghidra 函数: MetaSaveData$$GetLatestNGPlusLevel ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t MetaSaveData__GetLatestNGPlusLevel(MetaSaveData_o *__this,bool isDlc,MethodInfo *method)

{
  System_Collections_Generic_List_LevelData____o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  if (DAT_183442461 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Count__);
    DAT_183442461 = '\x01';
  }
  if (isDlc) {
    return (__this->fields).DLCNGPlusLvl;
  }
  pSVar1 = (__this->fields).NGPlusLvlData;
  if (pSVar1 != (System_Collections_Generic_List_LevelData____o *)0x0) {
    return (pSVar1->fields)._size;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== MetaSaveData :: public LevelData GetLatestUnlockedLvlData(bool isDlc) { } | RVA 0x4D03C0 | VA 0x1804D03C0 | Ghidra 函数: MetaSaveData$$GetLatestUnlockedLvlData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LevelData_o *
MetaSaveData__GetLatestUnlockedLvlData(MetaSaveData_o *__this,bool isDlc,MethodInfo *method)

{
  code *pcVar1;
  int32_t t;
  LevelData_o *pLVar2;
  int32_t iVar3;
  LevelType_array *pLVar4;
  
  if (DAT_183442462 == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    DAT_183442462 = '\x01';
  }
  if (isDlc) {
    t = MetaSaveData__GetLatestUnlockedLevel(__this,isDlc,(MethodInfo *)0x0);
    iVar3 = (__this->fields).ElevatorDLCLvl;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pLVar4 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
  }
  else {
    t = MetaSaveData__GetLatestUnlockedLevel(__this,false,(MethodInfo *)0x0);
    iVar3 = (__this->fields).ElevatorLvl;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pLVar4 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
  }
  if (pLVar4 != (LevelType_array *)0x0) {
    pLVar2 = MetaSaveData__GetLvlData
                       (__this,t,iVar3 / *(int *)&pLVar4->max_length,(MethodInfo *)0x0);
    return pLVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pLVar2 = (LevelData_o *)(*pcVar1)();
  return pLVar2;
}

/* ==================== MetaSaveData :: public LevelData GetNextLockedLvlData(bool isDlc) { } | RVA 0x4D07E0 | VA 0x1804D07E0 | Ghidra 函数: MetaSaveData$$GetNextLockedLvlData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LevelData_o *
MetaSaveData__GetNextLockedLvlData(MetaSaveData_o *__this,bool isDlc,MethodInfo *method)

{
  int iVar1;
  System_Int32_array *pSVar2;
  System_Collections_Generic_List_LevelData____o *pSVar3;
  code *pcVar4;
  uint uVar5;
  LevelData_o *pLVar6;
  LevelType_array *pLVar7;
  uint uVar8;
  int ngPlus;
  
  if (DAT_183442463 == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    DAT_183442463 = '\x01';
  }
  uVar5 = MetaSaveData__GetLatestUnlockedLevel(__this,isDlc,(MethodInfo *)0x0);
  if (DAT_183442461 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Count__);
    DAT_183442461 = '\x01';
  }
  if (isDlc) {
    iVar1 = (__this->fields).DLCNGPlusLvl;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pSVar2 = LevelMgr_TypeInfo->static_fields->kLevelIdx;
    if (pSVar2 != (System_Int32_array *)0x0) {
      if (*(uint *)&pSVar2->max_length <= uVar5) {
LAB_1804d09b3:
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        pLVar6 = (LevelData_o *)(*pcVar4)();
        return pLVar6;
      }
      pLVar7 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
      uVar5 = pSVar2->m_Items[(int)uVar5] + 1;
      if (pLVar7 != (LevelType_array *)0x0) {
        ngPlus = iVar1 + 1;
        uVar8 = 0;
        if ((int)uVar5 < *(int *)&pLVar7->max_length) {
          ngPlus = iVar1;
          uVar8 = uVar5;
        }
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(LevelMgr_TypeInfo);
        }
        pLVar7 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
        if (pLVar7 != (LevelType_array *)0x0) {
          if (uVar8 < *(uint *)&pLVar7->max_length) {
LAB_1804d08ee:
            pLVar6 = MetaSaveData__GetLvlData
                               (__this,pLVar7->m_Items[(int)uVar8],ngPlus,(MethodInfo *)0x0);
            return pLVar6;
          }
          goto LAB_1804d09b3;
        }
      }
    }
  }
  else {
    pSVar3 = (__this->fields).NGPlusLvlData;
    if (pSVar3 != (System_Collections_Generic_List_LevelData____o *)0x0) {
      iVar1 = (pSVar3->fields)._size;
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pSVar2 = LevelMgr_TypeInfo->static_fields->kLevelIdx;
      if (pSVar2 != (System_Int32_array *)0x0) {
        if (*(uint *)&pSVar2->max_length <= uVar5) goto LAB_1804d09b3;
        pLVar7 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
        uVar5 = pSVar2->m_Items[(int)uVar5] + 1;
        if (pLVar7 != (LevelType_array *)0x0) {
          ngPlus = iVar1 + 1;
          uVar8 = 0;
          if ((int)uVar5 < *(int *)&pLVar7->max_length) {
            ngPlus = iVar1;
            uVar8 = uVar5;
          }
          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(LevelMgr_TypeInfo);
          }
          pLVar7 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
          if (pLVar7 != (LevelType_array *)0x0) {
            if (uVar8 < *(uint *)&pLVar7->max_length) goto LAB_1804d08ee;
            goto LAB_1804d09b3;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pLVar6 = (LevelData_o *)(*pcVar4)();
  return pLVar6;
}

/* ==================== MetaSaveData :: public void MarkPlaythroughComplete(int ngPlus) { } | RVA 0x4D14B0 | VA 0x1804D14B0 | Ghidra 函数: MetaSaveData$$MarkPlaythroughComplete ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MetaSaveData__MarkPlaythroughComplete(MetaSaveData_o *__this,int32_t ngPlus,MethodInfo *method)

{
  int32_t *piVar1;
  longlong lVar2;
  System_Collections_Generic_List_LevelData____o *pSVar3;
  LevelData_array_array *pLVar4;
  SaveMgr_o *pSVar5;
  LevelType_array *pLVar6;
  AchMgr_o *__this_00;
  code *pcVar7;
  MethodInfo *pMVar8;
  int iVar9;
  CharMetaInst_array *pCVar10;
  LevelData_array *item;
  LevelData_o *__this_01;
  undefined8 uVar11;
  uint uVar12;
  uint t;
  int iVar13;
  longlong lVar14;
  LevelData_o **ppLVar15;
  
  if (DAT_183442464 == '\0') {
    FUN_1802b54c0(&AchMgr_TypeInfo);
    FUN_1802b54c0(&LevelData___TypeInfo);
    FUN_1802b54c0(&LevelData_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Count__);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_183442464 = '\x01';
  }
  pCVar10 = (__this->fields).Chars;
  t = 0;
  uVar12 = 0;
  if (pCVar10 != (CharMetaInst_array *)0x0) {
    lVar14 = 0x20;
    do {
      if (*(int *)&pCVar10->max_length <= (int)uVar12) {
        pSVar3 = (__this->fields).NGPlusLvlData;
        if (pSVar3 != (System_Collections_Generic_List_LevelData____o *)0x0) {
          if (ngPlus + 1 <= (pSVar3->fields)._size) goto LAB_1804d172a;
          item = (LevelData_array *)FUN_1802b4870(LevelData___TypeInfo,0xc);
          if (item != (LevelData_array *)0x0) {
            ppLVar15 = item->m_Items;
            goto LAB_1804d15e2;
          }
        }
        break;
      }
      pCVar10 = (__this->fields).Chars;
      if (pCVar10 == (CharMetaInst_array *)0x0) break;
      if (*(uint *)&pCVar10->max_length <= uVar12) goto LAB_1804d17df;
      lVar2 = *(longlong *)((longlong)pCVar10->m_Items + lVar14 + -0x20);
      if (lVar2 == 0) break;
      if (*(int *)(lVar2 + 0x14) == 2) {
        *(undefined4 *)(lVar2 + 0x14) = 0;
      }
      pCVar10 = (__this->fields).Chars;
      uVar12 = uVar12 + 1;
      lVar14 = lVar14 + 8;
    } while (pCVar10 != (CharMetaInst_array *)0x0);
  }
  goto LAB_1804d17c9;
LAB_1804d15e2:
  pMVar8 = Method_System_Collections_Generic_List<LevelData[]>_Add__;
  if (*(int *)(&item->bounds + 1) <= (int)t) goto LAB_1804d164c;
  __this_01 = (LevelData_o *)thunk_FUN_1802f0450(LevelData_TypeInfo);
  LevelData___ctor(__this_01,t,ngPlus + 1,(MethodInfo *)0x0);
  if ((__this_01 != (LevelData_o *)0x0) &&
     (lVar14 = thunk_FUN_1802ef2d0(__this_01,(((item->obj).klass)->_1).element_class), lVar14 == 0))
  {
    uVar11 = thunk_FUN_1802c9ca0();
    FUN_1802b56d0(uVar11,0);
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  }
  if (*(uint *)(&item->bounds + 1) <= t) goto LAB_1804d17df;
  *ppLVar15 = __this_01;
  thunk_FUN_180331db0(item->m_Items + (int)t,__this_01);
  t = t + 1;
  ppLVar15 = ppLVar15 + 1;
  goto LAB_1804d15e2;
LAB_1804d164c:
  pSVar3 = (__this->fields).NGPlusLvlData;
  if (pSVar3 != (System_Collections_Generic_List_LevelData____o *)0x0) {
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    pLVar4 = (pSVar3->fields)._items;
    if (pLVar4 != (LevelData_array_array *)0x0) {
      uVar12 = (pSVar3->fields)._size;
      if (uVar12 < *(uint *)&pLVar4->max_length) {
        (pSVar3->fields)._size = uVar12 + 1;
        if (*(uint *)&pLVar4->max_length <= uVar12) {
LAB_1804d17df:
          FUN_1802b5700();
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
        pLVar4->m_Items[(int)uVar12] = item;
        thunk_FUN_180331db0(pLVar4->m_Items + (int)uVar12);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)item,
                   (MethodInfo_13CF940 *)pMVar8->klass->rgctx_data[0xe].method);
      }
      pSVar5 = SaveMgr_TypeInfo->static_fields->I;
      if (pSVar5 != (SaveMgr_o *)0x0) {
        if (DAT_183442479 == '\0') {
          FUN_1802b54c0(&Mathk_TypeInfo);
          FUN_1802b54c0(&StringLiteral_15741);
          DAT_183442479 = '\x01';
        }
        if ((pSVar5->fields)._metaDirty == false) {
          (pSVar5->fields)._metaDirty = true;
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          Mathk__Log__ICF1633((Il2CppObject *)StringLiteral_15741,(MethodInfo *)0x0);
        }
LAB_1804d172a:
        iVar13 = (__this->fields).ElevatorLvl;
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(LevelMgr_TypeInfo);
        }
        pLVar6 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
        if (pLVar6 != (LevelType_array *)0x0) {
          iVar9 = (ngPlus + 1) * *(int *)&pLVar6->max_length;
          if (iVar13 <= iVar9) {
            iVar13 = iVar9;
          }
          (__this->fields).ElevatorLvl = iVar13;
          if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AchMgr_TypeInfo);
          }
          __this_00 = AchMgr_TypeInfo->static_fields->I;
          if (__this_00 != (AchMgr_o *)0x0) {
            AchMgr__Earn(__this_00,0x3e,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_1804d17c9:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== MetaSaveData :: public void MarkDLCPlaythroughComplete(int ngPlus) { } | RVA 0x4D13D0 | VA 0x1804D13D0 | Ghidra 函数: MetaSaveData$$MarkDLCPlaythroughComplete ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MetaSaveData__MarkDLCPlaythroughComplete
               (MetaSaveData_o *__this,int32_t ngPlus,MethodInfo *method)

{
  LevelType_array *pLVar1;
  AchMgr_o *__this_00;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_183442465 == '\0') {
    FUN_1802b54c0(&AchMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    DAT_183442465 = '\x01';
  }
  iVar4 = (__this->fields).ElevatorDLCLvl;
  (__this->fields).DLCNGPlusLvl = ngPlus + 1;
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  pLVar1 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
  if (pLVar1 != (LevelType_array *)0x0) {
    iVar3 = (ngPlus + 1) * *(int *)&pLVar1->max_length;
    if (iVar4 <= iVar3) {
      iVar4 = iVar3;
    }
    (__this->fields).ElevatorDLCLvl = iVar4;
    if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AchMgr_TypeInfo);
    }
    __this_00 = AchMgr_TypeInfo->static_fields->I;
    if (__this_00 != (AchMgr_o *)0x0) {
      AchMgr__Earn(__this_00,0x51,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}
