/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== CharSelectUI :: private void Awake() { } | RVA 0x50E020 | VA 0x18050E020 | Ghidra 函数: CharSelectUI$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharSelectUI__Awake(CharSelectUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  CharSelectItem_o *prefab;
  CharLevelCompleteItem_o *prefab_00;
  CoolButtonGroup_o *pCVar4;
  DelegateUtl_CoolButtonEvent_o *pDVar5;
  DelegateUtl_CoolButtonChangedEvent_o *a;
  CoolButton_o *pCVar6;
  code *pcVar7;
  ObjectPool_T__o *pOVar8;
  System_IOAsyncCallback_o *pSVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  System_EventHandler_o *__this_00;
  System_Action_o *pSVar11;
  DelegateUtl_NoArgsEvent_o *pDVar12;
  UnityEngine_GameObject_o *__this_01;
  DelegateUtl_NoArgsEvent_o *pDVar13;
  DelegateUtl_NoArgsEvent_o *pDVar14;
  uint uVar15;
  
  if (DAT_1834425d8 == '\0') {
    FUN_1802b54c0(&Method_CharSelectUI_OnCloseClicked__);
    FUN_1802b54c0(&Method_CharSelectUI_OnGrpEntered__);
    FUN_1802b54c0(&Method_CharSelectUI_OnGrpExited__);
    FUN_1802b54c0(&Method_CharSelectUI_OnGrpNav__);
    FUN_1802b54c0(&Method_CharSelectUI_OnLBClicked__);
    FUN_1802b54c0(&Method_CharSelectUI_OnNextNGPlusClicked__);
    FUN_1802b54c0(&Method_CharSelectUI_OnPrevNGPlusClicked__);
    FUN_1802b54c0(&Method_CharSelectUI_OnResolutionChanged__);
    FUN_1802b54c0(&Method_CharSelectUI_OnSelectClicked__);
    FUN_1802b54c0(&Method_CharSelectUI_OnStatsClicked__);
    FUN_1802b54c0(&DelegateUtl_CoolButtonChangedEvent_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_CoolButtonEvent_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&Method_ObjectPool<CharLevelCompleteItem>__ctor__);
    FUN_1802b54c0(&Method_ObjectPool<CharSelectItem>__ctor__);
    FUN_1802b54c0(&ObjectPool<CharSelectItem>_TypeInfo);
    FUN_1802b54c0(&ObjectPool<CharLevelCompleteItem>_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834425d8 = '\x01';
  }
  if ((__this->fields).ItemPool == (ObjectPool_CharSelectItem__o *)0x0) {
    prefab = (__this->fields).PrefabItem;
    pOVar8 = (ObjectPool_T__o *)thunk_FUN_1802f0450(ObjectPool<CharSelectItem>_TypeInfo);
    ObjectPool<object>___ctor
              (pOVar8,(Il2CppObject *)prefab,
               (MethodInfo_AEB880 *)Method_ObjectPool<CharSelectItem>__ctor__);
    (__this->fields).ItemPool = (ObjectPool_CharSelectItem__o *)pOVar8;
    thunk_FUN_180331db0(&(__this->fields).ItemPool,pOVar8);
  }
  prefab_00 = (__this->fields).PrefabLvlItem;
  pOVar8 = (ObjectPool_T__o *)thunk_FUN_1802f0450(ObjectPool<CharLevelCompleteItem>_TypeInfo);
  ObjectPool<object>___ctor
            (pOVar8,(Il2CppObject *)prefab_00,
             (MethodInfo_AEB880 *)Method_ObjectPool<CharLevelCompleteItem>__ctor__);
  (__this->fields).LvlItemPool = (ObjectPool_CharLevelCompleteItem__o *)pOVar8;
  thunk_FUN_180331db0(&(__this->fields).LvlItemPool,pOVar8);
  pCVar4 = (__this->fields).BtnGrp;
  if (pCVar4 != (CoolButtonGroup_o *)0x0) {
    pDVar5 = (pCVar4->fields).OnGroupEntered;
    pSVar9 = (System_IOAsyncCallback_o *)thunk_FUN_1802f0450(DelegateUtl_CoolButtonEvent_TypeInfo);
    System_IOAsyncCallback___ctor__ICF7
              (pSVar9,(Il2CppObject *)__this,(intptr_t)Method_CharSelectUI_OnGrpEntered__,
               (MethodInfo *)0x0);
    pDVar10 = (DelegateUtl_NoArgsEvent_o *)
              System_Delegate__Combine
                        ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar9,(MethodInfo *)0x0);
    pDVar14 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar12 = pDVar14;
    if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pCVar4->fields).OnGroupEntered = (DelegateUtl_CoolButtonEvent_o *)0x0;
    }
    else {
      pDVar13 = pDVar14;
      if ((DelegateUtl_CoolButtonEvent_c *)pDVar10->klass == DelegateUtl_CoolButtonEvent_TypeInfo) {
        pDVar13 = pDVar10;
      }
      if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar10);
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
      (pCVar4->fields).OnGroupEntered = (DelegateUtl_CoolButtonEvent_o *)pDVar13;
      if ((DelegateUtl_CoolButtonEvent_c *)pDVar10->klass == DelegateUtl_CoolButtonEvent_TypeInfo) {
        pDVar12 = pDVar10;
      }
      if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar10,DelegateUtl_CoolButtonEvent_TypeInfo);
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pCVar4->fields).OnGroupEntered,pDVar12);
    pCVar4 = (__this->fields).BtnGrp;
    if (pCVar4 != (CoolButtonGroup_o *)0x0) {
      a = (pCVar4->fields).OnGroupNav;
      __this_00 = (System_EventHandler_o *)
                  thunk_FUN_1802f0450(DelegateUtl_CoolButtonChangedEvent_TypeInfo);
      System_EventHandler___ctor__ICF34
                (__this_00,(Il2CppObject *)__this,(intptr_t)Method_CharSelectUI_OnGrpNav__,
                 (MethodInfo *)0x0);
      pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                System_Delegate__Combine
                          ((System_Delegate_o *)a,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
      pDVar12 = pDVar14;
      if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pCVar4->fields).OnGroupNav = (DelegateUtl_CoolButtonChangedEvent_o *)0x0;
      }
      else {
        pDVar13 = pDVar14;
        if ((DelegateUtl_CoolButtonChangedEvent_c *)pDVar10->klass ==
            DelegateUtl_CoolButtonChangedEvent_TypeInfo) {
          pDVar13 = pDVar10;
        }
        if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar10);
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
        (pCVar4->fields).OnGroupNav = (DelegateUtl_CoolButtonChangedEvent_o *)pDVar13;
        if ((DelegateUtl_CoolButtonChangedEvent_c *)pDVar10->klass ==
            DelegateUtl_CoolButtonChangedEvent_TypeInfo) {
          pDVar12 = pDVar10;
        }
        if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar10,DelegateUtl_CoolButtonChangedEvent_TypeInfo);
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
      }
      thunk_FUN_180331db0(&(pCVar4->fields).OnGroupNav,pDVar12);
      pCVar4 = (__this->fields).BtnGrp;
      if (pCVar4 != (CoolButtonGroup_o *)0x0) {
        pDVar5 = (pCVar4->fields).OnGroupExited;
        pSVar9 = (System_IOAsyncCallback_o *)
                 thunk_FUN_1802f0450(DelegateUtl_CoolButtonEvent_TypeInfo);
        System_IOAsyncCallback___ctor__ICF7
                  (pSVar9,(Il2CppObject *)__this,(intptr_t)Method_CharSelectUI_OnGrpExited__,
                   (MethodInfo *)0x0);
        pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                  System_Delegate__Combine
                            ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar9,
                             (MethodInfo *)0x0);
        pDVar12 = pDVar14;
        if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          (pCVar4->fields).OnGroupExited = (DelegateUtl_CoolButtonEvent_o *)0x0;
        }
        else {
          pDVar13 = pDVar14;
          if ((DelegateUtl_CoolButtonEvent_c *)pDVar10->klass ==
              DelegateUtl_CoolButtonEvent_TypeInfo) {
            pDVar13 = pDVar10;
          }
          if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar10);
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
          (pCVar4->fields).OnGroupExited = (DelegateUtl_CoolButtonEvent_o *)pDVar13;
          if ((DelegateUtl_CoolButtonEvent_c *)pDVar10->klass ==
              DelegateUtl_CoolButtonEvent_TypeInfo) {
            pDVar12 = pDVar10;
          }
          if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar10,DelegateUtl_CoolButtonEvent_TypeInfo);
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
        }
        thunk_FUN_180331db0(&(pCVar4->fields).OnGroupExited,pDVar12);
        pCVar6 = (__this->fields).BtnClose;
        if (pCVar6 != (CoolButton_o *)0x0) {
          pDVar12 = (pCVar6->fields).OnClicked;
          pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
          System_Action___ctor__ICF34
                    (pSVar11,(Il2CppObject *)__this,(intptr_t)Method_CharSelectUI_OnCloseClicked__,
                     (MethodInfo *)0x0);
          pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                    System_Delegate__Combine
                              ((System_Delegate_o *)pDVar12,(System_Delegate_o *)pSVar11,
                               (MethodInfo *)0x0);
          pDVar12 = pDVar14;
          if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            (pCVar6->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
          }
          else {
            pDVar13 = pDVar14;
            if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
              pDVar13 = pDVar10;
            }
            if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              FUN_1802b4830(pDVar10);
              pcVar7 = (code *)swi(3);
              (*pcVar7)();
              return;
            }
            (pCVar6->fields).OnClicked = pDVar13;
            if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
              pDVar12 = pDVar10;
            }
            if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
              pcVar7 = (code *)swi(3);
              (*pcVar7)();
              return;
            }
          }
          thunk_FUN_180331db0(&(pCVar6->fields).OnClicked,pDVar12);
          pCVar6 = (__this->fields).BtnStats;
          if (pCVar6 != (CoolButton_o *)0x0) {
            pDVar12 = (pCVar6->fields).OnClicked;
            pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
            System_Action___ctor__ICF34
                      (pSVar11,(Il2CppObject *)__this,(intptr_t)Method_CharSelectUI_OnStatsClicked__
                       ,(MethodInfo *)0x0);
            pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                      System_Delegate__Combine
                                ((System_Delegate_o *)pDVar12,(System_Delegate_o *)pSVar11,
                                 (MethodInfo *)0x0);
            pDVar12 = pDVar14;
            if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              (pCVar6->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
            }
            else {
              pDVar13 = pDVar14;
              if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                pDVar13 = pDVar10;
              }
              if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                FUN_1802b4830(pDVar10);
                pcVar7 = (code *)swi(3);
                (*pcVar7)();
                return;
              }
              (pCVar6->fields).OnClicked = pDVar13;
              if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                pDVar12 = pDVar10;
              }
              if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
                pcVar7 = (code *)swi(3);
                (*pcVar7)();
                return;
              }
            }
            thunk_FUN_180331db0(&(pCVar6->fields).OnClicked,pDVar12);
            pCVar6 = (__this->fields).BtnSelect;
            if (pCVar6 != (CoolButton_o *)0x0) {
              pDVar12 = (pCVar6->fields).OnClicked;
              pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
              System_Action___ctor__ICF34
                        (pSVar11,(Il2CppObject *)__this,
                         (intptr_t)Method_CharSelectUI_OnSelectClicked__,(MethodInfo *)0x0);
              pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                        System_Delegate__Combine
                                  ((System_Delegate_o *)pDVar12,(System_Delegate_o *)pSVar11,
                                   (MethodInfo *)0x0);
              pDVar12 = pDVar14;
              if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                (pCVar6->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
              }
              else {
                pDVar13 = pDVar14;
                if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                  pDVar13 = pDVar10;
                }
                if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  FUN_1802b4830(pDVar10);
                  pcVar7 = (code *)swi(3);
                  (*pcVar7)();
                  return;
                }
                (pCVar6->fields).OnClicked = pDVar13;
                if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                  pDVar12 = pDVar10;
                }
                if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
                  pcVar7 = (code *)swi(3);
                  (*pcVar7)();
                  return;
                }
              }
              thunk_FUN_180331db0(&(pCVar6->fields).OnClicked,pDVar12);
              if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
              }
              pDVar12 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
              pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
              System_Action___ctor__ICF34
                        (pSVar11,(Il2CppObject *)__this,
                         (intptr_t)Method_CharSelectUI_OnResolutionChanged__,(MethodInfo *)0x0);
              pDVar12 = (DelegateUtl_NoArgsEvent_o *)
                        System_Delegate__Combine
                                  ((System_Delegate_o *)pDVar12,(System_Delegate_o *)pSVar11,
                                   (MethodInfo *)0x0);
              if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged =
                     (DelegateUtl_NoArgsEvent_o *)0x0;
              }
              else {
                pDVar10 = pDVar14;
                if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                  pDVar10 = pDVar12;
                }
                if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  FUN_1802b4830(pDVar12,DelegateUtl_NoArgsEvent_TypeInfo);
                  pcVar7 = (code *)swi(3);
                  (*pcVar7)();
                  return;
                }
                PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar10;
                pDVar10 = pDVar14;
                if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                  pDVar10 = pDVar12;
                }
                if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  FUN_1802b4830(pDVar12,DelegateUtl_NoArgsEvent_TypeInfo);
                  pcVar7 = (code *)swi(3);
                  (*pcVar7)();
                  return;
                }
              }
              thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged);
              CharSelectUI__OnResolutionChanged(__this,(MethodInfo *)0x0);
              pCVar6 = (__this->fields).BtnNextNGPlus;
              if (pCVar6 != (CoolButton_o *)0x0) {
                pDVar12 = (pCVar6->fields).OnClicked;
                pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                System_Action___ctor__ICF34
                          (pSVar11,(Il2CppObject *)__this,
                           (intptr_t)Method_CharSelectUI_OnNextNGPlusClicked__,(MethodInfo *)0x0);
                pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                          System_Delegate__Combine
                                    ((System_Delegate_o *)pDVar12,(System_Delegate_o *)pSVar11,
                                     (MethodInfo *)0x0);
                pDVar12 = pDVar14;
                if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  (pCVar6->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                }
                else {
                  pDVar13 = pDVar14;
                  if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                    pDVar13 = pDVar10;
                  }
                  if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                    FUN_1802b4830(pDVar10);
                    pcVar7 = (code *)swi(3);
                    (*pcVar7)();
                    return;
                  }
                  (pCVar6->fields).OnClicked = pDVar13;
                  if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                    pDVar12 = pDVar10;
                  }
                  if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                    FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
                    pcVar7 = (code *)swi(3);
                    (*pcVar7)();
                    return;
                  }
                }
                thunk_FUN_180331db0(&(pCVar6->fields).OnClicked,pDVar12);
                pCVar6 = (__this->fields).BtnPrevNGPlus;
                if (pCVar6 != (CoolButton_o *)0x0) {
                  pDVar12 = (pCVar6->fields).OnClicked;
                  pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo)
                  ;
                  System_Action___ctor__ICF34
                            (pSVar11,(Il2CppObject *)__this,
                             (intptr_t)Method_CharSelectUI_OnPrevNGPlusClicked__,(MethodInfo *)0x0);
                  pDVar12 = (DelegateUtl_NoArgsEvent_o *)
                            System_Delegate__Combine
                                      ((System_Delegate_o *)pDVar12,(System_Delegate_o *)pSVar11,
                                       (MethodInfo *)0x0);
                  if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                    (pCVar6->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                  }
                  else {
                    pDVar10 = pDVar14;
                    if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                      pDVar10 = pDVar12;
                    }
                    if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                      FUN_1802b4830(pDVar12);
                      pcVar7 = (code *)swi(3);
                      (*pcVar7)();
                      return;
                    }
                    (pCVar6->fields).OnClicked = pDVar10;
                    pDVar10 = pDVar14;
                    if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                      pDVar10 = pDVar12;
                    }
                    if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                      FUN_1802b4830(pDVar12,DelegateUtl_NoArgsEvent_TypeInfo);
                      pcVar7 = (code *)swi(3);
                      (*pcVar7)();
                      return;
                    }
                  }
                  thunk_FUN_180331db0(&(pCVar6->fields).OnClicked);
                  pCVar6 = (__this->fields).BtnLeaderboards;
                  if ((pCVar6 != (CoolButton_o *)0x0) &&
                     (__this_01 = UnityEngine_Component__get_gameObject
                                            ((UnityEngine_Component_o *)pCVar6,(MethodInfo *)0x0),
                     __this_01 != (UnityEngine_GameObject_o *)0x0)) {
                    UnityEngine_GameObject__SetActive(__this_01,true,(MethodInfo *)0x0);
                    pCVar6 = (__this->fields).BtnLeaderboards;
                    if (pCVar6 != (CoolButton_o *)0x0) {
                      pDVar12 = (pCVar6->fields).OnClicked;
                      pSVar11 = (System_Action_o *)
                                thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                      System_Action___ctor__ICF34
                                (pSVar11,(Il2CppObject *)__this,
                                 (intptr_t)Method_CharSelectUI_OnLBClicked__,(MethodInfo *)0x0);
                      pDVar12 = (DelegateUtl_NoArgsEvent_o *)
                                System_Delegate__Combine
                                          ((System_Delegate_o *)pDVar12,(System_Delegate_o *)pSVar11
                                           ,(MethodInfo *)0x0);
                      if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                        (pCVar6->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                      }
                      else {
                        pDVar10 = pDVar14;
                        if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                          pDVar10 = pDVar12;
                        }
                        if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                          FUN_1802b4830(pDVar12);
                          pcVar7 = (code *)swi(3);
                          (*pcVar7)();
                          return;
                        }
                        (pCVar6->fields).OnClicked = pDVar10;
                        if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                          pDVar14 = pDVar12;
                        }
                        if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                          FUN_1802b4830(pDVar12);
                          pcVar7 = (code *)swi(3);
                          (*pcVar7)();
                          return;
                        }
                      }
                      if (_DAT_183459b48 != 0) {
                        uVar15 = (uint)((ulonglong)&(pCVar6->fields).OnClicked >> 0xc);
                        puVar1 = (ulonglong *)
                                 ((ulonglong)((uVar15 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
                        do {
                          uVar3 = *puVar1;
                          LOCK();
                          uVar2 = *puVar1;
                          if (uVar3 == uVar2) {
                            *puVar1 = uVar3 | 1L << (uVar15 & 0x3f);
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
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== CharSelectUI :: private void Start() { } | RVA 0x510F70 | VA 0x180510F70 | Ghidra 函数: CharSelectUI$$Start ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharSelectUI__Start(CharSelectUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  InputMgr_o *pIVar4;
  code *pcVar5;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  uint uVar8;
  
  if (DAT_1834425d9 == '\0') {
    FUN_1802b54c0(&Method_CharSelectUI_OnInputChanged__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_1834425d9 = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar4 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar4 == (InputMgr_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pDVar6 = (pIVar4->fields).OnInputTypeChanged;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_CharSelectUI_OnInputChanged__,
             (MethodInfo *)0x0);
  pDVar6 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    (pIVar4->fields).OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    (pIVar4->fields).OnInputTypeChanged = pDVar7;
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar8 = (uint)((ulonglong)&(pIVar4->fields).OnInputTypeChanged >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== CharSelectUI :: private void OnDestroy() { } | RVA 0x50F7D0 | VA 0x18050F7D0 | Ghidra 函数: CharSelectUI$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharSelectUI__OnDestroy(CharSelectUI_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  code *pcVar2;
  bool bVar3;
  System_Action_o *pSVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  
  if (DAT_1834425da == '\0') {
    FUN_1802b54c0(&Method_CharSelectUI_OnInputChanged__);
    FUN_1802b54c0(&Method_CharSelectUI_OnResolutionChanged__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834425da = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar7 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
  pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar4,(Il2CppObject *)__this,(intptr_t)Method_CharSelectUI_OnResolutionChanged__,
             (MethodInfo *)0x0);
  pDVar5 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Remove
                     ((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar4,(MethodInfo *)0x0);
  pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
  if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar6 = pDVar7;
    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar6 = pDVar5;
    }
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar6;
    pDVar6 = pDVar7;
    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar6 = pDVar5;
    }
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged);
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pIVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar1 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar1 == (InputMgr_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    pDVar5 = (pIVar1->fields).OnInputTypeChanged;
    pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar4,(Il2CppObject *)__this,(intptr_t)Method_CharSelectUI_OnInputChanged__,
               (MethodInfo *)0x0);
    pDVar5 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Remove
                       ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar4,(MethodInfo *)0x0);
    if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pIVar1->fields).OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar6 = pDVar7;
      if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar6 = pDVar5;
      }
      if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar5);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (pIVar1->fields).OnInputTypeChanged = pDVar6;
      if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar7 = pDVar5;
      }
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar5);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pIVar1->fields).OnInputTypeChanged,pDVar7);
  }
  return;
}

