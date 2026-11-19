/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== LevelSelectItem :: private void Awake() { } | RVA 0x543710 | VA 0x180543710 | Ghidra 函数: LevelSelectItem$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelSelectItem__Awake(LevelSelectItem_o *__this,MethodInfo *method)

{
  CoolButton_o *pCVar1;
  UnityEngine_UI_Image_o *pUVar2;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  code *pcVar3;
  System_Action_o *pSVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  UnityEngine_Material_o *pUVar7;
  UnityEngine_Material_o *pUVar8;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  
  if (DAT_183442745 == '\0') {
    FUN_1802b54c0(&Method_LevelSelectItem_OnClicked__);
    FUN_1802b54c0(&Method_LevelSelectItem_OnDiffLeftClicked__);
    FUN_1802b54c0(&Method_LevelSelectItem_OnDiffRightClicked__);
    FUN_1802b54c0(&Method_LevelSelectItem_OnHoverExit__);
    FUN_1802b54c0(&Method_LevelSelectItem_OnHover__);
    FUN_1802b54c0(&Method_LevelSelectItem_OnLBClicked__);
    FUN_1802b54c0(&Method_LevelSelectItem_OnPlayClicked__);
    FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_183442745 = '\x01';
  }
  pCVar1 = (__this->fields).Btn;
  if (pCVar1 != (CoolButton_o *)0x0) {
    pDVar6 = (pCVar1->fields).OnClicked;
    pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar4,(Il2CppObject *)__this,(intptr_t)Method_LevelSelectItem_OnClicked__,
               (MethodInfo *)0x0);
    pDVar5 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4,(MethodInfo *)0x0);
    pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar6 = pDVar10;
    if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar9 = pDVar10;
      if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar9 = pDVar5;
      }
      if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar5);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      (pCVar1->fields).OnClicked = pDVar9;
      if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar6 = pDVar5;
      }
      if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar6);
    pCVar1 = (__this->fields).Btn;
    if (pCVar1 != (CoolButton_o *)0x0) {
      pDVar6 = (pCVar1->fields).OnHover;
      pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar4,(Il2CppObject *)__this,(intptr_t)Method_LevelSelectItem_OnHover__,
                 (MethodInfo *)0x0);
      pDVar5 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4,(MethodInfo *)0x0)
      ;
      pDVar6 = pDVar10;
      if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pCVar1->fields).OnHover = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar9 = pDVar10;
        if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar9 = pDVar5;
        }
        if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar5);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        (pCVar1->fields).OnHover = pDVar9;
        if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar6 = pDVar5;
        }
        if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      thunk_FUN_180331db0(&(pCVar1->fields).OnHover,pDVar6);
      pCVar1 = (__this->fields).Btn;
      if (pCVar1 != (CoolButton_o *)0x0) {
        pDVar6 = (pCVar1->fields).OnHoverExit;
        pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar4,(Il2CppObject *)__this,(intptr_t)Method_LevelSelectItem_OnHoverExit__,
                   (MethodInfo *)0x0);
        pDVar5 = (DelegateUtl_NoArgsEvent_o *)
                 System_Delegate__Combine
                           ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4,
                            (MethodInfo *)0x0);
        pDVar6 = pDVar10;
        if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          (pCVar1->fields).OnHoverExit = (DelegateUtl_NoArgsEvent_o *)0x0;
        }
        else {
          pDVar9 = pDVar10;
          if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar9 = pDVar5;
          }
          if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar5);
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          (pCVar1->fields).OnHoverExit = pDVar9;
          if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar6 = pDVar5;
          }
          if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
        }
        thunk_FUN_180331db0(&(pCVar1->fields).OnHoverExit,pDVar6);
        pCVar1 = (__this->fields).BtnDiffLeft;
        if (pCVar1 != (CoolButton_o *)0x0) {
          pDVar6 = (pCVar1->fields).OnClicked;
          pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
          System_Action___ctor__ICF34
                    (pSVar4,(Il2CppObject *)__this,
                     (intptr_t)Method_LevelSelectItem_OnDiffLeftClicked__,(MethodInfo *)0x0);
          pDVar5 = (DelegateUtl_NoArgsEvent_o *)
                   System_Delegate__Combine
                             ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4,
                              (MethodInfo *)0x0);
          pDVar6 = pDVar10;
          if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
          }
          else {
            pDVar9 = pDVar10;
            if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
              pDVar9 = pDVar5;
            }
            if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              FUN_1802b4830(pDVar5);
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
            (pCVar1->fields).OnClicked = pDVar9;
            if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
              pDVar6 = pDVar5;
            }
            if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
          }
          thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar6);
          pCVar1 = (__this->fields).BtnDiffRight;
          if (pCVar1 != (CoolButton_o *)0x0) {
            pDVar6 = (pCVar1->fields).OnClicked;
            pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
            System_Action___ctor__ICF34
                      (pSVar4,(Il2CppObject *)__this,
                       (intptr_t)Method_LevelSelectItem_OnDiffRightClicked__,(MethodInfo *)0x0);
            pDVar5 = (DelegateUtl_NoArgsEvent_o *)
                     System_Delegate__Combine
                               ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4,
                                (MethodInfo *)0x0);
            pDVar6 = pDVar10;
            if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
            }
            else {
              pDVar9 = pDVar10;
              if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                pDVar9 = pDVar5;
              }
              if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                FUN_1802b4830(pDVar5);
                pcVar3 = (code *)swi(3);
                (*pcVar3)();
                return;
              }
              (pCVar1->fields).OnClicked = pDVar9;
              if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                pDVar6 = pDVar5;
              }
              if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
                pcVar3 = (code *)swi(3);
                (*pcVar3)();
                return;
              }
            }
            thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar6);
            pCVar1 = (__this->fields).BtnPlay;
            if (pCVar1 != (CoolButton_o *)0x0) {
              pDVar6 = (pCVar1->fields).OnClicked;
              pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
              System_Action___ctor__ICF34
                        (pSVar4,(Il2CppObject *)__this,
                         (intptr_t)Method_LevelSelectItem_OnPlayClicked__,(MethodInfo *)0x0);
              pDVar5 = (DelegateUtl_NoArgsEvent_o *)
                       System_Delegate__Combine
                                 ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4,
                                  (MethodInfo *)0x0);
              pDVar6 = pDVar10;
              if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
              }
              else {
                pDVar9 = pDVar10;
                if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                  pDVar9 = pDVar5;
                }
                if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  FUN_1802b4830(pDVar5);
                  pcVar3 = (code *)swi(3);
                  (*pcVar3)();
                  return;
                }
                (pCVar1->fields).OnClicked = pDVar9;
                if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                  pDVar6 = pDVar5;
                }
                if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
                  pcVar3 = (code *)swi(3);
                  (*pcVar3)();
                  return;
                }
              }
              thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar6);
              pCVar1 = (__this->fields).BtnLeaderboards;
              if (pCVar1 != (CoolButton_o *)0x0) {
                pDVar6 = (pCVar1->fields).OnClicked;
                pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                System_Action___ctor__ICF34
                          (pSVar4,(Il2CppObject *)__this,
                           (intptr_t)Method_LevelSelectItem_OnLBClicked__,(MethodInfo *)0x0);
                pDVar6 = (DelegateUtl_NoArgsEvent_o *)
                         System_Delegate__Combine
                                   ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4,
                                    (MethodInfo *)0x0);
                if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                }
                else {
                  pDVar5 = pDVar10;
                  if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                    pDVar5 = pDVar6;
                  }
                  if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                    FUN_1802b4830(pDVar6);
                    pcVar3 = (code *)swi(3);
                    (*pcVar3)();
                    return;
                  }
                  (pCVar1->fields).OnClicked = pDVar5;
                  if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                    pDVar10 = pDVar6;
                  }
                  if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                    FUN_1802b4830(pDVar6);
                    pcVar3 = (code *)swi(3);
                    (*pcVar3)();
                    return;
                  }
                }
                thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar10);
                pUVar2 = (__this->fields).ImgAuraLeft;
                if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                  pUVar7 = (UnityEngine_Material_o *)
                           (*(pUVar2->klass->vtable)._32_get_material.methodPtr)
                                     (pUVar2,(pUVar2->klass->vtable)._32_get_material.method);
                  pUVar8 = (UnityEngine_Material_o *)
                           thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
                  UnityEngine_Material___ctor(pUVar8,pUVar7,(MethodInfo *)0x0);
                  (*(pUVar2->klass->vtable)._33_set_material.methodPtr)(pUVar2,pUVar8);
                  pUVar2 = (__this->fields).ImgAuraRight;
                  if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                    pUVar7 = (UnityEngine_Material_o *)
                             (*(pUVar2->klass->vtable)._32_get_material.methodPtr)
                                       (pUVar2,(pUVar2->klass->vtable)._32_get_material.method);
                    pUVar8 = (UnityEngine_Material_o *)
                             thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
                    UnityEngine_Material___ctor(pUVar8,pUVar7,(MethodInfo *)0x0);
                    UNRECOVERED_JUMPTABLE = (pUVar2->klass->vtable)._33_set_material.methodPtr;
                    /* WARNING: Could not recover jumptable at 0x000180543cd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*UNRECOVERED_JUMPTABLE)
                              (pUVar2,pUVar8,(pUVar2->klass->vtable)._33_set_material.method,
                               UNRECOVERED_JUMPTABLE);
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
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== LevelSelectItem :: public void Init(LevelInfo inf, int ngPlus) { } | RVA 0x5441D0 | VA 0x1805441D0 | Ghidra 函数: LevelSelectItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelSelectItem__Init
               (LevelSelectItem_o *__this,LevelInfo_o *inf,int32_t ngPlus,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  CoolButton_o *pCVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  UnityEngine_CanvasGroup_o *pUVar4;
  I2_Loc_Localize_o *pIVar5;
  LevelInfo_o *pLVar6;
  I2_Loc_LocalizationParamsManager_o *pIVar7;
  System_Collections_Generic_List_BuildingInfo__array *pSVar8;
  BuildingInfo_array *pBVar9;
  CharInfo_o *pCVar10;
  System_Int32_array *pSVar11;
  System_Collections_Generic_List_CharInfo__o *pSVar12;
  System_Single_array *pSVar13;
  code *pcVar14;
  uint uVar15;
  int iVar16;
  UnityEngine_GameObject_o *pUVar17;
  System_String_o *pSVar18;
  BuildingInfo_o *__this_00;
  BlueprintInst_o *pBVar19;
  LevelData_o *lData;
  int64_t iVar20;
  UnityEngine_Transform_o *__this_01;
  UpgradeMgr_o *pUVar21;
  int index;
  int32_t iVar22;
  int iVar23;
  InfoDB_o *pIVar24;
  int iVar25;
  int32_t aiStackX_8 [2];
  
  if (DAT_183442746 == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2347);
    FUN_1802b54c0(&StringLiteral_18619);
    FUN_1802b54c0(&StringLiteral_18633);
    FUN_1802b54c0(&StringLiteral_4521);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_183442746 = '\x01';
  }
  pUVar17 = (__this->fields).WrapperInfo;
  (__this->fields).IsLocked = false;
  if (pUVar17 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar17,false,(MethodInfo *)0x0);
    pUVar17 = (__this->fields).WrapperInfoLocked;
    if (((pUVar17 != (UnityEngine_GameObject_o *)0x0) &&
        (UnityEngine_GameObject__SetActive(pUVar17,false,(MethodInfo *)0x0),
        inf != (LevelInfo_o *)0x0)) &&
       (pUVar1 = (__this->fields).BackingInfo, pUVar1 != (UnityEngine_UI_Image_o *)0x0)) {
      UnityEngine_UI_Image__set_sprite(pUVar1,(inf->fields).SprPreview,(MethodInfo *)0x0);
      pUVar17 = (__this->fields).WrapperAura;
      if (pUVar17 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar17,false,(MethodInfo *)0x0);
        (__this->fields).TgtInfo = inf;
        thunk_FUN_180331db0(&(__this->fields).TgtInfo,inf);
        pUVar1 = (__this->fields).ImgIcon;
        (__this->fields).TgtNGPlus = ngPlus;
        if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_sprite(pUVar1,(inf->fields).SprPreview,(MethodInfo *)0x0);
          pUVar1 = (__this->fields).ImgIcon;
          if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
            (*(pUVar1->klass->vtable)._23_set_color.methodPtr)();
            pUVar1 = (__this->fields).ImgReadyToUnlock;
            if ((pUVar1 != (UnityEngine_UI_Image_o *)0x0) &&
               (pUVar17 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0),
               pUVar17 != (UnityEngine_GameObject_o *)0x0)) {
              UnityEngine_GameObject__SetActive(pUVar17,false,(MethodInfo *)0x0);
              pCVar2 = (__this->fields).BtnLeaderboards;
              if ((pCVar2 != (CoolButton_o *)0x0) &&
                 (pUVar17 = UnityEngine_Component__get_gameObject
                                      ((UnityEngine_Component_o *)pCVar2,(MethodInfo *)0x0),
                 pUVar17 != (UnityEngine_GameObject_o *)0x0)) {
                UnityEngine_GameObject__SetActive(pUVar17,false,(MethodInfo *)0x0);
                pTVar3 = (__this->fields).TxtName;
                if ((pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) &&
                   (pUVar17 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)pTVar3,(MethodInfo *)0x0),
                   pUVar17 != (UnityEngine_GameObject_o *)0x0)) {
                  UnityEngine_GameObject__SetActive(pUVar17,true,(MethodInfo *)0x0);
                  pTVar3 = (__this->fields).TxtLvl;
                  aiStackX_8[0] = LevelInfo__GetLevelNum(inf,(MethodInfo *)0x0);
                  pSVar18 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
                  if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
                    (*(pTVar3->klass->vtable)._66_set_text.methodPtr)(pTVar3,pSVar18);
                    pUVar4 = (__this->fields).CvsGrpLocked;
                    if (pUVar4 != (UnityEngine_CanvasGroup_o *)0x0) {
                      UnityEngine_CanvasGroup__set_alpha(pUVar4,0.0,(MethodInfo *)0x0);
                      pUVar4 = (__this->fields).CvsGrpUnlocked;
                      if (pUVar4 != (UnityEngine_CanvasGroup_o *)0x0) {
                        UnityEngine_CanvasGroup__set_alpha(pUVar4,0.0,(MethodInfo *)0x0);
                        pIVar5 = (__this->fields).LocName;
                        if (pIVar5 != (I2_Loc_Localize_o *)0x0) {
                          I2_Loc_Localize__SetTerm__ICF2
                                    (pIVar5,StringLiteral_18633,(MethodInfo *)0x0);
                          pIVar5 = (__this->fields).LocDetailsName;
                          if (pIVar5 != (I2_Loc_Localize_o *)0x0) {
                            I2_Loc_Localize__SetTerm__ICF2
                                      (pIVar5,StringLiteral_18633,(MethodInfo *)0x0);
                            pLVar6 = (__this->fields).TgtInfo;
                            pIVar7 = (__this->fields).ParamsName;
                            if ((pLVar6 != (LevelInfo_o *)0x0) &&
                               (pSVar18 = LevelInfo__GetNameTranslation
                                                    (pLVar6,false,(MethodInfo *)0x0),
                               pIVar7 != (I2_Loc_LocalizationParamsManager_o *)0x0)) {
                              iVar25 = 0;
                              I2_Loc_LocalizationParamsManager__SetParameterValue
                                        (pIVar7,StringLiteral_18619,pSVar18,true,(MethodInfo *)0x0);
                              pLVar6 = (__this->fields).TgtInfo;
                              pIVar7 = (__this->fields).ParamsDetailsName;
                              if ((pLVar6 != (LevelInfo_o *)0x0) &&
                                 (pSVar18 = LevelInfo__GetNameTranslation
                                                      (pLVar6,false,(MethodInfo *)0x0),
                                 pIVar7 != (I2_Loc_LocalizationParamsManager_o *)0x0)) {
                                I2_Loc_LocalizationParamsManager__SetParameterValue
                                          (pIVar7,StringLiteral_18619,pSVar18,true,(MethodInfo *)0x0
                                          );
                                pIVar7 = (__this->fields).ParamsName;
                                if ((__this->fields).TgtNGPlus < 1) {
                                  if (pIVar7 == (I2_Loc_LocalizationParamsManager_o *)0x0)
                                  goto LAB_180544b23;
                                  I2_Loc_LocalizationParamsManager__SetParameterValue
                                            (pIVar7,StringLiteral_4521,StringLiteral_2694,true,
                                             (MethodInfo *)0x0);
                                  pIVar7 = (__this->fields).ParamsDetailsName;
                                  pSVar18 = StringLiteral_2694;
                                }
                                else {
                                  iVar22 = (__this->fields).TgtNGPlus;
                                  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                                    il2cpp_runtime_class_init();
                                  }
                                  pSVar18 = StatUtl__GetNGPlusStr(iVar22,(MethodInfo *)0x0);
                                  if (pIVar7 == (I2_Loc_LocalizationParamsManager_o *)0x0)
                                  goto LAB_180544b23;
                                  I2_Loc_LocalizationParamsManager__SetParameterValue
                                            (pIVar7,StringLiteral_4521,pSVar18,true,
                                             (MethodInfo *)0x0);
                                  pIVar7 = (__this->fields).ParamsDetailsName;
                                  pSVar18 = StatUtl__GetNGPlusStr
                                                      ((__this->fields).TgtNGPlus,(MethodInfo *)0x0)
                                  ;
                                }
                                if (pIVar7 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
                                  I2_Loc_LocalizationParamsManager__SetParameterValue
                                            (pIVar7,StringLiteral_4521,pSVar18,true,
                                             (MethodInfo *)0x0);
                                  pCVar2 = (__this->fields).BtnLeaderboards;
                                  if ((pCVar2 != (CoolButton_o *)0x0) &&
                                     (pUVar17 = UnityEngine_Component__get_gameObject
                                                          ((UnityEngine_Component_o *)pCVar2,
                                                           (MethodInfo *)0x0),
                                     pUVar17 != (UnityEngine_GameObject_o *)0x0)) {
                                    UnityEngine_GameObject__SetActive
                                              (pUVar17,true,(MethodInfo *)0x0);
                                    iVar22 = (inf->fields).Type;
                                    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
                                      il2cpp_runtime_class_init();
                                    }
                                    uVar15 = BuildingUtl__GetBlueprintLvlIdx
                                                       (iVar22,(MethodInfo *)0x0);
                                    pIVar24 = InfoDB_TypeInfo->static_fields->I;
                                    iVar23 = iVar25;
                                    index = iVar25;
                                    if (pIVar24 != (InfoDB_o *)0x0) {
                                      while (pSVar8 = (pIVar24->fields).BlueprintsByLevel,
                                            pSVar8 != (
                                                  System_Collections_Generic_List_BuildingInfo__array
                                                  *)0x0) {
                                        if (*(uint *)&pSVar8->max_length <= uVar15)
                                        goto LAB_180544b1d;
                                        if (pSVar8->m_Items[(int)uVar15] ==
                                            (System_Collections_Generic_List_BuildingInfo__o *)0x0)
                                        break;
                                        if ((pSVar8->m_Items[(int)uVar15]->fields)._size <= index) {
                                          iVar22 = (inf->fields).Type;
                                          if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
                                            il2cpp_runtime_class_init();
                                          }
                                          uVar15 = BuildingUtl__GetCompletionIdol
                                                             (iVar22,(MethodInfo *)0x0);
                                          if (uVar15 != 0x7d) {
                                            pIVar24 = InfoDB_TypeInfo->static_fields->I;
                                            if ((pIVar24 == (InfoDB_o *)0x0) ||
                                               (pBVar9 = (pIVar24->fields).Buildings,
                                               pBVar9 == (BuildingInfo_array *)0x0)) break;
                                            if (*(uint *)&pBVar9->max_length <= uVar15)
                                            goto LAB_180544b1d;
                                            if ((pBVar9->m_Items[(int)uVar15] ==
                                                 (BuildingInfo_o *)0x0) ||
                                               (pBVar19 = BuildingInfo__GetBlueprintInst
                                                                    (pBVar9->m_Items[(int)uVar15],
                                                                     (MethodInfo *)0x0),
                                               pBVar19 == (BlueprintInst_o *)0x0)) break;
                                            if ((pBVar19->fields).HasBlueprint == false) {
                                              iVar23 = iVar23 + 1;
                                            }
                                          }
                                          iVar22 = (inf->fields).Type;
                                          if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
                                            il2cpp_runtime_class_init();
                                          }
                                          uVar15 = BuildingUtl__GetCompletionBld
                                                             (iVar22,(MethodInfo *)0x0);
                                          if (uVar15 != 0x7d) {
                                            pIVar24 = InfoDB_TypeInfo->static_fields->I;
                                            if ((pIVar24 == (InfoDB_o *)0x0) ||
                                               (pBVar9 = (pIVar24->fields).Buildings,
                                               pBVar9 == (BuildingInfo_array *)0x0)) break;
                                            if (*(uint *)&pBVar9->max_length <= uVar15)
                                            goto LAB_180544b1d;
                                            if ((pBVar9->m_Items[(int)uVar15] ==
                                                 (BuildingInfo_o *)0x0) ||
                                               (pBVar19 = BuildingInfo__GetBlueprintInst
                                                                    (pBVar9->m_Items[(int)uVar15],
                                                                     (MethodInfo *)0x0),
                                               pBVar19 == (BlueprintInst_o *)0x0)) break;
                                            if ((pBVar19->fields).HasBlueprint == false) {
                                              iVar23 = iVar23 + 1;
                                            }
                                          }
                                          iVar22 = (inf->fields).Type;
                                          if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
                                            il2cpp_runtime_class_init();
                                          }
                                          uVar15 = BuildingUtl__GetNextLevelUnlockedBld
                                                             (iVar22,(MethodInfo *)0x0);
                                          if (uVar15 != 0x7d) {
                                            pIVar24 = InfoDB_TypeInfo->static_fields->I;
                                            if ((pIVar24 == (InfoDB_o *)0x0) ||
                                               (pBVar9 = (pIVar24->fields).Buildings,
                                               pBVar9 == (BuildingInfo_array *)0x0)) break;
                                            if (*(uint *)&pBVar9->max_length <= uVar15)
                                            goto LAB_180544b1d;
                                            if ((pBVar9->m_Items[(int)uVar15] ==
                                                 (BuildingInfo_o *)0x0) ||
                                               (pBVar19 = BuildingInfo__GetBlueprintInst
                                                                    (pBVar9->m_Items[(int)uVar15],
                                                                     (MethodInfo *)0x0),
                                               pBVar19 == (BlueprintInst_o *)0x0)) break;
                                            if ((pBVar19->fields).HasBlueprint == false) {
                                              iVar23 = iVar23 + 1;
                                            }
                                          }
                                          pIVar7 = (__this->fields).ParamsBlueprintsLeft;
                                          if (pIVar7 == (I2_Loc_LocalizationParamsManager_o *)0x0)
                                          break;
                                          pUVar17 = UnityEngine_Component__get_gameObject
                                                              ((UnityEngine_Component_o *)pIVar7,
                                                               (MethodInfo *)0x0);
                                          if (iVar23 < 1) {
                                            if (pUVar17 == (UnityEngine_GameObject_o *)0x0) break;
                                            UnityEngine_GameObject__SetActive
                                                      (pUVar17,false,(MethodInfo *)0x0);
                                          }
                                          else {
                                            if (pUVar17 == (UnityEngine_GameObject_o *)0x0) break;
                                            UnityEngine_GameObject__SetActive
                                                      (pUVar17,true,(MethodInfo *)0x0);
                                            I2_Loc_LocUtl__SetParameterValue
                                                      ((__this->fields).ParamsBlueprintsLeft,
                                                       StringLiteral_2347,iVar23,(MethodInfo *)0x0);
                                          }
                                          pLVar6 = (__this->fields).TgtInfo;
                                          if (((pLVar6 != (LevelInfo_o *)0x0) &&
                                              (lData = LevelInfo__GetSaveData
                                                                 (pLVar6,(__this->fields).TgtNGPlus,
                                                                  (MethodInfo *)0x0),
                                              lData != (LevelData_o *)0x0)) &&
                                             (pUVar17 = (__this->fields).WrapperDifficulty,
                                             pUVar17 != (UnityEngine_GameObject_o *)0x0)) {
                                            UnityEngine_GameObject__SetActive
                                                      (pUVar17,(lData->fields).DidComplete,
                                                       (MethodInfo *)0x0);
                                            pUVar21 = UpgradeMgr_TypeInfo->static_fields->I;
                                            if (((pUVar21 != (UpgradeMgr_o *)0x0) &&
                                                (pCVar10 = (pUVar21->fields).CurChar,
                                                pCVar10 != (CharInfo_o *)0x0)) &&
                                               (pSVar11 = (lData->fields).BestDifficultyByChar,
                                               pSVar11 != (System_Int32_array *)0x0)) {
                                              uVar15 = (pCVar10->fields).Type;
                                              if (*(uint *)&pSVar11->max_length <= uVar15)
                                              goto LAB_180544b1d;
                                              iVar22 = pSVar11->m_Items[(int)uVar15];
                                              pUVar21 = UpgradeMgr_TypeInfo->static_fields->I;
                                              goto LAB_1805449e0;
                                            }
                                          }
                                          break;
                                        }
                                        pIVar24 = InfoDB_TypeInfo->static_fields->I;
                                        if ((pIVar24 == (InfoDB_o *)0x0) ||
                                           (pSVar8 = (pIVar24->fields).BlueprintsByLevel,
                                           pSVar8 == (
                                                  System_Collections_Generic_List_BuildingInfo__array
                                                  *)0x0)) break;
                                        if (*(uint *)&pSVar8->max_length <= uVar15)
                                        goto LAB_180544b1d;
                                        if (((pSVar8->m_Items[(int)uVar15] ==
                                              (System_Collections_Generic_List_BuildingInfo__o *)0x0
                                             ) || (__this_00 = (BuildingInfo_o *)
                                                                                                                              
                                                  System_Collections_Generic_List<long>__get_Item__ICF2
                                                            ((
                                                  System_Collections_Generic_List_long__o *)
                                                  pSVar8->m_Items[(int)uVar15],index,
                                                  (MethodInfo_1370710 *)
                                                  Method_System_Collections_Generic_List<BuildingInfo>_get_Item__
                                                  ), __this_00 == (BuildingInfo_o *)0x0)) ||
                                           (pBVar19 = BuildingInfo__GetBlueprintInst
                                                                (__this_00,(MethodInfo *)0x0),
                                           pBVar19 == (BlueprintInst_o *)0x0)) break;
                                        index = index + 1;
                                        iVar16 = iVar23 + 1;
                                        if ((pBVar19->fields).HasBlueprint != false) {
                                          iVar16 = iVar23;
                                        }
                                        pIVar24 = InfoDB_TypeInfo->static_fields->I;
                                        iVar23 = iVar16;
                                        if (pIVar24 == (InfoDB_o *)0x0) break;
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
            }
          }
        }
      }
    }
  }
LAB_180544b23:
  FUN_1802b5710();
  pcVar14 = (code *)swi(3);
  (*pcVar14)();
  return;
LAB_1805449e0:
  pSVar12 = (pUVar21->fields).ComboChars;
  if (pSVar12 == (System_Collections_Generic_List_CharInfo__o *)0x0) goto LAB_180544b23;
  if ((pSVar12->fields)._size <= iVar25) {
    if ((lData->fields).DidComplete == false) {
LAB_180544ac4:
      iVar22 = 1;
    }
    else {
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pSVar13 = LevelMgr_TypeInfo->static_fields->kEndGameTimes;
      if (pSVar13 == (System_Single_array *)0x0) goto LAB_180544b23;
      if (iVar22 < 1) goto LAB_180544ac4;
      iVar25 = *(int *)&pSVar13->max_length;
      if (iVar25 < iVar22) {
        iVar22 = iVar25;
      }
    }
    LevelSelectItem__SetSelectedDiff(__this,iVar22,(MethodInfo *)0x0);
    LevelSelectItem__RefreshCharPreviews(__this,lData,(MethodInfo *)0x0);
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__SetAsLastSibling(__this_01,(MethodInfo *)0x0);
      return;
    }
    goto LAB_180544b23;
  }
  pSVar11 = (lData->fields).BestDifficultyByChar;
  pUVar21 = UpgradeMgr_TypeInfo->static_fields->I;
  if (((pUVar21 == (UpgradeMgr_o *)0x0) ||
      (pSVar12 = (pUVar21->fields).ComboChars,
      pSVar12 == (System_Collections_Generic_List_CharInfo__o *)0x0)) ||
     ((iVar20 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar12,iVar25,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<CharInfo>_get_Item__), iVar20 == 0
      || (pSVar11 == (System_Int32_array *)0x0)))) goto LAB_180544b23;
  if (*(uint *)&pSVar11->max_length <= *(uint *)(iVar20 + 0x58)) {
LAB_180544b1d:
    FUN_1802b5700();
    pcVar14 = (code *)swi(3);
    (*pcVar14)();
    return;
  }
  iVar23 = pSVar11->m_Items[(int)*(uint *)(iVar20 + 0x58)];
  if (pSVar11->m_Items[(int)*(uint *)(iVar20 + 0x58)] <= iVar22) {
    iVar23 = iVar22;
  }
  iVar22 = iVar23;
  iVar25 = iVar25 + 1;
  pUVar21 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar21 == (UpgradeMgr_o *)0x0) goto LAB_180544b23;
  goto LAB_1805449e0;
}

/* ==================== LevelSelectItem :: public void InitLocked(LevelInfo inf, int ngPlus) { } | RVA 0x543F00 | VA 0x180543F00 | Ghidra 函数: LevelSelectItem$$InitLocked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelSelectItem__InitLocked
               (LevelSelectItem_o *__this,LevelInfo_o *inf,int32_t ngPlus,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  I2_Loc_Localize_o *__this_00;
  TMPro_TextMeshProUGUI_o *pTVar2;
  LevelSelectUI_o *pLVar3;
  MetaSaveData_o *pMVar4;
  code *pcVar5;
  int32_t iVar6;
  int iVar7;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_GameObject_o *pUVar8;
  LevelData_o *__this_02;
  LevelData_o *__this_03;
  bool isDlc;
  
  if (DAT_183442747 == '\0') {
    FUN_1802b54c0(&LevelSelectUI_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2694);
    FUN_1802b54c0(&StringLiteral_17339);
    DAT_183442747 = '\x01';
  }
  pUVar8 = (__this->fields).WrapperInfo;
  (__this->fields).IsLocked = true;
  if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar8,false,(MethodInfo *)0x0);
    pUVar8 = (__this->fields).WrapperInfoLocked;
    if (((pUVar8 != (UnityEngine_GameObject_o *)0x0) &&
        (UnityEngine_GameObject__SetActive(pUVar8,false,(MethodInfo *)0x0),
        inf != (LevelInfo_o *)0x0)) &&
       (pUVar1 = (__this->fields).BackingInfoLocked, pUVar1 != (UnityEngine_UI_Image_o *)0x0)) {
      UnityEngine_UI_Image__set_sprite(pUVar1,(inf->fields).SprPreview,(MethodInfo *)0x0);
      (__this->fields).TgtInfo = inf;
      thunk_FUN_180331db0(&(__this->fields).TgtInfo,inf);
      pUVar1 = (__this->fields).ImgIcon;
      (__this->fields).TgtNGPlus = ngPlus;
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_sprite(pUVar1,(inf->fields).SprPreview,(MethodInfo *)0x0);
        pUVar1 = (__this->fields).ImgIcon;
        if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
          (*(pUVar1->klass->vtable)._23_set_color.methodPtr)();
          __this_00 = (__this->fields).LocName;
          if (__this_00 != (I2_Loc_Localize_o *)0x0) {
            I2_Loc_Localize__SetTerm__ICF2(__this_00,(System_String_o *)0x0,(MethodInfo *)0x0);
            pTVar2 = (__this->fields).TxtName;
            if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
              (*(pTVar2->klass->vtable)._66_set_text.methodPtr)
                        (pTVar2,StringLiteral_17339,(pTVar2->klass->vtable)._66_set_text.method);
              pTVar2 = (__this->fields).TxtLvl;
              if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
                (*(pTVar2->klass->vtable)._66_set_text.methodPtr)();
                __this_01 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                if (__this_01 != (UnityEngine_Transform_o *)0x0) {
                  UnityEngine_Transform__SetAsLastSibling(__this_01,(MethodInfo *)0x0);
                  pUVar1 = (__this->fields).ImgReadyToUnlock;
                  if ((pUVar1 != (UnityEngine_UI_Image_o *)0x0) &&
                     (pUVar8 = UnityEngine_Component__get_gameObject
                                         ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0),
                     pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
                    UnityEngine_GameObject__SetActive(pUVar8,false,(MethodInfo *)0x0);
                    pLVar3 = LevelSelectUI_TypeInfo->static_fields->I;
                    if (pLVar3 != (LevelSelectUI_o *)0x0) {
                      isDlc = (pLVar3->fields).CurPage == 2;
                      pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
                      if ((pMVar4 != (MetaSaveData_o *)0x0) &&
                         (__this_02 = MetaSaveData__GetNextLockedLvlData
                                                (pMVar4,isDlc,(MethodInfo *)0x0),
                         __this_02 != (LevelData_o *)0x0)) {
                        if (((inf->fields).Type != (__this_02->fields).Type) ||
                           (ngPlus != (__this_02->fields).NGPlusLvl)) {
                          return;
                        }
                        pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
                        if (pMVar4 != (MetaSaveData_o *)0x0) {
                          __this_03 = MetaSaveData__GetLatestUnlockedLvlData
                                                (pMVar4,isDlc,(MethodInfo *)0x0);
                          iVar6 = LevelData__GetReqPrevLvlCompleted
                                            (__this_02,ngPlus,(MethodInfo *)0x0);
                          if (__this_03 != (LevelData_o *)0x0) {
                            iVar7 = LevelData__GetNumCharsCompleted(__this_03,(MethodInfo *)0x0);
                            if (iVar6 < iVar7) {
                              iVar7 = iVar6;
                            }
                            pUVar1 = (__this->fields).ImgReadyToUnlock;
                            if ((pUVar1 != (UnityEngine_UI_Image_o *)0x0) &&
                               (pUVar8 = UnityEngine_Component__get_gameObject
                                                   ((UnityEngine_Component_o *)pUVar1,
                                                    (MethodInfo *)0x0),
                               pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
                              UnityEngine_GameObject__SetActive
                                        (pUVar8,iVar6 <= iVar7,(MethodInfo *)0x0);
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
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== LevelSelectItem :: public void SetSelected(bool isSelected) { } | RVA 0x545C20 | VA 0x180545C20 | Ghidra 函数: LevelSelectItem$$SetSelected ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelSelectItem__SetSelected(LevelSelectItem_o *__this,bool isSelected,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *__this_00;
  LevelInfo_o *pLVar1;
  LevelSelectUI_o *pLVar2;
  MetaSaveData_o *__this_01;
  I2_Loc_Localize_o *__this_02;
  code *pcVar3;
  int32_t iVar4;
  int32_t value;
  MEC_CoroutineHandle_o MVar5;
  UnityEngine_GameObject_o *pUVar6;
  LevelData_o *pLVar7;
  LevelData_o *__this_03;
  UnityEngine_Transform_o *__this_04;
  Il2CppObject *msg;
  LevelType_array *list;
  int ngPlus;
  
  if (DAT_183442748 == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&LevelSelectUI_TypeInfo);
    FUN_1802b54c0(&Method_ListUtl_GetLastItem<LevelType>__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2419);
    FUN_1802b54c0(&StringLiteral_18647);
    FUN_1802b54c0(&StringLiteral_18640);
    FUN_1802b54c0(&StringLiteral_11622);
    DAT_183442748 = '\x01';
  }
  __this_00 = (__this->fields).TxtName;
  if (__this_00 != (TMPro_TextMeshProUGUI_o *)0x0) {
    pUVar6 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_180545fbf;
    UnityEngine_GameObject__SetActive(pUVar6,!isSelected,(MethodInfo *)0x0);
    if ((__this->fields).IsLocked == false) {
      pUVar6 = (__this->fields).WrapperInfo;
      if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_180545fbf;
      UnityEngine_GameObject__SetActive(pUVar6,isSelected,(MethodInfo *)0x0);
      if (!isSelected) goto LAB_180545f21;
      pLVar1 = (__this->fields).TgtInfo;
      if (pLVar1 == (LevelInfo_o *)0x0) goto LAB_180545fbf;
      pLVar7 = LevelInfo__GetSaveData(pLVar1,(__this->fields).TgtNGPlus,(MethodInfo *)0x0);
      LevelSelectItem__RefreshCharPreviews(__this,pLVar7,(MethodInfo *)0x0);
    }
    else {
      pUVar6 = (__this->fields).WrapperInfoLocked;
      if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_180545fbf;
      UnityEngine_GameObject__SetActive(pUVar6,isSelected,(MethodInfo *)0x0);
      if (!isSelected) goto LAB_180545f21;
      pLVar1 = (__this->fields).TgtInfo;
      if (pLVar1 == (LevelInfo_o *)0x0) goto LAB_180545fbf;
      pLVar7 = LevelInfo__GetSaveData(pLVar1,(__this->fields).TgtNGPlus,(MethodInfo *)0x0);
      if (pLVar7 == (LevelData_o *)0x0) goto LAB_180545fbf;
      iVar4 = (pLVar7->fields).Type;
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar4 = StatUtl__GetPrevLevel(iVar4,(MethodInfo *)0x0);
      ngPlus = (pLVar7->fields).NGPlusLvl;
      if (iVar4 == 0xc) {
        ngPlus = ngPlus + -1;
        pLVar2 = LevelSelectUI_TypeInfo->static_fields->I;
        if (pLVar2 == (LevelSelectUI_o *)0x0) goto LAB_180545fbf;
        if ((pLVar2->fields).CurPage == 2) {
          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          list = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
        }
        else {
          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          list = LevelMgr_TypeInfo->static_fields->kLevelOrder;
        }
        iVar4 = ListUtl__GetLastItem<int>
                          ((System_Int32_array *)list,
                           (MethodInfo_947DB0 *)Method_ListUtl_GetLastItem<LevelType>__);
      }
      __this_01 = MetaSaveData_TypeInfo->static_fields->I;
      if (__this_01 == (MetaSaveData_o *)0x0) goto LAB_180545fbf;
      __this_03 = MetaSaveData__GetLvlData(__this_01,iVar4,ngPlus,(MethodInfo *)0x0);
      iVar4 = LevelData__GetReqPrevLvlCompleted(pLVar7,(__this->fields).TgtNGPlus,(MethodInfo *)0x0)
      ;
      if (__this_03 == (LevelData_o *)0x0) goto LAB_180545fbf;
      value = LevelData__GetNumCharsCompleted(__this_03,(MethodInfo *)0x0);
      __this_02 = (__this->fields).LocLockedDesc;
      if (value < iVar4) {
        if (__this_02 == (I2_Loc_Localize_o *)0x0) goto LAB_180545fbf;
        I2_Loc_Localize__SetTerm__ICF2(__this_02,StringLiteral_18640,(MethodInfo *)0x0);
        I2_Loc_LocUtl__SetParameterValue
                  ((__this->fields).ParamsLockedDesc,StringLiteral_2419,value,(MethodInfo *)0x0);
        I2_Loc_LocUtl__SetParameterValue
                  ((__this->fields).ParamsLockedDesc,StringLiteral_11622,iVar4,(MethodInfo *)0x0);
      }
      else {
        if (__this_02 == (I2_Loc_Localize_o *)0x0) goto LAB_180545fbf;
        I2_Loc_Localize__SetTerm__ICF2(__this_02,StringLiteral_18647,(MethodInfo *)0x0);
      }
    }
    __this_04 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_04 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__SetAsLastSibling(__this_04,(MethodInfo *)0x0);
LAB_180545f21:
      MVar5.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(MVar5,(MethodInfo *)0x0);
      if (DAT_18344274b == '\0') {
        FUN_1802b54c0(&LevelSelectItem_<_AnimateSetSelected>d__46_TypeInfo);
        DAT_18344274b = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(LevelSelectItem_<_AnimateSetSelected>d__46_TypeInfo)
      ;
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this;
      thunk_FUN_180331db0(&msg[1].monitor);
      *(bool *)&msg[2].klass = isSelected;
      MVar5 = MEC_Timing__RunCoroutine
                        ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
      (__this->fields)._curAnim.fields._id = (int32_t)MVar5.fields._id;
      return;
    }
  }
LAB_180545fbf:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== LevelSelectItem :: public void SetSelectedDiff(int dif) { } | RVA 0x545630 | VA 0x180545630 | Ghidra 函数: LevelSelectItem$$SetSelectedDiff ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelSelectItem__SetSelectedDiff(LevelSelectItem_o *__this,int32_t dif,MethodInfo *method)

{
  I2_Loc_Localize_o *__this_00;
  LevelInfo_o *pLVar1;
  CoolButton_o *pCVar2;
  System_Single_array *pSVar3;
  System_Collections_Generic_List_LevelData____o *pSVar4;
  I2_Loc_LocalizationParamsManager_o *pIVar5;
  LevelMgr_o *pLVar6;
  code *pcVar7;
  int iVar8;
  int32_t iVar9;
  LevelData_o *__this_01;
  UnityEngine_GameObject_o *pUVar10;
  LevelData_o *pLVar11;
  System_String_o *pSVar12;
  MetaSaveData_o *pMVar13;
  bool value;
  ulonglong uVar14;
  int iVar15;
  uint uVar16;
  float fVar17;
  
  if (DAT_183442749 == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Count__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&StringLiteral_6751);
    FUN_1802b54c0(&StringLiteral_10635);
    FUN_1802b54c0(&StringLiteral_2347);
    FUN_1802b54c0(&StringLiteral_12886);
    FUN_1802b54c0(&StringLiteral_9070);
    FUN_1802b54c0(&StringLiteral_5673);
    FUN_1802b54c0(&StringLiteral_2694);
    FUN_1802b54c0(&StringLiteral_17884);
    FUN_1802b54c0(&StringLiteral_6758);
    FUN_1802b54c0(&StringLiteral_6744);
    DAT_183442749 = '\x01';
  }
  __this_00 = (__this->fields).LocDifName;
  (__this->fields)._selectedDiff = dif;
  if (dif == 1) {
    pSVar12 = StringLiteral_6758;
    if (__this_00 == (I2_Loc_Localize_o *)0x0) goto LAB_180545c16;
LAB_1805457e1:
    I2_Loc_Localize__SetTerm__ICF2(__this_00,pSVar12,(MethodInfo *)0x0);
  }
  else {
    if (__this_00 == (I2_Loc_Localize_o *)0x0) goto LAB_180545c16;
    pSVar12 = StringLiteral_6744;
    if (dif == 2) goto LAB_1805457e1;
    I2_Loc_Localize__SetTerm__ICF2(__this_00,StringLiteral_6751,(MethodInfo *)0x0);
    if (dif < 5) {
      pSVar12 = StringLiteral_2694;
      if (0 < (int)(dif - 3U)) {
        uVar14 = (ulonglong)(dif - 3U);
        do {
          pSVar12 = System_String__Concat(pSVar12,StringLiteral_10635,(MethodInfo *)0x0);
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
      }
      pIVar5 = (__this->fields).ParamsDifName;
      if (pIVar5 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_180545c16;
      I2_Loc_LocalizationParamsManager__SetParameterValue
                (pIVar5,StringLiteral_2347,pSVar12,true,(MethodInfo *)0x0);
    }
    else {
      I2_Loc_LocUtl__SetParameterValue
                ((__this->fields).ParamsDifName,StringLiteral_2347,dif + -2,(MethodInfo *)0x0);
    }
  }
  pLVar1 = (__this->fields).TgtInfo;
  if (pLVar1 != (LevelInfo_o *)0x0) {
    __this_01 = LevelInfo__GetSaveData(pLVar1,(__this->fields).TgtNGPlus,(MethodInfo *)0x0);
    pCVar2 = (__this->fields).BtnDiffLeft;
    if ((pCVar2 != (CoolButton_o *)0x0) &&
       (pUVar10 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pCVar2,(MethodInfo *)0x0),
       pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar10,1 < dif,(MethodInfo *)0x0);
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pSVar3 = LevelMgr_TypeInfo->static_fields->kEndGameTimes;
      if (pSVar3 != (System_Single_array *)0x0) {
        iVar8 = *(int *)&pSVar3->max_length;
        iVar9 = dif;
        if (iVar8 + -1 <= dif + -1) {
          iVar9 = iVar8;
        }
        uVar16 = iVar9 - 1;
        if (__this_01 != (LevelData_o *)0x0) {
          iVar8 = LevelData__GetBestDiffCompleted(__this_01,(MethodInfo *)0x0);
          if ((__this->fields).TgtNGPlus < 1) {
            pMVar13 = MetaSaveData_TypeInfo->static_fields->I;
            if ((pMVar13 == (MetaSaveData_o *)0x0) ||
               (pSVar4 = (pMVar13->fields).NGPlusLvlData,
               pSVar4 == (System_Collections_Generic_List_LevelData____o *)0x0)) goto LAB_180545c16;
            if (0 < (pSVar4->fields)._size) {
              pMVar13 = MetaSaveData_TypeInfo->static_fields->I;
              iVar15 = 0;
              while (pSVar4 = (pMVar13->fields).NGPlusLvlData,
                    pSVar4 != (System_Collections_Generic_List_LevelData____o *)0x0) {
                if ((pSVar4->fields)._size <= iVar15) goto LAB_180545999;
                pLVar1 = (__this->fields).TgtInfo;
                if ((pLVar1 == (LevelInfo_o *)0x0) ||
                   (pLVar11 = LevelInfo__GetSaveData(pLVar1,iVar15 + 1,(MethodInfo *)0x0),
                   pLVar11 == (LevelData_o *)0x0)) break;
                iVar9 = LevelData__GetBestDiffCompleted(pLVar11,(MethodInfo *)0x0);
                if (iVar9 < iVar8) {
                  iVar9 = iVar8;
                }
                iVar8 = iVar9;
                iVar15 = iVar15 + 1;
                pMVar13 = MetaSaveData_TypeInfo->static_fields->I;
                if (pMVar13 == (MetaSaveData_o *)0x0) break;
              }
              goto LAB_180545c16;
            }
          }
          else {
            iVar15 = (__this->fields).TgtNGPlus;
            iVar9 = iVar8;
            while (iVar8 = iVar9, iVar15 = iVar15 + -1, -1 < iVar15) {
              pLVar1 = (__this->fields).TgtInfo;
              if ((pLVar1 == (LevelInfo_o *)0x0) ||
                 (pLVar11 = LevelInfo__GetSaveData(pLVar1,iVar15,(MethodInfo *)0x0),
                 pLVar11 == (LevelData_o *)0x0)) goto LAB_180545c16;
              iVar9 = LevelData__GetBestDiffCompleted(pLVar11,(MethodInfo *)0x0);
              if (iVar9 < iVar8) {
                iVar9 = iVar8;
              }
            }
          }
LAB_180545999:
          pCVar2 = (__this->fields).BtnDiffRight;
          if (pCVar2 != (CoolButton_o *)0x0) {
            pUVar10 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pCVar2,(MethodInfo *)0x0);
            if (iVar8 < dif) {
              value = false;
            }
            else {
              if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(LevelMgr_TypeInfo);
              }
              pSVar3 = LevelMgr_TypeInfo->static_fields->kEndGameTimes;
              if (pSVar3 == (System_Single_array *)0x0) goto LAB_180545c16;
              value = (int)uVar16 < *(int *)&pSVar3->max_length + -1;
            }
            if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar10,value,(MethodInfo *)0x0);
              if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(LevelMgr_TypeInfo);
              }
              pSVar3 = LevelMgr_TypeInfo->static_fields->kEndGameTimes;
              if (pSVar3 != (System_Single_array *)0x0) {
                if (*(uint *)&pSVar3->max_length <= uVar16) {
LAB_180545c10:
                  FUN_1802b5700();
                  pcVar7 = (code *)swi(3);
                  (*pcVar7)();
                  return;
                }
                pIVar5 = (__this->fields).ParamsDifLength;
                fVar17 = pSVar3->m_Items[(int)uVar16];
                if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                pSVar12 = Mathk__FormatSeconds(fVar17,(MethodInfo *)0x0);
                if (pIVar5 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
                  I2_Loc_LocalizationParamsManager__SetParameterValue
                            (pIVar5,StringLiteral_17884,pSVar12,true,(MethodInfo *)0x0);
                  if (dif < 2) {
                    pIVar5 = (__this->fields).ParamsDifBonuses;
                    if ((pIVar5 != (I2_Loc_LocalizationParamsManager_o *)0x0) &&
                       (pUVar10 = UnityEngine_Component__get_gameObject
                                            ((UnityEngine_Component_o *)pIVar5,(MethodInfo *)0x0),
                       pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
                      UnityEngine_GameObject__SetActive(pUVar10,false,(MethodInfo *)0x0);
LAB_180545be3:
                      LevelSelectItem__RefreshCharPreviews(__this,__this_01,(MethodInfo *)0x0);
                      return;
                    }
                  }
                  else {
                    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
                    }
                    pSVar3 = LevelMgr_TypeInfo->static_fields->kTurnLenMult;
                    if (pSVar3 != (System_Single_array *)0x0) {
                      if (*(uint *)&pSVar3->max_length <= uVar16) goto LAB_180545c10;
                      pIVar5 = (__this->fields).ParamsDifBonuses;
                      iVar9 = FUN_1803925a0((1.0 / pSVar3->m_Items[(int)uVar16] - 1.0) * 100.0,0);
                      I2_Loc_LocUtl__SetParameterValue
                                (pIVar5,StringLiteral_9070,iVar9,(MethodInfo *)0x0);
                      pIVar5 = (__this->fields).ParamsDifBonuses;
                      pLVar6 = LevelMgr_TypeInfo->static_fields->I;
                      if (pLVar6 != (LevelMgr_o *)0x0) {
                        fVar17 = LevelMgr__GetEnemyDamageMultiplier(pLVar6,dif,(MethodInfo *)0x0);
                        iVar8 = FUN_1803925a0(fVar17 * 100.0,0);
                        I2_Loc_LocUtl__SetParameterValue
                                  (pIVar5,StringLiteral_5673,iVar8 + -100,(MethodInfo *)0x0);
                        pIVar5 = (__this->fields).ParamsDifBonuses;
                        pLVar6 = LevelMgr_TypeInfo->static_fields->I;
                        if (pLVar6 != (LevelMgr_o *)0x0) {
                          iVar9 = LevelMgr__GetGoldBonusPct(pLVar6,dif,(MethodInfo *)0x0);
                          I2_Loc_LocUtl__SetParameterValue
                                    (pIVar5,StringLiteral_12886,iVar9,(MethodInfo *)0x0);
                          goto LAB_180545be3;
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
LAB_180545c16:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== LevelSelectItem :: private void RefreshCharPreviews(LevelData lData) { } | RVA 0x5453E0 | VA 0x1805453E0 | Ghidra 函数: LevelSelectItem$$RefreshCharPreviews ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelSelectItem__RefreshCharPreviews
               (LevelSelectItem_o *__this,LevelData_o *lData,MethodInfo *method)

{
  LevelSelectUI_o *pLVar1;
  ObjectPool_T__o *pOVar2;
  MetaSaveData_o *pMVar3;
  System_Collections_Generic_List_CharType__o *pSVar4;
  System_Collections_Generic_List_int__o *__this_00;
  CharMetaInst_array *pCVar5;
  CharMetaInst_o *__this_01;
  UnityEngine_UI_GridLayoutGroup_o *__this_02;
  code *pcVar6;
  bool bVar7;
  uint uVar8;
  CharInfo_o *__this_03;
  UnityEngine_Transform_o *parent;
  LevelCharItem_o *__this_04;
  int index;
  
  if (DAT_18344274a == '\0') {
    FUN_1802b54c0(&LevelSelectUI_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&Method_ObjectPool<LevelCharItem>_DisableAll__);
    FUN_1802b54c0(&Method_ObjectPool<LevelCharItem>_Get__);
    DAT_18344274a = '\x01';
  }
  pLVar1 = LevelSelectUI_TypeInfo->static_fields->I;
  if ((pLVar1 != (LevelSelectUI_o *)0x0) &&
     (pOVar2 = (ObjectPool_T__o *)(pLVar1->fields).CharItemPool, pOVar2 != (ObjectPool_T__o *)0x0))
  {
    ObjectPool<object>__DisableAll
              (pOVar2,(MethodInfo_AE9C40 *)Method_ObjectPool<LevelCharItem>_DisableAll__);
    index = 0;
    pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
    while (pMVar3 != (MetaSaveData_o *)0x0) {
      pSVar4 = (pMVar3->fields).CharUnlockOrder;
      if (pSVar4 == (System_Collections_Generic_List_CharType__o *)0x0) break;
      if ((pSVar4->fields)._size <= index) {
        return;
      }
      pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
      if ((pMVar3 == (MetaSaveData_o *)0x0) ||
         (__this_00 = (System_Collections_Generic_List_int__o *)(pMVar3->fields).CharUnlockOrder,
         __this_00 == (System_Collections_Generic_List_int__o *)0x0)) break;
      uVar8 = System_Collections_Generic_List<int>__get_Item
                        (__this_00,index,
                         (MethodInfo_1382E30 *)
                         Method_System_Collections_Generic_List<CharType>_get_Item__);
      if ((int)uVar8 < 0x1f) {
        pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
        if ((pMVar3 == (MetaSaveData_o *)0x0) ||
           (pCVar5 = (pMVar3->fields).Chars, pCVar5 == (CharMetaInst_array *)0x0)) break;
        if (*(uint *)&pCVar5->max_length <= uVar8) {
          FUN_1802b5700();
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        __this_01 = pCVar5->m_Items[(int)uVar8];
        if (__this_01 == (CharMetaInst_o *)0x0) break;
        if ((__this_01->fields).IsUnlocked != false) {
          __this_03 = CharMetaInst__GetInfo(__this_01,(MethodInfo *)0x0);
          if (__this_03 == (CharInfo_o *)0x0) break;
          bVar7 = CharInfo__IncludeInGame(__this_03,(MethodInfo *)0x0);
          if (bVar7) {
            pLVar1 = LevelSelectUI_TypeInfo->static_fields->I;
            if (pLVar1 == (LevelSelectUI_o *)0x0) break;
            __this_02 = (__this->fields).GrpDetailsChars;
            pOVar2 = (ObjectPool_T__o *)(pLVar1->fields).CharItemPool;
            if (((__this_02 == (UnityEngine_UI_GridLayoutGroup_o *)0x0) ||
                (parent = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0),
                pOVar2 == (ObjectPool_T__o *)0x0)) ||
               (__this_04 = (LevelCharItem_o *)
                            ObjectPool<object>__Get
                                      (pOVar2,parent,
                                       (MethodInfo_AEA800 *)Method_ObjectPool<LevelCharItem>_Get__),
               __this_04 == (LevelCharItem_o *)0x0)) break;
            LevelCharItem__Init(__this_04,lData,__this_01,(__this->fields)._selectedDiff,
                                (MethodInfo *)0x0);
          }
        }
      }
      index = index + 1;
      pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== LevelSelectItem :: private IEnumerator<float> _AnimateSetSelected(bool isSelected) { } | RVA 0x545FD0 | VA 0x180545FD0 | Ghidra 函数: LevelSelectItem$$_AnimateSetSelected ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
LevelSelectItem___AnimateSetSelected(LevelSelectItem_o *__this,bool isSelected,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344274b == '\0') {
    FUN_1802b54c0(&LevelSelectItem_<_AnimateSetSelected>d__46_TypeInfo);
    DAT_18344274b = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(LevelSelectItem_<_AnimateSetSelected>d__46_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(bool *)&msg[2].klass = isSelected;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== LevelSelectItem :: private void OnClicked() { } | RVA 0x544B30 | VA 0x180544B30 | Ghidra 函数: LevelSelectItem$$OnClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelSelectItem__OnClicked(LevelSelectItem_o *__this,MethodInfo *method)

{
  LevelSelectUI_o *__this_00;
  InputMgr_o *pIVar1;
  LevelSelectItem_o *x;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_18344274c == '\0') {
    FUN_1802b54c0(&LevelSelectUI_TypeInfo);
    DAT_18344274c = '\x01';
  }
  __this_00 = LevelSelectUI_TypeInfo->static_fields->I;
  if (__this_00 != (LevelSelectUI_o *)0x0) {
    if (DAT_18344275a == '\0') {
      FUN_1802b54c0(&InputMgr_TypeInfo);
      FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
      DAT_18344275a = '\x01';
    }
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar1 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar1 != (InputMgr_o *)0x0) {
      x = (__this_00->fields)._selectedItem;
      if ((pIVar1->fields).LastControlType == 1) {
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar3 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)__this,
                           (MethodInfo *)0x0);
        if (bVar3) goto LAB_180544c5c;
        if (__this == (LevelSelectItem_o *)0x0) goto LAB_180544c79;
        if ((__this->fields).IsLocked == bVar3) {
          LevelSelectItem__OnPlayClicked(__this,(MethodInfo *)0x0);
          return;
        }
      }
      else {
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar3 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)__this,
                           (MethodInfo *)0x0);
        if (bVar3) {
LAB_180544c5c:
          LevelSelectUI__SelectItem(__this_00,__this,(MethodInfo *)0x0);
          return;
        }
      }
      return;
    }
  }
LAB_180544c79:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== LevelSelectItem :: private void OnHover() { } | RVA 0x544D60 | VA 0x180544D60 | Ghidra 函数: LevelSelectItem$$OnHover ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelSelectItem__OnHover(LevelSelectItem_o *__this,MethodInfo *method)

{
  LevelSelectUI_o *__this_00;
  code *pcVar1;
  
  if (DAT_18344274d == '\0') {
    FUN_1802b54c0(&LevelSelectUI_TypeInfo);
    DAT_18344274d = '\x01';
  }
  __this_00 = LevelSelectUI_TypeInfo->static_fields->I;
  if (__this_00 != (LevelSelectUI_o *)0x0) {
    LevelSelectUI__SelectItem(__this_00,__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== LevelSelectItem :: private void OnHoverExit() { } | RVA 0x544CA0 | VA 0x180544CA0 | Ghidra 函数: LevelSelectItem$$OnHoverExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelSelectItem__OnHoverExit(LevelSelectItem_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  LevelSelectUI_o *__this_00;
  code *pcVar2;
  
  if (DAT_18344274e == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&LevelSelectUI_TypeInfo);
    DAT_18344274e = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    if ((pIVar1->fields).LastControlType == 1) {
      return;
    }
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pIVar1 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar1 != (InputMgr_o *)0x0) {
      if ((pIVar1->fields).LastControlType == 2) {
        return;
      }
      __this_00 = LevelSelectUI_TypeInfo->static_fields->I;
      if (__this_00 != (LevelSelectUI_o *)0x0) {
        LevelSelectUI__SelectItem(__this_00,(LevelSelectItem_o *)0x0,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== LevelSelectItem :: public void OnDiffLeftClicked() { } | RVA 0x544C80 | VA 0x180544C80 | Ghidra 函数: LevelSelectItem$$OnDiffLeftClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelSelectItem__OnDiffLeftClicked(LevelSelectItem_o *__this,MethodInfo *method)

{
  LevelSelectItem__SetSelectedDiff(__this,(__this->fields)._selectedDiff + -1,(MethodInfo *)0x0);
  return;
}

/* ==================== LevelSelectItem :: public void OnDiffRightClicked() { } | RVA 0x544C90 | VA 0x180544C90 | Ghidra 函数: LevelSelectItem$$OnDiffRightClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelSelectItem__OnDiffRightClicked(LevelSelectItem_o *__this,MethodInfo *method)

{
  LevelSelectItem__SetSelectedDiff(__this,(__this->fields)._selectedDiff + 1,(MethodInfo *)0x0);
  return;
}

/* ==================== LevelSelectItem :: public void OnPlayClicked() { } | RVA 0x544F00 | VA 0x180544F00 | Ghidra 函数: LevelSelectItem$$OnPlayClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelSelectItem__OnPlayClicked(LevelSelectItem_o *__this,MethodInfo *method)

{
  uint uVar1;
  InputMgr_o *__this_00;
  LevelInfo_o *pLVar2;
  MetaSaveData_o *pMVar3;
  CharInfo_o *pCVar4;
  CharMetaInst_array *pCVar5;
  System_Collections_Generic_List_CharInfo__o *pSVar6;
  DialogUI_o *pDVar7;
  LevelMgr_o *pLVar8;
  SaveMgr_o *__this_01;
  BaseMgr_o *__this_02;
  code *pcVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  LevelData_o *__this_03;
  int64_t iVar13;
  DialogArgs_o *args;
  System_Action_o *__this_04;
  UpgradeMgr_o *pUVar14;
  int index;
  
  if (DAT_18344274f == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&Method_LevelSelectItem_ConfirmPlay__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15444);
    DAT_18344274f = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  __this_00 = InputMgr_TypeInfo->static_fields->I;
  if (__this_00 != (InputMgr_o *)0x0) {
    InputMgr__RunHaptics(__this_00,0.0,(MethodInfo *)0x0);
    pLVar2 = (__this->fields).TgtInfo;
    if ((pLVar2 != (LevelInfo_o *)0x0) &&
       (pMVar3 = MetaSaveData_TypeInfo->static_fields->I, pMVar3 != (MetaSaveData_o *)0x0)) {
      __this_03 = MetaSaveData__GetLvlData
                            (pMVar3,(pLVar2->fields).Type,(__this->fields).TgtNGPlus,
                             (MethodInfo *)0x0);
      bVar10 = true;
      pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
      if ((pMVar3 != (MetaSaveData_o *)0x0) &&
         (((pUVar14 = UpgradeMgr_TypeInfo->static_fields->I, pUVar14 != (UpgradeMgr_o *)0x0 &&
           (pCVar4 = (pUVar14->fields).CurChar, pCVar4 != (CharInfo_o *)0x0)) &&
          (pCVar5 = (pMVar3->fields).Chars, pCVar5 != (CharMetaInst_array *)0x0)))) {
        uVar1 = (pCVar4->fields).Type;
        if (*(uint *)&pCVar5->max_length <= uVar1) {
LAB_1805453c9:
          FUN_1802b5700();
          pcVar9 = (code *)swi(3);
          (*pcVar9)();
          return;
        }
        if ((pCVar5->m_Items[(int)uVar1] != (CharMetaInst_o *)0x0) &&
           (__this_03 != (LevelData_o *)0x0)) {
          bVar11 = LevelData__DidCompleteWithChar
                             (__this_03,(pCVar5->m_Items[(int)uVar1]->fields).Type,
                              (__this->fields)._selectedDiff,(MethodInfo *)0x0);
          if (bVar11) {
            index = 0;
            pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
            if (pUVar14 != (UpgradeMgr_o *)0x0) {
              while (pSVar6 = (pUVar14->fields).ComboChars,
                    pSVar6 != (System_Collections_Generic_List_CharInfo__o *)0x0) {
                if ((pSVar6->fields)._size <= index) {
                  if (!bVar10) goto LAB_180545262;
                  pDVar7 = DialogUI_TypeInfo->static_fields->I;
                  if (pDVar7 != (DialogUI_o *)0x0) {
                    args = DialogUI__CreateYesNoArgs(pDVar7,StringLiteral_15444,(MethodInfo *)0x0);
                    __this_04 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
                    System_Action___ctor__ICF34
                              (__this_04,(Il2CppObject *)__this,
                               (intptr_t)Method_LevelSelectItem_ConfirmPlay__,(MethodInfo *)0x0);
                    if (args != (DialogArgs_o *)0x0) {
                      (args->fields).OnOk = __this_04;
                      thunk_FUN_180331db0(&(args->fields).OnOk,__this_04);
                      pDVar7 = DialogUI_TypeInfo->static_fields->I;
                      if (pDVar7 != (DialogUI_o *)0x0) {
                        DialogUI__Show(pDVar7,args,(MethodInfo *)0x0);
                        return;
                      }
                    }
                  }
                  break;
                }
                pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
                if (pMVar3 == (MetaSaveData_o *)0x0) break;
                pCVar5 = (pMVar3->fields).Chars;
                pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
                if ((((pUVar14 == (UpgradeMgr_o *)0x0) ||
                     (pSVar6 = (pUVar14->fields).ComboChars,
                     pSVar6 == (System_Collections_Generic_List_CharInfo__o *)0x0)) ||
                    (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2
                                        ((System_Collections_Generic_List_long__o *)pSVar6,index,
                                         (MethodInfo_1370710 *)
                                         Method_System_Collections_Generic_List<CharInfo>_get_Item__
                                        ), iVar13 == 0)) || (pCVar5 == (CharMetaInst_array *)0x0))
                break;
                if (*(uint *)&pCVar5->max_length <= *(uint *)(iVar13 + 0x58)) goto LAB_1805453c9;
                if (pCVar5->m_Items[(int)*(uint *)(iVar13 + 0x58)] == (CharMetaInst_o *)0x0) break;
                bVar12 = LevelData__DidCompleteWithChar
                                   (__this_03,
                                    (pCVar5->m_Items[(int)*(uint *)(iVar13 + 0x58)]->fields).Type,
                                    (__this->fields)._selectedDiff,(MethodInfo *)0x0);
                bVar11 = false;
                if (bVar12) {
                  bVar11 = bVar10;
                }
                bVar10 = bVar11;
                index = index + 1;
                pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
                if (pUVar14 == (UpgradeMgr_o *)0x0) break;
              }
            }
          }
          else {
LAB_180545262:
            if (DAT_183442750 == '\0') {
              FUN_1802b54c0(&BaseMgr_TypeInfo);
              FUN_1802b54c0(&LevelMgr_TypeInfo);
              FUN_1802b54c0(&MetaSaveData_TypeInfo);
              FUN_1802b54c0(&SaveMgr_TypeInfo);
              DAT_183442750 = '\x01';
            }
            pLVar2 = (__this->fields).TgtInfo;
            if ((pLVar2 != (LevelInfo_o *)0x0) &&
               (pMVar3 = MetaSaveData_TypeInfo->static_fields->I, pMVar3 != (MetaSaveData_o *)0x0))
            {
              (pMVar3->fields).LastLevel = (pLVar2->fields).Type;
              pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
              if (pMVar3 != (MetaSaveData_o *)0x0) {
                (pMVar3->fields).LastLevelNGPlus = (__this->fields).TgtNGPlus;
                if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(LevelMgr_TypeInfo);
                }
                pLVar2 = (__this->fields).TgtInfo;
                if ((pLVar2 != (LevelInfo_o *)0x0) &&
                   (pLVar8 = LevelMgr_TypeInfo->static_fields->I, pLVar8 != (LevelMgr_o *)0x0)) {
                  LevelMgr__SetLevel(pLVar8,(pLVar2->fields).Type,(MethodInfo *)0x0);
                  pLVar8 = LevelMgr_TypeInfo->static_fields->I;
                  if (pLVar8 != (LevelMgr_o *)0x0) {
                    (pLVar8->fields).CurDifficulty = (__this->fields)._selectedDiff;
                    pLVar8 = LevelMgr_TypeInfo->static_fields->I;
                    if (pLVar8 != (LevelMgr_o *)0x0) {
                      (pLVar8->fields).CurNGPlusLvl = (__this->fields).TgtNGPlus;
                      __this_01 = SaveMgr_TypeInfo->static_fields->I;
                      if (__this_01 != (SaveMgr_o *)0x0) {
                        SaveMgr__ClearBattle(__this_01,(MethodInfo *)0x0);
                        __this_02 = BaseMgr_TypeInfo->static_fields->I;
                        if (__this_02 != (BaseMgr_o *)0x0) {
                          BaseMgr__SetState(__this_02,0x12,false,(MethodInfo *)0x0);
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
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}

/* ==================== LevelSelectItem :: private void ConfirmPlay() { } | RVA 0x543D80 | VA 0x180543D80 | Ghidra 函数: LevelSelectItem$$ConfirmPlay ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelSelectItem__ConfirmPlay(LevelSelectItem_o *__this,MethodInfo *method)

{
  LevelInfo_o *pLVar1;
  MetaSaveData_o *pMVar2;
  LevelMgr_o *pLVar3;
  SaveMgr_o *__this_00;
  BaseMgr_o *__this_01;
  code *pcVar4;
  
  if (DAT_183442750 == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_183442750 = '\x01';
  }
  pLVar1 = (__this->fields).TgtInfo;
  if ((pLVar1 != (LevelInfo_o *)0x0) &&
     (pMVar2 = MetaSaveData_TypeInfo->static_fields->I, pMVar2 != (MetaSaveData_o *)0x0)) {
    (pMVar2->fields).LastLevel = (pLVar1->fields).Type;
    pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar2 != (MetaSaveData_o *)0x0) {
      (pMVar2->fields).LastLevelNGPlus = (__this->fields).TgtNGPlus;
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pLVar1 = (__this->fields).TgtInfo;
      if ((pLVar1 != (LevelInfo_o *)0x0) &&
         (pLVar3 = LevelMgr_TypeInfo->static_fields->I, pLVar3 != (LevelMgr_o *)0x0)) {
        LevelMgr__SetLevel(pLVar3,(pLVar1->fields).Type,(MethodInfo *)0x0);
        pLVar3 = LevelMgr_TypeInfo->static_fields->I;
        if (pLVar3 != (LevelMgr_o *)0x0) {
          (pLVar3->fields).CurDifficulty = (__this->fields)._selectedDiff;
          pLVar3 = LevelMgr_TypeInfo->static_fields->I;
          if (pLVar3 != (LevelMgr_o *)0x0) {
            (pLVar3->fields).CurNGPlusLvl = (__this->fields).TgtNGPlus;
            __this_00 = SaveMgr_TypeInfo->static_fields->I;
            if (__this_00 != (SaveMgr_o *)0x0) {
              SaveMgr__ClearBattle(__this_00,(MethodInfo *)0x0);
              __this_01 = BaseMgr_TypeInfo->static_fields->I;
              if (__this_01 != (BaseMgr_o *)0x0) {
                BaseMgr__SetState(__this_01,0x12,false,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== LevelSelectItem :: public void OnLBClicked() { } | RVA 0x544DC0 | VA 0x180544DC0 | Ghidra 函数: LevelSelectItem$$OnLBClicked ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelSelectItem__OnLBClicked(LevelSelectItem_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  BuildingMgr_o *pBVar4;
  LevelInfo_o *pLVar5;
  LeaderboardUI_o *pLVar6;
  code *pcVar7;
  int32_t iVar8;
  uint uVar9;
  
  if (DAT_183442751 == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&LeaderboardUI_TypeInfo);
    FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
    DAT_183442751 = '\x01';
  }
  pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
  if (pBVar4 == (BuildingMgr_o *)0x0) goto LAB_180544ef9;
  if (((pBVar4->fields).EndlessModeUnlocked == false) && ((__this->fields).TgtNGPlus < 1)) {
    pLVar5 = (__this->fields).TgtInfo;
    pLVar6 = LeaderboardUI_TypeInfo->static_fields->I;
    if (pLVar5 == (LevelInfo_o *)0x0) goto LAB_180544ef9;
    iVar8 = (pLVar5->fields).Type;
    if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar8 = Toybox_Port_PlatformLeaderboardManager__GetFastestTimeLBForLvl(iVar8,(MethodInfo *)0x0);
    if (pLVar6 == (LeaderboardUI_o *)0x0) goto LAB_180544ef9;
    LeaderboardUI__Activate(pLVar6,iVar8,(MethodInfo *)0x0);
  }
  else {
    pLVar5 = (__this->fields).TgtInfo;
    if ((pLVar5 == (LevelInfo_o *)0x0) ||
       (pLVar6 = LeaderboardUI_TypeInfo->static_fields->I, pLVar6 == (LeaderboardUI_o *)0x0))
    goto LAB_180544ef9;
    LeaderboardUI__Activate
              (pLVar6,(pLVar5->fields).Type,(__this->fields).TgtNGPlus,(MethodInfo *)0x0);
  }
  pLVar6 = LeaderboardUI_TypeInfo->static_fields->I;
  if (pLVar6 != (LeaderboardUI_o *)0x0) {
    (pLVar6->fields).super.SelectOnDeactivate = (CoolSelectable_o *)(__this->fields).Btn;
    if (_DAT_183459b48 != 0) {
      uVar9 = (uint)((ulonglong)&(pLVar6->fields).super.SelectOnDeactivate >> 0xc);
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
LAB_180544ef9:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== LevelSelectItem :: public void .ctor() { } | RVA 0x546050 | VA 0x180546050 | Ghidra 函数: LevelSelectItem$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelSelectItem___ctor(LevelSelectItem_o *__this,MethodInfo *method)

{
  (__this->fields)._selectedDiff = 1;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== LevelSelectItem.<_AnimateSetSelected>d__46 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== LevelSelectItem.<_AnimateSetSelected>d__46 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== LevelSelectItem.<_AnimateSetSelected>d__46 :: private bool MoveNext() { } | RVA 0x55E5D0 | VA 0x18055E5D0 | Ghidra 函数: LevelSelectItem.<_AnimateSetSelected>d__46$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LevelSelectItem_<_AnimateSetSelected>d__46__MoveNext
               (LevelSelectItem___AnimateSetSelected_d__46_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  LevelSelectItem_o *pLVar3;
  UnityEngine_CanvasGroup_o *pUVar4;
  AnimCurveMgr_o *pAVar5;
  UnityEngine_AnimationCurve_o *__this_00;
  UnityEngine_UI_Image_o *pUVar6;
  code *pcVar7;
  undefined uVar8;
  UnityEngine_GameObject_o *pUVar9;
  UnityEngine_Material_o *pUVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  
  if (DAT_183442752 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0();
    DAT_183442752 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  pLVar3 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    fVar12 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar12;
    if (pLVar3 == (LevelSelectItem_o *)0x0) goto LAB_18055e9b2;
    lVar11 = 0xf8;
    if ((pLVar3->fields).IsLocked == false) {
      lVar11 = 0x68;
    }
    (__this->fields)._tgtGrp_5__3 =
         *(UnityEngine_CanvasGroup_o **)((longlong)&pLVar3->klass + lVar11);
    thunk_FUN_180331db0(&(__this->fields)._tgtGrp_5__3);
    pUVar4 = (__this->fields)._tgtGrp_5__3;
    if (pUVar4 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_18055e9b2;
    fVar12 = UnityEngine_CanvasGroup__get_alpha(pUVar4,(MethodInfo *)0x0);
    (__this->fields)._startAlpha_5__4 = fVar12;
    (__this->fields)._tgtAlpha_5__5 = (float)(uint)((__this->fields).isSelected != false);
    pUVar4 = (__this->fields)._tgtGrp_5__3;
    if ((pUVar4 == (UnityEngine_CanvasGroup_o *)0x0) ||
       (pUVar9 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar4,(MethodInfo *)0x0),
       pUVar9 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18055e9b2;
    UnityEngine_GameObject__SetActive(pUVar9,true,(MethodInfo *)0x0);
    pUVar9 = (pLVar3->fields).WrapperAura;
    if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_18055e9b2;
    UnityEngine_GameObject__SetActive(pUVar9,true,(MethodInfo *)0x0);
    (__this->fields)._auraAlpha_5__6 = 0.6;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar12 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (fVar12 - (__this->fields)._startTime_5__2 < 0.2) {
    fVar12 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
    if ((pAVar5 != (AnimCurveMgr_o *)0x0) &&
       (__this_00 = (pAVar5->fields).CrvEaseOut, __this_00 != (UnityEngine_AnimationCurve_o *)0x0))
    {
      fVar1 = (__this->fields)._tgtAlpha_5__5;
      fVar13 = (__this->fields)._startAlpha_5__4;
      fVar12 = UnityEngine_AnimationCurve__Evaluate
                         (__this_00,(fVar12 - (__this->fields)._startTime_5__2) / 0.2,
                          (MethodInfo *)0x0);
      if (fVar12 < 0.0) {
        fVar12 = 0.0;
      }
      else if (1.0 < fVar12) {
        fVar12 = 1.0;
      }
      pUVar4 = (__this->fields)._tgtGrp_5__3;
      fVar13 = (fVar1 - fVar13) * fVar12 + fVar13;
      if ((((pUVar4 != (UnityEngine_CanvasGroup_o *)0x0) &&
           (UnityEngine_CanvasGroup__set_alpha(pUVar4,fVar13,(MethodInfo *)0x0),
           pLVar3 != (LevelSelectItem_o *)0x0)) &&
          (pUVar6 = (pLVar3->fields).ImgAuraLeft, pUVar6 != (UnityEngine_UI_Image_o *)0x0)) &&
         (pUVar10 = (UnityEngine_Material_o *)
                    (*(pUVar6->klass->vtable)._32_get_material.methodPtr)
                              (pUVar6,(pUVar6->klass->vtable)._32_get_material.method),
         pUVar10 != (UnityEngine_Material_o *)0x0)) {
        UnityEngine_Material__SetFloat
                  (pUVar10,StringLiteral_13780,fVar13 * (__this->fields)._auraAlpha_5__6,
                   (MethodInfo *)0x0);
        pUVar6 = (pLVar3->fields).ImgAuraLeft;
        if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar6,false,(MethodInfo *)0x0);
          pUVar6 = (pLVar3->fields).ImgAuraLeft;
          if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)pUVar6,true,(MethodInfo *)0x0);
            pUVar6 = (pLVar3->fields).ImgAuraRight;
            if ((pUVar6 != (UnityEngine_UI_Image_o *)0x0) &&
               (pUVar10 = (UnityEngine_Material_o *)
                          (*(pUVar6->klass->vtable)._32_get_material.methodPtr)
                                    (pUVar6,(pUVar6->klass->vtable)._32_get_material.method),
               pUVar10 != (UnityEngine_Material_o *)0x0)) {
              UnityEngine_Material__SetFloat
                        (pUVar10,StringLiteral_13780,fVar13 * (__this->fields)._auraAlpha_5__6,
                         (MethodInfo *)0x0);
              pUVar6 = (pLVar3->fields).ImgAuraRight;
              if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
                UnityEngine_Behaviour__set_enabled
                          ((UnityEngine_Behaviour_o *)pUVar6,false,(MethodInfo *)0x0);
                pUVar6 = (pLVar3->fields).ImgAuraRight;
                if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
                  UnityEngine_Behaviour__set_enabled
                            ((UnityEngine_Behaviour_o *)pUVar6,true,(MethodInfo *)0x0);
                  (__this->fields).__1__state = 1;
                  (__this->fields).__2__current = 0.0;
                  return true;
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    pUVar4 = (__this->fields)._tgtGrp_5__3;
    if (((pUVar4 != (UnityEngine_CanvasGroup_o *)0x0) &&
        (UnityEngine_CanvasGroup__set_alpha
                   (pUVar4,(__this->fields)._tgtAlpha_5__5,(MethodInfo *)0x0),
        pLVar3 != (LevelSelectItem_o *)0x0)) &&
       ((pUVar6 = (pLVar3->fields).ImgAuraLeft, pUVar6 != (UnityEngine_UI_Image_o *)0x0 &&
        (pUVar10 = (UnityEngine_Material_o *)
                   (*(pUVar6->klass->vtable)._32_get_material.methodPtr)
                             (pUVar6,(pUVar6->klass->vtable)._32_get_material.method),
        pUVar10 != (UnityEngine_Material_o *)0x0)))) {
      UnityEngine_Material__SetFloat
                (pUVar10,StringLiteral_13780,
                 (__this->fields)._auraAlpha_5__6 * (__this->fields)._tgtAlpha_5__5,
                 (MethodInfo *)0x0);
      pUVar6 = (pLVar3->fields).ImgAuraRight;
      if ((pUVar6 != (UnityEngine_UI_Image_o *)0x0) &&
         (pUVar10 = (UnityEngine_Material_o *)
                    (*(pUVar6->klass->vtable)._32_get_material.methodPtr)
                              (pUVar6,(pUVar6->klass->vtable)._32_get_material.method),
         pUVar10 != (UnityEngine_Material_o *)0x0)) {
        UnityEngine_Material__SetFloat
                  (pUVar10,StringLiteral_13780,
                   (__this->fields)._auraAlpha_5__6 * (__this->fields)._tgtAlpha_5__5,
                   (MethodInfo *)0x0);
        if ((__this->fields).isSelected != false) {
          return false;
        }
        pUVar4 = (__this->fields)._tgtGrp_5__3;
        if ((pUVar4 != (UnityEngine_CanvasGroup_o *)0x0) &&
           (pUVar9 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pUVar4,(MethodInfo *)0x0),
           pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar9,false,(MethodInfo *)0x0);
          pUVar9 = (pLVar3->fields).WrapperAura;
          if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar9,false,(MethodInfo *)0x0);
            return false;
          }
        }
      }
    }
  }
LAB_18055e9b2:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar8 = (*pcVar7)();
  return (bool)uVar8;
}

/* ==================== LevelSelectItem.<_AnimateSetSelected>d__46 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== LevelSelectItem.<_AnimateSetSelected>d__46 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x55E9C0 | VA 0x18055E9C0 | Ghidra 函数: LevelSelectItem.<_AnimateSetSelected>d__46$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelSelectItem_<_AnimateSetSelected>d__46__System_Collections_IEnumerator_Reset
               (LevelSelectItem___AnimateSetSelected_d__46_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_LevelSelectItem_<_AnimateSetSelected>d__46_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== LevelSelectItem.<_AnimateSetSelected>d__46 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
