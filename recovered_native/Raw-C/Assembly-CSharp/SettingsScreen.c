/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== SettingsScreen :: private void Awake() { } | RVA 0x57C280 | VA 0x18057C280 | Ghidra 函数: SettingsScreen$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsScreen__Awake(SettingsScreen_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Guid_o *pSVar2;
  uint uVar3;
  CoolButton_array *pCVar4;
  CoolButton_o *pCVar5;
  CoolButtonGroup_o *pCVar6;
  DelegateUtl_CoolButtonEvent_o *a;
  DelegateUtl_CoolButtonChangedEvent_o *a_00;
  System_Collections_Generic_List_string__o *pSVar7;
  System_Collections_Generic_List_Guid__o *__this_00;
  System_Guid_array *pSVar8;
  InputMgr_o *pIVar9;
  code *pcVar10;
  MethodInfo *pMVar11;
  UnityEngine_RectInt_Fields UVar12;
  bool bVar13;
  int32_t iVar14;
  int32_t iVar15;
  System_Action_o *pSVar16;
  DelegateUtl_NoArgsEvent_o *pDVar17;
  System_IOAsyncCallback_o *__this_01;
  System_EventHandler_o *__this_02;
  UnityEngine_Resolution_array *source;
  System_Func_Resolution__int__o *keySelector;
  System_Linq_IOrderedEnumerable_TSource__o *source_00;
  System_Collections_Generic_List_Guid__o *__this_03;
  System_String_o *pSVar18;
  System_String_o *str2;
  DelegateUtl_NoArgsEvent_o *pDVar19;
  int index;
  DelegateUtl_NoArgsEvent_o *pDVar20;
  DelegateUtl_NoArgsEvent_o *pDVar21;
  bool bVar22;
  int32_t aiStackX_8 [2];
  undefined auStack_58 [4];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  System_Guid_o SStack_48;
  System_Guid_o SStack_38;
  
  if (DAT_183442879 == '\0') {
    FUN_1802b54c0(&DelegateUtl_CoolButtonChangedEvent_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_CoolButtonEvent_TypeInfo);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_OrderBy<Resolution,_int>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_ToList<Resolution>__);
    FUN_1802b54c0(&System_Func<Resolution,_int>_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Resolution>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Contains__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Resolution>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Resolution>_get_Item__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Method_SettingsScreen_OnAudioClicked__);
    FUN_1802b54c0(&Method_SettingsScreen_OnFontTypeChanged__);
    FUN_1802b54c0(&Method_SettingsScreen_OnGeneralClicked__);
    FUN_1802b54c0(&Method_SettingsScreen_OnGrpEntered__);
    FUN_1802b54c0(&Method_SettingsScreen_OnGrpNav__);
    FUN_1802b54c0(&Method_SettingsScreen_OnInputTypeChanged__);
    FUN_1802b54c0(&Method_SettingsScreen_OnLanguageChanged__);
    FUN_1802b54c0(&Method_SettingsScreen_OnResetRemapClicked__);
    FUN_1802b54c0(&Method_SettingsScreen_OnResolutionChanged__);
    FUN_1802b54c0(&Method_SettingsScreen_OnTwitchClicked__);
    FUN_1802b54c0(&Method_SettingsScreen_OnVideoClicked__);
    FUN_1802b54c0(&Method_SettingsScreen_<>c_<Awake>b__26_0__);
    FUN_1802b54c0(&SettingsScreen_<>c_TypeInfo);
    FUN_1802b54c0(&StringLiteral_6255);
    DAT_183442879 = '\x01';
  }
  pCVar4 = (__this->fields).FilterBtns;
  pDVar21 = (DelegateUtl_NoArgsEvent_o *)0x0;
  aiStackX_8[0] = 0;
  _auStack_58 = (UnityEngine_RectInt_Fields)ZEXT816(0);
  if (pCVar4 != (CoolButton_array *)0x0) {
    if (*(int *)&pCVar4->max_length == 0) {
LAB_18057cf76:
      FUN_1802b5700();
      pcVar10 = (code *)swi(3);
      (*pcVar10)();
      return;
    }
    pCVar5 = pCVar4->m_Items[0];
    if (pCVar5 != (CoolButton_o *)0x0) {
      pDVar19 = (pCVar5->fields).OnClicked;
      pSVar16 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar16,(Il2CppObject *)__this,(intptr_t)Method_SettingsScreen_OnGeneralClicked__,
                 (MethodInfo *)0x0);
      pDVar17 = (DelegateUtl_NoArgsEvent_o *)
                System_Delegate__Combine
                          ((System_Delegate_o *)pDVar19,(System_Delegate_o *)pSVar16,
                           (MethodInfo *)0x0);
      pDVar19 = pDVar21;
      if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pCVar5->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar20 = pDVar21;
        if (pDVar17->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar20 = pDVar17;
        }
        if (pDVar20 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar17);
          pcVar10 = (code *)swi(3);
          (*pcVar10)();
          return;
        }
        (pCVar5->fields).OnClicked = pDVar20;
        if (pDVar17->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar19 = pDVar17;
        }
        if (pDVar19 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar17,DelegateUtl_NoArgsEvent_TypeInfo);
          pcVar10 = (code *)swi(3);
          (*pcVar10)();
          return;
        }
      }
      thunk_FUN_180331db0(&(pCVar5->fields).OnClicked,pDVar19);
      pCVar4 = (__this->fields).FilterBtns;
      if (pCVar4 != (CoolButton_array *)0x0) {
        if (*(uint *)&pCVar4->max_length < 2) goto LAB_18057cf76;
        pCVar5 = pCVar4->m_Items[1];
        if (pCVar5 != (CoolButton_o *)0x0) {
          pDVar19 = (pCVar5->fields).OnClicked;
          pSVar16 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
          System_Action___ctor__ICF34
                    (pSVar16,(Il2CppObject *)__this,(intptr_t)Method_SettingsScreen_OnVideoClicked__
                     ,(MethodInfo *)0x0);
          pDVar17 = (DelegateUtl_NoArgsEvent_o *)
                    System_Delegate__Combine
                              ((System_Delegate_o *)pDVar19,(System_Delegate_o *)pSVar16,
                               (MethodInfo *)0x0);
          pDVar19 = pDVar21;
          if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            (pCVar5->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
          }
          else {
            pDVar20 = pDVar21;
            if (pDVar17->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
              pDVar20 = pDVar17;
            }
            if (pDVar20 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              FUN_1802b4830(pDVar17);
              pcVar10 = (code *)swi(3);
              (*pcVar10)();
              return;
            }
            (pCVar5->fields).OnClicked = pDVar20;
            if (pDVar17->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
              pDVar19 = pDVar17;
            }
            if (pDVar19 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              FUN_1802b4830(pDVar17,DelegateUtl_NoArgsEvent_TypeInfo);
              pcVar10 = (code *)swi(3);
              (*pcVar10)();
              return;
            }
          }
          thunk_FUN_180331db0(&(pCVar5->fields).OnClicked,pDVar19);
          pCVar4 = (__this->fields).FilterBtns;
          if (pCVar4 != (CoolButton_array *)0x0) {
            if (*(uint *)&pCVar4->max_length < 3) goto LAB_18057cf76;
            pCVar5 = pCVar4->m_Items[2];
            if (pCVar5 != (CoolButton_o *)0x0) {
              pDVar19 = (pCVar5->fields).OnClicked;
              pSVar16 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
              System_Action___ctor__ICF34
                        (pSVar16,(Il2CppObject *)__this,
                         (intptr_t)Method_SettingsScreen_OnAudioClicked__,(MethodInfo *)0x0);
              pDVar17 = (DelegateUtl_NoArgsEvent_o *)
                        System_Delegate__Combine
                                  ((System_Delegate_o *)pDVar19,(System_Delegate_o *)pSVar16,
                                   (MethodInfo *)0x0);
              pDVar19 = pDVar21;
              if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                (pCVar5->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
              }
              else {
                pDVar20 = pDVar21;
                if (pDVar17->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                  pDVar20 = pDVar17;
                }
                if (pDVar20 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  FUN_1802b4830(pDVar17);
                  pcVar10 = (code *)swi(3);
                  (*pcVar10)();
                  return;
                }
                (pCVar5->fields).OnClicked = pDVar20;
                if (pDVar17->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                  pDVar19 = pDVar17;
                }
                if (pDVar19 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  FUN_1802b4830(pDVar17,DelegateUtl_NoArgsEvent_TypeInfo);
                  pcVar10 = (code *)swi(3);
                  (*pcVar10)();
                  return;
                }
              }
              thunk_FUN_180331db0(&(pCVar5->fields).OnClicked,pDVar19);
              pCVar4 = (__this->fields).FilterBtns;
              if (pCVar4 != (CoolButton_array *)0x0) {
                if (*(uint *)&pCVar4->max_length < 4) goto LAB_18057cf76;
                pCVar5 = pCVar4->m_Items[3];
                if (pCVar5 != (CoolButton_o *)0x0) {
                  pDVar19 = (pCVar5->fields).OnClicked;
                  pSVar16 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo)
                  ;
                  System_Action___ctor__ICF34
                            (pSVar16,(Il2CppObject *)__this,
                             (intptr_t)Method_SettingsScreen_OnTwitchClicked__,(MethodInfo *)0x0);
                  pDVar17 = (DelegateUtl_NoArgsEvent_o *)
                            System_Delegate__Combine
                                      ((System_Delegate_o *)pDVar19,(System_Delegate_o *)pSVar16,
                                       (MethodInfo *)0x0);
                  pDVar19 = pDVar21;
                  if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                    (pCVar5->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                  }
                  else {
                    pDVar20 = pDVar21;
                    if (pDVar17->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                      pDVar20 = pDVar17;
                    }
                    if (pDVar20 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                      FUN_1802b4830(pDVar17);
                      pcVar10 = (code *)swi(3);
                      (*pcVar10)();
                      return;
                    }
                    (pCVar5->fields).OnClicked = pDVar20;
                    if (pDVar17->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                      pDVar19 = pDVar17;
                    }
                    if (pDVar19 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                      FUN_1802b4830(pDVar17,DelegateUtl_NoArgsEvent_TypeInfo);
                      pcVar10 = (code *)swi(3);
                      (*pcVar10)();
                      return;
                    }
                  }
                  thunk_FUN_180331db0(&(pCVar5->fields).OnClicked,pDVar19);
                  pCVar6 = (__this->fields).SettingsGrp;
                  if (pCVar6 != (CoolButtonGroup_o *)0x0) {
                    a = (pCVar6->fields).OnGroupEntered;
                    __this_01 = (System_IOAsyncCallback_o *)
                                thunk_FUN_1802f0450(DelegateUtl_CoolButtonEvent_TypeInfo);
                    System_IOAsyncCallback___ctor__ICF7
                              (__this_01,(Il2CppObject *)__this,
                               (intptr_t)Method_SettingsScreen_OnGrpEntered__,(MethodInfo *)0x0);
                    pDVar17 = (DelegateUtl_NoArgsEvent_o *)
                              System_Delegate__Combine
                                        ((System_Delegate_o *)a,(System_Delegate_o *)__this_01,
                                         (MethodInfo *)0x0);
                    pDVar19 = pDVar21;
                    if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                      (pCVar6->fields).OnGroupEntered = (DelegateUtl_CoolButtonEvent_o *)0x0;
                    }
                    else {
                      pDVar20 = pDVar21;
                      if (pDVar17->klass ==
                          (DelegateUtl_NoArgsEvent_c *)DelegateUtl_CoolButtonEvent_TypeInfo) {
                        pDVar20 = pDVar17;
                      }
                      if (pDVar20 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                        FUN_1802b4830(pDVar17);
                        pcVar10 = (code *)swi(3);
                        (*pcVar10)();
                        return;
                      }
                      (pCVar6->fields).OnGroupEntered = (DelegateUtl_CoolButtonEvent_o *)pDVar20;
                      if (pDVar17->klass ==
                          (DelegateUtl_NoArgsEvent_c *)DelegateUtl_CoolButtonEvent_TypeInfo) {
                        pDVar19 = pDVar17;
                      }
                      if (pDVar19 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                        FUN_1802b4830(pDVar17,DelegateUtl_CoolButtonEvent_TypeInfo);
                        pcVar10 = (code *)swi(3);
                        (*pcVar10)();
                        return;
                      }
                    }
                    thunk_FUN_180331db0(&(pCVar6->fields).OnGroupEntered,pDVar19);
                    pCVar6 = (__this->fields).SettingsGrp;
                    if (pCVar6 != (CoolButtonGroup_o *)0x0) {
                      a_00 = (pCVar6->fields).OnGroupNav;
                      __this_02 = (System_EventHandler_o *)
                                  thunk_FUN_1802f0450(DelegateUtl_CoolButtonChangedEvent_TypeInfo);
                      System_EventHandler___ctor__ICF34
                                (__this_02,(Il2CppObject *)__this,
                                 (intptr_t)Method_SettingsScreen_OnGrpNav__,(MethodInfo *)0x0);
                      pDVar17 = (DelegateUtl_NoArgsEvent_o *)
                                System_Delegate__Combine
                                          ((System_Delegate_o *)a_00,(System_Delegate_o *)__this_02,
                                           (MethodInfo *)0x0);
                      pDVar19 = pDVar21;
                      if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                        (pCVar6->fields).OnGroupNav = (DelegateUtl_CoolButtonChangedEvent_o *)0x0;
                      }
                      else {
                        pDVar20 = pDVar21;
                        if (pDVar17->klass ==
                            (DelegateUtl_NoArgsEvent_c *)DelegateUtl_CoolButtonChangedEvent_TypeInfo
                           ) {
                          pDVar20 = pDVar17;
                        }
                        if (pDVar20 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                          FUN_1802b4830(pDVar17);
                          pcVar10 = (code *)swi(3);
                          (*pcVar10)();
                          return;
                        }
                        (pCVar6->fields).OnGroupNav =
                             (DelegateUtl_CoolButtonChangedEvent_o *)pDVar20;
                        if (pDVar17->klass ==
                            (DelegateUtl_NoArgsEvent_c *)DelegateUtl_CoolButtonChangedEvent_TypeInfo
                           ) {
                          pDVar19 = pDVar17;
                        }
                        if (pDVar19 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                          FUN_1802b4830(pDVar17,DelegateUtl_CoolButtonChangedEvent_TypeInfo);
                          pcVar10 = (code *)swi(3);
                          (*pcVar10)();
                          return;
                        }
                      }
                      thunk_FUN_180331db0(&(pCVar6->fields).OnGroupNav,pDVar19);
                      source = UnityEngine_Screen__get_resolutions((MethodInfo *)0x0);
                      if (*(int *)&(SettingsScreen_<>c_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init(SettingsScreen_<>c_TypeInfo);
                      }
                      keySelector = SettingsScreen_<>c_TypeInfo->static_fields->__9__26_0;
                      if (keySelector == (System_Func_Resolution__int__o *)0x0) {
                        if (*(int *)&(SettingsScreen_<>c_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init(SettingsScreen_<>c_TypeInfo);
                        }
                        keySelector = (System_Func_Resolution__int__o *)
                                      thunk_FUN_1802f0450(System_Func<Resolution,_int>_TypeInfo);
                        System_Func<RectInt,_int>___ctor();
                        SettingsScreen_<>c_TypeInfo->static_fields->__9__26_0 = keySelector;
                        thunk_FUN_180331db0(&SettingsScreen_<>c_TypeInfo->static_fields->__9__26_0,
                                            keySelector);
                      }
                      source_00 = System_Linq_Enumerable__OrderBy<object,_int>
                                            ((System_Collections_Generic_IEnumerable_TSource__o *)
                                             source,(System_Func_TSource__TKey__o *)keySelector,
                                             (MethodInfo_8EE970 *)
                                             Method_System_Linq_Enumerable_OrderBy<Resolution,_int>__
                                            );
                      __this_03 = (System_Collections_Generic_List_Guid__o *)
                                  System_Linq_Enumerable__ToList<Resolution>
                                            ((System_Collections_Generic_IEnumerable_TSource__o *)
                                             source_00,
                                             (MethodInfo_8F5C50 *)
                                             Method_System_Linq_Enumerable_ToList<Resolution>__);
                      pDVar19 = pDVar21;
                      if (__this_03 != (System_Collections_Generic_List_Guid__o *)0x0) {
                        while (index = (int)pDVar19, index < (__this_03->fields)._size) {
                          System_Collections_Generic_List<Guid>__get_Item
                                    (&SStack_48,__this_03,index,
                                     (MethodInfo_1351840 *)
                                     Method_System_Collections_Generic_List<Resolution>_get_Item__);
                          uStack_54 = SStack_48.fields._4_4_;
                          auStack_58 = (undefined  [4])SStack_48.fields._a;
                          uStack_50._0_1_ = SStack_48.fields._d;
                          uStack_50._1_1_ = SStack_48.fields._e;
                          uStack_50._2_1_ = SStack_48.fields._f;
                          uStack_50._3_1_ = SStack_48.fields._g;
                          uStack_4c = SStack_48.fields._12_4_;
                          iVar14 = UnityEngine_RectInt__get_y__ICF10
                                             ((UnityEngine_RectInt_o *)auStack_58,(MethodInfo *)0x0)
                          ;
                          if (0x2cf < iVar14) {
                            aiStackX_8[0] =
                                 UnityEngine_RectInt__get_x__ICF28
                                           ((UnityEngine_RectInt_o *)auStack_58,(MethodInfo *)0x0);
                            pSVar18 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
                            aiStackX_8[0] =
                                 UnityEngine_RectInt__get_y__ICF10
                                           ((UnityEngine_RectInt_o *)auStack_58,(MethodInfo *)0x0);
                            str2 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
                            pSVar18 = System_String__Concat
                                                (pSVar18,StringLiteral_6255,str2,(MethodInfo *)0x0);
                            iVar14 = UnityEngine_RectInt__get_x__ICF28
                                               ((UnityEngine_RectInt_o *)auStack_58,
                                                (MethodInfo *)0x0);
                            iVar15 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
                            if (iVar14 == iVar15) {
                              iVar14 = UnityEngine_RectInt__get_y__ICF10
                                                 ((UnityEngine_RectInt_o *)auStack_58,
                                                  (MethodInfo *)0x0);
                              iVar15 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
                              bVar22 = iVar14 == iVar15;
                            }
                            else {
                              bVar22 = false;
                            }
                            pSVar7 = (__this->fields).ResolutionStr;
                            if (pSVar7 == (System_Collections_Generic_List_string__o *)0x0)
                            goto LAB_18057ce83;
                            bVar13 = System_Collections_Generic_List<object>__Contains
                                               ((System_Collections_Generic_List_object__o *)pSVar7,
                                                (Il2CppObject *)pSVar18,
                                                (MethodInfo_13D1580 *)
                                                Method_System_Collections_Generic_List<string>_Contains__
                                               );
                            if (!bVar13) {
                              pSVar7 = (__this->fields).ResolutionStr;
                              if (pSVar7 == (System_Collections_Generic_List_string__o *)0x0)
                              goto LAB_18057ce83;
                              FUN_180001f30(pSVar7,pSVar18,
                                            Method_System_Collections_Generic_List<string>_Add__);
                              UVar12 = _auStack_58;
                              pMVar11 = Method_System_Collections_Generic_List<Resolution>_Add__;
                              __this_00 = (System_Collections_Generic_List_Guid__o *)
                                          (__this->fields)._resolutionList;
                              if (__this_00 == (System_Collections_Generic_List_Guid__o *)0x0)
                              goto LAB_18057ce83;
                              piVar1 = &(__this_00->fields)._version;
                              *piVar1 = *piVar1 + 1;
                              pSVar8 = (__this_00->fields)._items;
                              if (pSVar8 == (System_Guid_array *)0x0) goto LAB_18057ce83;
                              uVar3 = (__this_00->fields)._size;
                              if (uVar3 < *(uint *)&pSVar8->max_length) {
                                (__this_00->fields)._size = uVar3 + 1;
                                if (*(uint *)&pSVar8->max_length <= uVar3) goto LAB_18057cf76;
                                pSVar2 = pSVar8->m_Items + (int)uVar3;
                                (pSVar2->fields)._a = (int32_t)auStack_58;
                                (pSVar2->fields)._b = (undefined2)uStack_54;
                                (pSVar2->fields)._c = uStack_54._2_2_;
                                (pSVar2->fields)._d = (undefined)uStack_50;
                                (pSVar2->fields)._e = uStack_50._1_1_;
                                (pSVar2->fields)._f = uStack_50._2_1_;
                                (pSVar2->fields)._g = uStack_50._3_1_;
                                (pSVar2->fields)._h = (undefined)uStack_4c;
                                (pSVar2->fields)._i = uStack_4c._1_1_;
                                (pSVar2->fields)._j = uStack_4c._2_1_;
                                (pSVar2->fields)._k = uStack_4c._3_1_;
                                _auStack_58 = UVar12;
                              }
                              else {
                                SStack_38.fields._a = (int32_t)auStack_58;
                                SStack_38.fields._4_4_ = uStack_54;
                                SStack_38.fields._8_4_ = uStack_50;
                                SStack_38.fields._12_4_ = uStack_4c;
                                System_Collections_Generic_List<Guid>__AddWithResize
                                          (__this_00,&SStack_38,
                                           (MethodInfo_13534D0 *)
                                           pMVar11->klass->rgctx_data[0xe].method);
                              }
                              if (bVar22) {
                                pSVar7 = (__this->fields).ResolutionStr;
                                if (pSVar7 == (System_Collections_Generic_List_string__o *)0x0)
                                goto LAB_18057ce83;
                                (__this->fields)._curResolutionIdx = (pSVar7->fields)._size + -1;
                              }
                            }
                          }
                          pDVar19 = (DelegateUtl_NoArgsEvent_o *)(ulonglong)(index + 1);
                        }
                        pCVar5 = (__this->fields).BtnRemapReset;
                        if (pCVar5 != (CoolButton_o *)0x0) {
                          pDVar19 = (pCVar5->fields).OnClicked;
                          pSVar16 = (System_Action_o *)
                                    thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                          System_Action___ctor__ICF34
                                    (pSVar16,(Il2CppObject *)__this,
                                     (intptr_t)Method_SettingsScreen_OnResetRemapClicked__,
                                     (MethodInfo *)0x0);
                          pDVar17 = (DelegateUtl_NoArgsEvent_o *)
                                    System_Delegate__Combine
                                              ((System_Delegate_o *)pDVar19,
                                               (System_Delegate_o *)pSVar16,(MethodInfo *)0x0);
                          pDVar19 = pDVar21;
                          if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                            (pCVar5->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                          }
                          else {
                            pDVar20 = pDVar21;
                            if (pDVar17->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                              pDVar20 = pDVar17;
                            }
                            if (pDVar20 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                              FUN_1802b4830(pDVar17);
                              pcVar10 = (code *)swi(3);
                              (*pcVar10)();
                              return;
                            }
                            (pCVar5->fields).OnClicked = pDVar20;
                            if (pDVar17->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                              pDVar19 = pDVar17;
                            }
                            if (pDVar19 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                              FUN_1802b4830(pDVar17,DelegateUtl_NoArgsEvent_TypeInfo);
                              pcVar10 = (code *)swi(3);
                              (*pcVar10)();
                              return;
                            }
                          }
                          thunk_FUN_180331db0(&(pCVar5->fields).OnClicked,pDVar19);
                          if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
                          }
                          pDVar19 = PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged;
                          pSVar16 = (System_Action_o *)
                                    thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                          System_Action___ctor__ICF34
                                    (pSVar16,(Il2CppObject *)__this,
                                     (intptr_t)Method_SettingsScreen_OnFontTypeChanged__,
                                     (MethodInfo *)0x0);
                          pDVar19 = (DelegateUtl_NoArgsEvent_o *)
                                    System_Delegate__Combine
                                              ((System_Delegate_o *)pDVar19,
                                               (System_Delegate_o *)pSVar16,(MethodInfo *)0x0);
                          if (pDVar19 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                            PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged =
                                 (DelegateUtl_NoArgsEvent_o *)0x0;
                          }
                          else {
                            pDVar17 = pDVar21;
                            if (pDVar19->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                              pDVar17 = pDVar19;
                            }
                            if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                              FUN_1802b4830(pDVar19,DelegateUtl_NoArgsEvent_TypeInfo);
                              pcVar10 = (code *)swi(3);
                              (*pcVar10)();
                              return;
                            }
                            PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged = pDVar17;
                            pDVar17 = pDVar21;
                            if (pDVar19->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                              pDVar17 = pDVar19;
                            }
                            if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                              FUN_1802b4830(pDVar19,DelegateUtl_NoArgsEvent_TypeInfo);
                              pcVar10 = (code *)swi(3);
                              (*pcVar10)();
                              return;
                            }
                          }
                          thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->
                                               OnFontTypeChanged);
                          pDVar19 = PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged;
                          pSVar16 = (System_Action_o *)
                                    thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                          System_Action___ctor__ICF34
                                    (pSVar16,(Il2CppObject *)__this,
                                     (intptr_t)Method_SettingsScreen_OnLanguageChanged__,
                                     (MethodInfo *)0x0);
                          pDVar19 = (DelegateUtl_NoArgsEvent_o *)
                                    System_Delegate__Combine
                                              ((System_Delegate_o *)pDVar19,
                                               (System_Delegate_o *)pSVar16,(MethodInfo *)0x0);
                          if (pDVar19 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                            PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged =
                                 (DelegateUtl_NoArgsEvent_o *)0x0;
                          }
                          else {
                            pDVar17 = pDVar21;
                            if (pDVar19->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                              pDVar17 = pDVar19;
                            }
                            if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                              FUN_1802b4830(pDVar19,DelegateUtl_NoArgsEvent_TypeInfo);
                              pcVar10 = (code *)swi(3);
                              (*pcVar10)();
                              return;
                            }
                            PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged = pDVar17;
                            pDVar17 = pDVar21;
                            if (pDVar19->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                              pDVar17 = pDVar19;
                            }
                            if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                              FUN_1802b4830(pDVar19,DelegateUtl_NoArgsEvent_TypeInfo);
                              pcVar10 = (code *)swi(3);
                              (*pcVar10)();
                              return;
                            }
                          }
                          thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->
                                               OnLanguageChanged);
                          pDVar19 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
                          pSVar16 = (System_Action_o *)
                                    thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                          System_Action___ctor__ICF34
                                    (pSVar16,(Il2CppObject *)__this,
                                     (intptr_t)Method_SettingsScreen_OnResolutionChanged__,
                                     (MethodInfo *)0x0);
                          pDVar19 = (DelegateUtl_NoArgsEvent_o *)
                                    System_Delegate__Combine
                                              ((System_Delegate_o *)pDVar19,
                                               (System_Delegate_o *)pSVar16,(MethodInfo *)0x0);
                          if (pDVar19 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                            PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged =
                                 (DelegateUtl_NoArgsEvent_o *)0x0;
                          }
                          else {
                            pDVar17 = pDVar21;
                            if (pDVar19->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                              pDVar17 = pDVar19;
                            }
                            if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                              FUN_1802b4830(pDVar19,DelegateUtl_NoArgsEvent_TypeInfo);
                              pcVar10 = (code *)swi(3);
                              (*pcVar10)();
                              return;
                            }
                            PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar17;
                            pDVar17 = pDVar21;
                            if (pDVar19->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                              pDVar17 = pDVar19;
                            }
                            if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                              FUN_1802b4830(pDVar19,DelegateUtl_NoArgsEvent_TypeInfo);
                              pcVar10 = (code *)swi(3);
                              (*pcVar10)();
                              return;
                            }
                          }
                          thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->
                                               OnResolutionChanged);
                          if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init(InputMgr_TypeInfo);
                          }
                          pIVar9 = InputMgr_TypeInfo->static_fields->I;
                          if (pIVar9 != (InputMgr_o *)0x0) {
                            pDVar19 = (pIVar9->fields).OnInputTypeChanged;
                            pSVar16 = (System_Action_o *)
                                      thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                            System_Action___ctor__ICF34
                                      (pSVar16,(Il2CppObject *)__this,
                                       (intptr_t)Method_SettingsScreen_OnInputTypeChanged__,
                                       (MethodInfo *)0x0);
                            pDVar19 = (DelegateUtl_NoArgsEvent_o *)
                                      System_Delegate__Combine
                                                ((System_Delegate_o *)pDVar19,
                                                 (System_Delegate_o *)pSVar16,(MethodInfo *)0x0);
                            if (pDVar19 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                              (pIVar9->fields).OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0
                              ;
                            }
                            else {
                              pDVar17 = pDVar21;
                              if (pDVar19->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                                pDVar17 = pDVar19;
                              }
                              if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                                FUN_1802b4830(pDVar19);
                                pcVar10 = (code *)swi(3);
                                (*pcVar10)();
                                return;
                              }
                              (pIVar9->fields).OnInputTypeChanged = pDVar17;
                              if (pDVar19->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                                pDVar21 = pDVar19;
                              }
                              if (pDVar21 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                                FUN_1802b4830(pDVar19);
                                pcVar10 = (code *)swi(3);
                                (*pcVar10)();
                                return;
                              }
                            }
                            thunk_FUN_180331db0(&(pIVar9->fields).OnInputTypeChanged,pDVar21);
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
LAB_18057ce83:
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  (*pcVar10)();
  return;
}

