/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== StatPropDisplayGroup :: public void InitChar(CharMetaInst hInst) { } | RVA 0x5817F0 | VA 0x1805817F0 | Ghidra 函数: StatPropDisplayGroup$$InitChar ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatPropDisplayGroup__InitChar
               (StatPropDisplayGroup_o *__this,CharMetaInst_o *hInst,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  UpgradeMgr_o *pUVar4;
  CharInfo_o *pCVar5;
  CharInfo_o *pCVar6;
  UnityEngine_Component_o *pUVar7;
  StatPropDisplayItem_o *pSVar8;
  code *pcVar9;
  int32_t iVar10;
  CharInfo_o *__this_00;
  CharBattleInst_o *__this_01;
  UnityEngine_GameObject_o *pUVar11;
  StatPropDisplayItem_array *pSVar12;
  uint uVar13;
  longlong lVar14;
  bool bVar15;
  bool bVar16;
  
  if (DAT_1834428a2 == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_1834428a2 = '\x01';
  }
  StatPropDisplayGroup__PopulateIfNeeded(__this,(MethodInfo *)0x0);
  if (hInst != (CharMetaInst_o *)0x0) {
    __this_00 = CharMetaInst__GetInfo(hInst,(MethodInfo *)0x0);
    pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar4 != (UpgradeMgr_o *)0x0) {
      pCVar5 = (pUVar4->fields).CurChar;
      (pUVar4->fields).CurChar = __this_00;
      thunk_FUN_180331db0(&(pUVar4->fields).CurChar,__this_00);
      if (__this_00 != (CharInfo_o *)0x0) {
        iVar10 = (__this_00->fields).Type;
        __this_01 = (CharBattleInst_o *)thunk_FUN_1802f0450(CharBattleInst_TypeInfo);
        CharBattleInst___ctor(__this_01,iVar10,(MethodInfo *)0x0);
        CharBattleInst_TypeInfo->static_fields->I = __this_01;
        thunk_FUN_180331db0(CharBattleInst_TypeInfo->static_fields);
        pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar4 != (UpgradeMgr_o *)0x0) {
          UpgradeMgr__CalculateStats(pUVar4,(MethodInfo *)0x0);
          pSVar12 = (__this->fields).StatItems;
          uVar13 = 0;
          if (pSVar12 != (StatPropDisplayItem_array *)0x0) {
            lVar14 = 0x20;
            while ((int)uVar13 < *(int *)&pSVar12->max_length) {
              if (uVar13 == 2) {
                pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
                if ((pUVar4 == (UpgradeMgr_o *)0x0) ||
                   (pCVar6 = (pUVar4->fields).CurChar, pCVar6 == (CharInfo_o *)0x0))
                goto LAB_180581bdb;
                iVar10 = (pCVar6->fields).Type;
                if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                iVar10 = StatUtl__GetNumRelatedProps(2,iVar10,(MethodInfo *)0x0);
                if (iVar10 != 0) goto LAB_180581ac1;
                pSVar12 = (__this->fields).StatItems;
                if (pSVar12 == (StatPropDisplayItem_array *)0x0) goto LAB_180581bdb;
                if (*(uint *)&pSVar12->max_length < 3) goto LAB_180581be1;
                pUVar7 = *(UnityEngine_Component_o **)((longlong)pSVar12->m_Items + lVar14 + -0x20);
                if ((pUVar7 == (UnityEngine_Component_o *)0x0) ||
                   (pUVar11 = UnityEngine_Component__get_gameObject(pUVar7,(MethodInfo *)0x0),
                   pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180581bdb;
                UnityEngine_GameObject__SetActive(pUVar11,true,(MethodInfo *)0x0);
                pSVar12 = (__this->fields).StatItems;
                if (pSVar12 == (StatPropDisplayItem_array *)0x0) goto LAB_180581bdb;
                bVar15 = *(uint *)&pSVar12->max_length < 2;
                bVar16 = *(uint *)&pSVar12->max_length == 2;
LAB_180581aa2:
                if (bVar15 || bVar16) goto LAB_180581be1;
                pSVar8 = *(StatPropDisplayItem_o **)((longlong)pSVar12->m_Items + lVar14 + -0x20);
                if (pSVar8 == (StatPropDisplayItem_o *)0x0) goto LAB_180581bdb;
                StatPropDisplayItem__InitEmpty(pSVar8,(MethodInfo *)0x0);
              }
              else {
                if (uVar13 == 1) {
                  pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
                  if ((pUVar4 == (UpgradeMgr_o *)0x0) ||
                     (pCVar6 = (pUVar4->fields).CurChar, pCVar6 == (CharInfo_o *)0x0))
                  goto LAB_180581bdb;
                  iVar10 = (pCVar6->fields).Type;
                  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  iVar10 = StatUtl__GetNumRelatedProps(1,iVar10,(MethodInfo *)0x0);
                  if (iVar10 == 0) {
                    pSVar12 = (__this->fields).StatItems;
                    if (pSVar12 != (StatPropDisplayItem_array *)0x0) {
                      if (*(uint *)&pSVar12->max_length < 2) goto LAB_180581be1;
                      pUVar7 = *(UnityEngine_Component_o **)
                                ((longlong)pSVar12->m_Items + lVar14 + -0x20);
                      if ((pUVar7 != (UnityEngine_Component_o *)0x0) &&
                         (pUVar11 = UnityEngine_Component__get_gameObject(pUVar7,(MethodInfo *)0x0),
                         pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
                        UnityEngine_GameObject__SetActive(pUVar11,true,(MethodInfo *)0x0);
                        pSVar12 = (__this->fields).StatItems;
                        if (pSVar12 != (StatPropDisplayItem_array *)0x0) {
                          bVar15 = *(int *)&pSVar12->max_length == 0;
                          bVar16 = *(int *)&pSVar12->max_length == 1;
                          goto LAB_180581aa2;
                        }
                      }
                    }
                    goto LAB_180581bdb;
                  }
                }
LAB_180581ac1:
                bVar15 = CharInfo__HasProp(__this_00,uVar13,(MethodInfo *)0x0);
                pSVar12 = (__this->fields).StatItems;
                if (bVar15) {
                  if (pSVar12 == (StatPropDisplayItem_array *)0x0) goto LAB_180581bdb;
                  if (*(uint *)&pSVar12->max_length <= uVar13) {
LAB_180581be1:
                    FUN_1802b5700();
                    pcVar9 = (code *)swi(3);
                    (*pcVar9)();
                    return;
                  }
                  pUVar7 = *(UnityEngine_Component_o **)
                            ((longlong)pSVar12->m_Items + lVar14 + -0x20);
                  if ((pUVar7 == (UnityEngine_Component_o *)0x0) ||
                     (pUVar11 = UnityEngine_Component__get_gameObject(pUVar7,(MethodInfo *)0x0),
                     pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180581bdb;
                  UnityEngine_GameObject__SetActive(pUVar11,true,(MethodInfo *)0x0);
                  pSVar12 = (__this->fields).StatItems;
                  if (pSVar12 == (StatPropDisplayItem_array *)0x0) goto LAB_180581bdb;
                  if (*(uint *)&pSVar12->max_length <= uVar13) goto LAB_180581be1;
                  pSVar8 = *(StatPropDisplayItem_o **)((longlong)pSVar12->m_Items + lVar14 + -0x20);
                  if (pSVar8 == (StatPropDisplayItem_o *)0x0) goto LAB_180581bdb;
                  StatPropDisplayItem__InitChar(pSVar8,hInst,uVar13,(MethodInfo *)0x0);
                }
                else {
                  if (pSVar12 == (StatPropDisplayItem_array *)0x0) goto LAB_180581bdb;
                  if (*(uint *)&pSVar12->max_length <= uVar13) goto LAB_180581be1;
                  pUVar7 = *(UnityEngine_Component_o **)
                            ((longlong)pSVar12->m_Items + lVar14 + -0x20);
                  if ((pUVar7 == (UnityEngine_Component_o *)0x0) ||
                     (pUVar11 = UnityEngine_Component__get_gameObject(pUVar7,(MethodInfo *)0x0),
                     pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180581bdb;
                  UnityEngine_GameObject__SetActive(pUVar11,false,(MethodInfo *)0x0);
                }
              }
              pSVar12 = (__this->fields).StatItems;
              uVar13 = uVar13 + 1;
              lVar14 = lVar14 + 8;
              if (pSVar12 == (StatPropDisplayItem_array *)0x0) goto LAB_180581bdb;
            }
            pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
            if (pUVar4 != (UpgradeMgr_o *)0x0) {
              (pUVar4->fields).CurChar = pCVar5;
              if (_DAT_183459b48 != 0) {
                uVar13 = (uint)((ulonglong)&(pUVar4->fields).CurChar >> 0xc);
                puVar1 = (ulonglong *)((ulonglong)((uVar13 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
                do {
                  uVar3 = *puVar1;
                  LOCK();
                  uVar2 = *puVar1;
                  if (uVar3 == uVar2) {
                    *puVar1 = uVar3 | 1L << (uVar13 & 0x3f);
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
LAB_180581bdb:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}

/* ==================== StatPropDisplayGroup :: public void InitGame() { } | RVA 0x581BF0 | VA 0x180581BF0 | Ghidra 函数: StatPropDisplayGroup$$InitGame ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatPropDisplayGroup__InitGame(StatPropDisplayGroup_o *__this,MethodInfo *method)

{
  uint uVar1;
  CharBattleInst_o *pCVar2;
  UnityEngine_Component_o *pUVar3;
  StatPropDisplayItem_o *pSVar4;
  code *pcVar5;
  bool bVar6;
  int32_t iVar7;
  UnityEngine_GameObject_o *pUVar8;
  StatPropDisplayItem_array *pSVar9;
  uint prop;
  longlong lVar10;
  
  if (DAT_1834428a3 == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    DAT_1834428a3 = '\x01';
  }
  StatPropDisplayGroup__PopulateIfNeeded(__this,(MethodInfo *)0x0);
  pSVar9 = (__this->fields).StatItems;
  prop = 0;
  if (pSVar9 != (StatPropDisplayItem_array *)0x0) {
    lVar10 = 0x20;
    while( true ) {
      if (*(int *)&pSVar9->max_length <= (int)prop) {
        return;
      }
      pCVar2 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar2 == (CharBattleInst_o *)0x0) break;
      bVar6 = CharBattleInst__HasProp(pCVar2,prop,(MethodInfo *)0x0);
      if (bVar6) {
        pSVar9 = (__this->fields).StatItems;
        if (pSVar9 == (StatPropDisplayItem_array *)0x0) break;
        if (*(uint *)&pSVar9->max_length <= prop) goto LAB_180581e5b;
        pUVar3 = *(UnityEngine_Component_o **)((longlong)pSVar9->m_Items + lVar10 + -0x20);
        if ((pUVar3 == (UnityEngine_Component_o *)0x0) ||
           (pUVar8 = UnityEngine_Component__get_gameObject(pUVar3,(MethodInfo *)0x0),
           pUVar8 == (UnityEngine_GameObject_o *)0x0)) break;
        UnityEngine_GameObject__SetActive(pUVar8,true,(MethodInfo *)0x0);
        pSVar9 = (__this->fields).StatItems;
        if (pSVar9 == (StatPropDisplayItem_array *)0x0) break;
        if (*(uint *)&pSVar9->max_length <= prop) goto LAB_180581e5b;
        pSVar4 = *(StatPropDisplayItem_o **)((longlong)pSVar9->m_Items + lVar10 + -0x20);
        if (pSVar4 == (StatPropDisplayItem_o *)0x0) break;
        StatPropDisplayItem__InitGame(pSVar4,prop,(MethodInfo *)0x0);
      }
      else {
        if (prop == 2) {
          pCVar2 = CharBattleInst_TypeInfo->static_fields->I;
          if (pCVar2 == (CharBattleInst_o *)0x0) break;
          iVar7 = CharBattleInst__GetNumRelatedProps(pCVar2,2,(MethodInfo *)0x0);
          if (iVar7 == 0) {
            pSVar9 = (__this->fields).StatItems;
            if (pSVar9 != (StatPropDisplayItem_array *)0x0) {
              if (*(uint *)&pSVar9->max_length < 3) goto LAB_180581e5b;
              pUVar3 = *(UnityEngine_Component_o **)((longlong)pSVar9->m_Items + lVar10 + -0x20);
              if ((pUVar3 != (UnityEngine_Component_o *)0x0) &&
                 (pUVar8 = UnityEngine_Component__get_gameObject(pUVar3,(MethodInfo *)0x0),
                 pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
                UnityEngine_GameObject__SetActive(pUVar8,true,(MethodInfo *)0x0);
                pSVar9 = (__this->fields).StatItems;
                if (pSVar9 != (StatPropDisplayItem_array *)0x0) {
                  uVar1 = *(uint *)&pSVar9->max_length;
LAB_180581cfa:
                  if (uVar1 <= prop) goto LAB_180581e5b;
                  pSVar4 = *(StatPropDisplayItem_o **)((longlong)pSVar9->m_Items + lVar10 + -0x20);
                  if (pSVar4 != (StatPropDisplayItem_o *)0x0) {
                    StatPropDisplayItem__InitEmpty(pSVar4,(MethodInfo *)0x0);
                    goto LAB_180581e2f;
                  }
                }
              }
            }
            break;
          }
        }
        else if (prop == 1) {
          pCVar2 = CharBattleInst_TypeInfo->static_fields->I;
          if (pCVar2 == (CharBattleInst_o *)0x0) break;
          iVar7 = CharBattleInst__GetNumRelatedProps(pCVar2,1,(MethodInfo *)0x0);
          if (iVar7 == 0) {
            pSVar9 = (__this->fields).StatItems;
            if (pSVar9 != (StatPropDisplayItem_array *)0x0) {
              if (*(uint *)&pSVar9->max_length < 2) goto LAB_180581e5b;
              pUVar3 = *(UnityEngine_Component_o **)((longlong)pSVar9->m_Items + lVar10 + -0x20);
              if ((pUVar3 != (UnityEngine_Component_o *)0x0) &&
                 (pUVar8 = UnityEngine_Component__get_gameObject(pUVar3,(MethodInfo *)0x0),
                 pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
                UnityEngine_GameObject__SetActive(pUVar8,true,(MethodInfo *)0x0);
                pSVar9 = (__this->fields).StatItems;
                if (pSVar9 != (StatPropDisplayItem_array *)0x0) {
                  uVar1 = *(uint *)&pSVar9->max_length;
                  goto LAB_180581cfa;
                }
              }
            }
            break;
          }
        }
        pSVar9 = (__this->fields).StatItems;
        if (pSVar9 == (StatPropDisplayItem_array *)0x0) break;
        if (*(uint *)&pSVar9->max_length <= prop) {
LAB_180581e5b:
          FUN_1802b5700();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        pUVar3 = *(UnityEngine_Component_o **)((longlong)pSVar9->m_Items + lVar10 + -0x20);
        if ((pUVar3 == (UnityEngine_Component_o *)0x0) ||
           (pUVar8 = UnityEngine_Component__get_gameObject(pUVar3,(MethodInfo *)0x0),
           pUVar8 == (UnityEngine_GameObject_o *)0x0)) break;
        UnityEngine_GameObject__SetActive(pUVar8,false,(MethodInfo *)0x0);
      }
LAB_180581e2f:
      pSVar9 = (__this->fields).StatItems;
      prop = prop + 1;
      lVar10 = lVar10 + 8;
      if (pSVar9 == (StatPropDisplayItem_array *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== StatPropDisplayGroup :: private void PopulateIfNeeded() { } | RVA 0x581E70 | VA 0x180581E70 | Ghidra 函数: StatPropDisplayGroup$$PopulateIfNeeded ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatPropDisplayGroup__PopulateIfNeeded(StatPropDisplayGroup_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UIPoolMgr_o *pUVar1;
  SerializedObjectPool_T__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  StatPropDisplayItem_array *pSVar5;
  UnityEngine_Transform_o *pUVar6;
  Il2CppObject *pIVar7;
  longlong lVar8;
  undefined8 uVar9;
  uint uVar10;
  longlong lVar11;
  
  if (DAT_1834428a4 == '\0') {
    FUN_1802b54c0(&Method_ListUtl_ResizeArray<StatPropDisplayItem>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<StatPropDisplayItem>_Get__);
    FUN_1802b54c0(&UIPoolMgr_TypeInfo);
    DAT_1834428a4 = '\x01';
  }
  pSVar5 = (__this->fields).StatItems;
  if (pSVar5 != (StatPropDisplayItem_array *)0x0) {
    if (*(int *)&pSVar5->max_length != 0xf) {
      pSVar5 = (StatPropDisplayItem_array *)
               ListUtl__ResizeArray<object>
                         ((System_Object_array *)pSVar5,0xf,
                          (MethodInfo_94A650 *)Method_ListUtl_ResizeArray<StatPropDisplayItem>__);
      (__this->fields).StatItems = pSVar5;
      thunk_FUN_180331db0(&(__this->fields).StatItems);
    }
    pSVar5 = (__this->fields).StatItems;
    uVar10 = 0;
    if (pSVar5 != (StatPropDisplayItem_array *)0x0) {
      lVar11 = 0x20;
      do {
        if (*(int *)&pSVar5->max_length <= (int)uVar10) {
          return;
        }
        pSVar5 = (__this->fields).StatItems;
        if (pSVar5 == (StatPropDisplayItem_array *)0x0) break;
        if (*(uint *)&pSVar5->max_length <= uVar10) {
LAB_1805820aa:
          FUN_1802b5700();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        x = *(UnityEngine_Object_o **)((longlong)pSVar5->m_Items + lVar11 + -0x20);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar4) {
          pSVar5 = (__this->fields).StatItems;
          pUVar1 = UIPoolMgr_TypeInfo->static_fields->I;
          if ((__this->fields).NoChange == false) {
            if (pUVar1 == (UIPoolMgr_o *)0x0) break;
            pSVar2 = (SerializedObjectPool_T__o *)(pUVar1->fields).StatPropPool;
            pUVar6 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if ((pSVar2 == (SerializedObjectPool_T__o *)0x0) ||
               (pIVar7 = SerializedObjectPool<object>__Get
                                   (pSVar2,pUVar6,
                                    (MethodInfo_BEB120 *)
                                    Method_SerializedObjectPool<StatPropDisplayItem>_Get__),
               pSVar5 == (StatPropDisplayItem_array *)0x0)) break;
            if ((pIVar7 != (Il2CppObject *)0x0) &&
               (lVar8 = thunk_FUN_1802ef2d0(pIVar7,(((pSVar5->obj).klass)->_1).element_class),
               lVar8 == 0)) {
              uVar9 = thunk_FUN_1802c9ca0();
              FUN_1802b56d0(uVar9,0);
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
          }
          else {
            if (pUVar1 == (UIPoolMgr_o *)0x0) break;
            pSVar2 = (SerializedObjectPool_T__o *)(pUVar1->fields).StatPropNoChangePool;
            pUVar6 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if ((pSVar2 == (SerializedObjectPool_T__o *)0x0) ||
               (pIVar7 = SerializedObjectPool<object>__Get
                                   (pSVar2,pUVar6,
                                    (MethodInfo_BEB120 *)
                                    Method_SerializedObjectPool<StatPropDisplayItem>_Get__),
               pSVar5 == (StatPropDisplayItem_array *)0x0)) break;
            if ((pIVar7 != (Il2CppObject *)0x0) &&
               (lVar8 = thunk_FUN_1802ef2d0(pIVar7,(((pSVar5->obj).klass)->_1).element_class),
               lVar8 == 0)) {
              uVar9 = thunk_FUN_1802c9ca0();
              FUN_1802b56d0(uVar9,0);
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
          }
          if (*(uint *)&pSVar5->max_length <= uVar10) goto LAB_1805820aa;
          *(Il2CppObject **)((longlong)pSVar5->m_Items + lVar11 + -0x20) = pIVar7;
          thunk_FUN_180331db0(pSVar5->m_Items + (int)uVar10);
        }
        pSVar5 = (__this->fields).StatItems;
        uVar10 = uVar10 + 1;
        lVar11 = lVar11 + 8;
      } while (pSVar5 != (StatPropDisplayItem_array *)0x0);
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== StatPropDisplayGroup :: public void CheckForChanges() { } | RVA 0x581710 | VA 0x180581710 | Ghidra 函数: StatPropDisplayGroup$$CheckForChanges ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatPropDisplayGroup__CheckForChanges(StatPropDisplayGroup_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  StatPropDisplayItem_o *__this_00;
  code *pcVar1;
  bool bVar2;
  StatPropDisplayItem_array *pSVar3;
  uint uVar4;
  longlong lVar5;
  
  if (DAT_1834428a5 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834428a5 = '\x01';
  }
  pSVar3 = (__this->fields).StatItems;
  uVar4 = 0;
  if (pSVar3 != (StatPropDisplayItem_array *)0x0) {
    lVar5 = 0x20;
    do {
      if (*(int *)&pSVar3->max_length <= (int)uVar4) {
        return;
      }
      pSVar3 = (__this->fields).StatItems;
      if (pSVar3 == (StatPropDisplayItem_array *)0x0) break;
      if (*(uint *)&pSVar3->max_length <= uVar4) {
LAB_1805817e9:
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      x = *(UnityEngine_Object_o **)((longlong)pSVar3->m_Items + lVar5 + -0x20);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar2) {
        pSVar3 = (__this->fields).StatItems;
        if (pSVar3 == (StatPropDisplayItem_array *)0x0) break;
        if (*(uint *)&pSVar3->max_length <= uVar4) goto LAB_1805817e9;
        __this_00 = *(StatPropDisplayItem_o **)((longlong)pSVar3->m_Items + lVar5 + -0x20);
        if (__this_00 == (StatPropDisplayItem_o *)0x0) break;
        StatPropDisplayItem__CheckForChange(__this_00,(MethodInfo *)0x0);
      }
      pSVar3 = (__this->fields).StatItems;
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (pSVar3 != (StatPropDisplayItem_array *)0x0);
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== StatPropDisplayGroup :: public void .ctor() { } | RVA 0x5820B0 | VA 0x1805820B0 | Ghidra 函数: StatPropDisplayGroup$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatPropDisplayGroup___ctor(StatPropDisplayGroup_o *__this,MethodInfo *method)

{
  StatPropDisplayItem_array *pSVar1;
  
  if (DAT_1834428a6 == '\0') {
    FUN_1802b54c0(&StatPropDisplayItem___TypeInfo);
    DAT_1834428a6 = '\x01';
  }
  (__this->fields).NoChange = true;
  pSVar1 = (StatPropDisplayItem_array *)FUN_1802b4870(StatPropDisplayItem___TypeInfo,0xf);
  (__this->fields).StatItems = pSVar1;
  thunk_FUN_180331db0(&(__this->fields).StatItems);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