/* ==================== CharSelectUI :: private void OnInputChanged() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== CharSelectUI :: private void OnResolutionChanged() { } | RVA 0x50FF30 | VA 0x18050FF30 | Ghidra 函数: CharSelectUI$$OnResolutionChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharSelectUI__OnResolutionChanged(CharSelectUI_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_GridLayoutGroup_o *pUVar2;
  CoolSelectableWrapper_o *pCVar3;
  UnityEngine_RectOffset_o *pUVar4;
  SlidingPanel_o *__this_00;
  CoolButton_o *__this_01;
  code *pcVar5;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2Int_Fields UVar6;
  int32_t iVar7;
  int iVar8;
  int32_t iVar9;
  UnityEngine_RectTransform_o *pUVar10;
  UnityEngine_RectTransform_o *__this_02;
  float fVar11;
  UnityEngine_Vector2_o value_00;
  UnityEngine_Vector2_Fields value_01;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector2_Fields value_02;
  UnityEngine_Vector2_o value_03;
  
  if (DAT_1834425db == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834425db = '\x01';
  }
  pUVar2 = (__this->fields).CharGrid;
  if (DAT_1834420c3 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_1834420c3 = '\x01';
  }
  fVar13 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x;
  fVar14 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  fVar12 = PlayerPrefsMgr_TypeInfo->static_fields->sSmallPixelScale * 115.0 + 10.0;
  value_00.fields.x = fVar12 * fVar13;
  if (pUVar2 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
    value_00.fields.y = fVar12 * fVar14;
    UnityEngine_UI_GridLayoutGroup__set_cellSize(pUVar2,value_00,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).CharGrid;
    if (pUVar2 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
      iVar8 = 3;
      iVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sUIScale;
      fVar13 = (pUVar2->fields).m_Spacing.fields.x;
      if (0.75 <= PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio) {
        iVar7 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
        }
        iVar8 = 3;
        if ((float)iVar7 - (float)iVar1 * fVar13 * 3.0 <
            (float)(PlayerPrefsMgr_TypeInfo->static_fields->sUIScale * 0x122)) {
          iVar8 = 2;
        }
      }
      pCVar3 = (__this->fields).BtnWrapper;
      if (pCVar3 != (CoolSelectableWrapper_o *)0x0) {
        UVar6.m_Y = 10;
        UVar6.m_X = iVar8;
        (pCVar3->fields).GridSize.fields = UVar6;
        pUVar2 = (__this->fields).CharGrid;
        if (pUVar2 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
          pUVar4 = (pUVar2->fields).super.m_Padding;
          fVar13 = (pUVar2->fields).m_Spacing.fields.x;
          fVar14 = (float)(pUVar2->fields).m_Constraint;
          if (pUVar4 != (UnityEngine_RectOffset_o *)0x0) {
            iVar7 = UnityEngine_RectOffset__get_left(pUVar4,(MethodInfo *)0x0);
            pUVar2 = (__this->fields).CharGrid;
            if ((pUVar2 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) &&
               (pUVar4 = (pUVar2->fields).super.m_Padding, pUVar4 != (UnityEngine_RectOffset_o *)0x0
               )) {
              iVar9 = UnityEngine_RectOffset__get_right(pUVar4,(MethodInfo *)0x0);
              __this_00 = (__this->fields).SldPanelDetails;
              fVar12 = 320.0;
              value_02.x = 300.0;
              value_02.y = 0.0;
              value_03.fields.x =
                   (float)iVar9 +
                   (float)(iVar8 + -1) * fVar14 + (float)iVar8 * fVar13 + (float)iVar7;
              if (__this_00 != (SlidingPanel_o *)0x0) {
                pUVar10 = (UnityEngine_RectTransform_o *)
                          UnityEngine_Component__GetComponent<object>
                                    ((UnityEngine_Component_o *)__this_00,
                                     (MethodInfo_8B6A30 *)
                                     Method_UnityEngine_Component_GetComponent<RectTransform>__);
                __this_01 = (__this->fields).BtnLeaderboards;
                if (__this_01 != (CoolButton_o *)0x0) {
                  __this_02 = (UnityEngine_RectTransform_o *)
                              UnityEngine_Component__GetComponent<object>
                                        ((UnityEngine_Component_o *)__this_01,
                                         (MethodInfo_8B6A30 *)
                                         Method_UnityEngine_Component_GetComponent<RectTransform>__)
                  ;
                  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
                  }
                  if (0.76 <= PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio) {
                    if (iVar8 == 2) {
                      value_02.x = 190.0;
                      value_02.y = 0.0;
                    }
                    else {
                      value_02.x = 220.0;
                      value_02.y = 0.0;
                    }
                    fVar12 = 290.0;
                    if (__this_02 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1805103de;
                    value_01.x = 145.0;
                    value_01.y = 0.0;
                  }
                  else {
                    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
                    }
                    if (0.625 <= PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio) {
                      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
                      }
                      fVar13 = (float)PlayerPrefsMgr_TypeInfo->static_fields->sUIScale;
                      if (DAT_183441ed1 == '\0') {
                        FUN_1802b54c0(&UnityEngine_Mathf_TypeInfo);
                        DAT_183441ed1 = '\x01';
                      }
                      fVar14 = (float)((uint)fVar13 & 0x7fffffff);
                      if (fVar14 <= 5.0) {
                        fVar14 = 5.0;
                      }
                      fVar11 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
                      fVar12 = fVar14 * 1e-06;
                      if (fVar14 * 1e-06 <= fVar11) {
                        fVar12 = fVar11;
                      }
                      if ((float)((uint)(5.0 - fVar13) & 0x7fffffff) < fVar12) {
                        value_02.x = 250.0;
                        value_02.y = 0.0;
                      }
                      else {
                        value_02.x = 275.0;
                        value_02.y = 0.0;
                      }
                      fVar12 = 300.0;
                      if (__this_02 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1805103de;
                      value_01.x = 150.0;
                      value_01.y = 0.0;
                    }
                    else {
                      if (__this_02 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1805103de;
                      value_01.x = 155.0;
                      value_01.y = 0.0;
                    }
                  }
                  UnityEngine_RectTransform__set_anchoredPosition
                            (__this_02,(UnityEngine_Vector2_o)value_01,(MethodInfo *)0x0);
                  if (pUVar10 != (UnityEngine_RectTransform_o *)0x0) {
                    value.fields.y = 350.0;
                    value.fields.x = fVar12;
                    UnityEngine_RectTransform__set_sizeDelta(pUVar10,value,(MethodInfo *)0x0);
                    UnityEngine_RectTransform__set_anchoredPosition
                              (pUVar10,(UnityEngine_Vector2_o)value_02,(MethodInfo *)0x0);
                    pUVar10 = (__this->fields).XfmBacking;
                    if (pUVar10 != (UnityEngine_RectTransform_o *)0x0) {
                      value_03.fields.y = 0.0;
                      UnityEngine_RectTransform__set_sizeDelta(pUVar10,value_03,(MethodInfo *)0x0);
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
LAB_1805103de:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== CharSelectUI :: public override void Activate() { } | RVA 0x50D700 | VA 0x18050D700 | Ghidra 函数: CharSelectUI$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharSelectUI__Activate(CharSelectUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  SlidingPanel_o *__this_00;
  CharInfoPanel_o *__this_01;
  System_Collections_Generic_List_CharType__o *pSVar2;
  System_Collections_Generic_List_int__o *__this_02;
  InfoDB_o *pIVar3;
  CharInfo_array *pCVar4;
  CharInfo_o *pCVar5;
  CoolButtonGroup_o *pCVar6;
  CharMetaInst_array *pCVar7;
  longlong lVar8;
  UpgradeMgr_o *pUVar9;
  System_Collections_Generic_List_CharInfo__o *pSVar10;
  SaveMgr_o *pSVar11;
  CharMetaInst_o *__this_03;
  CoolSelectable_o *pCVar12;
  Il2CppClass *y;
  System_Collections_Generic_List_T__o *pSVar13;
  CoolSelectableWrapper_o *pCVar14;
  code *pcVar15;
  bool bVar16;
  uint uVar17;
  int32_t iVar18;
  UnityEngine_Transform_o *pUVar19;
  ObjectPool_T__o *pOVar20;
  UnityEngine_GameObject_o *pUVar21;
  CharSelectItem_o *pCVar22;
  FastPool_T__o *pFVar23;
  Il2CppObject *pIVar24;
  UnityEngine_Component_o *pUVar25;
  ObjectPool_CharSelectItem__o *pOVar26;
  MetaSaveData_o *pMVar27;
  longlong lVar28;
  uint uVar29;
  uint index;
  
  if (DAT_1834425dc == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharSelectItem>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharSelectItem>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&Method_ObjectPool<CharSelectItem>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_ObjectPool<CharSelectItem>_DisableAt__);
    FUN_1802b54c0(&Method_ObjectPool<CharSelectItem>_Get__);
    FUN_1802b54c0(&Method_ObjectPool<CharSelectItem>__ctor__);
    FUN_1802b54c0(&Method_ObjectPool<CharSelectItem>_get_Count__);
    FUN_1802b54c0(&Method_ObjectPool<CharSelectItem>_get_Item__);
    FUN_1802b54c0(&ObjectPool<CharSelectItem>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_1834425dc = '\x01';
  }
  OverlayUI__Activate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  if ((__this->fields).ItemPool == (ObjectPool_CharSelectItem__o *)0x0) {
    pCVar22 = (__this->fields).PrefabItem;
    pOVar20 = (ObjectPool_T__o *)thunk_FUN_1802f0450(ObjectPool<CharSelectItem>_TypeInfo);
    ObjectPool<object>___ctor
              (pOVar20,(Il2CppObject *)pCVar22,
               (MethodInfo_AEB880 *)Method_ObjectPool<CharSelectItem>__ctor__);
    (__this->fields).ItemPool = (ObjectPool_CharSelectItem__o *)pOVar20;
    thunk_FUN_180331db0(&(__this->fields).ItemPool,pOVar20);
  }
  else {
    pOVar20 = (ObjectPool_T__o *)(__this->fields).ItemPool;
    pUVar19 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    ObjectPool<object>__DisableAllAndSetParent
              (pOVar20,pUVar19,
               (MethodInfo_AE9AD0 *)Method_ObjectPool<CharSelectItem>_DisableAllAndSetParent__);
  }
  __this_00 = (__this->fields).SldPanelDetails;
  if (__this_00 != (SlidingPanel_o *)0x0) {
    index = 0;
    SlidingPanel__AnimateEntry(__this_00,2,0.15,0.2,(MethodInfo *)0x0);
    __this_01 = (__this->fields).DetailsPanel;
    if ((__this_01 != (CharInfoPanel_o *)0x0) &&
       (pUVar21 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
       pUVar21 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar21,false,(MethodInfo *)0x0);
      pUVar21 = (__this->fields).WrapperNoneSelected;
      if (pUVar21 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar21,true,(MethodInfo *)0x0);
        pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
        uVar29 = index;
        if (pMVar27 != (MetaSaveData_o *)0x0) {
          while (pSVar2 = (pMVar27->fields).CharUnlockOrder,
                pSVar2 != (System_Collections_Generic_List_CharType__o *)0x0) {
            if ((pSVar2->fields)._size <= (int)uVar29) {
              lVar28 = 0x20;
              uVar29 = index;
              goto LAB_18050da30;
            }
            pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
            if ((pMVar27 == (MetaSaveData_o *)0x0) ||
               (__this_02 = (System_Collections_Generic_List_int__o *)
                            (pMVar27->fields).CharUnlockOrder,
               __this_02 == (System_Collections_Generic_List_int__o *)0x0)) break;
            uVar17 = System_Collections_Generic_List<int>__get_Item
                               (__this_02,uVar29,
                                (MethodInfo_1382E30 *)
                                Method_System_Collections_Generic_List<CharType>_get_Item__);
            if ((int)uVar17 < 0x1f) {
              pIVar3 = InfoDB_TypeInfo->static_fields->I;
              if ((pIVar3 == (InfoDB_o *)0x0) ||
                 (pCVar4 = (pIVar3->fields).Chars, pCVar4 == (CharInfo_array *)0x0)) break;
              if (*(uint *)&pCVar4->max_length <= uVar17) goto LAB_18050e005;
              pCVar5 = pCVar4->m_Items[(int)uVar17];
              if (pCVar5 == (CharInfo_o *)0x0) break;
              bVar16 = CharInfo__IncludeInGame(pCVar5,(MethodInfo *)0x0);
              if (bVar16) {
                pCVar6 = (__this->fields).BtnGrp;
                pOVar20 = (ObjectPool_T__o *)(__this->fields).ItemPool;
                if (((pCVar6 == (CoolButtonGroup_o *)0x0) ||
                    (pUVar19 = UnityEngine_Component__get_transform
                                         ((UnityEngine_Component_o *)pCVar6,(MethodInfo *)0x0),
                    pOVar20 == (ObjectPool_T__o *)0x0)) ||
                   (pCVar22 = (CharSelectItem_o *)
                              ObjectPool<object>__Get
                                        (pOVar20,pUVar19,
                                         (MethodInfo_AEA800 *)
                                         Method_ObjectPool<CharSelectItem>_Get__),
                   pCVar22 == (CharSelectItem_o *)0x0)) break;
                CharSelectItem__Init(pCVar22,pCVar5,(MethodInfo *)0x0);
              }
            }
            uVar29 = uVar29 + 1;
            pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
            if (pMVar27 == (MetaSaveData_o *)0x0) break;
          }
        }
      }
    }
  }
  goto LAB_18050e00b;
LAB_18050df52:
  pSVar13 = (pOVar26->fields).Pool;
  if (pSVar13 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_18050e00b;
  if ((pSVar13->fields)._size <= (int)index) {
    pCVar14 = (__this->fields).BtnWrapper;
    if (pCVar14 != (CoolSelectableWrapper_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018050e002. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pCVar14->klass->vtable)._15_Select.methodPtr)
                (pCVar14,4,(pCVar14->klass->vtable)._15_Select.method);
      return;
    }
    goto LAB_18050e00b;
  }
  pOVar26 = (__this->fields).ItemPool;
  if ((((pOVar26 == (ObjectPool_CharSelectItem__o *)0x0) ||
       (pSVar13 = (pOVar26->fields).Pool, pSVar13 == (System_Collections_Generic_List_T__o *)0x0))
      || (pUVar25 = (UnityEngine_Component_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar13,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<CharSelectItem>_get_Item__),
         pUVar25 == (UnityEngine_Component_o *)0x0)) ||
     (pUVar19 = UnityEngine_Component__get_transform(pUVar25,(MethodInfo *)0x0),
     pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_18050e00b;
  UnityEngine_Transform__SetAsLastSibling(pUVar19,(MethodInfo *)0x0);
  pOVar26 = (__this->fields).ItemPool;
  index = index + 1;
  if (pOVar26 == (ObjectPool_CharSelectItem__o *)0x0) goto LAB_18050e00b;
  goto LAB_18050df52;
  while( true ) {
    if (*(uint *)&pCVar7->max_length <= uVar29) goto LAB_18050e005;
    lVar8 = *(longlong *)((longlong)pCVar7->m_Items + lVar28 + -0x20);
    pIVar3 = InfoDB_TypeInfo->static_fields->I;
    if ((pIVar3 == (InfoDB_o *)0x0) ||
       (pCVar4 = (pIVar3->fields).Chars, pCVar4 == (CharInfo_array *)0x0)) goto LAB_18050e00b;
    if (*(uint *)&pCVar4->max_length <= uVar29) goto LAB_18050e005;
    pCVar5 = *(CharInfo_o **)((longlong)pCVar4->m_Items + lVar28 + -0x20);
    if (pCVar5 == (CharInfo_o *)0x0) goto LAB_18050e00b;
    bVar16 = CharInfo__IncludeInGame(pCVar5,(MethodInfo *)0x0);
    if (bVar16) {
      if (lVar8 == 0) goto LAB_18050e00b;
      if (*(char *)(lVar8 + 0x40) == '\0') {
        pCVar6 = (__this->fields).BtnGrp;
        pOVar20 = (ObjectPool_T__o *)(__this->fields).ItemPool;
        if (((pCVar6 == (CoolButtonGroup_o *)0x0) ||
            (pUVar19 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)pCVar6,(MethodInfo *)0x0),
            pOVar20 == (ObjectPool_T__o *)0x0)) ||
           (pCVar22 = (CharSelectItem_o *)
                      ObjectPool<object>__Get
                                (pOVar20,pUVar19,
                                 (MethodInfo_AEA800 *)Method_ObjectPool<CharSelectItem>_Get__),
           pCVar22 == (CharSelectItem_o *)0x0)) goto LAB_18050e00b;
        CharSelectItem__Init(pCVar22,pCVar5,(MethodInfo *)0x0);
      }
    }
    uVar29 = uVar29 + 1;
    lVar28 = lVar28 + 8;
    if (0x117 < lVar28) break;
LAB_18050da30:
    pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
    if ((pMVar27 == (MetaSaveData_o *)0x0) ||
       (pCVar7 = (pMVar27->fields).Chars, pCVar7 == (CharMetaInst_array *)0x0)) goto LAB_18050e00b;
  }
  (__this->fields).super.DefaultFocus = (CoolSelectable_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).super.DefaultFocus);
  if ((__this->fields).IsSelectingFusion == false) {
    pUVar9 = UpgradeMgr_TypeInfo->static_fields->I;
    if ((pUVar9 != (UpgradeMgr_o *)0x0) &&
       (pSVar10 = (pUVar9->fields).ComboChars,
       pSVar10 != (System_Collections_Generic_List_CharInfo__o *)0x0)) {
      iVar18 = (pSVar10->fields)._size;
      piVar1 = &(pSVar10->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar10->fields)._size = 0;
      if (0 < iVar18) {
        System_Array__Clear((System_Array_o *)(pSVar10->fields)._items,0,iVar18,(MethodInfo *)0x0);
      }
LAB_18050db92:
      pFVar23 = (FastPool_T__o *)(__this->fields).ItemPool;
      uVar29 = index;
      if (pFVar23 != (FastPool_T__o *)0x0) {
        while (iVar18 = FastPool<object>__get_Count__ICF9
                                  (pFVar23,(MethodInfo_AEC120 *)
                                           Method_ObjectPool<CharSelectItem>_get_Count__),
              (int)uVar29 < iVar18) {
          pSVar11 = SaveMgr_TypeInfo->static_fields->I;
          if ((pSVar11 == (SaveMgr_o *)0x0) ||
             (pMVar27 = (pSVar11->fields).MetaSave, pMVar27 == (MetaSaveData_o *)0x0))
          goto LAB_18050e00b;
          pFVar23 = (FastPool_T__o *)(__this->fields).ItemPool;
          pCVar7 = (pMVar27->fields).Chars;
          if ((pFVar23 == (FastPool_T__o *)0x0) ||
             (((pIVar24 = FastPool<object>__get_Item__ICF3
                                    (pFVar23,uVar29,
                                     (MethodInfo_AEC140 *)
                                     Method_ObjectPool<CharSelectItem>_get_Item__),
               pIVar24 == (Il2CppObject *)0x0 || (pIVar24[4].klass == (Il2CppClass *)0x0)) ||
              (pCVar7 == (CharMetaInst_array *)0x0)))) goto LAB_18050e00b;
          uVar17 = *(uint *)&((pIVar24[4].klass)->_1).parent;
          if (*(uint *)&pCVar7->max_length <= uVar17) {
LAB_18050e005:
            FUN_1802b5700();
            pcVar15 = (code *)swi(3);
            (*pcVar15)();
            return;
          }
          __this_03 = pCVar7->m_Items[(int)uVar17];
          if (__this_03 == (CharMetaInst_o *)0x0) goto LAB_18050e00b;
          bVar16 = CharMetaInst__CanBeSentToBattle(__this_03,(MethodInfo *)0x0);
          if ((bVar16) && ((__this_03->fields).IsUnlocked != false)) {
            pCVar12 = (__this->fields).super.DefaultFocus;
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar16 = UnityEngine_Object__op_Equality
                               ((UnityEngine_Object_o *)pCVar12,(UnityEngine_Object_o *)0x0,
                                (MethodInfo *)0x0);
            if (bVar16) {
              pFVar23 = (FastPool_T__o *)(__this->fields).ItemPool;
              if ((pFVar23 == (FastPool_T__o *)0x0) ||
                 (pIVar24 = FastPool<object>__get_Item__ICF3
                                      (pFVar23,uVar29,
                                       (MethodInfo_AEC140 *)
                                       Method_ObjectPool<CharSelectItem>_get_Item__),
                 pIVar24 == (Il2CppObject *)0x0)) goto LAB_18050e00b;
              (__this->fields).super.DefaultFocus = (CoolSelectable_o *)pIVar24[2].klass;
              thunk_FUN_180331db0(&(__this->fields).super.DefaultFocus);
            }
          }
          else {
            pFVar23 = (FastPool_T__o *)(__this->fields).ItemPool;
            if ((pFVar23 == (FastPool_T__o *)0x0) ||
               ((pUVar25 = (UnityEngine_Component_o *)
                           FastPool<object>__get_Item__ICF3
                                     (pFVar23,uVar29,
                                      (MethodInfo_AEC140 *)
                                      Method_ObjectPool<CharSelectItem>_get_Item__),
                pUVar25 == (UnityEngine_Component_o *)0x0 ||
                (pUVar19 = UnityEngine_Component__get_transform(pUVar25,(MethodInfo *)0x0),
                pUVar19 == (UnityEngine_Transform_o *)0x0)))) goto LAB_18050e00b;
            UnityEngine_Transform__SetAsLastSibling(pUVar19,(MethodInfo *)0x0);
          }
          pFVar23 = (FastPool_T__o *)(__this->fields).ItemPool;
          uVar29 = uVar29 + 1;
          if (pFVar23 == (FastPool_T__o *)0x0) goto LAB_18050e00b;
        }
        pOVar26 = (__this->fields).ItemPool;
        if (pOVar26 != (ObjectPool_CharSelectItem__o *)0x0) goto LAB_18050df52;
      }
    }
  }
  else {
    pFVar23 = (FastPool_T__o *)(__this->fields).ItemPool;
    uVar29 = index;
    while (pFVar23 != (FastPool_T__o *)0x0) {
      iVar18 = FastPool<object>__get_Count__ICF9
                         (pFVar23,(MethodInfo_AEC120 *)Method_ObjectPool<CharSelectItem>_get_Count__
                         );
      if (iVar18 <= (int)uVar29) goto LAB_18050db92;
      pUVar9 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar9 == (UpgradeMgr_o *)0x0) break;
      pFVar23 = (FastPool_T__o *)(__this->fields).ItemPool;
      pCVar5 = (pUVar9->fields).CurChar;
      if ((pFVar23 == (FastPool_T__o *)0x0) ||
         (pIVar24 = FastPool<object>__get_Item__ICF3
                              (pFVar23,uVar29,
                               (MethodInfo_AEC140 *)Method_ObjectPool<CharSelectItem>_get_Item__),
         pIVar24 == (Il2CppObject *)0x0)) break;
      y = pIVar24[4].klass;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar16 = UnityEngine_Object__op_Equality
                         ((UnityEngine_Object_o *)pCVar5,(UnityEngine_Object_o *)y,(MethodInfo *)0x0
                         );
      if (bVar16) {
        pOVar20 = (ObjectPool_T__o *)(__this->fields).ItemPool;
        if (pOVar20 == (ObjectPool_T__o *)0x0) break;
        ObjectPool<object>__DisableAt
                  (pOVar20,uVar29,(MethodInfo_AE9DF0 *)Method_ObjectPool<CharSelectItem>_DisableAt__
                  );
        uVar29 = uVar29 - 1;
      }
      else {
        pUVar9 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar9 == (UpgradeMgr_o *)0x0) break;
        pFVar23 = (FastPool_T__o *)(__this->fields).ItemPool;
        pCVar5 = (pUVar9->fields).CurChar;
        if (((pFVar23 == (FastPool_T__o *)0x0) ||
            (pIVar24 = FastPool<object>__get_Item__ICF3
                                 (pFVar23,uVar29,
                                  (MethodInfo_AEC140 *)Method_ObjectPool<CharSelectItem>_get_Item__)
            , pIVar24 == (Il2CppObject *)0x0)) || (pCVar5 == (CharInfo_o *)0x0)) break;
        bVar16 = CharInfo__CanCombine(pCVar5,(CharInfo_o *)pIVar24[4].klass,(MethodInfo *)0x0);
        if (bVar16) {
          pCVar12 = (__this->fields).super.DefaultFocus;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar16 = UnityEngine_Object__op_Equality
                             ((UnityEngine_Object_o *)pCVar12,(UnityEngine_Object_o *)0x0,
                              (MethodInfo *)0x0);
          if (bVar16) {
            pFVar23 = (FastPool_T__o *)(__this->fields).ItemPool;
            if ((pFVar23 == (FastPool_T__o *)0x0) ||
               (pIVar24 = FastPool<object>__get_Item__ICF3
                                    (pFVar23,uVar29,
                                     (MethodInfo_AEC140 *)
                                     Method_ObjectPool<CharSelectItem>_get_Item__),
               pIVar24 == (Il2CppObject *)0x0)) break;
            (__this->fields).super.DefaultFocus = (CoolSelectable_o *)pIVar24[2].klass;
            thunk_FUN_180331db0(&(__this->fields).super.DefaultFocus);
          }
        }
        else {
          pFVar23 = (FastPool_T__o *)(__this->fields).ItemPool;
          if (((pFVar23 == (FastPool_T__o *)0x0) ||
              (pUVar25 = (UnityEngine_Component_o *)
                         FastPool<object>__get_Item__ICF3
                                   (pFVar23,uVar29,
                                    (MethodInfo_AEC140 *)
                                    Method_ObjectPool<CharSelectItem>_get_Item__),
              pUVar25 == (UnityEngine_Component_o *)0x0)) ||
             (pUVar19 = UnityEngine_Component__get_transform(pUVar25,(MethodInfo *)0x0),
             pUVar19 == (UnityEngine_Transform_o *)0x0)) break;
          UnityEngine_Transform__SetAsLastSibling(pUVar19,(MethodInfo *)0x0);
        }
      }
      uVar29 = uVar29 + 1;
      pFVar23 = (FastPool_T__o *)(__this->fields).ItemPool;
    }
  }
LAB_18050e00b:
  FUN_1802b5710();
  pcVar15 = (code *)swi(3);
  (*pcVar15)();
  return;
}

/* ==================== CharSelectUI :: protected override void MyUpdate() { } | RVA 0x50F050 | VA 0x18050F050 | Ghidra 函数: CharSelectUI$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharSelectUI__MyUpdate(CharSelectUI_o *__this,MethodInfo *method)

{
  uint uVar1;
  InputMgr_o *pIVar2;
  CharSelectItem_o *pCVar3;
  CharInfo_o *pCVar4;
  CharStatsUI_o *pCVar5;
  CoolButton_o *pCVar6;
  SaveMgr_o *pSVar7;
  CharMetaInst_array *pCVar8;
  LeaderboardUI_o *pLVar9;
  MetaSaveData_o *pMVar10;
  code *pcVar11;
  bool bVar12;
  int32_t iVar13;
  int32_t iVar14;
  CharMetaInst_o *pCVar15;
  UnityEngine_EventSystems_EventSystem_o *__this_00;
  UnityEngine_GameObject_o *__this_01;
  int iVar16;
  
  if (DAT_1834425dd == '\0') {
    FUN_1802b54c0(&CharStatsUI_TypeInfo);
    FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834425dd = '\x01';
  }
  bVar12 = OverlayUI__IsActiveOverlay((OverlayUI_o *)__this,(MethodInfo *)0x0);
  if (!bVar12) {
    return;
  }
  OverlayUI__MyUpdate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar2 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar2 == (InputMgr_o *)0x0) goto LAB_18050f651;
  bVar12 = InputMgr__IsFaceBtnDown(pIVar2,0,(MethodInfo *)0x0);
  if (bVar12) {
    pCVar3 = (__this->fields)._selectedItem;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar12 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pCVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar12) {
      pCVar3 = (__this->fields)._selectedItem;
      if (((pCVar3 == (CharSelectItem_o *)0x0) ||
          (pCVar4 = (pCVar3->fields).TgtInfo, pCVar4 == (CharInfo_o *)0x0)) ||
         (pCVar15 = CharInfo__GetInst(pCVar4,(MethodInfo *)0x0), pCVar15 == (CharMetaInst_o *)0x0))
      goto LAB_18050f651;
      if ((pCVar15->fields).IsUnlocked != false) {
        pCVar5 = CharStatsUI_TypeInfo->static_fields->I;
        if (pCVar5 == (CharStatsUI_o *)0x0) goto LAB_18050f651;
        bVar12 = OverlayUI__IsActiveOverlay((OverlayUI_o *)pCVar5,(MethodInfo *)0x0);
        if (bVar12) {
          pCVar5 = CharStatsUI_TypeInfo->static_fields->I;
          if (pCVar5 == (CharStatsUI_o *)0x0) goto LAB_18050f651;
          (*(pCVar5->klass->vtable)._25_Deactivate.methodPtr)
                    (pCVar5,(pCVar5->klass->vtable)._25_Deactivate.method);
          pCVar3 = (__this->fields)._selectedItem;
          if ((pCVar3 == (CharSelectItem_o *)0x0) ||
             (pCVar6 = (pCVar3->fields).Btn, pCVar6 == (CoolButton_o *)0x0)) goto LAB_18050f651;
          (*(pCVar6->klass->vtable)._15_Select.methodPtr)(pCVar6,4);
        }
        else {
          if (DAT_1834425e6 == '\0') {
            FUN_1802b54c0(&CharStatsUI_TypeInfo);
            FUN_1802b54c0(&SaveMgr_TypeInfo);
            DAT_1834425e6 = '\x01';
          }
          pCVar5 = CharStatsUI_TypeInfo->static_fields->I;
          pSVar7 = SaveMgr_TypeInfo->static_fields->I;
          if (((pSVar7 == (SaveMgr_o *)0x0) ||
              (pMVar10 = (pSVar7->fields).MetaSave, pMVar10 == (MetaSaveData_o *)0x0)) ||
             ((pCVar3 = (__this->fields)._selectedItem, pCVar3 == (CharSelectItem_o *)0x0 ||
              ((pCVar4 = (pCVar3->fields).TgtInfo, pCVar4 == (CharInfo_o *)0x0 ||
               (pCVar8 = (pMVar10->fields).Chars, pCVar8 == (CharMetaInst_array *)0x0))))))
          goto LAB_18050f651;
          uVar1 = (pCVar4->fields).Type;
          if (*(uint *)&pCVar8->max_length <= uVar1) {
            FUN_1802b5700();
            pcVar11 = (code *)swi(3);
            (*pcVar11)();
            return;
          }
          if (pCVar5 == (CharStatsUI_o *)0x0) goto LAB_18050f651;
          CharStatsUI__Activate(pCVar5,pCVar8->m_Items[(int)uVar1],(MethodInfo *)0x0);
          pCVar3 = (__this->fields)._selectedItem;
          if (pCVar3 == (CharSelectItem_o *)0x0) goto LAB_18050f651;
          (__this->fields).super.DefaultFocus = (CoolSelectable_o *)(pCVar3->fields).Btn;
          thunk_FUN_180331db0(&(__this->fields).super.DefaultFocus);
          if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          __this_00 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
          if (__this_00 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_18050f651;
          UnityEngine_EventSystems_EventSystem__SetSelectedGameObject
                    (__this_00,(UnityEngine_GameObject_o *)0x0,(MethodInfo *)0x0);
        }
      }
    }
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar2 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar2 == (InputMgr_o *)0x0) goto LAB_18050f651;
  bVar12 = InputMgr__IsFaceBtnDown(pIVar2,3,(MethodInfo *)0x0);
  if (bVar12) {
    if (DAT_1834425eb == '\0') {
      FUN_1802b54c0(&LeaderboardUI_TypeInfo);
      DAT_1834425eb = '\x01';
    }
    pCVar3 = (__this->fields)._selectedItem;
    if (((pCVar3 == (CharSelectItem_o *)0x0) ||
        (pCVar4 = (pCVar3->fields).TgtInfo, pCVar4 == (CharInfo_o *)0x0)) ||
       (pLVar9 = LeaderboardUI_TypeInfo->static_fields->I, pLVar9 == (LeaderboardUI_o *)0x0))
    goto LAB_18050f651;
    LeaderboardUI__Activate(pLVar9,(pCVar4->fields).Type,(MethodInfo *)0x0);
    pCVar3 = (__this->fields)._selectedItem;
    if (pCVar3 == (CharSelectItem_o *)0x0) goto LAB_18050f651;
    pLVar9 = LeaderboardUI_TypeInfo->static_fields->I;
    if (pLVar9 == (LeaderboardUI_o *)0x0) goto LAB_18050f651;
    (pLVar9->fields).super.SelectOnDeactivate = (CoolSelectable_o *)(pCVar3->fields).Btn;
    thunk_FUN_180331db0(&(pLVar9->fields).super.SelectOnDeactivate);
  }
  pCVar3 = (__this->fields)._selectedItem;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar12 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pCVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar12) {
    return;
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar2 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar2 == (InputMgr_o *)0x0) goto LAB_18050f651;
  bVar12 = InputMgr__IsBtnDown(pIVar2,1,(MethodInfo *)0x0);
  if (bVar12) {
    if (DAT_1834425ea == '\0') {
      FUN_1802b54c0(&MetaSaveData_TypeInfo);
      DAT_1834425ea = '\x01';
    }
    pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar10 == (MetaSaveData_o *)0x0) goto LAB_18050f651;
    iVar13 = MetaSaveData__GetLatestNGPlusLevel(pMVar10,true,(MethodInfo *)0x0);
    iVar16 = (__this->fields)._previewNGPlus;
    if ((__this->fields)._previewLvlSet == 0) {
      if (iVar16 < 1) goto LAB_18050f4f2;
      if ((iVar13 < iVar16 + -1) || (bVar12 = DLCUtl__CanAccessDLC(0,(MethodInfo *)0x0), !bVar12)) {
        iVar16 = (__this->fields)._previewNGPlus + -1;
        goto LAB_18050f4e5;
      }
      iVar13 = 1;
      iVar16 = (__this->fields)._previewNGPlus + -1;
    }
    else {
LAB_18050f4e5:
      iVar13 = 0;
    }
    CharSelectUI__SetNGPlusPreview(__this,iVar13,iVar16,(MethodInfo *)0x0);
  }
LAB_18050f4f2:
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar2 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar2 == (InputMgr_o *)0x0) {
LAB_18050f651:
    FUN_1802b5710();
    pcVar11 = (code *)swi(3);
    (*pcVar11)();
    return;
  }
  bVar12 = InputMgr__IsBtnDown(pIVar2,3,(MethodInfo *)0x0);
  if (!bVar12) {
    return;
  }
  pCVar6 = (__this->fields).BtnNextNGPlus;
  if ((pCVar6 == (CoolButton_o *)0x0) ||
     (__this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pCVar6,(MethodInfo *)0x0),
     __this_01 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18050f651;
  bVar12 = UnityEngine_GameObject__get_activeSelf(__this_01,(MethodInfo *)0x0);
  if (!bVar12) {
    return;
  }
  if (DAT_1834425e9 == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_1834425e9 = '\x01';
  }
  pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar10 == (MetaSaveData_o *)0x0) goto LAB_18050f651;
  iVar13 = MetaSaveData__GetLatestNGPlusLevel(pMVar10,false,(MethodInfo *)0x0);
  pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar10 == (MetaSaveData_o *)0x0) goto LAB_18050f651;
  iVar14 = MetaSaveData__GetLatestNGPlusLevel(pMVar10,true,(MethodInfo *)0x0);
  if ((__this->fields)._previewLvlSet == 0) {
    bVar12 = DLCUtl__CanAccessDLC(0,(MethodInfo *)0x0);
    iVar16 = (__this->fields)._previewNGPlus;
    if (bVar12) {
      if (iVar16 <= iVar14) {
        iVar13 = 1;
        goto LAB_18050f61c;
      }
      if (iVar13 < iVar16 + 1) {
        return;
      }
      iVar16 = iVar16 + 1;
    }
    else {
      if (iVar13 < iVar16 + 1) {
        return;
      }
      iVar16 = iVar16 + 1;
    }
  }
  else {
    if (iVar13 < (__this->fields)._previewNGPlus + 1) {
      return;
    }
    iVar16 = (__this->fields)._previewNGPlus + 1;
  }
  iVar13 = 0;
LAB_18050f61c:
  CharSelectUI__SetNGPlusPreview(__this,iVar13,iVar16,(MethodInfo *)0x0);
  return;
}

/* ==================== CharSelectUI :: public override void Deactivate() { } | RVA 0x50E9F0 | VA 0x18050E9F0 | Ghidra 函数: CharSelectUI$$Deactivate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharSelectUI__Deactivate(CharSelectUI_o *__this,MethodInfo *method)

{
  BaseHoverPopup_o *__this_00;
  SlidingPanel_o *__this_01;
  code *pcVar1;
  
  if (DAT_1834425de == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    DAT_1834425de = '\x01';
  }
  OverlayUI__Deactivate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  __this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
  if (__this_00 != (BaseHoverPopup_o *)0x0) {
    BaseHoverPopup__HoverCharLevelCompleteItem
              (__this_00,(CharLevelCompleteItem_o *)0x0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).SldPanelDetails;
    if (__this_01 != (SlidingPanel_o *)0x0) {
      SlidingPanel__AnimateExit(__this_01,0,0.15,0.2,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== CharSelectUI :: private void OnGrpEntered(CoolButton btn) { } | RVA 0x50FA80 | VA 0x18050FA80 | Ghidra 函数: CharSelectUI$$OnGrpEntered ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharSelectUI__OnGrpEntered(CharSelectUI_o *__this,CoolButton_o *btn,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  CharInfoPanel_o *__this_00;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *__this_01;
  CharSelectItem_o *item;
  
  if (DAT_1834425df == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_1834425df = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    if ((pIVar1->fields).LastControlType != 1) {
      return;
    }
    __this_00 = (__this->fields).DetailsPanel;
    if ((__this_00 != (CharInfoPanel_o *)0x0) &&
       (__this_01 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
       __this_01 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(__this_01,true,(MethodInfo *)0x0);
      if (DAT_1834425e0 == '\0') {
        FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CharSelectItem>__);
        FUN_1802b54c0(&InputMgr_TypeInfo);
        FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
        DAT_1834425e0 = '\x01';
      }
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar1 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar1 != (InputMgr_o *)0x0) {
        if ((pIVar1->fields).LastControlType == 1) {
          if (btn == (CoolButton_o *)0x0) goto LAB_18050fbd3;
          item = (CharSelectItem_o *)
                 UnityEngine_Component__GetComponent<object>
                           ((UnityEngine_Component_o *)btn,
                            (MethodInfo_8B6A30 *)
                            Method_UnityEngine_Component_GetComponent<CharSelectItem>__);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar3 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0,
                             (MethodInfo *)0x0);
          if (bVar3) {
            CharSelectUI__SelectItem(__this,item,(MethodInfo *)0x0);
          }
        }
        return;
      }
    }
  }
LAB_18050fbd3:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== CharSelectUI :: private void OnGrpNav(CoolButton btnPrev, CoolButton btnNext) { } | RVA 0x50FBE0 | VA 0x18050FBE0 | Ghidra 函数: CharSelectUI$$OnGrpNav ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharSelectUI__OnGrpNav
               (CharSelectUI_o *__this,CoolButton_o *btnPrev,CoolButton_o *btnNext,
               MethodInfo *method)

{
  InputMgr_o *pIVar1;
  code *pcVar2;
  bool bVar3;
  CharSelectItem_o *item;
  
  if (DAT_1834425e0 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CharSelectItem>__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834425e0 = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    if ((pIVar1->fields).LastControlType == 1) {
      if (btnNext == (CoolButton_o *)0x0) goto LAB_18050fcae;
      item = (CharSelectItem_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)btnNext,
                        (MethodInfo_8B6A30 *)
                        Method_UnityEngine_Component_GetComponent<CharSelectItem>__);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
      ;
      if (bVar3) {
        CharSelectUI__SelectItem(__this,item,(MethodInfo *)0x0);
      }
    }
    return;
  }
LAB_18050fcae:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== CharSelectUI :: private void OnCloseClicked() { } | RVA 0x50F6E0 | VA 0x18050F6E0 | Ghidra 函数: CharSelectUI$$OnCloseClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharSelectUI__OnCloseClicked(CharSelectUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int length;
  BaseMgr_o *pBVar2;
  UpgradeMgr_o *pUVar3;
  System_Collections_Generic_List_CharInfo__o *pSVar4;
  code *pcVar5;
  
  if (DAT_1834425e1 == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_Clear__);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_1834425e1 = '\x01';
  }
  if ((__this->fields).IsSelectingFusion == false) {
    pBVar2 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar2 != (BaseMgr_o *)0x0) {
      BaseMgr__SetState(pBVar2,0,false,(MethodInfo *)0x0);
      return;
    }
  }
  else {
    pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
    if ((pUVar3 != (UpgradeMgr_o *)0x0) &&
       (pSVar4 = (pUVar3->fields).ComboChars,
       pSVar4 != (System_Collections_Generic_List_CharInfo__o *)0x0)) {
      length = (pSVar4->fields)._size;
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar4->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,length,(MethodInfo *)0x0);
      }
      pBVar2 = BaseMgr_TypeInfo->static_fields->I;
      if (pBVar2 != (BaseMgr_o *)0x0) {
        BaseMgr__SetState(pBVar2,0x14,false,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== CharSelectUI :: public override void OnUnderlayClicked() { } | RVA 0x510720 | VA 0x180510720 | Ghidra 函数: CharSelectUI$$OnUnderlayClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharSelectUI__OnUnderlayClicked(CharSelectUI_o *__this,MethodInfo *method)

{
  CharSelectUI__OnCloseClicked(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== CharSelectUI :: public override bool OnBPressed() { } | RVA 0x50F660 | VA 0x18050F660 | Ghidra 函数: CharSelectUI$$OnBPressed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CharSelectUI__OnBPressed(CharSelectUI_o *__this,MethodInfo *method)

{
  InputMgr_o *__this_00;
  code *pcVar1;
  undefined uVar2;
  
  if (DAT_1834425e2 == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_1834425e2 = '\x01';
  }
  CharSelectUI__OnCloseClicked(__this,(MethodInfo *)0x0);
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  __this_00 = InputMgr_TypeInfo->static_fields->I;
  if (__this_00 != (InputMgr_o *)0x0) {
    InputMgr__ConsumeInputB(__this_00,(MethodInfo *)0x0);
    return true;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== CharSelectUI :: public void SelectItem(CharSelectItem item) { } | RVA 0x510730 | VA 0x180510730 | Ghidra 函数: CharSelectUI$$SelectItem ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharSelectUI__SelectItem(CharSelectUI_o *__this,CharSelectItem_o *item,MethodInfo *method)

{
  uint uVar1;
  CharInfoPanel_o *pCVar2;
  MetaSaveData_o *pMVar3;
  CharInfo_o *pCVar4;
  CharMetaInst_array *pCVar5;
  CharMetaInst_o *c;
  InputMgr_o *__this_00;
  I2_Loc_Localize_o *pIVar6;
  ObjectPool_T__o *__this_01;
  code *pcVar7;
  bool bVar8;
  int32_t iVar9;
  UnityEngine_GameObject_o *pUVar10;
  
  if (DAT_1834425e3 == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&Method_ObjectPool<CharLevelCompleteItem>_DisableAll__);
    FUN_1802b54c0(&StringLiteral_2994);
    DAT_1834425e3 = '\x01';
  }
  (__this->fields)._selectedItem = item;
  thunk_FUN_180331db0(&(__this->fields)._selectedItem);
  pCVar2 = (__this->fields).DetailsPanel;
  if (pCVar2 != (CharInfoPanel_o *)0x0) {
    pUVar10 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)pCVar2,(MethodInfo *)0x0);
    if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
      pUVar10 = (__this->fields).WrapperNoneSelected;
      if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar10,false,(MethodInfo *)0x0);
        pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
        if ((((pMVar3 != (MetaSaveData_o *)0x0) && (item != (CharSelectItem_o *)0x0)) &&
            (pCVar4 = (item->fields).TgtInfo, pCVar4 != (CharInfo_o *)0x0)) &&
           (pCVar5 = (pMVar3->fields).Chars, pCVar5 != (CharMetaInst_array *)0x0)) {
          uVar1 = (pCVar4->fields).Type;
          if (*(uint *)&pCVar5->max_length <= uVar1) {
            FUN_1802b5700();
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
          c = pCVar5->m_Items[(int)uVar1];
          if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(InputMgr_TypeInfo);
          }
          __this_00 = InputMgr_TypeInfo->static_fields->I;
          if (__this_00 != (InputMgr_o *)0x0) {
            InputMgr__RunHaptics(__this_00,0.0,(MethodInfo *)0x0);
            if ((c != (CharMetaInst_o *)0x0) &&
               (pUVar10 = (__this->fields).WrapperDetailsLocked,
               pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
              UnityEngine_GameObject__SetActive
                        (pUVar10,(c->fields).IsUnlocked == false,(MethodInfo *)0x0);
              pUVar10 = (__this->fields).WrapperDetailsUnlocked;
              if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar10,(c->fields).IsUnlocked,(MethodInfo *)0x0);
                pCVar2 = (__this->fields).DetailsPanel;
                if (pCVar2 != (CharInfoPanel_o *)0x0) {
                  pIVar6 = (pCVar2->fields).LocName;
                  if ((c->fields).IsUnlocked == false) {
                    if (pIVar6 != (I2_Loc_Localize_o *)0x0) {
                      pUVar10 = UnityEngine_Component__get_gameObject
                                          ((UnityEngine_Component_o *)pIVar6,(MethodInfo *)0x0);
                      if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
                        UnityEngine_GameObject__SetActive(pUVar10,false,(MethodInfo *)0x0);
                        pIVar6 = (__this->fields).LocReqDesc;
                        if (pIVar6 != (I2_Loc_Localize_o *)0x0) {
                          I2_Loc_Localize__SetTerm__ICF2
                                    (pIVar6,StringLiteral_2994,(MethodInfo *)0x0);
                          return;
                        }
                      }
                    }
                  }
                  else if (pIVar6 != (I2_Loc_Localize_o *)0x0) {
                    pUVar10 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)pIVar6,(MethodInfo *)0x0);
                    if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
                      UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
                      pCVar2 = (__this->fields).DetailsPanel;
                      if (pCVar2 != (CharInfoPanel_o *)0x0) {
                        CharInfoPanel__SetChar(pCVar2,c,(MethodInfo *)0x0);
                        __this_01 = (ObjectPool_T__o *)(__this->fields).LvlItemPool;
                        if (__this_01 != (ObjectPool_T__o *)0x0) {
                          ObjectPool<object>__DisableAll
                                    (__this_01,
                                     (MethodInfo_AE9C40 *)
                                     Method_ObjectPool<CharLevelCompleteItem>_DisableAll__);
                          if ((__this->fields)._previewNGPlus != -1) {
                            CharSelectUI__SetNGPlusPreview
                                      (__this,(__this->fields)._previewLvlSet,
                                       (__this->fields)._previewNGPlus,(MethodInfo *)0x0);
                            return;
                          }
                          bVar8 = DLCUtl__CanAccessDLC(0,(MethodInfo *)0x0);
                          pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
                          if (bVar8) {
                            if (pMVar3 != (MetaSaveData_o *)0x0) {
                              iVar9 = MetaSaveData__GetLatestNGPlusLevel
                                                (pMVar3,true,(MethodInfo *)0x0);
                              CharSelectUI__SetNGPlusPreview(__this,1,iVar9,(MethodInfo *)0x0);
                              return;
                            }
                          }
                          else if (pMVar3 != (MetaSaveData_o *)0x0) {
                            iVar9 = MetaSaveData__GetLatestNGPlusLevel
                                              (pMVar3,false,(MethodInfo *)0x0);
                            CharSelectUI__SetNGPlusPreview(__this,0,iVar9,(MethodInfo *)0x0);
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
      }
    }
  }
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== CharSelectUI :: public void ClickItem(CharSelectItem item) { } | RVA 0x50E940 | VA 0x18050E940 | Ghidra 函数: CharSelectUI$$ClickItem ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharSelectUI__ClickItem(CharSelectUI_o *__this,CharSelectItem_o *item,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  code *pcVar2;
  
  if (DAT_1834425e4 == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_1834425e4 = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    if ((pIVar1->fields).LastControlType != 1) {
      CharSelectUI__SelectItem(__this,item,(MethodInfo *)0x0);
      return;
    }
    (__this->fields)._selectedItem = item;
    thunk_FUN_180331db0(&(__this->fields)._selectedItem);
    CharSelectUI__OnSelectClicked(__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== CharSelectUI :: private void GoToLevelSelect() { } | RVA 0x50EA80 | VA 0x18050EA80 | Ghidra 函数: CharSelectUI$$GoToLevelSelect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharSelectUI__GoToLevelSelect(CharSelectUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  MetaSaveData_o *pMVar2;
  CharSelectItem_o *pCVar3;
  CharInfo_o *pCVar4;
  CharMetaInst_array *pCVar5;
  CharMetaInst_o *__this_00;
  CharInfo_array *pCVar6;
  UpgradeMgr_o *pUVar7;
  System_Collections_Generic_List_CharInfo__o *pSVar8;
  BuildingMgr_o *__this_01;
  code *pcVar9;
  bool bVar10;
  CharMetaInst_o *pCVar11;
  CharInfo_o *pCVar12;
  InfoDB_o *pIVar13;
  BaseMgr_o *__this_02;
  int32_t st;
  int iVar14;
  uint uVar15;
  longlong lVar16;
  
  if (DAT_1834425e5 == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_1834425e5 = '\x01';
  }
  pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
  if ((((pMVar2 != (MetaSaveData_o *)0x0) &&
       (pCVar3 = (__this->fields)._selectedItem, pCVar3 != (CharSelectItem_o *)0x0)) &&
      (pCVar4 = (pCVar3->fields).TgtInfo, pCVar4 != (CharInfo_o *)0x0)) &&
     (pCVar5 = (pMVar2->fields).Chars, pCVar5 != (CharMetaInst_array *)0x0)) {
    uVar15 = (pCVar4->fields).Type;
    if (*(uint *)&pCVar5->max_length <= uVar15) {
LAB_18050f03b:
      FUN_1802b5700();
      pcVar9 = (code *)swi(3);
      (*pcVar9)();
      return;
    }
    __this_00 = pCVar5->m_Items[(int)uVar15];
    if (__this_00 != (CharMetaInst_o *)0x0) {
      if ((__this_00->fields).Type == 0x16) {
        iVar14 = 0;
        uVar15 = 0;
        pIVar13 = InfoDB_TypeInfo->static_fields->I;
        if (pIVar13 != (InfoDB_o *)0x0) {
          lVar16 = 0x20;
          while (pCVar6 = (pIVar13->fields).Chars, pCVar6 != (CharInfo_array *)0x0) {
            if (*(int *)&pCVar6->max_length <= (int)uVar15) {
              if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
              }
              if (PlayerPrefsMgr_TypeInfo->static_fields->sTwitchCharPoll == false)
              goto LAB_18050ee46;
              if (iVar14 < 3) {
                pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
                if ((pUVar7 != (UpgradeMgr_o *)0x0) &&
                   (pSVar8 = (pUVar7->fields).ComboChars,
                   pSVar8 != (System_Collections_Generic_List_CharInfo__o *)0x0)) {
                  iVar14 = (pSVar8->fields)._size;
                  piVar1 = &(pSVar8->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  (pSVar8->fields)._size = 0;
                  if (0 < iVar14) {
                    System_Array__Clear((System_Array_o *)(pSVar8->fields)._items,0,iVar14,
                                        (MethodInfo *)0x0);
                  }
                  pCVar3 = (__this->fields)._selectedItem;
                  if ((pCVar3 != (CharSelectItem_o *)0x0) &&
                     (pUVar7 = UpgradeMgr_TypeInfo->static_fields->I, pUVar7 != (UpgradeMgr_o *)0x0)
                     ) {
                    UpgradeMgr__SelectChar(pUVar7,(pCVar3->fields).TgtInfo,(MethodInfo *)0x0);
                    goto LAB_18050ed9e;
                  }
                }
              }
              else {
                pCVar3 = (__this->fields)._selectedItem;
                if ((pCVar3 != (CharSelectItem_o *)0x0) &&
                   (pUVar7 = UpgradeMgr_TypeInfo->static_fields->I, pUVar7 != (UpgradeMgr_o *)0x0))
                {
                  UpgradeMgr__SelectChar(pUVar7,(pCVar3->fields).TgtInfo,(MethodInfo *)0x0);
                  __this_02 = BaseMgr_TypeInfo->static_fields->I;
                  if (__this_02 != (BaseMgr_o *)0x0) {
                    st = 0x1a;
                    goto LAB_18050edbd;
                  }
                }
              }
              break;
            }
            pIVar13 = InfoDB_TypeInfo->static_fields->I;
            if ((pIVar13 == (InfoDB_o *)0x0) ||
               (pCVar6 = (pIVar13->fields).Chars, pCVar6 == (CharInfo_array *)0x0)) break;
            if (*(uint *)&pCVar6->max_length <= uVar15) goto LAB_18050f03b;
            pCVar4 = *(CharInfo_o **)((longlong)pCVar6->m_Items + lVar16 + -0x20);
            if (pCVar4 == (CharInfo_o *)0x0) break;
            pCVar11 = CharInfo__GetInst(pCVar4,(MethodInfo *)0x0);
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar10 = UnityEngine_Object__op_Inequality
                               ((UnityEngine_Object_o *)pCVar4,(UnityEngine_Object_o *)0x0,
                                (MethodInfo *)0x0);
            if ((((bVar10) && (bVar10 = CharInfo__IncludeInGame(pCVar4,(MethodInfo *)0x0), bVar10))
                && (pCVar11 != (CharMetaInst_o *)0x0)) && ((pCVar11->fields).IsUnlocked != false)) {
              pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
              if (pUVar7 == (UpgradeMgr_o *)0x0) break;
              pCVar12 = (pUVar7->fields).CurChar;
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar10 = UnityEngine_Object__op_Inequality
                                 ((UnityEngine_Object_o *)pCVar4,(UnityEngine_Object_o *)pCVar12,
                                  (MethodInfo *)0x0);
              if (bVar10) {
                iVar14 = iVar14 + 1;
              }
            }
            uVar15 = uVar15 + 1;
            lVar16 = lVar16 + 8;
            pIVar13 = InfoDB_TypeInfo->static_fields->I;
            if (pIVar13 == (InfoDB_o *)0x0) break;
          }
        }
      }
      else {
LAB_18050ee46:
        if ((__this_00->fields).CurState == 2) {
          CharMetaInst__SetState(__this_00,0,(MethodInfo *)0x0);
        }
        if ((__this->fields).IsSelectingFusion == false) {
          pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
          if ((pUVar7 == (UpgradeMgr_o *)0x0) ||
             (pSVar8 = (pUVar7->fields).ComboChars,
             pSVar8 == (System_Collections_Generic_List_CharInfo__o *)0x0)) goto LAB_18050f041;
          if (0 < (pSVar8->fields)._size) {
            pCVar3 = (__this->fields)._selectedItem;
            if (pCVar3 == (CharSelectItem_o *)0x0) goto LAB_18050f041;
            pCVar4 = (pCVar3->fields).TgtInfo;
            pCVar12 = (CharInfo_o *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)
                                 (UpgradeMgr_TypeInfo->static_fields->I->fields).ComboChars,0,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<CharInfo>_get_Item__);
            if (pCVar4 == (CharInfo_o *)0x0) goto LAB_18050f041;
            bVar10 = CharInfo__CanCombine(pCVar4,pCVar12,(MethodInfo *)0x0);
            if (!bVar10) {
              pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
              if ((pUVar7 == (UpgradeMgr_o *)0x0) ||
                 (pSVar8 = (pUVar7->fields).ComboChars,
                 pSVar8 == (System_Collections_Generic_List_CharInfo__o *)0x0)) goto LAB_18050f041;
              iVar14 = (pSVar8->fields)._size;
              piVar1 = &(pSVar8->fields)._version;
              *piVar1 = *piVar1 + 1;
              (pSVar8->fields)._size = 0;
              if (0 < iVar14) {
                System_Array__Clear((System_Array_o *)(pSVar8->fields)._items,0,iVar14,
                                    (MethodInfo *)0x0);
              }
            }
          }
          pCVar3 = (__this->fields)._selectedItem;
          if ((pCVar3 == (CharSelectItem_o *)0x0) ||
             (pUVar7 = UpgradeMgr_TypeInfo->static_fields->I, pUVar7 == (UpgradeMgr_o *)0x0))
          goto LAB_18050f041;
          UpgradeMgr__SelectChar(pUVar7,(pCVar3->fields).TgtInfo,(MethodInfo *)0x0);
        }
        else {
          pCVar3 = (__this->fields)._selectedItem;
          if ((pCVar3 == (CharSelectItem_o *)0x0) ||
             (pUVar7 = UpgradeMgr_TypeInfo->static_fields->I, pUVar7 == (UpgradeMgr_o *)0x0))
          goto LAB_18050f041;
          UpgradeMgr__SelectCharFusion(pUVar7,(pCVar3->fields).TgtInfo,(MethodInfo *)0x0);
        }
        __this_01 = BuildingMgr_TypeInfo->static_fields->I;
        if (__this_01 != (BuildingMgr_o *)0x0) {
          bVar10 = BuildingMgr__IsBuildingBuilt(__this_01,0x3e,(MethodInfo *)0x0);
          if (bVar10) {
            __this_02 = BaseMgr_TypeInfo->static_fields->I;
            if (__this_02 != (BaseMgr_o *)0x0) {
              st = 0x14;
LAB_18050edbd:
              BaseMgr__SetState(__this_02,st,false,(MethodInfo *)0x0);
              return;
            }
          }
          else {
            pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
            if ((pUVar7 != (UpgradeMgr_o *)0x0) &&
               (pSVar8 = (pUVar7->fields).ComboChars,
               pSVar8 != (System_Collections_Generic_List_CharInfo__o *)0x0)) {
              iVar14 = (pSVar8->fields)._size;
              piVar1 = &(pSVar8->fields)._version;
              *piVar1 = *piVar1 + 1;
              (pSVar8->fields)._size = 0;
              if (0 < iVar14) {
                System_Array__Clear((System_Array_o *)(pSVar8->fields)._items,0,iVar14,
                                    (MethodInfo *)0x0);
              }
LAB_18050ed9e:
              __this_02 = BaseMgr_TypeInfo->static_fields->I;
              if (__this_02 != (BaseMgr_o *)0x0) {
                st = 8;
                goto LAB_18050edbd;
              }
            }
          }
        }
      }
    }
  }
LAB_18050f041:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}

/* ==================== CharSelectUI :: private void OnStatsClicked() { } | RVA 0x510640 | VA 0x180510640 | Ghidra 函数: CharSelectUI$$OnStatsClicked ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharSelectUI__OnStatsClicked(CharSelectUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  CharStatsUI_o *__this_00;
  SaveMgr_o *pSVar4;
  MetaSaveData_o *pMVar5;
  CharSelectItem_o *pCVar6;
  CharInfo_o *pCVar7;
  CharMetaInst_array *pCVar8;
  code *pcVar9;
  uint uVar10;
  
  if (DAT_1834425e6 == '\0') {
    FUN_1802b54c0(&CharStatsUI_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_1834425e6 = '\x01';
  }
  __this_00 = CharStatsUI_TypeInfo->static_fields->I;
  pSVar4 = SaveMgr_TypeInfo->static_fields->I;
  if ((((pSVar4 != (SaveMgr_o *)0x0) &&
       (pMVar5 = (pSVar4->fields).MetaSave, pMVar5 != (MetaSaveData_o *)0x0)) &&
      (pCVar6 = (__this->fields)._selectedItem, pCVar6 != (CharSelectItem_o *)0x0)) &&
     ((pCVar7 = (pCVar6->fields).TgtInfo, pCVar7 != (CharInfo_o *)0x0 &&
      (pCVar8 = (pMVar5->fields).Chars, pCVar8 != (CharMetaInst_array *)0x0)))) {
    uVar10 = (pCVar7->fields).Type;
    if (*(uint *)&pCVar8->max_length <= uVar10) {
      FUN_1802b5700();
      pcVar9 = (code *)swi(3);
      (*pcVar9)();
      return;
    }
    if (__this_00 != (CharStatsUI_o *)0x0) {
      CharStatsUI__Activate(__this_00,pCVar8->m_Items[(int)uVar10],(MethodInfo *)0x0);
      pCVar6 = (__this->fields)._selectedItem;
      if (pCVar6 != (CharSelectItem_o *)0x0) {
        (__this->fields).super.DefaultFocus = (CoolSelectable_o *)(pCVar6->fields).Btn;
        if (_DAT_183459b48 != 0) {
          uVar10 = (uint)((ulonglong)&(__this->fields).super.DefaultFocus >> 0xc);
          puVar1 = (ulonglong *)((ulonglong)((uVar10 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
          do {
            uVar3 = *puVar1;
            LOCK();
            uVar2 = *puVar1;
            if (uVar3 == uVar2) {
              *puVar1 = uVar3 | 1L << (uVar10 & 0x3f);
            }
            UNLOCK();
          } while (uVar3 != uVar2);
        }
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}

/* ==================== CharSelectUI :: private void OnSelectClicked() { } | RVA 0x5103F0 | VA 0x1805103F0 | Ghidra 函数: CharSelectUI$$OnSelectClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharSelectUI__OnSelectClicked(CharSelectUI_o *__this,MethodInfo *method)

{
  uint uVar1;
  SaveMgr_o *pSVar2;
  MetaSaveData_o *pMVar3;
  CharSelectItem_o *pCVar4;
  CharInfo_o *pCVar5;
  CharMetaInst_array *pCVar6;
  CharMetaInst_o *__this_00;
  UpgradeMgr_o *pUVar7;
  DialogUI_o *pDVar8;
  code *pcVar9;
  bool bVar10;
  DialogArgs_o *args;
  System_Action_o *__this_01;
  
  if (DAT_1834425e7 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Method_CharSelectUI_GoToLevelSelect__);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4133);
    FUN_1802b54c0(&StringLiteral_8542);
    DAT_1834425e7 = '\x01';
  }
  pSVar2 = SaveMgr_TypeInfo->static_fields->I;
  if ((((pSVar2 != (SaveMgr_o *)0x0) &&
       (pMVar3 = (pSVar2->fields).MetaSave, pMVar3 != (MetaSaveData_o *)0x0)) &&
      (pCVar4 = (__this->fields)._selectedItem, pCVar4 != (CharSelectItem_o *)0x0)) &&
     ((pCVar5 = (pCVar4->fields).TgtInfo, pCVar5 != (CharInfo_o *)0x0 &&
      (pCVar6 = (pMVar3->fields).Chars, pCVar6 != (CharMetaInst_array *)0x0)))) {
    uVar1 = (pCVar5->fields).Type;
    if (*(uint *)&pCVar6->max_length <= uVar1) {
      FUN_1802b5700();
      pcVar9 = (code *)swi(3);
      (*pcVar9)();
      return;
    }
    __this_00 = pCVar6->m_Items[(int)uVar1];
    if (__this_00 != (CharMetaInst_o *)0x0) {
      if ((__this_00->fields).IsUnlocked != false) {
        bVar10 = CharMetaInst__CanBeSentToBattle(__this_00,(MethodInfo *)0x0);
        if (bVar10) {
          if ((__this->fields).IsSelectingFusion == false) {
LAB_180510582:
            CharSelectUI__GoToLevelSelect(__this,(MethodInfo *)0x0);
            return;
          }
          pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
          if (((pUVar7 != (UpgradeMgr_o *)0x0) &&
              (pCVar4 = (__this->fields)._selectedItem, pCVar4 != (CharSelectItem_o *)0x0)) &&
             (pCVar5 = (pUVar7->fields).CurChar, pCVar5 != (CharInfo_o *)0x0)) {
            bVar10 = CharInfo__CanCombine(pCVar5,(pCVar4->fields).TgtInfo,(MethodInfo *)0x0);
            if (bVar10) goto LAB_180510582;
            pDVar8 = DialogUI_TypeInfo->static_fields->I;
            if (pDVar8 != (DialogUI_o *)0x0) {
              DialogUI__Show(pDVar8,StringLiteral_8542,(MethodInfo *)0x0);
              return;
            }
          }
          goto LAB_180510632;
        }
        if ((__this_00->fields).CurState == 2) {
          pDVar8 = DialogUI_TypeInfo->static_fields->I;
          if (pDVar8 != (DialogUI_o *)0x0) {
            args = DialogUI__CreateYesNoArgs(pDVar8,StringLiteral_4133,(MethodInfo *)0x0);
            __this_01 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
            System_Action___ctor__ICF34
                      (__this_01,(Il2CppObject *)__this,
                       (intptr_t)Method_CharSelectUI_GoToLevelSelect__,(MethodInfo *)0x0);
            if (args != (DialogArgs_o *)0x0) {
              (args->fields).OnOk = __this_01;
              thunk_FUN_180331db0(&(args->fields).OnOk,__this_01);
              pDVar8 = DialogUI_TypeInfo->static_fields->I;
              if (pDVar8 != (DialogUI_o *)0x0) {
                DialogUI__Show(pDVar8,args,(MethodInfo *)0x0);
                return;
              }
            }
          }
          goto LAB_180510632;
        }
      }
      return;
    }
  }
LAB_180510632:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}

/* ==================== CharSelectUI :: private void SetNGPlusPreview(int lvlSet, int lvl) { } | RVA 0x510A20 | VA 0x180510A20 | Ghidra 函数: CharSelectUI$$SetNGPlusPreview ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharSelectUI__SetNGPlusPreview
               (CharSelectUI_o *__this,int32_t lvlSet,int32_t lvl,MethodInfo *method)

{
  uint uVar1;
  ObjectPool_T__o *pOVar2;
  MetaSaveData_o *pMVar3;
  LevelData_array *pLVar4;
  CoolButton_o *pCVar5;
  CharSelectItem_o *pCVar6;
  CharInfo_o *pCVar7;
  CharMetaInst_array *pCVar8;
  CharMetaInst_o *c;
  LevelType_array *pLVar9;
  InfoDB_o *pIVar10;
  LevelInfo_array *pLVar11;
  System_Collections_Generic_List_LevelData____o *pSVar12;
  code *pcVar13;
  bool bVar14;
  int32_t iVar15;
  UnityEngine_GameObject_o *pUVar16;
  LevelData_o *pLVar17;
  CharLevelCompleteItem_o *pCVar18;
  bool value;
  uint uVar19;
  longlong lVar20;
  
  if (DAT_1834425e8 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Count__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&Method_ObjectPool<CharLevelCompleteItem>_DisableAll__);
    FUN_1802b54c0(&Method_ObjectPool<CharLevelCompleteItem>_Get__);
    DAT_1834425e8 = '\x01';
  }
  pOVar2 = (ObjectPool_T__o *)(__this->fields).LvlItemPool;
  (__this->fields)._previewLvlSet = lvlSet;
  (__this->fields)._previewNGPlus = lvl;
  if (pOVar2 != (ObjectPool_T__o *)0x0) {
    ObjectPool<object>__DisableAll
              (pOVar2,(MethodInfo_AE9C40 *)Method_ObjectPool<CharLevelCompleteItem>_DisableAll__);
    pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
    if ((pMVar3 != (MetaSaveData_o *)0x0) &&
       (pLVar4 = (pMVar3->fields).LvlData, pLVar4 != (LevelData_array *)0x0)) {
      if (*(int *)&pLVar4->max_length == 0) {
LAB_180510f64:
        FUN_1802b5700();
        pcVar13 = (code *)swi(3);
        (*pcVar13)();
        return;
      }
      if (pLVar4->m_Items[0] != (LevelData_o *)0x0) {
        if ((pLVar4->m_Items[0]->fields).DidComplete == false) {
          pCVar5 = (__this->fields).BtnNextNGPlus;
          if ((pCVar5 != (CoolButton_o *)0x0) &&
             (pUVar16 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pCVar5,(MethodInfo *)0x0),
             pUVar16 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive(pUVar16,false,(MethodInfo *)0x0);
            pCVar5 = (__this->fields).BtnPrevNGPlus;
            if ((pCVar5 != (CoolButton_o *)0x0) &&
               (pUVar16 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pCVar5,(MethodInfo *)0x0),
               pUVar16 != (UnityEngine_GameObject_o *)0x0)) {
              bVar14 = false;
              goto LAB_180510b5d;
            }
          }
        }
        else {
          pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
          if ((((pMVar3 != (MetaSaveData_o *)0x0) &&
               (pCVar6 = (__this->fields)._selectedItem, pCVar6 != (CharSelectItem_o *)0x0)) &&
              (pCVar7 = (pCVar6->fields).TgtInfo, pCVar7 != (CharInfo_o *)0x0)) &&
             (pCVar8 = (pMVar3->fields).Chars, pCVar8 != (CharMetaInst_array *)0x0)) {
            uVar19 = (pCVar7->fields).Type;
            if (*(uint *)&pCVar8->max_length <= uVar19) goto LAB_180510f64;
            c = pCVar8->m_Items[(int)uVar19];
            uVar19 = 0;
            lVar20 = 0x20;
            if ((__this->fields)._previewLvlSet == 0) {
              while( true ) {
                if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                pLVar9 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
                if (pLVar9 == (LevelType_array *)0x0) break;
                if (*(int *)&pLVar9->max_length <= (int)uVar19) goto LAB_180510e20;
                if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                pLVar9 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
                if (pLVar9 == (LevelType_array *)0x0) break;
                if (*(uint *)&pLVar9->max_length <= uVar19) goto LAB_180510f64;
                pIVar10 = InfoDB_TypeInfo->static_fields->I;
                if ((pIVar10 == (InfoDB_o *)0x0) ||
                   (pLVar11 = (pIVar10->fields).Levels, pLVar11 == (LevelInfo_array *)0x0)) break;
                uVar1 = *(uint *)((longlong)pLVar9->m_Items + lVar20 + -0x20);
                if (*(uint *)&pLVar11->max_length <= uVar1) goto LAB_180510f64;
                if ((pLVar11->m_Items[(int)uVar1] == (LevelInfo_o *)0x0) ||
                   (pLVar17 = LevelInfo__GetSaveData
                                        (pLVar11->m_Items[(int)uVar1],
                                         (__this->fields)._previewNGPlus,(MethodInfo *)0x0),
                   pLVar17 == (LevelData_o *)0x0)) break;
                bVar14 = LevelData__IsUnlocked(pLVar17,(MethodInfo *)0x0);
                if (bVar14) {
                  pOVar2 = (ObjectPool_T__o *)(__this->fields).LvlItemPool;
                  if ((pOVar2 == (ObjectPool_T__o *)0x0) ||
                     (pCVar18 = (CharLevelCompleteItem_o *)
                                ObjectPool<object>__Get
                                          (pOVar2,(UnityEngine_Transform_o *)
                                                  (__this->fields).WrapperLvlItems,
                                           (MethodInfo_AEA800 *)
                                           Method_ObjectPool<CharLevelCompleteItem>_Get__),
                     pCVar18 == (CharLevelCompleteItem_o *)0x0)) break;
                  CharLevelCompleteItem__Init(pCVar18,c,pLVar17,(MethodInfo *)0x0);
                }
                uVar19 = uVar19 + 1;
                lVar20 = lVar20 + 4;
              }
            }
            else {
              while( true ) {
                if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                pLVar9 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
                if (pLVar9 == (LevelType_array *)0x0) break;
                if (*(int *)&pLVar9->max_length <= (int)uVar19) goto LAB_180510e20;
                if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                pLVar9 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
                if (pLVar9 == (LevelType_array *)0x0) break;
                if (*(uint *)&pLVar9->max_length <= uVar19) goto LAB_180510f64;
                pIVar10 = InfoDB_TypeInfo->static_fields->I;
                if ((pIVar10 == (InfoDB_o *)0x0) ||
                   (pLVar11 = (pIVar10->fields).Levels, pLVar11 == (LevelInfo_array *)0x0)) break;
                uVar1 = *(uint *)((longlong)pLVar9->m_Items + lVar20 + -0x20);
                if (*(uint *)&pLVar11->max_length <= uVar1) goto LAB_180510f64;
                if ((pLVar11->m_Items[(int)uVar1] == (LevelInfo_o *)0x0) ||
                   (pLVar17 = LevelInfo__GetSaveData
                                        (pLVar11->m_Items[(int)uVar1],
                                         (__this->fields)._previewNGPlus,(MethodInfo *)0x0),
                   pLVar17 == (LevelData_o *)0x0)) break;
                bVar14 = LevelData__IsUnlocked(pLVar17,(MethodInfo *)0x0);
                if (bVar14) {
                  pOVar2 = (ObjectPool_T__o *)(__this->fields).LvlItemPool;
                  if ((pOVar2 == (ObjectPool_T__o *)0x0) ||
                     (pCVar18 = (CharLevelCompleteItem_o *)
                                ObjectPool<object>__Get
                                          (pOVar2,(UnityEngine_Transform_o *)
                                                  (__this->fields).WrapperLvlItems,
                                           (MethodInfo_AEA800 *)
                                           Method_ObjectPool<CharLevelCompleteItem>_Get__),
                     pCVar18 == (CharLevelCompleteItem_o *)0x0)) break;
                  CharLevelCompleteItem__Init(pCVar18,c,pLVar17,(MethodInfo *)0x0);
                }
                uVar19 = uVar19 + 1;
                lVar20 = lVar20 + 4;
              }
            }
          }
        }
      }
    }
  }
LAB_180510f5e:
  FUN_1802b5710();
  pcVar13 = (code *)swi(3);
  (*pcVar13)();
  return;
LAB_180510e20:
  bVar14 = DLCUtl__CanAccessDLC(0,(MethodInfo *)0x0);
  pCVar5 = (__this->fields).BtnPrevNGPlus;
  if (pCVar5 != (CoolButton_o *)0x0) {
    if (bVar14) {
      pUVar16 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pCVar5,(MethodInfo *)0x0);
      bVar14 = true;
      if (lvl < 1) {
        value = (__this->fields)._previewLvlSet != 0;
      }
      else {
        value = true;
      }
      if (pUVar16 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar16,value,(MethodInfo *)0x0);
        pCVar5 = (__this->fields).BtnNextNGPlus;
        if (pCVar5 != (CoolButton_o *)0x0) {
          pUVar16 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pCVar5,(MethodInfo *)0x0);
          pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
          if ((pMVar3 != (MetaSaveData_o *)0x0) &&
             (pSVar12 = (pMVar3->fields).NGPlusLvlData,
             pSVar12 != (System_Collections_Generic_List_LevelData____o *)0x0)) {
            if ((pSVar12->fields)._size <= lvl) {
              if ((__this->fields)._previewLvlSet == 0) {
                iVar15 = MetaSaveData__GetLatestNGPlusLevel
                                   (MetaSaveData_TypeInfo->static_fields->I,true,(MethodInfo *)0x0);
                bVar14 = lvl <= iVar15;
              }
              else {
                bVar14 = false;
              }
            }
            if (pUVar16 != (UnityEngine_GameObject_o *)0x0) goto LAB_180510b5d;
          }
        }
      }
    }
    else {
      pUVar16 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pCVar5,(MethodInfo *)0x0);
      if (pUVar16 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar16,0 < lvl,(MethodInfo *)0x0);
        pCVar5 = (__this->fields).BtnNextNGPlus;
        if (pCVar5 != (CoolButton_o *)0x0) {
          pUVar16 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pCVar5,(MethodInfo *)0x0);
          pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
          if (((pMVar3 != (MetaSaveData_o *)0x0) &&
              (pSVar12 = (pMVar3->fields).NGPlusLvlData,
              pSVar12 != (System_Collections_Generic_List_LevelData____o *)0x0)) &&
             (pUVar16 != (UnityEngine_GameObject_o *)0x0)) {
            bVar14 = lvl < (pSVar12->fields)._size;
LAB_180510b5d:
            UnityEngine_GameObject__SetActive(pUVar16,bVar14,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  goto LAB_180510f5e;
}

/* ==================== CharSelectUI :: private void OnNextNGPlusClicked() { } | RVA 0x50FD60 | VA 0x18050FD60 | Ghidra 函数: CharSelectUI$$OnNextNGPlusClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharSelectUI__OnNextNGPlusClicked(CharSelectUI_o *__this,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  int32_t iVar5;
  int lvl;
  
  if (DAT_1834425e9 == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_1834425e9 = '\x01';
  }
  pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar1 == (MetaSaveData_o *)0x0) {
LAB_18050fe54:
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar4 = MetaSaveData__GetLatestNGPlusLevel(pMVar1,false,(MethodInfo *)0x0);
  pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar1 == (MetaSaveData_o *)0x0) goto LAB_18050fe54;
  iVar5 = MetaSaveData__GetLatestNGPlusLevel(pMVar1,true,(MethodInfo *)0x0);
  if ((__this->fields)._previewLvlSet == 0) {
    bVar3 = DLCUtl__CanAccessDLC(0,(MethodInfo *)0x0);
    lvl = (__this->fields)._previewNGPlus;
    if (bVar3) {
      if (lvl <= iVar5) {
        iVar4 = 1;
        goto LAB_18050fe1f;
      }
      if (iVar4 < lvl + 1) {
        return;
      }
      lvl = lvl + 1;
    }
    else {
      if (iVar4 < lvl + 1) {
        return;
      }
      lvl = lvl + 1;
    }
  }
  else {
    if (iVar4 < (__this->fields)._previewNGPlus + 1) {
      return;
    }
    lvl = (__this->fields)._previewNGPlus + 1;
  }
  iVar4 = 0;
LAB_18050fe1f:
  CharSelectUI__SetNGPlusPreview(__this,iVar4,lvl,(MethodInfo *)0x0);
  return;
}

/* ==================== CharSelectUI :: private void OnPrevNGPlusClicked() { } | RVA 0x50FE60 | VA 0x18050FE60 | Ghidra 函数: CharSelectUI$$OnPrevNGPlusClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharSelectUI__OnPrevNGPlusClicked(CharSelectUI_o *__this,MethodInfo *method)

{
  int lvl;
  MetaSaveData_o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  
  if (DAT_1834425ea == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_1834425ea = '\x01';
  }
  __this_00 = MetaSaveData_TypeInfo->static_fields->I;
  if (__this_00 == (MetaSaveData_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar3 = MetaSaveData__GetLatestNGPlusLevel(__this_00,true,(MethodInfo *)0x0);
  lvl = (__this->fields)._previewNGPlus;
  if ((__this->fields)._previewLvlSet != 0) {
    CharSelectUI__SetNGPlusPreview(__this,0,lvl,(MethodInfo *)0x0);
    return;
  }
  if (0 < lvl) {
    if (lvl + -1 <= iVar3) {
      bVar2 = DLCUtl__CanAccessDLC(0,(MethodInfo *)0x0);
      if (bVar2) {
        CharSelectUI__SetNGPlusPreview
                  (__this,1,(__this->fields)._previewNGPlus + -1,(MethodInfo *)0x0);
        return;
      }
    }
    CharSelectUI__SetNGPlusPreview(__this,0,(__this->fields)._previewNGPlus + -1,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== CharSelectUI :: public void OnLBClicked() { } | RVA 0x50FCC0 | VA 0x18050FCC0 | Ghidra 函数: CharSelectUI$$OnLBClicked ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharSelectUI__OnLBClicked(CharSelectUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  CharSelectItem_o *pCVar4;
  CharInfo_o *pCVar5;
  LeaderboardUI_o *pLVar6;
  code *pcVar7;
  uint uVar8;
  
  if (DAT_1834425eb == '\0') {
    FUN_1802b54c0(&LeaderboardUI_TypeInfo);
    DAT_1834425eb = '\x01';
  }
  pCVar4 = (__this->fields)._selectedItem;
  if (((pCVar4 != (CharSelectItem_o *)0x0) &&
      (pCVar5 = (pCVar4->fields).TgtInfo, pCVar5 != (CharInfo_o *)0x0)) &&
     (pLVar6 = LeaderboardUI_TypeInfo->static_fields->I, pLVar6 != (LeaderboardUI_o *)0x0)) {
    LeaderboardUI__Activate(pLVar6,(pCVar5->fields).Type,(MethodInfo *)0x0);
    pCVar4 = (__this->fields)._selectedItem;
    if (pCVar4 != (CharSelectItem_o *)0x0) {
      pLVar6 = LeaderboardUI_TypeInfo->static_fields->I;
      if (pLVar6 != (LeaderboardUI_o *)0x0) {
        (pLVar6->fields).super.SelectOnDeactivate = (CoolSelectable_o *)(pCVar4->fields).Btn;
        if (_DAT_183459b48 != 0) {
          uVar8 = (uint)((ulonglong)&(pLVar6->fields).super.SelectOnDeactivate >> 0xc);
          puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
          do {
            uVar3 = *puVar1;
            LOCK();
            uVar2 = *puVar1;
            if (uVar3 == uVar2) {
              *puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
            }
            UNLOCK();
          } while (uVar3 != uVar2);
        }
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== CharSelectUI :: public void .ctor() { } | RVA 0x5110A0 | VA 0x1805110A0 | Ghidra 函数: CharSelectUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharSelectUI___ctor(CharSelectUI_o *__this,MethodInfo *method)

{
  if (DAT_1834425ec == '\0') {
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_1834425ec = '\x01';
  }
  (__this->fields)._previewNGPlus = -1;
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  OverlayUI___ctor((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}