/* ==================== SettingsScreen :: private void Start() { } | RVA 0x57F590 | VA 0x18057F590 | Ghidra 函数: SettingsScreen$$Start ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsScreen__Start(SettingsScreen_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  TwitchMgr_o *pTVar4;
  code *pcVar5;
  System_Action_o *pSVar6;
  TwitchMgr_NoArgsEvent_o *pTVar7;
  TwitchMgr_NoArgsEvent_o *pTVar8;
  uint uVar9;
  
  if (DAT_18344287a == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&TwitchMgr_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&Method_SettingsScreen_MyUpdate__);
    FUN_1802b54c0(&Method_SettingsScreen_OnTwitchAuthenticated__);
    FUN_1802b54c0(&TwitchMgr_TypeInfo);
    DAT_18344287a = '\x01';
  }
  pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_SettingsScreen_MyUpdate__,
             (MethodInfo *)0x0);
  MECUtl__RunEmulateUpdate(pSVar6,(UnityEngine_MonoBehaviour_o *)__this,0,(MethodInfo *)0x0);
  if (*(int *)&(TwitchMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(TwitchMgr_TypeInfo);
  }
  pTVar4 = TwitchMgr_TypeInfo->static_fields->I;
  if (pTVar4 == (TwitchMgr_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pTVar7 = (pTVar4->fields).OnAuthChanged;
  pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(TwitchMgr_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_SettingsScreen_OnTwitchAuthenticated__,
             (MethodInfo *)0x0);
  pTVar7 = (TwitchMgr_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pTVar7,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0);
  if (pTVar7 == (TwitchMgr_NoArgsEvent_o *)0x0) {
    (pTVar4->fields).OnAuthChanged = (TwitchMgr_NoArgsEvent_o *)0x0;
  }
  else {
    pTVar8 = (TwitchMgr_NoArgsEvent_o *)0x0;
    if (pTVar7->klass == TwitchMgr_NoArgsEvent_TypeInfo) {
      pTVar8 = pTVar7;
    }
    if (pTVar8 == (TwitchMgr_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pTVar7,TwitchMgr_NoArgsEvent_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    (pTVar4->fields).OnAuthChanged = pTVar8;
    pTVar8 = (TwitchMgr_NoArgsEvent_o *)0x0;
    if (pTVar7->klass == TwitchMgr_NoArgsEvent_TypeInfo) {
      pTVar8 = pTVar7;
    }
    if (pTVar8 == (TwitchMgr_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pTVar7,TwitchMgr_NoArgsEvent_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar9 = (uint)((ulonglong)&(pTVar4->fields).OnAuthChanged >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar9 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== SettingsScreen :: private void OnDestroy() { } | RVA 0x57DE30 | VA 0x18057DE30 | Ghidra 函数: SettingsScreen$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsScreen__OnDestroy(SettingsScreen_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  TwitchMgr_o *pTVar2;
  TwitchMgr_NoArgsEvent_o *source;
  code *pcVar3;
  bool bVar4;
  System_Action_o *pSVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  
  if (DAT_18344287b == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&TwitchMgr_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Method_SettingsScreen_OnFontTypeChanged__);
    FUN_1802b54c0(&Method_SettingsScreen_OnInputTypeChanged__);
    FUN_1802b54c0(&Method_SettingsScreen_OnLanguageChanged__);
    FUN_1802b54c0(&Method_SettingsScreen_OnResolutionChanged__);
    FUN_1802b54c0(&Method_SettingsScreen_OnTwitchAuthenticated__);
    FUN_1802b54c0(&TwitchMgr_TypeInfo);
    DAT_18344287b = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar8 = PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged;
  pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar5,(Il2CppObject *)__this,(intptr_t)Method_SettingsScreen_OnFontTypeChanged__,
             (MethodInfo *)0x0);
  pDVar6 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Remove
                     ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar5,(MethodInfo *)0x0);
  pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
  if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar7 = pDVar8;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged = pDVar7;
    pDVar7 = pDVar8;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged);
  pDVar6 = PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged;
  pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar5,(Il2CppObject *)__this,(intptr_t)Method_SettingsScreen_OnLanguageChanged__,
             (MethodInfo *)0x0);
  pDVar6 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Remove
                     ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar5,(MethodInfo *)0x0);
  if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar7 = pDVar8;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged = pDVar7;
    pDVar7 = pDVar8;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged);
  pDVar6 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
  pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar5,(Il2CppObject *)__this,(intptr_t)Method_SettingsScreen_OnResolutionChanged__,
             (MethodInfo *)0x0);
  pDVar6 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Remove
                     ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar5,(MethodInfo *)0x0);
  if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar7 = pDVar8;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar7;
    pDVar7 = pDVar8;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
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
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pIVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar1 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar1 == (InputMgr_o *)0x0) goto LAB_18057e3b0;
    pDVar6 = (pIVar1->fields).OnInputTypeChanged;
    pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar5,(Il2CppObject *)__this,(intptr_t)Method_SettingsScreen_OnInputTypeChanged__,
               (MethodInfo *)0x0);
    pDVar6 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Remove
                       ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar5,(MethodInfo *)0x0);
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pIVar1->fields).OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar7 = pDVar8;
      if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar7 = pDVar6;
      }
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar6);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      (pIVar1->fields).OnInputTypeChanged = pDVar7;
      pDVar7 = pDVar8;
      if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar7 = pDVar6;
      }
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pIVar1->fields).OnInputTypeChanged);
  }
  if (*(int *)&(TwitchMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(TwitchMgr_TypeInfo);
  }
  pTVar2 = TwitchMgr_TypeInfo->static_fields->I;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pTVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    if (*(int *)&(TwitchMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(TwitchMgr_TypeInfo);
    }
    pTVar2 = TwitchMgr_TypeInfo->static_fields->I;
    if (pTVar2 == (TwitchMgr_o *)0x0) {
LAB_18057e3b0:
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    source = (pTVar2->fields).OnAuthChanged;
    pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(TwitchMgr_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar5,(Il2CppObject *)__this,(intptr_t)Method_SettingsScreen_OnTwitchAuthenticated__
               ,(MethodInfo *)0x0);
    pDVar6 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)pSVar5,(MethodInfo *)0x0);
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pTVar2->fields).OnAuthChanged = (TwitchMgr_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar7 = pDVar8;
      if ((TwitchMgr_NoArgsEvent_c *)pDVar6->klass == TwitchMgr_NoArgsEvent_TypeInfo) {
        pDVar7 = pDVar6;
      }
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar6);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      (pTVar2->fields).OnAuthChanged = (TwitchMgr_NoArgsEvent_o *)pDVar7;
      if ((TwitchMgr_NoArgsEvent_c *)pDVar6->klass == TwitchMgr_NoArgsEvent_TypeInfo) {
        pDVar8 = pDVar6;
      }
      if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar6);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pTVar2->fields).OnAuthChanged,pDVar8);
  }
  return;
}

/* ==================== SettingsScreen :: public void Init() { } | RVA 0x57D2E0 | VA 0x18057D2E0 | Ghidra 函数: SettingsScreen$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsScreen__Init(SettingsScreen_o *__this,MethodInfo *method)

{
  CoolButton_array *pCVar1;
  TwitchMgr_o *pTVar2;
  code *pcVar3;
  UnityEngine_Vector2_o value;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_UI_GridLayoutGroup_o *__this_01;
  float fVar4;
  
  if (DAT_18344287c == '\0') {
    FUN_1802b54c0(&TwitchMgr_TypeInfo);
    DAT_18344287c = '\x01';
  }
  SettingsScreen__SetFilter(__this,0,(MethodInfo *)0x0);
  if (DAT_18344288a == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_18344288a = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (0.75 <= PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio) {
    __this_01 = (__this->fields).LanguageGrid;
    if (__this_01 == (UnityEngine_UI_GridLayoutGroup_o *)0x0) goto LAB_18057d450;
    fVar4 = 190.0;
  }
  else {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    __this_01 = (__this->fields).LanguageGrid;
    if (0.625 <= PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio) {
      if (__this_01 == (UnityEngine_UI_GridLayoutGroup_o *)0x0) goto LAB_18057d450;
      fVar4 = 210.0;
    }
    else {
      if (__this_01 == (UnityEngine_UI_GridLayoutGroup_o *)0x0) goto LAB_18057d450;
      fVar4 = 270.0;
    }
  }
  value.fields.y = 30.0;
  value.fields.x = fVar4;
  UnityEngine_UI_GridLayoutGroup__set_cellSize(__this_01,value,(MethodInfo *)0x0);
  pCVar1 = (__this->fields).FilterBtns;
  if (pCVar1 != (CoolButton_array *)0x0) {
    if (*(uint *)&pCVar1->max_length < 4) {
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    if (pCVar1->m_Items[3] != (CoolButton_o *)0x0) {
      __this_00 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pCVar1->m_Items[3],(MethodInfo *)0x0);
      if (*(int *)&(TwitchMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pTVar2 = TwitchMgr_TypeInfo->static_fields->I;
      if ((pTVar2 != (TwitchMgr_o *)0x0) && (__this_00 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(__this_00,(pTVar2->fields).IsAuthed,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_18057d450:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== SettingsScreen :: private void MyUpdate() { } | RVA 0x57D4C0 | VA 0x18057D4C0 | Ghidra 函数: SettingsScreen$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsScreen__MyUpdate(SettingsScreen_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined auVar3 [16];
  undefined auVar4 [16];
  SettingsRemapItem_o *pSVar5;
  InputMgr_o *pIVar6;
  CoolButton_array *pCVar7;
  SettingsItem_o *pSVar8;
  Rewired_ReInput_ControllerHelper_PollingHelper_o *pRVar9;
  code *pcVar10;
  undefined auVar11 [16];
  undefined auVar12 [16];
  bool bVar13;
  int32_t iVar14;
  int32_t iVar15;
  Rewired_ReInput_ControllerHelper_o *pRVar16;
  Rewired_ControllerPollingInfo_o *pRVar17;
  System_String_o *pSVar18;
  System_String_array *values;
  System_String_o *pSVar19;
  float fVar20;
  char cVar21;
  undefined uVar22;
  undefined uVar23;
  undefined uVar24;
  undefined uVar25;
  undefined uVar26;
  undefined uVar27;
  undefined uVar28;
  undefined uVar29;
  undefined uVar30;
  undefined uVar31;
  undefined uVar32;
  undefined uVar33;
  undefined uVar34;
  undefined uVar35;
  undefined uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  int32_t iVar43;
  int32_t iVar44;
  int32_t iVar45;
  System_Enum_o SStack_a8;
  int32_t iStack_98;
  undefined auStack_88 [2];
  undefined uStack_86;
  undefined uStack_85;
  undefined uStack_84;
  undefined uStack_83;
  undefined uStack_82;
  undefined uStack_81;
  undefined uStack_80;
  undefined uStack_7f;
  undefined uStack_7e;
  undefined uStack_7d;
  undefined uStack_7c;
  undefined uStack_7b;
  undefined uStack_7a;
  undefined uStack_79;
  undefined auStack_78 [16];
  undefined auStack_68 [16];
  undefined8 uStack_58;
  
  if (DAT_18344287d == '\0') {
    FUN_1802b54c0(&ControllerBtn_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&KeyboardBtn_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_6569);
    FUN_1802b54c0(&StringLiteral_6576);
    FUN_1802b54c0(&StringLiteral_9648);
    FUN_1802b54c0(&StringLiteral_10152);
    FUN_1802b54c0(&StringLiteral_6590);
    FUN_1802b54c0(&StringLiteral_5037);
    DAT_18344287d = '\x01';
  }
  pSVar5 = (__this->fields)._selectedRemapItem;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar13 = UnityEngine_Object__op_Equality
                     ((UnityEngine_Object_o *)pSVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar13) {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar6 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar6 == (InputMgr_o *)0x0) goto LAB_18057dd0b;
    bVar13 = InputMgr__IsBtnDown(pIVar6,1,(MethodInfo *)0x0);
    if ((bVar13) && (0 < (__this->fields).CurFilter)) {
      SettingsScreen__SetFilter(__this,(__this->fields).CurFilter + -1,(MethodInfo *)0x0);
    }
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar6 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar6 == (InputMgr_o *)0x0) goto LAB_18057dd0b;
    bVar13 = InputMgr__IsBtnDown(pIVar6,3,(MethodInfo *)0x0);
    if (bVar13) {
      pCVar7 = (__this->fields).FilterBtns;
      if (pCVar7 == (CoolButton_array *)0x0) goto LAB_18057dd0b;
      if (*(uint *)&pCVar7->max_length < 4) {
        FUN_1802b5700();
        pcVar10 = (code *)swi(3);
        (*pcVar10)();
        return;
      }
      if (pCVar7->m_Items[3] == (CoolButton_o *)0x0) goto LAB_18057dd0b;
      bVar13 = UnityEngine_Behaviour__get_isActiveAndEnabled
                         ((UnityEngine_Behaviour_o *)pCVar7->m_Items[3],(MethodInfo *)0x0);
      if (((bVar13) && ((__this->fields).CurFilter < 3)) || ((__this->fields).CurFilter < 2)) {
        SettingsScreen__SetFilter(__this,(__this->fields).CurFilter + 1,(MethodInfo *)0x0);
      }
    }
  }
  pSVar5 = (__this->fields)._selectedRemapItem;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar13 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pSVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar13) {
    fVar20 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (0.1 < fVar20 - (__this->fields)._remapSelectTime) {
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar6 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar6 == (InputMgr_o *)0x0) goto LAB_18057dd0b;
      if ((pIVar6->fields).LastControlType == 0) {
        if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pRVar16 = Rewired_ReInput__get_controllers((MethodInfo *)0x0);
        if ((pRVar16 == (Rewired_ReInput_ControllerHelper_o *)0x0) ||
           (pRVar9 = (pRVar16->fields).polling,
           pRVar9 == (Rewired_ReInput_ControllerHelper_PollingHelper_o *)0x0)) {
LAB_18057dd0b:
          FUN_1802b5710();
          pcVar10 = (code *)swi(3);
          (*pcVar10)();
          return;
        }
        pRVar17 = Rewired_ReInput_ControllerHelper_PollingHelper__PollAllControllersOfTypeForFirstElementDown
                            ((Rewired_ControllerPollingInfo_o *)auStack_88,pRVar9,0,
                             (MethodInfo *)0x0);
        cVar21 = (pRVar17->fields).eiGQYPVInyqgnWCPuNpihcUjudnA;
        uVar22 = (pRVar17->fields).field_0x1;
        uVar23 = (pRVar17->fields).field_0x2;
        uVar24 = (pRVar17->fields).field_0x3;
        uVar25 = *(undefined *)&(pRVar17->fields).YIDsdUqHLiAuaeNKjLyRTrQjxlkc;
        uVar26 = *(undefined *)((longlong)&(pRVar17->fields).YIDsdUqHLiAuaeNKjLyRTrQjxlkc + 1);
        uVar27 = *(undefined *)((longlong)&(pRVar17->fields).YIDsdUqHLiAuaeNKjLyRTrQjxlkc + 2);
        uVar28 = *(undefined *)((longlong)&(pRVar17->fields).YIDsdUqHLiAuaeNKjLyRTrQjxlkc + 3);
        uVar29 = *(undefined *)&(pRVar17->fields).ySFohZxOKPCJcMPkXAbwjwXIgsKBA;
        uVar30 = *(undefined *)((longlong)&(pRVar17->fields).ySFohZxOKPCJcMPkXAbwjwXIgsKBA + 1);
        uVar31 = *(undefined *)((longlong)&(pRVar17->fields).ySFohZxOKPCJcMPkXAbwjwXIgsKBA + 2);
        uVar32 = *(undefined *)((longlong)&(pRVar17->fields).ySFohZxOKPCJcMPkXAbwjwXIgsKBA + 3);
        uVar33 = (pRVar17->fields).field_0xc;
        uVar34 = (pRVar17->fields).field_0xd;
        uVar35 = (pRVar17->fields).field_0xe;
        uVar36 = (pRVar17->fields).field_0xf;
        uVar41 = *(undefined4 *)&(pRVar17->fields).kDvqzdyheSskJPQnmoMrVkxwISlH;
        uVar42 = *(undefined4 *)((longlong)&(pRVar17->fields).kDvqzdyheSskJPQnmoMrVkxwISlH + 4);
        iVar15 = (pRVar17->fields).FzAhPmrrRsTdylPAdvLJbudrbZCt;
        iVar43 = (pRVar17->fields).mUhhLjGnIOgALxkVGCfAKXrVuhIf;
        auVar4._0_4_ = (pRVar17->fields).aXSaXznaLCMaUPllSpcbILmoYPYR;
        auVar4._4_4_ = (pRVar17->fields).rhXYjqhzAkUYwpOAzSnyzfkwiiSZ;
        auVar4._8_8_ = (pRVar17->fields).jbMsjfqvueqqYtXRzSoSkvbEzSEj;
        uVar37 = auVar4._0_4_;
        uVar38 = auVar4._4_4_;
        uVar39 = auVar4._8_4_;
        uVar40 = auVar4._12_4_;
        uVar1._0_4_ = (pRVar17->fields).NBtvAMLVODdLdoTGOoxiEyopKabl;
        uVar1._4_4_ = (pRVar17->fields).tbSjAlDdCboNYVMQekWPdppFnXErA;
        iVar44 = (int32_t)uVar1;
        iVar45 = (int32_t)((ulonglong)uVar1 >> 0x20);
        if ((bool)cVar21 == false) {
          if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pRVar16 = Rewired_ReInput__get_controllers((MethodInfo *)0x0);
          if ((pRVar16 != (Rewired_ReInput_ControllerHelper_o *)0x0) &&
             (pRVar9 = (pRVar16->fields).polling,
             pRVar9 != (Rewired_ReInput_ControllerHelper_PollingHelper_o *)0x0)) {
            pRVar17 = Rewired_ReInput_ControllerHelper_PollingHelper__PollAllControllersOfTypeForFirstElementDown
                                ((Rewired_ControllerPollingInfo_o *)auStack_88,pRVar9,1,
                                 (MethodInfo *)0x0);
            bVar13 = (pRVar17->fields).eiGQYPVInyqgnWCPuNpihcUjudnA;
            uVar22 = (pRVar17->fields).field_0x1;
            uVar23 = (pRVar17->fields).field_0x2;
            uVar24 = (pRVar17->fields).field_0x3;
            uVar25 = *(undefined *)&(pRVar17->fields).YIDsdUqHLiAuaeNKjLyRTrQjxlkc;
            uVar26 = *(undefined *)((longlong)&(pRVar17->fields).YIDsdUqHLiAuaeNKjLyRTrQjxlkc + 1);
            uVar27 = *(undefined *)((longlong)&(pRVar17->fields).YIDsdUqHLiAuaeNKjLyRTrQjxlkc + 2);
            uVar28 = *(undefined *)((longlong)&(pRVar17->fields).YIDsdUqHLiAuaeNKjLyRTrQjxlkc + 3);
            uVar29 = *(undefined *)&(pRVar17->fields).ySFohZxOKPCJcMPkXAbwjwXIgsKBA;
            uVar30 = *(undefined *)((longlong)&(pRVar17->fields).ySFohZxOKPCJcMPkXAbwjwXIgsKBA + 1);
            uVar31 = *(undefined *)((longlong)&(pRVar17->fields).ySFohZxOKPCJcMPkXAbwjwXIgsKBA + 2);
            uVar32 = *(undefined *)((longlong)&(pRVar17->fields).ySFohZxOKPCJcMPkXAbwjwXIgsKBA + 3);
            uVar33 = (pRVar17->fields).field_0xc;
            uVar34 = (pRVar17->fields).field_0xd;
            uVar35 = (pRVar17->fields).field_0xe;
            uVar36 = (pRVar17->fields).field_0xf;
            auVar11._0_8_ = (pRVar17->fields).kDvqzdyheSskJPQnmoMrVkxwISlH;
            auVar11._8_4_ = (pRVar17->fields).FzAhPmrrRsTdylPAdvLJbudrbZCt;
            auVar11._12_4_ = (pRVar17->fields).mUhhLjGnIOgALxkVGCfAKXrVuhIf;
            pSVar18 = (pRVar17->fields).jbMsjfqvueqqYtXRzSoSkvbEzSEj;
            auVar12._0_4_ = (pRVar17->fields).aXSaXznaLCMaUPllSpcbILmoYPYR;
            auVar12._4_4_ = (pRVar17->fields).rhXYjqhzAkUYwpOAzSnyzfkwiiSZ;
            auVar12._8_8_ = (pRVar17->fields).jbMsjfqvueqqYtXRzSoSkvbEzSEj;
            uVar2._0_4_ = (pRVar17->fields).NBtvAMLVODdLdoTGOoxiEyopKabl;
            uVar2._4_4_ = (pRVar17->fields).tbSjAlDdCboNYVMQekWPdppFnXErA;
            if (bVar13 == false) {
              return;
            }
            if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(InputMgr_TypeInfo);
            }
            pIVar6 = InputMgr_TypeInfo->static_fields->I;
            if (pIVar6 != (InputMgr_o *)0x0) {
              iVar15 = InputMgr__GetKeyboardBtnFromName(pIVar6,pSVar18,(MethodInfo *)0x0);
              values = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
              if (values != (System_String_array *)0x0) {
                if (*(int *)&values->max_length != 0) {
                  values->m_Items[0] = StringLiteral_6590;
                  thunk_FUN_180331db0(values->m_Items);
                  SStack_a8.klass = (System_Enum_c *)KeyboardBtn_TypeInfo;
                  SStack_a8.monitor = (void *)0xffffffffffffffff;
                  iStack_98 = iVar15;
                  pSVar19 = System_Enum__ToString(&SStack_a8,(MethodInfo *)0x0);
                  if (1 < *(uint *)&values->max_length) {
                    values->m_Items[1] = pSVar19;
                    thunk_FUN_180331db0(values->m_Items + 1,pSVar19);
                    if (2 < *(uint *)&values->max_length) {
                      values->m_Items[2] = StringLiteral_9648;
                      thunk_FUN_180331db0(values->m_Items + 2);
                      if (3 < *(uint *)&values->max_length) {
                        values->m_Items[3] = pSVar18;
                        thunk_FUN_180331db0(values->m_Items + 3,pSVar18);
                        if (4 < *(uint *)&values->max_length) {
                          values->m_Items[4] = StringLiteral_10152;
                          thunk_FUN_180331db0(values->m_Items + 4);
                          pSVar18 = System_String__Concat(values,(MethodInfo *)0x0);
                          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init();
                          }
                          UnityEngine_Debug__Log((Il2CppObject *)pSVar18,(MethodInfo *)0x0);
                          if (iVar15 == 0x35) {
                            return;
                          }
                          auStack_88[0] = bVar13;
                          auStack_88[1] = uVar22;
                          uStack_86 = uVar23;
                          uStack_85 = uVar24;
                          uStack_84 = uVar25;
                          uStack_83 = uVar26;
                          uStack_82 = uVar27;
                          uStack_81 = uVar28;
                          uStack_80 = uVar29;
                          uStack_7f = uVar30;
                          uStack_7e = uVar31;
                          uStack_7d = uVar32;
                          uStack_7c = uVar33;
                          uStack_7b = uVar34;
                          uStack_7a = uVar35;
                          uStack_79 = uVar36;
                          auStack_78 = auVar11;
                          auStack_68 = auVar12;
                          uStack_58 = uVar2;
                          SettingsScreen__SelectBtnForRemap
                                    (__this,(Rewired_ControllerPollingInfo_o *)auStack_88,
                                     (MethodInfo *)0x0);
                          return;
                        }
                      }
                    }
                  }
                }
                FUN_1802b5700();
                pcVar10 = (code *)swi(3);
                (*pcVar10)();
                return;
              }
            }
            FUN_1802b5710();
            pcVar10 = (code *)swi(3);
            (*pcVar10)();
            return;
          }
          goto LAB_18057dd0b;
        }
        if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(InputMgr_TypeInfo);
        }
        pIVar6 = InputMgr_TypeInfo->static_fields->I;
        if (pIVar6 == (InputMgr_o *)0x0) {
          FUN_1802b5710();
          pcVar10 = (code *)swi(3);
          (*pcVar10)();
          return;
        }
        iVar14 = InputMgr__GetKeyboardBtnFromName(pIVar6,auVar4._8_8_,(MethodInfo *)0x0);
        SStack_a8.klass = (System_Enum_c *)KeyboardBtn_TypeInfo;
        SStack_a8.monitor = (void *)0xffffffffffffffff;
        iStack_98 = iVar14;
        pSVar18 = System_Enum__ToString(&SStack_a8,(MethodInfo *)0x0);
        pSVar18 = System_String__Concat(StringLiteral_6576,pSVar18,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Debug__Log((Il2CppObject *)pSVar18,(MethodInfo *)0x0);
        if (iVar14 == 0x35) {
          return;
        }
      }
      else {
        if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pRVar16 = Rewired_ReInput__get_controllers((MethodInfo *)0x0);
        if ((pRVar16 == (Rewired_ReInput_ControllerHelper_o *)0x0) ||
           (pRVar9 = (pRVar16->fields).polling,
           pRVar9 == (Rewired_ReInput_ControllerHelper_PollingHelper_o *)0x0)) goto LAB_18057dd0b;
        pRVar17 = Rewired_ReInput_ControllerHelper_PollingHelper__PollAllControllersOfTypeForFirstElementDown
                            ((Rewired_ControllerPollingInfo_o *)auStack_88,pRVar9,2,
                             (MethodInfo *)0x0);
        cVar21 = (pRVar17->fields).eiGQYPVInyqgnWCPuNpihcUjudnA;
        uVar22 = (pRVar17->fields).field_0x1;
        uVar23 = (pRVar17->fields).field_0x2;
        uVar24 = (pRVar17->fields).field_0x3;
        uVar25 = *(undefined *)&(pRVar17->fields).YIDsdUqHLiAuaeNKjLyRTrQjxlkc;
        uVar26 = *(undefined *)((longlong)&(pRVar17->fields).YIDsdUqHLiAuaeNKjLyRTrQjxlkc + 1);
        uVar27 = *(undefined *)((longlong)&(pRVar17->fields).YIDsdUqHLiAuaeNKjLyRTrQjxlkc + 2);
        uVar28 = *(undefined *)((longlong)&(pRVar17->fields).YIDsdUqHLiAuaeNKjLyRTrQjxlkc + 3);
        uVar29 = *(undefined *)&(pRVar17->fields).ySFohZxOKPCJcMPkXAbwjwXIgsKBA;
        uVar30 = *(undefined *)((longlong)&(pRVar17->fields).ySFohZxOKPCJcMPkXAbwjwXIgsKBA + 1);
        uVar31 = *(undefined *)((longlong)&(pRVar17->fields).ySFohZxOKPCJcMPkXAbwjwXIgsKBA + 2);
        uVar32 = *(undefined *)((longlong)&(pRVar17->fields).ySFohZxOKPCJcMPkXAbwjwXIgsKBA + 3);
        uVar33 = (pRVar17->fields).field_0xc;
        uVar34 = (pRVar17->fields).field_0xd;
        uVar35 = (pRVar17->fields).field_0xe;
        uVar36 = (pRVar17->fields).field_0xf;
        uVar41 = *(undefined4 *)&(pRVar17->fields).kDvqzdyheSskJPQnmoMrVkxwISlH;
        uVar42 = *(undefined4 *)((longlong)&(pRVar17->fields).kDvqzdyheSskJPQnmoMrVkxwISlH + 4);
        iVar15 = (pRVar17->fields).FzAhPmrrRsTdylPAdvLJbudrbZCt;
        iVar43 = (pRVar17->fields).mUhhLjGnIOgALxkVGCfAKXrVuhIf;
        auStack_78._0_8_ = (pRVar17->fields).kDvqzdyheSskJPQnmoMrVkxwISlH;
        auStack_78._8_4_ = (pRVar17->fields).FzAhPmrrRsTdylPAdvLJbudrbZCt;
        auStack_78._12_4_ = (pRVar17->fields).mUhhLjGnIOgALxkVGCfAKXrVuhIf;
        auVar3._0_4_ = (pRVar17->fields).aXSaXznaLCMaUPllSpcbILmoYPYR;
        auVar3._4_4_ = (pRVar17->fields).rhXYjqhzAkUYwpOAzSnyzfkwiiSZ;
        auVar3._8_8_ = (pRVar17->fields).jbMsjfqvueqqYtXRzSoSkvbEzSEj;
        uVar37 = auVar3._0_4_;
        uVar38 = auVar3._4_4_;
        uVar39 = auVar3._8_4_;
        uVar40 = auVar3._12_4_;
        uStack_58._0_4_ = (pRVar17->fields).NBtvAMLVODdLdoTGOoxiEyopKabl;
        uStack_58._4_4_ = (pRVar17->fields).tbSjAlDdCboNYVMQekWPdppFnXErA;
        iVar44 = (int32_t)uStack_58;
        iVar45 = SUB84(uStack_58,4);
        if ((bool)cVar21 == false) {
          return;
        }
        if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(InputMgr_TypeInfo);
        }
        pIVar6 = InputMgr_TypeInfo->static_fields->I;
        if (pIVar6 == (InputMgr_o *)0x0) {
          FUN_1802b5710();
          pcVar10 = (code *)swi(3);
          (*pcVar10)();
          return;
        }
        auStack_88[0] = cVar21;
        auStack_88[1] = uVar22;
        uStack_86 = uVar23;
        uStack_85 = uVar24;
        uStack_84 = uVar25;
        uStack_83 = uVar26;
        uStack_82 = uVar27;
        uStack_81 = uVar28;
        uStack_80 = uVar29;
        uStack_7f = uVar30;
        uStack_7e = uVar31;
        uStack_7d = uVar32;
        uStack_7c = uVar33;
        uStack_7b = uVar34;
        uStack_7a = uVar35;
        uStack_79 = uVar36;
        auStack_68 = auVar3;
        iVar14 = InputMgr__GetBtnFromPollingInfo
                           (pIVar6,(Rewired_ControllerPollingInfo_o *)auStack_88,(MethodInfo *)0x0);
        SStack_a8.klass = (System_Enum_c *)ControllerBtn_TypeInfo;
        SStack_a8.monitor = (void *)0xffffffffffffffff;
        iStack_98 = iVar14;
        pSVar18 = System_Enum__ToString(&SStack_a8,(MethodInfo *)0x0);
        pSVar18 = System_String__Concat
                            (StringLiteral_6569,pSVar18,StringLiteral_5037,auVar3._8_8_,
                             (MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Debug__Log((Il2CppObject *)pSVar18,(MethodInfo *)0x0);
        if (iVar14 - 0xcU < 2) {
          return;
        }
        if (iVar14 == 0x18) {
          return;
        }
        if (iVar14 == 7) {
          if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(InputMgr_TypeInfo);
          }
          pIVar6 = InputMgr_TypeInfo->static_fields->I;
          if (pIVar6 == (InputMgr_o *)0x0) goto LAB_18057dd0b;
          InputMgr__ConsumeInputB(pIVar6,(MethodInfo *)0x0);
        }
      }
      auStack_78._4_4_ = uVar42;
      auStack_78._0_4_ = uVar41;
      auStack_78._8_4_ = iVar15;
      auStack_78._12_4_ = iVar43;
      auStack_68._4_4_ = uVar38;
      auStack_68._0_4_ = uVar37;
      auStack_68._8_4_ = uVar39;
      auStack_68._12_4_ = uVar40;
      uStack_58._4_4_ = iVar45;
      uStack_58._0_4_ = iVar44;
      auStack_88[0] = cVar21;
      auStack_88[1] = uVar22;
      uStack_86 = uVar23;
      uStack_85 = uVar24;
      uStack_84 = uVar25;
      uStack_83 = uVar26;
      uStack_82 = uVar27;
      uStack_81 = uVar28;
      uStack_80 = uVar29;
      uStack_7f = uVar30;
      uStack_7e = uVar31;
      uStack_7d = uVar32;
      uStack_7c = uVar33;
      uStack_7b = uVar34;
      uStack_7a = uVar35;
      uStack_79 = uVar36;
      SettingsScreen__SelectBtnForRemap
                (__this,(Rewired_ControllerPollingInfo_o *)auStack_88,(MethodInfo *)0x0);
    }
  }
  else {
    pSVar8 = (__this->fields)._selectedSettingsItem;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar13 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pSVar8,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar13) {
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar6 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar6 != (InputMgr_o *)0x0) {
        bVar13 = InputMgr__IsBtnDown(pIVar6,9,(MethodInfo *)0x0);
        if (bVar13) {
          pSVar8 = (__this->fields)._selectedSettingsItem;
          if (pSVar8 == (SettingsItem_o *)0x0) goto LAB_18057dd0b;
          SettingsItem__OnRightClicked(pSVar8,(MethodInfo *)0x0);
        }
        if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(InputMgr_TypeInfo);
        }
        pIVar6 = InputMgr_TypeInfo->static_fields->I;
        if (pIVar6 != (InputMgr_o *)0x0) {
          bVar13 = InputMgr__IsBtnDown(pIVar6,0xb,(MethodInfo *)0x0);
          if (!bVar13) {
            return;
          }
          pSVar8 = (__this->fields)._selectedSettingsItem;
          if (pSVar8 != (SettingsItem_o *)0x0) {
            SettingsItem__OnLeftClicked(pSVar8,(MethodInfo *)0x0);
            return;
          }
        }
      }
      goto LAB_18057dd0b;
    }
  }
  return;
}

/* ==================== SettingsScreen :: public void CancelCurRemap() { } | RVA 0x57CF80 | VA 0x18057CF80 | Ghidra 函数: SettingsScreen$$CancelCurRemap ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsScreen__CancelCurRemap(SettingsScreen_o *__this,MethodInfo *method)

{
  SettingsRemapItem_o *pSVar1;
  CoolButton_o *pCVar2;
  InputMgr_o *pIVar3;
  code *pcVar4;
  bool bVar5;
  
  if (DAT_18344287e == '\0') {
    FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344287e = '\x01';
  }
  pSVar1 = (__this->fields)._selectedRemapItem;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pSVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar5) {
    return;
  }
  pSVar1 = (__this->fields)._selectedRemapItem;
  if (pSVar1 != (SettingsRemapItem_o *)0x0) {
    if (DAT_183442878 == '\0') {
      FUN_1802b54c0(&InputMgr_TypeInfo);
      FUN_1802b54c0(&StringLiteral_4485);
      DAT_183442878 = '\x01';
    }
    SettingsRemapItem__Init
              (pSVar1,(pSVar1->fields).TgtAction,(pSVar1->fields).AxisContribution,(MethodInfo *)0x0
              );
    if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_183442323 == '\0') {
      FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
      DAT_183442323 = '\x01';
    }
    if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    CoolButtonEventMgr_TypeInfo->static_fields->AreBtnsEnabled = true;
    pSVar1 = (__this->fields)._selectedRemapItem;
    if ((pSVar1 != (SettingsRemapItem_o *)0x0) &&
       (pCVar2 = (pSVar1->fields).Btn, pCVar2 != (CoolButton_o *)0x0)) {
      (*(pCVar2->klass->vtable)._15_Select.methodPtr)
                (pCVar2,4,(pCVar2->klass->vtable)._15_Select.method);
      (__this->fields)._selectedRemapItem = (SettingsRemapItem_o *)0x0;
      thunk_FUN_180331db0(&(__this->fields)._selectedRemapItem);
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar3 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar3 != (InputMgr_o *)0x0) {
        UnityEngine_Cursor__set_visible((pIVar3->fields).LastControlType == 0,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== SettingsScreen :: private void SelectBtnForRemap(ControllerPollingInfo pollInfo) { } | RVA 0x57EAC0 | VA 0x18057EAC0 | Ghidra 函数: SettingsScreen$$SelectBtnForRemap ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsScreen__SelectBtnForRemap
               (SettingsScreen_o *__this,Rewired_ControllerPollingInfo_o *pollInfo,
               MethodInfo *method)

{
  SettingsRemapItem_o *pSVar1;
  InputMgr_o *__this_00;
  code *pcVar2;
  undefined auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  int32_t iStack_30;
  int32_t iStack_2c;
  int32_t iStack_28;
  int32_t iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  
  if (DAT_18344287f == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_18344287f = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pSVar1 = (__this->fields)._selectedRemapItem;
  if ((pSVar1 != (SettingsRemapItem_o *)0x0) &&
     (__this_00 = InputMgr_TypeInfo->static_fields->I, __this_00 != (InputMgr_o *)0x0)) {
    auStack_48[0] = (pollInfo->fields).eiGQYPVInyqgnWCPuNpihcUjudnA;
    auStack_48._1_3_ = *(undefined3 *)&(pollInfo->fields).field_0x1;
    auStack_48._4_4_ = (pollInfo->fields).YIDsdUqHLiAuaeNKjLyRTrQjxlkc;
    auStack_48._8_4_ = (pollInfo->fields).ySFohZxOKPCJcMPkXAbwjwXIgsKBA;
    auStack_48._12_4_ = *(undefined4 *)&(pollInfo->fields).field_0xc;
    uStack_38 = *(undefined4 *)&(pollInfo->fields).kDvqzdyheSskJPQnmoMrVkxwISlH;
    uStack_34 = *(undefined4 *)((longlong)&(pollInfo->fields).kDvqzdyheSskJPQnmoMrVkxwISlH + 4);
    iStack_30 = (pollInfo->fields).FzAhPmrrRsTdylPAdvLJbudrbZCt;
    iStack_2c = (pollInfo->fields).mUhhLjGnIOgALxkVGCfAKXrVuhIf;
    iStack_28 = (pollInfo->fields).aXSaXznaLCMaUPllSpcbILmoYPYR;
    iStack_24 = (pollInfo->fields).rhXYjqhzAkUYwpOAzSnyzfkwiiSZ;
    uStack_20 = *(undefined4 *)&(pollInfo->fields).jbMsjfqvueqqYtXRzSoSkvbEzSEj;
    uStack_1c = *(undefined4 *)((longlong)&(pollInfo->fields).jbMsjfqvueqqYtXRzSoSkvbEzSEj + 4);
    uStack_18._0_4_ = (pollInfo->fields).NBtvAMLVODdLdoTGOoxiEyopKabl;
    uStack_18._4_4_ = (pollInfo->fields).tbSjAlDdCboNYVMQekWPdppFnXErA;
    InputMgr__AssignBtnToAction
              (__this_00,(__this->fields)._selectedRemapIdx + -1,(pSVar1->fields).TgtAction,
               (pSVar1->fields).AxisContribution,(Rewired_ControllerPollingInfo_o *)auStack_48,
               (MethodInfo *)0x0);
    SettingsScreen__CancelCurRemap(__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== SettingsScreen :: private void OnGrpEntered(CoolButton btn) { } | RVA 0x57E410 | VA 0x18057E410 | Ghidra 函数: SettingsScreen$$OnGrpEntered ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsScreen__OnGrpEntered(SettingsScreen_o *__this,CoolButton_o *btn,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  SettingsItem_o *x;
  
  if (DAT_183442880 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<SettingsItem>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442880 = '\x01';
  }
  if (btn != (CoolButton_o *)0x0) {
    x = (SettingsItem_o *)
        UnityEngine_Component__GetComponent<object>
                  ((UnityEngine_Component_o *)btn,
                   (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<SettingsItem>__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar2) {
      (__this->fields)._selectedSettingsItem = x;
      thunk_FUN_180331db0(&(__this->fields)._selectedSettingsItem,x);
    }
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== SettingsScreen :: private void OnGrpNav(CoolButton prevBtn, CoolButton newBtn) { } | RVA 0x57E4B0 | VA 0x18057E4B0 | Ghidra 函数: SettingsScreen$$OnGrpNav ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsScreen__OnGrpNav
               (SettingsScreen_o *__this,CoolButton_o *prevBtn,CoolButton_o *newBtn,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  SettingsItem_o *x;
  
  if (DAT_183442880 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<SettingsItem>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442880 = '\x01';
  }
  if (newBtn != (CoolButton_o *)0x0) {
    x = (SettingsItem_o *)
        UnityEngine_Component__GetComponent<object>
                  ((UnityEngine_Component_o *)newBtn,
                   (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<SettingsItem>__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar2) {
      (__this->fields)._selectedSettingsItem = x;
      thunk_FUN_180331db0(&(__this->fields)._selectedSettingsItem,x);
    }
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== SettingsScreen :: public void SetFilter(SettingsFilter filt) { } | RVA 0x57ECD0 | VA 0x18057ECD0 | Ghidra 函数: SettingsScreen$$SetFilter ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsScreen__SetFilter(SettingsScreen_o *__this,int32_t filt,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  AudioMgr_o *__this_00;
  CoolButton_o *__this_01;
  SerializedObjectPool_T__o *pSVar2;
  OptionType_array_array *pOVar3;
  OptionType_array *pOVar4;
  CoolButtonGroup_o *__this_02;
  CoolSelectableWrapper_o *pCVar5;
  code *pcVar6;
  CoolButton_array *pCVar7;
  UnityEngine_Transform_o *parent;
  SettingsItem_o *__this_03;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  int32_t *piVar11;
  
  if (DAT_183442881 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<SettingsItem>_DisableAll__);
    FUN_1802b54c0(&Method_SerializedObjectPool<SettingsItem>_Get__);
    FUN_1802b54c0(&SettingsScreen_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10578);
    DAT_183442881 = '\x01';
  }
  pUVar1 = (__this->fields).WrapperLanguages;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar1,false,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).WrapperRemap;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar1,false,(MethodInfo *)0x0);
      SettingsScreen__CancelCurRemap(__this,(MethodInfo *)0x0);
      SettingsScreen__SetRemapActive(__this,false,(MethodInfo *)0x0);
      uVar8 = 0;
      if ((__this->fields).CurFilter != filt) {
        (__this->fields).CurFilter = filt;
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        __this_00 = AudioMgr_TypeInfo->static_fields->I;
        if (__this_00 == (AudioMgr_o *)0x0) goto LAB_18057ef41;
        AudioMgr__PlayEvent(__this_00,StringLiteral_10578,(UnityEngine_Transform_o *)0x0,1.0,
                            (MethodInfo *)0x0);
      }
      pCVar7 = (__this->fields).FilterBtns;
      if (pCVar7 != (CoolButton_array *)0x0) {
        lVar10 = 0x20;
        uVar9 = uVar8;
        do {
          if (*(int *)&pCVar7->max_length <= (int)uVar9) {
            pSVar2 = (SerializedObjectPool_T__o *)(__this->fields).ItemPool;
            if (pSVar2 != (SerializedObjectPool_T__o *)0x0) {
              SerializedObjectPool<object>__DisableAll
                        (pSVar2,(MethodInfo_BEAB70 *)
                                Method_SerializedObjectPool<SettingsItem>_DisableAll__);
              if (*(int *)&(SettingsScreen_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(SettingsScreen_TypeInfo);
              }
              pOVar3 = SettingsScreen_TypeInfo->static_fields->OptionsByFilter;
              if (pOVar3 != (OptionType_array_array *)0x0) {
                if (*(uint *)&pOVar3->max_length <= (uint)filt) goto LAB_18057ef3b;
                pOVar4 = pOVar3->m_Items[filt];
                if (pOVar4 != (OptionType_array *)0x0) {
                  piVar11 = pOVar4->m_Items;
                  goto LAB_18057eea7;
                }
              }
            }
            break;
          }
          pCVar7 = (__this->fields).FilterBtns;
          if (pCVar7 == (CoolButton_array *)0x0) break;
          if (*(uint *)&pCVar7->max_length <= uVar9) goto LAB_18057ef3b;
          __this_01 = *(CoolButton_o **)((longlong)pCVar7->m_Items + lVar10 + -0x20);
          if (__this_01 == (CoolButton_o *)0x0) break;
          CoolButton__SetInteractable(__this_01,filt != uVar9,false,(MethodInfo *)0x0);
          pCVar7 = (__this->fields).FilterBtns;
          uVar9 = uVar9 + 1;
          lVar10 = lVar10 + 8;
        } while (pCVar7 != (CoolButton_array *)0x0);
      }
    }
  }
  goto LAB_18057ef41;
LAB_18057eea7:
  if (*(int *)&pOVar4->max_length <= (int)uVar8) goto LAB_18057ef00;
  __this_02 = (__this->fields).SettingsGrp;
  pSVar2 = (SerializedObjectPool_T__o *)(__this->fields).ItemPool;
  if ((__this_02 == (CoolButtonGroup_o *)0x0) ||
     (parent = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0),
     pSVar2 == (SerializedObjectPool_T__o *)0x0)) goto LAB_18057ef41;
  __this_03 = (SettingsItem_o *)
              SerializedObjectPool<object>__Get
                        (pSVar2,parent,
                         (MethodInfo_BEB120 *)Method_SerializedObjectPool<SettingsItem>_Get__);
  if (*(uint *)&pOVar4->max_length <= uVar8) {
LAB_18057ef3b:
    FUN_1802b5700();
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  if (__this_03 == (SettingsItem_o *)0x0) goto LAB_18057ef41;
  SettingsItem__Init(__this_03,__this,*piVar11,(MethodInfo *)0x0);
  uVar8 = uVar8 + 1;
  piVar11 = piVar11 + 1;
  goto LAB_18057eea7;
LAB_18057ef00:
  pCVar5 = (__this->fields).SettingsWrapper;
  if (pCVar5 != (CoolSelectableWrapper_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018057ef38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pCVar5->klass->vtable)._15_Select.methodPtr)
              (pCVar5,4,(pCVar5->klass->vtable)._15_Select.method);
    return;
  }
LAB_18057ef41:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== SettingsScreen :: public SettingsItem GetItem(OptionType opt) { } | RVA 0x57D140 | VA 0x18057D140 | Ghidra 函数: SettingsScreen$$GetItem ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SettingsItem_o * SettingsScreen__GetItem(SettingsScreen_o *__this,int32_t opt,MethodInfo *method)

{
  SerializedObjectPool_SettingsItem__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  Il2CppObject *pIVar4;
  SettingsItem_o *pSVar5;
  int i;
  
  if (DAT_183442882 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<SettingsItem>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<SettingsItem>_get_Item__);
    DAT_183442882 = '\x01';
  }
  pSVar1 = (__this->fields).ItemPool;
  i = 0;
  do {
    if (pSVar1 == (SerializedObjectPool_SettingsItem__o *)0x0) {
LAB_18057d1fc:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      pSVar5 = (SettingsItem_o *)(*pcVar2)();
      return pSVar5;
    }
    iVar3 = FastPool<object>__get_Count__ICF9
                      ((FastPool_T__o *)pSVar1,
                       (MethodInfo_AEC120 *)Method_SerializedObjectPool<SettingsItem>_get_Count__);
    if (iVar3 <= i) {
      return (SettingsItem_o *)0x0;
    }
    pSVar1 = (__this->fields).ItemPool;
    if ((pSVar1 == (SerializedObjectPool_SettingsItem__o *)0x0) ||
       (pIVar4 = FastPool<object>__get_Item__ICF3
                           ((FastPool_T__o *)pSVar1,i,
                            (MethodInfo_AEC140 *)
                            Method_SerializedObjectPool<SettingsItem>_get_Item__),
       pIVar4 == (Il2CppObject *)0x0)) goto LAB_18057d1fc;
    pSVar1 = (__this->fields).ItemPool;
    if (*(int *)&pIVar4[2].klass == opt) {
      if (pSVar1 != (SerializedObjectPool_SettingsItem__o *)0x0) {
        pSVar5 = (SettingsItem_o *)
                 FastPool<object>__get_Item__ICF3
                           ((FastPool_T__o *)pSVar1,i,
                            (MethodInfo_AEC140 *)
                            Method_SerializedObjectPool<SettingsItem>_get_Item__);
        return pSVar5;
      }
      goto LAB_18057d1fc;
    }
    i = i + 1;
  } while( true );
}

/* ==================== SettingsScreen :: public bool OnCloseClicked() { } | RVA 0x57DD40 | VA 0x18057DD40 | Ghidra 函数: SettingsScreen$$OnCloseClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SettingsScreen__OnCloseClicked(SettingsScreen_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  SettingsRemapItem_o *x;
  code *pcVar2;
  bool bVar3;
  
  pUVar1 = (__this->fields).WrapperLanguages;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    bVar3 = UnityEngine_GameObject__get_activeInHierarchy(pUVar1,(MethodInfo *)0x0);
    if (bVar3) {
      SettingsScreen__SetLanguagesActive(__this,false,(MethodInfo *)0x0);
      return true;
    }
    pUVar1 = (__this->fields).WrapperRemap;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      bVar3 = UnityEngine_GameObject__get_activeInHierarchy(pUVar1,(MethodInfo *)0x0);
      if (!bVar3) {
        Toybox_Port_PlatformPlayerPrefsManager__Save((MethodInfo *)0x0);
        return false;
      }
      if (DAT_183442886 == '\0') {
        FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
        DAT_183442886 = '\x01';
      }
      x = (__this->fields)._selectedRemapItem;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (!bVar3) {
        SettingsScreen__SetRemapActive(__this,false,(MethodInfo *)0x0);
        return true;
      }
      SettingsScreen__CancelCurRemap(__this,(MethodInfo *)0x0);
      return true;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  bVar3 = (bool)(*pcVar2)();
  return bVar3;
}

/* ==================== SettingsScreen :: public void SetLanguagesActive(bool isOn) { } | RVA 0x57EF50 | VA 0x18057EF50 | Ghidra 函数: SettingsScreen$$SetLanguagesActive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsScreen__SetLanguagesActive(SettingsScreen_o *__this,bool isOn,MethodInfo *method)

{
  UnityEngine_UI_ScrollRect_o *__this_00;
  OverlayUI_o *pOVar1;
  CoolSelectableWrapper_o *pCVar2;
  CoolSelectable_o *pCVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *pUVar5;
  
  __this_00 = (__this->fields).ScrlSettings;
  if ((__this_00 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
     (pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
     pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar5,!isOn,(MethodInfo *)0x0);
    pUVar5 = (__this->fields).WrapperLanguages;
    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar5,isOn,(MethodInfo *)0x0);
      pOVar1 = (__this->fields).Owner;
      if (isOn) {
        pCVar2 = (__this->fields).LanguagesSelectable;
      }
      else {
        pCVar2 = (__this->fields).SettingsWrapper;
      }
      if (pOVar1 != (OverlayUI_o *)0x0) {
        (pOVar1->fields).DefaultFocus = (CoolSelectable_o *)pCVar2;
        thunk_FUN_180331db0(&(pOVar1->fields).DefaultFocus);
        pOVar1 = (__this->fields).Owner;
        if ((pOVar1 != (OverlayUI_o *)0x0) &&
           (pCVar3 = (pOVar1->fields).DefaultFocus, pCVar3 != (CoolSelectable_o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00018057f01b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pCVar3->klass->vtable)._15_Select.methodPtr)
                    (pCVar3,4,(pCVar3->klass->vtable)._15_Select.method);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== SettingsScreen :: private void InitRemapItem(GameActionType action, Pole axisContrib = 0) { } | RVA 0x57D210 | VA 0x18057D210 | Ghidra 函数: SettingsScreen$$InitRemapItem ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsScreen__InitRemapItem
               (SettingsScreen_o *__this,int32_t action,int32_t axisContrib,MethodInfo *method)

{
  CoolSelectableWrapper_o *__this_00;
  SerializedObjectPool_T__o *__this_01;
  code *pcVar1;
  UnityEngine_Transform_o *pUVar2;
  SettingsRemapItem_o *__this_02;
  
  if (DAT_183442883 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<SettingsRemapItem>_Get__);
    DAT_183442883 = '\x01';
  }
  __this_00 = (__this->fields).RemapSelectable;
  __this_01 = (SerializedObjectPool_T__o *)(__this->fields).RemapItemPool;
  if (__this_00 != (CoolSelectableWrapper_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (__this_01 != (SerializedObjectPool_T__o *)0x0) {
      __this_02 = (SettingsRemapItem_o *)
                  SerializedObjectPool<object>__Get
                            (__this_01,pUVar2,
                             (MethodInfo_BEB120 *)
                             Method_SerializedObjectPool<SettingsRemapItem>_Get__);
      if (__this_02 != (SettingsRemapItem_o *)0x0) {
        SettingsRemapItem__Init(__this_02,action,axisContrib,(MethodInfo *)0x0);
        (__this_02->fields).Owner = __this;
        thunk_FUN_180331db0(&(__this_02->fields).Owner);
        pUVar2 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0);
        if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
          UnityEngine_Transform__SetAsLastSibling(pUVar2,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== SettingsScreen :: public void SetRemapActive(bool isOn) { } | RVA 0x57F030 | VA 0x18057F030 | Ghidra 函数: SettingsScreen$$SetRemapActive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsScreen__SetRemapActive(SettingsScreen_o *__this,bool isOn,MethodInfo *method)

{
  UnityEngine_UI_ScrollRect_o *__this_00;
  OverlayUI_o *pOVar1;
  SerializedObjectPool_SettingsItem__o *pSVar2;
  SerializedObjectPool_T__o *__this_01;
  InputMgr_o *pIVar3;
  CoolButton_o *__this_02;
  code *pcVar4;
  int32_t iVar5;
  UnityEngine_GameObject_o *pUVar6;
  Il2CppObject *pIVar7;
  UnityEngine_Transform_o *pUVar8;
  CoolSelectable_o *pCVar9;
  int i;
  
  if (DAT_183442884 == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<SettingsRemapItem>_DisableAll__);
    FUN_1802b54c0(&Method_SerializedObjectPool<SettingsItem>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<SettingsItem>_get_Item__);
    DAT_183442884 = '\x01';
  }
  __this_00 = (__this->fields).ScrlSettings;
  if ((__this_00 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
     (pUVar6 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
     pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar6,!isOn,(MethodInfo *)0x0);
    pUVar6 = (__this->fields).WrapperRemap;
    if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar6,isOn,(MethodInfo *)0x0);
      pOVar1 = (__this->fields).Owner;
      if (isOn) {
        if (pOVar1 != (OverlayUI_o *)0x0) {
          (pOVar1->fields).DefaultFocus = (CoolSelectable_o *)(__this->fields).RemapSelectable;
          thunk_FUN_180331db0(&(pOVar1->fields).DefaultFocus);
          __this_01 = (SerializedObjectPool_T__o *)(__this->fields).RemapItemPool;
          if (__this_01 != (SerializedObjectPool_T__o *)0x0) {
            SerializedObjectPool<object>__DisableAll
                      (__this_01,
                       (MethodInfo_BEAB70 *)
                       Method_SerializedObjectPool<SettingsRemapItem>_DisableAll__);
            if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(InputMgr_TypeInfo);
            }
            pIVar3 = InputMgr_TypeInfo->static_fields->I;
            if (pIVar3 != (InputMgr_o *)0x0) {
              if ((pIVar3->fields).LastControlType == 0) {
                SettingsScreen__InitRemapItem(__this,5,0,(MethodInfo *)0x0);
                SettingsScreen__InitRemapItem(__this,3,1,(MethodInfo *)0x0);
                SettingsScreen__InitRemapItem(__this,5,1,(MethodInfo *)0x0);
                SettingsScreen__InitRemapItem(__this,3,0,(MethodInfo *)0x0);
              }
              SettingsScreen__InitRemapItem(__this,2,0,(MethodInfo *)0x0);
              SettingsScreen__InitRemapItem(__this,0,0,(MethodInfo *)0x0);
              SettingsScreen__InitRemapItem(__this,6,0,(MethodInfo *)0x0);
              if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
              }
              if (PlayerPrefsMgr_TypeInfo->static_fields->sPoolLevelUps != false) {
                SettingsScreen__InitRemapItem(__this,9,0,(MethodInfo *)0x0);
              }
              SettingsScreen__InitRemapItem(__this,7,0,(MethodInfo *)0x0);
              SettingsScreen__InitRemapItem(__this,8,0,(MethodInfo *)0x0);
              pUVar8 = (__this->fields).WrapperRemapHeaderBase;
              if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
                UnityEngine_Transform__SetAsLastSibling(pUVar8,(MethodInfo *)0x0);
                SettingsScreen__InitRemapItem(__this,0x12,0,(MethodInfo *)0x0);
                SettingsScreen__InitRemapItem(__this,0x10,0,(MethodInfo *)0x0);
                SettingsScreen__InitRemapItem(__this,0xb,0,(MethodInfo *)0x0);
                if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(InputMgr_TypeInfo);
                }
                pIVar3 = InputMgr_TypeInfo->static_fields->I;
                if (pIVar3 != (InputMgr_o *)0x0) {
                  if ((pIVar3->fields).LastControlType == 1) {
                    SettingsScreen__InitRemapItem(__this,0xc,0,(MethodInfo *)0x0);
                    SettingsScreen__InitRemapItem(__this,0x15,0,(MethodInfo *)0x0);
                  }
                  SettingsScreen__InitRemapItem(__this,0xe,0,(MethodInfo *)0x0);
                  SettingsScreen__InitRemapItem(__this,0xf,0,(MethodInfo *)0x0);
                  pUVar8 = (__this->fields).WrapperRemapHeaderHarvest;
                  if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
                    UnityEngine_Transform__SetAsLastSibling(pUVar8,(MethodInfo *)0x0);
                    SettingsScreen__InitRemapItem(__this,0x13,0,(MethodInfo *)0x0);
                    SettingsScreen__InitRemapItem(__this,0x14,0,(MethodInfo *)0x0);
                    SettingsScreen__InitRemapItem(__this,0xd,0,(MethodInfo *)0x0);
                    pUVar8 = (__this->fields).RemapResetSpacer;
                    if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
                      UnityEngine_Transform__SetAsLastSibling(pUVar8,(MethodInfo *)0x0);
                      __this_02 = (__this->fields).BtnRemapReset;
                      if ((__this_02 != (CoolButton_o *)0x0) &&
                         (pUVar8 = UnityEngine_Component__get_transform
                                             ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0
                                             ), pUVar8 != (UnityEngine_Transform_o *)0x0)) {
                        UnityEngine_Transform__SetAsLastSibling(pUVar8,(MethodInfo *)0x0);
LAB_18057f457:
                        pOVar1 = (__this->fields).Owner;
                        if (pOVar1 != (OverlayUI_o *)0x0) {
                          pCVar9 = (pOVar1->fields).DefaultFocus;
LAB_18057f467:
                          if (pCVar9 != (CoolSelectable_o *)0x0) {
                            (*(pCVar9->klass->vtable)._15_Select.methodPtr)
                                      (pCVar9,4,(pCVar9->klass->vtable)._15_Select.method);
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
      else if (pOVar1 != (OverlayUI_o *)0x0) {
        (pOVar1->fields).DefaultFocus = (CoolSelectable_o *)(__this->fields).SettingsWrapper;
        thunk_FUN_180331db0(&(pOVar1->fields).DefaultFocus);
        pSVar2 = (__this->fields).ItemPool;
        i = 0;
        while (pSVar2 != (SerializedObjectPool_SettingsItem__o *)0x0) {
          iVar5 = FastPool<object>__get_Count__ICF9
                            ((FastPool_T__o *)pSVar2,
                             (MethodInfo_AEC120 *)
                             Method_SerializedObjectPool<SettingsItem>_get_Count__);
          if (iVar5 <= i) goto LAB_18057f457;
          pSVar2 = (__this->fields).ItemPool;
          if ((pSVar2 == (SerializedObjectPool_SettingsItem__o *)0x0) ||
             (pIVar7 = FastPool<object>__get_Item__ICF3
                                 ((FastPool_T__o *)pSVar2,i,
                                  (MethodInfo_AEC140 *)
                                  Method_SerializedObjectPool<SettingsItem>_get_Item__),
             pIVar7 == (Il2CppObject *)0x0)) break;
          pSVar2 = (__this->fields).ItemPool;
          if (*(int *)&pIVar7[2].klass == 0xc) {
            if ((pSVar2 != (SerializedObjectPool_SettingsItem__o *)0x0) &&
               (pIVar7 = FastPool<object>__get_Item__ICF3
                                   ((FastPool_T__o *)pSVar2,i,
                                    (MethodInfo_AEC140 *)
                                    Method_SerializedObjectPool<SettingsItem>_get_Item__),
               pIVar7 != (Il2CppObject *)0x0)) {
              pCVar9 = (CoolSelectable_o *)pIVar7[4].monitor;
              goto LAB_18057f467;
            }
            break;
          }
          i = i + 1;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== SettingsScreen :: private void OnGeneralClicked() { } | RVA 0x57E400 | VA 0x18057E400 | Ghidra 函数: SettingsScreen$$OnGeneralClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsScreen__OnGeneralClicked(SettingsScreen_o *__this,MethodInfo *method)

{
  SettingsScreen__SetFilter(__this,0,(MethodInfo *)0x0);
  return;
}

/* ==================== SettingsScreen :: private void OnVideoClicked() { } | RVA 0x57EAB0 | VA 0x18057EAB0 | Ghidra 函数: SettingsScreen$$OnVideoClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsScreen__OnVideoClicked(SettingsScreen_o *__this,MethodInfo *method)

{
  SettingsScreen__SetFilter(__this,1,(MethodInfo *)0x0);
  return;
}

/* ==================== SettingsScreen :: private void OnAudioClicked() { } | RVA 0x57DD30 | VA 0x18057DD30 | Ghidra 函数: SettingsScreen$$OnAudioClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsScreen__OnAudioClicked(SettingsScreen_o *__this,MethodInfo *method)

{
  SettingsScreen__SetFilter(__this,2,(MethodInfo *)0x0);
  return;
}

/* ==================== SettingsScreen :: private void OnTwitchClicked() { } | RVA 0x57EAA0 | VA 0x18057EAA0 | Ghidra 函数: SettingsScreen$$OnTwitchClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsScreen__OnTwitchClicked(SettingsScreen_o *__this,MethodInfo *method)

{
  SettingsScreen__SetFilter(__this,3,(MethodInfo *)0x0);
  return;
}

/* ==================== SettingsScreen :: public void SetResolutionIdx(int idx) { } | RVA 0x57F4A0 | VA 0x18057F4A0 | Ghidra 函数: SettingsScreen$$SetResolutionIdx ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsScreen__SetResolutionIdx(SettingsScreen_o *__this,int32_t idx,MethodInfo *method)

{
  System_Collections_Generic_List_Guid__o *pSVar1;
  code *pcVar2;
  int32_t width;
  int32_t height;
  UnityEngine_RectInt_o UStack_28;
  System_Guid_o SStack_18;
  
  if (DAT_183442885 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Resolution>_get_Item__);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183442885 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_Guid__o *)(__this->fields)._resolutionList;
  (__this->fields)._curResolutionIdx = idx;
  if (pSVar1 != (System_Collections_Generic_List_Guid__o *)0x0) {
    System_Collections_Generic_List<Guid>__get_Item
              (&SStack_18,pSVar1,idx,
               (MethodInfo_1351840 *)Method_System_Collections_Generic_List<Resolution>_get_Item__);
    UStack_28.fields.m_XMin = SStack_18.fields._a;
    UStack_28.fields.m_YMin = SStack_18.fields._4_4_;
    UStack_28.fields.m_Width = SStack_18.fields._8_4_;
    UStack_28.fields.m_Height = SStack_18.fields._12_4_;
    width = UnityEngine_RectInt__get_x__ICF28(&UStack_28,(MethodInfo *)0x0);
    pSVar1 = (System_Collections_Generic_List_Guid__o *)(__this->fields)._resolutionList;
    if (pSVar1 != (System_Collections_Generic_List_Guid__o *)0x0) {
      System_Collections_Generic_List<Guid>__get_Item
                (&SStack_18,pSVar1,idx,
                 (MethodInfo_1351840 *)Method_System_Collections_Generic_List<Resolution>_get_Item__
                );
      UStack_28.fields.m_XMin = SStack_18.fields._a;
      UStack_28.fields.m_YMin = SStack_18.fields._4_4_;
      UStack_28.fields.m_Width = SStack_18.fields._8_4_;
      UStack_28.fields.m_Height = SStack_18.fields._12_4_;
      height = UnityEngine_RectInt__get_y__ICF10(&UStack_28,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      PlayerPrefsMgr__SetResolution(width,height,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== SettingsScreen :: public int GetCurResolutionIdx() { } | RVA 0x57D130 | VA 0x18057D130 | Ghidra 函数: SettingsScreen$$GetCurResolutionIdx__ICF10 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SettingsScreen__GetCurResolutionIdx__ICF10(SettingsScreen_o *__this,MethodInfo *method)

{
  return (__this->fields)._curResolutionIdx;
}

/* ==================== SettingsScreen :: private void OnFontTypeChanged() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== SettingsScreen :: public bool IsRemapping() { } | RVA 0x57D460 | VA 0x18057D460 | Ghidra 函数: SettingsScreen$$IsRemapping ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SettingsScreen__IsRemapping(SettingsScreen_o *__this,MethodInfo *method)

{
  SettingsRemapItem_o *x;
  bool bVar1;
  
  if (DAT_183442886 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442886 = '\x01';
  }
  x = (__this->fields)._selectedRemapItem;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== SettingsScreen :: public void SelectRemapItem(SettingsRemapItem item, int idx) { } | RVA 0x57EBA0 | VA 0x18057EBA0 | Ghidra 函数: SettingsScreen$$SelectRemapItem ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsScreen__SelectRemapItem
               (SettingsScreen_o *__this,SettingsRemapItem_o *item,int32_t idx,MethodInfo *method)

{
  SettingsRemapItem_o *__this_00;
  code *pcVar1;
  UnityEngine_EventSystems_EventSystem_o *__this_01;
  float fVar2;
  
  if (DAT_183442887 == '\0') {
    FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
    DAT_183442887 = '\x01';
  }
  (__this->fields)._selectedRemapItem = item;
  thunk_FUN_180331db0(&(__this->fields)._selectedRemapItem,item);
  __this_00 = (__this->fields)._selectedRemapItem;
  if (__this_00 != (SettingsRemapItem_o *)0x0) {
    SettingsRemapItem__SetSelected(__this_00,true,idx,(MethodInfo *)0x0);
    (__this->fields)._selectedRemapIdx = idx;
    if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    __this_01 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
      UnityEngine_EventSystems_EventSystem__SetSelectedGameObject
                (__this_01,(UnityEngine_GameObject_o *)0x0,(MethodInfo *)0x0);
      if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if (DAT_183442323 == '\0') {
        FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
        DAT_183442323 = '\x01';
      }
      if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      CoolButtonEventMgr_TypeInfo->static_fields->AreBtnsEnabled = false;
      fVar2 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      (__this->fields)._remapSelectTime = fVar2;
      UnityEngine_Cursor__set_visible(false,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== SettingsScreen :: private void OnInputTypeChanged() { } | RVA 0x57E550 | VA 0x18057E550 | Ghidra 函数: SettingsScreen$$OnInputTypeChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsScreen__OnInputTypeChanged(SettingsScreen_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *__this_00;
  SettingsRemapItem_o *x;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_183442888 == '\0') {
    FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442888 = '\x01';
  }
  __this_00 = (__this->fields).WrapperRemap;
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    bVar2 = UnityEngine_GameObject__get_activeSelf(__this_00,(MethodInfo *)0x0);
    if (bVar2) {
      x = (__this->fields)._selectedRemapItem;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar2 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar2) {
        (__this->fields)._selectedRemapItem = (SettingsRemapItem_o *)0x0;
        thunk_FUN_180331db0(&(__this->fields)._selectedRemapItem);
        if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        if (DAT_183442323 == '\0') {
          FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
          DAT_183442323 = '\x01';
        }
        if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        CoolButtonEventMgr_TypeInfo->static_fields->AreBtnsEnabled = true;
      }
      SettingsScreen__SetRemapActive(__this,false,(MethodInfo *)0x0);
      return;
    }
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== SettingsScreen :: private void OnResetRemapClicked() { } | RVA 0x57E670 | VA 0x18057E670 | Ghidra 函数: SettingsScreen$$OnResetRemapClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsScreen__OnResetRemapClicked(SettingsScreen_o *__this,MethodInfo *method)

{
  InputMgr_o *__this_00;
  SerializedObjectPool_SettingsRemapItem__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  SettingsRemapItem_o *__this_01;
  int i;
  
  if (DAT_183442889 == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<SettingsRemapItem>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<SettingsRemapItem>_get_Item__);
    DAT_183442889 = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  __this_00 = InputMgr_TypeInfo->static_fields->I;
  if (__this_00 != (InputMgr_o *)0x0) {
    InputMgr__RevertControlMappingToDefault(__this_00,(MethodInfo *)0x0);
    i = 0;
    pSVar1 = (__this->fields).RemapItemPool;
    while (pSVar1 != (SerializedObjectPool_SettingsRemapItem__o *)0x0) {
      iVar3 = FastPool<object>__get_Count__ICF9
                        ((FastPool_T__o *)pSVar1,
                         (MethodInfo_AEC120 *)
                         Method_SerializedObjectPool<SettingsRemapItem>_get_Count__);
      if (iVar3 <= i) {
        return;
      }
      pSVar1 = (__this->fields).RemapItemPool;
      if ((pSVar1 == (SerializedObjectPool_SettingsRemapItem__o *)0x0) ||
         (__this_01 = (SettingsRemapItem_o *)
                      FastPool<object>__get_Item__ICF3
                                ((FastPool_T__o *)pSVar1,i,
                                 (MethodInfo_AEC140 *)
                                 Method_SerializedObjectPool<SettingsRemapItem>_get_Item__),
         __this_01 == (SettingsRemapItem_o *)0x0)) break;
      SettingsRemapItem__Init
                (__this_01,(__this_01->fields).TgtAction,(__this_01->fields).AxisContribution,
                 (MethodInfo *)0x0);
      i = i + 1;
      pSVar1 = (__this->fields).RemapItemPool;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== SettingsScreen :: private void OnResolutionChanged() { } | RVA 0x57E770 | VA 0x18057E770 | Ghidra 函数: SettingsScreen$$OnResolutionChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsScreen__OnResolutionChanged(SettingsScreen_o *__this,MethodInfo *method)

{
  UnityEngine_UI_GridLayoutGroup_o *pUVar1;
  code *pcVar2;
  UnityEngine_Vector2_o value;
  float fVar3;
  
  if (DAT_18344288a == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_18344288a = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio < 0.75) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar1 = (__this->fields).LanguageGrid;
    if (0.625 <= PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio) {
      if (pUVar1 == (UnityEngine_UI_GridLayoutGroup_o *)0x0) goto LAB_18057e85e;
      fVar3 = 210.0;
    }
    else {
      if (pUVar1 == (UnityEngine_UI_GridLayoutGroup_o *)0x0) goto LAB_18057e85e;
      fVar3 = 270.0;
    }
    value.fields.y = 30.0;
    value.fields.x = fVar3;
    UnityEngine_UI_GridLayoutGroup__set_cellSize(pUVar1,value,(MethodInfo *)0x0);
    return;
  }
  pUVar1 = (__this->fields).LanguageGrid;
  if (pUVar1 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
    UnityEngine_UI_GridLayoutGroup__set_cellSize
              (pUVar1,(UnityEngine_Vector2_o)0x41f00000433e0000,(MethodInfo *)0x0);
    return;
  }
LAB_18057e85e:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== SettingsScreen :: public void OnTwitchAuthenticated() { } | RVA 0x57E870 | VA 0x18057E870 | Ghidra 函数: SettingsScreen$$OnTwitchAuthenticated ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsScreen__OnTwitchAuthenticated(SettingsScreen_o *__this,MethodInfo *method)

{
  TwitchMgr_o *pTVar1;
  DialogUI_o *__this_00;
  CoolButton_array *pCVar2;
  SerializedObjectPool_SettingsItem__o *pSVar3;
  code *pcVar4;
  int32_t iVar5;
  UnityEngine_GameObject_o *__this_01;
  Il2CppObject *pIVar6;
  SettingsItem_o *__this_02;
  int i;
  
  if (DAT_18344288b == '\0') {
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<SettingsItem>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<SettingsItem>_get_Item__);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&TwitchMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12630);
    DAT_18344288b = '\x01';
  }
  if (*(int *)&(TwitchMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(TwitchMgr_TypeInfo);
  }
  pTVar1 = TwitchMgr_TypeInfo->static_fields->I;
  if (pTVar1 != (TwitchMgr_o *)0x0) {
    if ((pTVar1->fields).IsAuthed == false) {
      __this_00 = DialogUI_TypeInfo->static_fields->I;
      if (__this_00 == (DialogUI_o *)0x0) goto LAB_18057ea99;
      DialogUI__Show(__this_00,StringLiteral_12630,(MethodInfo *)0x0);
    }
    else {
      if (DAT_18344288c == '\0') {
        FUN_1802b54c0(&SettingsScreen_<_WaitForTwitchUsernameAndShowSuccess>d__55_TypeInfo);
        DAT_18344288c = '\x01';
      }
      pIVar6 = (Il2CppObject *)
               thunk_FUN_1802f0450(
                                  SettingsScreen_<_WaitForTwitchUsernameAndShowSuccess>d__55_TypeInfo
                                  );
      Mathk__Log__ICF1633(pIVar6,(MethodInfo *)0x0);
      *(undefined4 *)&pIVar6[1].klass = 0;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__RunCoroutine
                ((System_Collections_Generic_IEnumerator_float__o *)pIVar6,(MethodInfo *)0x0);
    }
    pCVar2 = (__this->fields).FilterBtns;
    if (pCVar2 != (CoolButton_array *)0x0) {
      if (*(uint *)&pCVar2->max_length < 4) {
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      if (pCVar2->m_Items[3] != (CoolButton_o *)0x0) {
        __this_01 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pCVar2->m_Items[3],(MethodInfo *)0x0);
        if (*(int *)&(TwitchMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pTVar1 = TwitchMgr_TypeInfo->static_fields->I;
        if ((pTVar1 != (TwitchMgr_o *)0x0) && (__this_01 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(__this_01,(pTVar1->fields).IsAuthed,(MethodInfo *)0x0);
          pSVar3 = (__this->fields).ItemPool;
          i = 0;
          while (pSVar3 != (SerializedObjectPool_SettingsItem__o *)0x0) {
            iVar5 = FastPool<object>__get_Count__ICF9
                              ((FastPool_T__o *)pSVar3,
                               (MethodInfo_AEC120 *)
                               Method_SerializedObjectPool<SettingsItem>_get_Count__);
            if (iVar5 <= i) {
              return;
            }
            pSVar3 = (__this->fields).ItemPool;
            if ((pSVar3 == (SerializedObjectPool_SettingsItem__o *)0x0) ||
               (pIVar6 = FastPool<object>__get_Item__ICF3
                                   ((FastPool_T__o *)pSVar3,i,
                                    (MethodInfo_AEC140 *)
                                    Method_SerializedObjectPool<SettingsItem>_get_Item__),
               pIVar6 == (Il2CppObject *)0x0)) break;
            pSVar3 = (__this->fields).ItemPool;
            if (*(int *)&pIVar6[2].klass == 0x1c) {
              if ((pSVar3 != (SerializedObjectPool_SettingsItem__o *)0x0) &&
                 (__this_02 = (SettingsItem_o *)
                              FastPool<object>__get_Item__ICF3
                                        ((FastPool_T__o *)pSVar3,i,
                                         (MethodInfo_AEC140 *)
                                         Method_SerializedObjectPool<SettingsItem>_get_Item__),
                 __this_02 != (SettingsItem_o *)0x0)) {
                SettingsItem__RefreshValues(__this_02,(MethodInfo *)0x0);
                return;
              }
              break;
            }
            i = i + 1;
          }
        }
      }
    }
  }
LAB_18057ea99:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== SettingsScreen :: private IEnumerator<float> _WaitForTwitchUsernameAndShowSuccess() { } | RVA 0x57F710 | VA 0x18057F710 | Ghidra 函数: SettingsScreen$$_WaitForTwitchUsernameAndShowSuccess ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
SettingsScreen___WaitForTwitchUsernameAndShowSuccess(SettingsScreen_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344288c == '\0') {
    FUN_1802b54c0(&SettingsScreen_<_WaitForTwitchUsernameAndShowSuccess>d__55_TypeInfo);
    DAT_18344288c = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(SettingsScreen_<_WaitForTwitchUsernameAndShowSuccess>d__55_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== SettingsScreen :: public void .ctor() { } | RVA 0x57F930 | VA 0x18057F930 | Ghidra 函数: SettingsScreen$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsScreen___ctor(SettingsScreen_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Resolution__o *__this_00;
  System_Collections_Generic_List_string__o *__this_01;
  
  if (DAT_18344288d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Resolution>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Resolution>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
    DAT_18344288d = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_Resolution__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Resolution>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Resolution>__ctor__);
  (__this->fields)._resolutionList = __this_00;
  thunk_FUN_180331db0(&(__this->fields)._resolutionList,__this_00);
  __this_01 = (System_Collections_Generic_List_string__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).ResolutionStr = __this_01;
  thunk_FUN_180331db0(&(__this->fields).ResolutionStr);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== SettingsScreen :: private static void .cctor() { } | RVA 0x57F760 | VA 0x18057F760 | Ghidra 函数: SettingsScreen$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsScreen___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  OptionType_array_array *pOVar5;
  OptionType_array *pOVar6;
  uint uVar7;
  
  if (DAT_18344288e == '\0') {
    FUN_1802b54c0(&OptionType_____TypeInfo);
    FUN_1802b54c0(&OptionType___TypeInfo);
    FUN_1802b54c0(&SettingsScreen_TypeInfo);
    FUN_1802b54c0(&
                  Field_<PrivateImplementationDetails>_5ADC79C6895E1FCB0441B70DA7B3F3D17CD879466869A96F0DB9FCBEC10DAE76
                 );
    FUN_1802b54c0(&
                  Field_<PrivateImplementationDetails>_6F27A3A8BC97994B907F4F4864286E2BF7386B2FD3DA3A12B978F278F7656DFE
                 );
    FUN_1802b54c0(&
                  Field_<PrivateImplementationDetails>_FAFC57D918C8287BF01993D84386B384DAFA1457E2298DB046B6AE7B4366516B
                 );
    FUN_1802b54c0(&
                  Field_<PrivateImplementationDetails>_FF4311BECB1DA1993BB1D72BD4830B5161688F3052D726060036DAB477A986EA
                 );
    DAT_18344288e = '\x01';
  }
  pOVar5 = (OptionType_array_array *)FUN_1802b4870(OptionType_____TypeInfo,4);
  pOVar6 = (OptionType_array *)FUN_1802b4870(OptionType___TypeInfo,0xc);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)pOVar6,
             _Field_<PrivateImplementationDetails>_FF4311BECB1DA1993BB1D72BD4830B5161688F3052D726060036DAB477A986EA
             ,(MethodInfo *)0x0);
  if (pOVar5 == (OptionType_array_array *)0x0) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if (*(int *)&pOVar5->max_length != 0) {
    pOVar5->m_Items[0] = pOVar6;
    thunk_FUN_180331db0(pOVar5->m_Items,pOVar6);
    pOVar6 = (OptionType_array *)FUN_1802b4870(OptionType___TypeInfo,0xf);
    System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
              ((System_Array_o *)pOVar6,
               _Field_<PrivateImplementationDetails>_6F27A3A8BC97994B907F4F4864286E2BF7386B2FD3DA3A12B978F278F7656DFE
               ,(MethodInfo *)0x0);
    if (1 < *(uint *)&pOVar5->max_length) {
      pOVar5->m_Items[1] = pOVar6;
      thunk_FUN_180331db0(pOVar5->m_Items + 1,pOVar6);
      pOVar6 = (OptionType_array *)FUN_1802b4870(OptionType___TypeInfo,0xf);
      System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
                ((System_Array_o *)pOVar6,
                 _Field_<PrivateImplementationDetails>_5ADC79C6895E1FCB0441B70DA7B3F3D17CD879466869A96F0DB9FCBEC10DAE76
                 ,(MethodInfo *)0x0);
      if (2 < *(uint *)&pOVar5->max_length) {
        pOVar5->m_Items[2] = pOVar6;
        thunk_FUN_180331db0(pOVar5->m_Items + 2,pOVar6);
        pOVar6 = (OptionType_array *)FUN_1802b4870(OptionType___TypeInfo,9);
        System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
                  ((System_Array_o *)pOVar6,
                   _Field_<PrivateImplementationDetails>_FAFC57D918C8287BF01993D84386B384DAFA1457E2298DB046B6AE7B4366516B
                   ,(MethodInfo *)0x0);
        if (3 < *(uint *)&pOVar5->max_length) {
          pOVar5->m_Items[3] = pOVar6;
          thunk_FUN_180331db0(pOVar5->m_Items + 3,pOVar6);
          SettingsScreen_TypeInfo->static_fields->OptionsByFilter = pOVar5;
          if (_DAT_183459b48 != 0) {
            uVar7 = (uint)((ulonglong)SettingsScreen_TypeInfo->static_fields >> 0xc);
            puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
            do {
              uVar3 = *puVar1;
              LOCK();
              uVar2 = *puVar1;
              if (uVar3 == uVar2) {
                *puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
              }
              UNLOCK();
            } while (uVar3 != uVar2);
          }
          return;
        }
      }
    }
  }
  FUN_1802b5700();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== SettingsScreen.<>c :: private static void .cctor() { } | RVA 0x5855D0 | VA 0x1805855D0 | Ghidra 函数: SettingsScreen.<>c$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsScreen_<>c___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Il2CppObject *msg;
  uint uVar4;
  
  if (DAT_18344288f == '\0') {
    FUN_1802b54c0(&SettingsScreen_<>c_TypeInfo);
    DAT_18344288f = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(SettingsScreen_<>c_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  SettingsScreen_<>c_TypeInfo->static_fields->__9 = (SettingsScreen___c_o *)msg;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)SettingsScreen_<>c_TypeInfo->static_fields >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== SettingsScreen.<>c :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== SettingsScreen.<>c :: internal int <Awake>b__26_0(Resolution res) { } | RVA 0x5855B0 | VA 0x1805855B0 | Ghidra 函数: SettingsScreen.<>c$$<Awake>b__26_0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SettingsScreen_<>c__<Awake>b__26_0
                  (SettingsScreen___c_o *__this,UnityEngine_Resolution_o *res,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_RectInt__get_x__ICF28((UnityEngine_RectInt_o *)res,(MethodInfo *)0x0);
  return -iVar1;
}

/* ==================== SettingsScreen.<_WaitForTwitchUsernameAndShowSuccess>d__55 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== SettingsScreen.<_WaitForTwitchUsernameAndShowSuccess>d__55 :: private bool MoveNext() { } | RVA 0x586680 | VA 0x180586680 | Ghidra 函数: SettingsScreen.<_WaitForTwitchUsernameAndShowSuccess>d__55$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SettingsScreen_<_WaitForTwitchUsernameAndShowSuccess>d__55__MoveNext
               (SettingsScreen___WaitForTwitchUsernameAndShowSuccess_d__55_o *__this,
               MethodInfo *method)

{
  int iVar1;
  DialogUI_o *pDVar2;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  System_String_o *pSVar6;
  DialogArgs_o *__this_00;
  
  if (DAT_183442890 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12637);
    FUN_1802b54c0(&StringLiteral_14829);
    FUN_1802b54c0(&StringLiteral_15416);
    FUN_1802b54c0(&StringLiteral_14513);
    DAT_183442890 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if ((iVar1 != 0) && (iVar1 != 1)) {
    return false;
  }
  (__this->fields).__1__state = -1;
  pSVar6 = UnityEngine_PlayerPrefs__GetString(StringLiteral_14829,(MethodInfo *)0x0);
  bVar4 = System_String__IsNullOrEmpty(pSVar6,(MethodInfo *)0x0);
  if (bVar4) {
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__Log((Il2CppObject *)StringLiteral_15416,(MethodInfo *)0x0);
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  pDVar2 = DialogUI_TypeInfo->static_fields->I;
  if (pDVar2 != (DialogUI_o *)0x0) {
    __this_00 = DialogUI__CreateSimpleArgs(pDVar2,StringLiteral_12637,(MethodInfo *)0x0);
    pSVar6 = UnityEngine_PlayerPrefs__GetString(StringLiteral_14829,(MethodInfo *)0x0);
    if (__this_00 != (DialogArgs_o *)0x0) {
      DialogArgs__AddParam(__this_00,StringLiteral_14513,pSVar6,(MethodInfo *)0x0);
      pDVar2 = DialogUI_TypeInfo->static_fields->I;
      if (pDVar2 != (DialogUI_o *)0x0) {
        DialogUI__Show(pDVar2,__this_00,(MethodInfo *)0x0);
        return false;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}

/* ==================== SettingsScreen.<_WaitForTwitchUsernameAndShowSuccess>d__55 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== SettingsScreen.<_WaitForTwitchUsernameAndShowSuccess>d__55 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x5867D0 | VA 0x1805867D0 | Ghidra 函数: SettingsScreen.<_WaitForTwitchUsernameAndShowSuccess>d__55$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsScreen_<_WaitForTwitchUsernameAndShowSuccess>d__55__System_Collections_IEnumerator_Reset
               (SettingsScreen___WaitForTwitchUsernameAndShowSuccess_d__55_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_SettingsScreen_<_WaitForTwitchUsernameAndShowSuccess>d__55_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== SettingsScreen.<_WaitForTwitchUsernameAndShowSuccess>d__55 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501
          (UIUtl__ShakeUI_d__4_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  float afStackX_8 [8];
  
  afStackX_8[0] = (__this->fields).__2__current;
  pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
  return pIVar1;
}
