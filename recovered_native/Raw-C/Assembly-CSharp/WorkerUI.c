/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== WorkerUI :: private void Awake() { } | RVA 0x5B7DB0 | VA 0x1805B7DB0 | Ghidra 函数: WorkerUI$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkerUI__Awake(WorkerUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  CoolButton_o *pCVar4;
  CoolButtonGroup_o *pCVar5;
  DelegateUtl_CoolButtonEvent_o *pDVar6;
  DelegateUtl_CoolButtonChangedEvent_o *a;
  code *pcVar7;
  System_Action_o *pSVar8;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  System_IOAsyncCallback_o *pSVar10;
  System_EventHandler_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar11;
  DelegateUtl_NoArgsEvent_o *pDVar12;
  DelegateUtl_NoArgsEvent_o *pDVar13;
  uint uVar14;
  
  if (DAT_183442950 == '\0') {
    FUN_1802b54c0(&DelegateUtl_CoolButtonChangedEvent_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_CoolButtonEvent_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&Method_WorkerUI_OnCloseClicked__);
    FUN_1802b54c0(&Method_WorkerUI_OnGrpEntered__);
    FUN_1802b54c0(&Method_WorkerUI_OnGrpExited__);
    FUN_1802b54c0(&Method_WorkerUI_OnGrpNav__);
    FUN_1802b54c0(&Method_WorkerUI_OnSendOutClicked__);
    DAT_183442950 = '\x01';
  }
  pCVar4 = (__this->fields).BtnClose;
  if (pCVar4 != (CoolButton_o *)0x0) {
    pDVar11 = (pCVar4->fields).OnClicked;
    pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar8,(Il2CppObject *)__this,(intptr_t)Method_WorkerUI_OnCloseClicked__,
               (MethodInfo *)0x0);
    pDVar9 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar8,(MethodInfo *)0x0);
    pDVar13 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar11 = pDVar13;
    if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pCVar4->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar12 = pDVar13;
      if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar12 = pDVar9;
      }
      if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar9);
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
      (pCVar4->fields).OnClicked = pDVar12;
      if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar11 = pDVar9;
      }
      if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pCVar4->fields).OnClicked,pDVar11);
    pCVar4 = (__this->fields).BtnSendOut;
    if (pCVar4 != (CoolButton_o *)0x0) {
      pDVar11 = (pCVar4->fields).OnClicked;
      pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar8,(Il2CppObject *)__this,(intptr_t)Method_WorkerUI_OnSendOutClicked__,
                 (MethodInfo *)0x0);
      pDVar9 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar8,(MethodInfo *)0x0
                         );
      pDVar11 = pDVar13;
      if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pCVar4->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar12 = pDVar13;
        if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar12 = pDVar9;
        }
        if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar9);
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
        (pCVar4->fields).OnClicked = pDVar12;
        if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar11 = pDVar9;
        }
        if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
      }
      thunk_FUN_180331db0(&(pCVar4->fields).OnClicked,pDVar11);
      pCVar5 = (__this->fields).WorkerGrp;
      if (pCVar5 != (CoolButtonGroup_o *)0x0) {
        pDVar6 = (pCVar5->fields).OnGroupEntered;
        pSVar10 = (System_IOAsyncCallback_o *)
                  thunk_FUN_1802f0450(DelegateUtl_CoolButtonEvent_TypeInfo);
        System_IOAsyncCallback___ctor__ICF7
                  (pSVar10,(Il2CppObject *)__this,(intptr_t)Method_WorkerUI_OnGrpEntered__,
                   (MethodInfo *)0x0);
        pDVar9 = (DelegateUtl_NoArgsEvent_o *)
                 System_Delegate__Combine
                           ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar10,
                            (MethodInfo *)0x0);
        pDVar11 = pDVar13;
        if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          (pCVar5->fields).OnGroupEntered = (DelegateUtl_CoolButtonEvent_o *)0x0;
        }
        else {
          pDVar12 = pDVar13;
          if ((DelegateUtl_CoolButtonEvent_c *)pDVar9->klass == DelegateUtl_CoolButtonEvent_TypeInfo
             ) {
            pDVar12 = pDVar9;
          }
          if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar9);
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
          (pCVar5->fields).OnGroupEntered = (DelegateUtl_CoolButtonEvent_o *)pDVar12;
          if ((DelegateUtl_CoolButtonEvent_c *)pDVar9->klass == DelegateUtl_CoolButtonEvent_TypeInfo
             ) {
            pDVar11 = pDVar9;
          }
          if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar9,DelegateUtl_CoolButtonEvent_TypeInfo);
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
        }
        thunk_FUN_180331db0(&(pCVar5->fields).OnGroupEntered,pDVar11);
        pCVar5 = (__this->fields).WorkerGrp;
        if (pCVar5 != (CoolButtonGroup_o *)0x0) {
          a = (pCVar5->fields).OnGroupNav;
          __this_00 = (System_EventHandler_o *)
                      thunk_FUN_1802f0450(DelegateUtl_CoolButtonChangedEvent_TypeInfo);
          System_EventHandler___ctor__ICF34
                    (__this_00,(Il2CppObject *)__this,(intptr_t)Method_WorkerUI_OnGrpNav__,
                     (MethodInfo *)0x0);
          pDVar9 = (DelegateUtl_NoArgsEvent_o *)
                   System_Delegate__Combine
                             ((System_Delegate_o *)a,(System_Delegate_o *)__this_00,
                              (MethodInfo *)0x0);
          pDVar11 = pDVar13;
          if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            (pCVar5->fields).OnGroupNav = (DelegateUtl_CoolButtonChangedEvent_o *)0x0;
          }
          else {
            pDVar12 = pDVar13;
            if ((DelegateUtl_CoolButtonChangedEvent_c *)pDVar9->klass ==
                DelegateUtl_CoolButtonChangedEvent_TypeInfo) {
              pDVar12 = pDVar9;
            }
            if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              FUN_1802b4830(pDVar9);
              pcVar7 = (code *)swi(3);
              (*pcVar7)();
              return;
            }
            (pCVar5->fields).OnGroupNav = (DelegateUtl_CoolButtonChangedEvent_o *)pDVar12;
            if ((DelegateUtl_CoolButtonChangedEvent_c *)pDVar9->klass ==
                DelegateUtl_CoolButtonChangedEvent_TypeInfo) {
              pDVar11 = pDVar9;
            }
            if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              FUN_1802b4830(pDVar9,DelegateUtl_CoolButtonChangedEvent_TypeInfo);
              pcVar7 = (code *)swi(3);
              (*pcVar7)();
              return;
            }
          }
          thunk_FUN_180331db0(&(pCVar5->fields).OnGroupNav,pDVar11);
          pCVar5 = (__this->fields).WorkerGrp;
          if (pCVar5 != (CoolButtonGroup_o *)0x0) {
            pDVar6 = (pCVar5->fields).OnGroupExited;
            pSVar10 = (System_IOAsyncCallback_o *)
                      thunk_FUN_1802f0450(DelegateUtl_CoolButtonEvent_TypeInfo);
            System_IOAsyncCallback___ctor__ICF7
                      (pSVar10,(Il2CppObject *)__this,(intptr_t)Method_WorkerUI_OnGrpExited__,
                       (MethodInfo *)0x0);
            pDVar11 = (DelegateUtl_NoArgsEvent_o *)
                      System_Delegate__Combine
                                ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar10,
                                 (MethodInfo *)0x0);
            if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              (pCVar5->fields).OnGroupExited = (DelegateUtl_CoolButtonEvent_o *)0x0;
            }
            else {
              pDVar9 = pDVar13;
              if ((DelegateUtl_CoolButtonEvent_c *)pDVar11->klass ==
                  DelegateUtl_CoolButtonEvent_TypeInfo) {
                pDVar9 = pDVar11;
              }
              if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                FUN_1802b4830(pDVar11);
                pcVar7 = (code *)swi(3);
                (*pcVar7)();
                return;
              }
              (pCVar5->fields).OnGroupExited = (DelegateUtl_CoolButtonEvent_o *)pDVar9;
              if ((DelegateUtl_CoolButtonEvent_c *)pDVar11->klass ==
                  DelegateUtl_CoolButtonEvent_TypeInfo) {
                pDVar13 = pDVar11;
              }
              if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                FUN_1802b4830(pDVar11);
                pcVar7 = (code *)swi(3);
                (*pcVar7)();
                return;
              }
            }
            if (_DAT_183459b48 != 0) {
              uVar14 = (uint)((ulonglong)&(pCVar5->fields).OnGroupExited >> 0xc);
              puVar1 = (ulonglong *)((ulonglong)((uVar14 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
              do {
                uVar3 = *puVar1;
                LOCK();
                uVar2 = *puVar1;
                if (uVar3 == uVar2) {
                  *puVar1 = uVar3 | 1L << (uVar14 & 0x3f);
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
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== WorkerUI :: private void OnDestroy() { } | RVA 0x5B8980 | VA 0x1805B8980 | Ghidra 函数: WorkerUI$$OnDestroy ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkerUI__OnDestroy(WorkerUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  uint uVar7;
  
  if (DAT_183442951 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Method_WorkerUI_OnResolutionChanged__);
    DAT_183442951 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_WorkerUI_OnResolutionChanged__,
             (MethodInfo *)0x0);
  pDVar5 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Remove
                     ((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar6 = pDVar5;
    }
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar6;
    pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar6 = pDVar5;
    }
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar7 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged >> 0xc);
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

/* ==================== WorkerUI :: private void RefreshNav() { } | RVA 0x5B95E0 | VA 0x1805B95E0 | Ghidra 函数: WorkerUI$$RefreshNav ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkerUI__RefreshNav(WorkerUI_o *__this,MethodInfo *method)

{
  GridSection_o *__this_00;
  CoolSelectable_o *pCVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_183442952 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442952 = '\x01';
  }
  __this_00 = (__this->fields).WorkerGridSection;
  if (__this_00 != (GridSection_o *)0x0) {
    GridSection__InitNavGrid(__this_00,(MethodInfo *)0x0);
    pCVar1 = (__this->fields).super.DefaultFocus;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if ((!bVar3) || ((__this->fields).super._isAnimating != false)) {
      return;
    }
    pCVar1 = (__this->fields).super.DefaultFocus;
    if (pCVar1 != (CoolSelectable_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001805b967f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pCVar1->klass->vtable)._15_Select.methodPtr)
                (pCVar1,4,(pCVar1->klass->vtable)._15_Select.method);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== WorkerUI :: private void OnResolutionChanged() { } | RVA 0x5B8E20 | VA 0x1805B8E20 | Ghidra 函数: WorkerUI$$OnResolutionChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkerUI__OnResolutionChanged(WorkerUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_GridLayoutGroup_o *__this_00;
  GridSection_o *__this_01;
  code *pcVar1;
  UnityEngine_Vector2_o value;
  
  if (DAT_183442953 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183442953 = '\x01';
  }
  __this_00 = (__this->fields).WorkerGrid;
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (__this_00 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
    value.fields.y = PlayerPrefsMgr_TypeInfo->static_fields->sSmallestPixelScale * 115.0 + 8.0;
    value.fields.x = PlayerPrefsMgr_TypeInfo->static_fields->sSmallestPixelScale * 115.0 + 8.0;
    UnityEngine_UI_GridLayoutGroup__set_cellSize(__this_00,value,(MethodInfo *)0x0);
    __this_01 = (__this->fields).WorkerGridSection;
    if (__this_01 != (GridSection_o *)0x0) {
      GridSection__ReCalculateNumCols(__this_01,(MethodInfo *)0x0);
      WorkerUI__RefreshNav(__this,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== WorkerUI :: public override void Activate() { } | RVA 0x5B7BA0 | VA 0x1805B7BA0 | Ghidra 函数: WorkerUI$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkerUI__Activate(WorkerUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_GridLayoutGroup_o *__this_00;
  GridSection_o *__this_01;
  code *pcVar1;
  UnityEngine_Vector2_o value;
  System_Action_o *__this_02;
  DelegateUtl_NoArgsEvent_o *pDVar2;
  DelegateUtl_NoArgsEvent_o *pDVar3;
  
  if (DAT_183442954 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Method_WorkerUI_OnResolutionChanged__);
    DAT_183442954 = '\x01';
  }
  OverlayUI__Activate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar2 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
  __this_02 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_02,(Il2CppObject *)__this,(intptr_t)Method_WorkerUI_OnResolutionChanged__,
             (MethodInfo *)0x0);
  pDVar2 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar2,(System_Delegate_o *)__this_02,(MethodInfo *)0x0);
  if (pDVar2 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar3 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar2->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar3 = pDVar2;
    }
    if (pDVar3 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar2,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar3;
    pDVar3 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar2->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar3 = pDVar2;
    }
    if (pDVar3 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar2,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged);
  if (DAT_183442953 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183442953 = '\x01';
  }
  __this_00 = (__this->fields).WorkerGrid;
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (__this_00 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
    value.fields.y = PlayerPrefsMgr_TypeInfo->static_fields->sSmallestPixelScale * 115.0 + 8.0;
    value.fields.x = PlayerPrefsMgr_TypeInfo->static_fields->sSmallestPixelScale * 115.0 + 8.0;
    UnityEngine_UI_GridLayoutGroup__set_cellSize(__this_00,value,(MethodInfo *)0x0);
    __this_01 = (__this->fields).WorkerGridSection;
    if (__this_01 != (GridSection_o *)0x0) {
      GridSection__ReCalculateNumCols(__this_01,(MethodInfo *)0x0);
      WorkerUI__RefreshNav(__this,(MethodInfo *)0x0);
      WorkerUI__RefreshList(__this,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== WorkerUI :: public override void Deactivate() { } | RVA 0x5B81C0 | VA 0x1805B81C0 | Ghidra 函数: WorkerUI$$Deactivate ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkerUI__Deactivate(WorkerUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  uint uVar7;
  
  if (DAT_183442955 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Method_WorkerUI_OnResolutionChanged__);
    DAT_183442955 = '\x01';
  }
  OverlayUI__Deactivate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_WorkerUI_OnResolutionChanged__,
             (MethodInfo *)0x0);
  pDVar5 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Remove
                     ((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar6 = pDVar5;
    }
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar6;
    pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar6 = pDVar5;
    }
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar7 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged >> 0xc);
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

/* ==================== WorkerUI :: protected override void OnEntryComplete() { } | RVA 0x506F20 | VA 0x180506F20 | Ghidra 函数: BuildUI$$OnEntryComplete__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildUI__OnEntryComplete__ICF2(BuildUI_o *__this,MethodInfo *method)

{
  OverlayUI__OnEntryComplete((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== WorkerUI :: protected override void MyUpdate() { } | RVA 0x5B83D0 | VA 0x1805B83D0 | Ghidra 函数: WorkerUI$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkerUI__MyUpdate(WorkerUI_o *__this,MethodInfo *method)

{
  int iVar1;
  InputMgr_o *pIVar2;
  WorkerItem_o *pWVar3;
  CoolButton_o *pCVar4;
  CharMetaInst_o *pCVar5;
  MetaSaveData_o *pMVar6;
  System_Collections_Generic_List_CharType__o *pSVar7;
  System_Collections_Generic_List_int__o *pSVar8;
  System_Collections_Generic_List_int__o *pSVar9;
  WorkerUI_o *pWVar10;
  code *pcVar11;
  bool bVar12;
  int32_t iVar13;
  int32_t iVar14;
  UnityEngine_GameObject_o *pUVar15;
  
  if (DAT_183442956 == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442956 = '\x01';
  }
  OverlayUI__MyUpdate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar2 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar2 != (InputMgr_o *)0x0) {
    bVar12 = InputMgr__IsBtnDown(pIVar2,0xc,(MethodInfo *)0x0);
    if (bVar12) {
      WorkerUI__OnSendOutClicked(__this,(MethodInfo *)0x0);
    }
    pWVar3 = (__this->fields)._selectedItem;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar12 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (!bVar12) {
      return;
    }
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar2 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar2 != (InputMgr_o *)0x0) {
      bVar12 = InputMgr__IsBtnDown(pIVar2,3,(MethodInfo *)0x0);
      if (bVar12) {
        pWVar3 = (__this->fields)._selectedItem;
        if (((pWVar3 == (WorkerItem_o *)0x0) ||
            (pCVar4 = (pWVar3->fields).BtnMoveRight, pCVar4 == (CoolButton_o *)0x0)) ||
           (pUVar15 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pCVar4,(MethodInfo *)0x0),
           pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1805b8869;
        bVar12 = UnityEngine_GameObject__get_activeSelf(pUVar15,(MethodInfo *)0x0);
        if (bVar12) {
          pWVar3 = (__this->fields)._selectedItem;
          if (pWVar3 == (WorkerItem_o *)0x0) goto LAB_1805b8869;
          pCVar5 = (pWVar3->fields)._tgtChar;
          if (DAT_18344294f == '\0') {
            FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
            FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
            FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_set_Item__);
            FUN_1802b54c0(&MetaSaveData_TypeInfo);
            FUN_1802b54c0(&WorkerUI_TypeInfo);
            DAT_18344294f = '\x01';
          }
          pMVar6 = MetaSaveData_TypeInfo->static_fields->I;
          if ((pMVar6 == (MetaSaveData_o *)0x0) ||
             (pSVar7 = (pMVar6->fields).CharWorkerOrder,
             pSVar7 == (System_Collections_Generic_List_CharType__o *)0x0)) goto LAB_1805b8869;
          if ((pWVar3->fields).Idx < (pSVar7->fields)._size + -1) {
            iVar1 = (pWVar3->fields).Idx;
            pSVar8 = (System_Collections_Generic_List_int__o *)
                     (MetaSaveData_TypeInfo->static_fields->I->fields).CharWorkerOrder;
            iVar13 = System_Collections_Generic_List<int>__get_Item
                               (pSVar8,iVar1,
                                (MethodInfo_1382E30 *)
                                Method_System_Collections_Generic_List<CharType>_get_Item__);
            pMVar6 = MetaSaveData_TypeInfo->static_fields->I;
            if ((pMVar6 == (MetaSaveData_o *)0x0) ||
               (pSVar9 = (System_Collections_Generic_List_int__o *)(pMVar6->fields).CharWorkerOrder,
               pSVar9 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_1805b8869;
            iVar14 = System_Collections_Generic_List<int>__get_Item
                               (pSVar9,(pWVar3->fields).Idx + 1,
                                (MethodInfo_1382E30 *)
                                Method_System_Collections_Generic_List<CharType>_get_Item__);
            System_Collections_Generic_List<int>__set_Item
                      (pSVar8,iVar1 + 1,iVar13,
                       (MethodInfo_13BDEC0 *)
                       Method_System_Collections_Generic_List<CharType>_set_Item__);
            System_Collections_Generic_List<int>__set_Item
                      (pSVar8,iVar1,iVar14,
                       (MethodInfo_13BDEC0 *)
                       Method_System_Collections_Generic_List<CharType>_set_Item__);
            pWVar10 = WorkerUI_TypeInfo->static_fields->I;
            if (pWVar10 == (WorkerUI_o *)0x0) goto LAB_1805b8869;
            WorkerUI__RefreshList(pWVar10,(MethodInfo *)0x0);
          }
          WorkerUI__SelectBtnWithChar(__this,pCVar5,(MethodInfo *)0x0);
        }
      }
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar2 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar2 != (InputMgr_o *)0x0) {
        bVar12 = InputMgr__IsBtnDown(pIVar2,1,(MethodInfo *)0x0);
        if (!bVar12) {
          return;
        }
        pWVar3 = (__this->fields)._selectedItem;
        if (((pWVar3 != (WorkerItem_o *)0x0) &&
            (pCVar4 = (pWVar3->fields).BtnMoveLeft, pCVar4 != (CoolButton_o *)0x0)) &&
           (pUVar15 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pCVar4,(MethodInfo *)0x0),
           pUVar15 != (UnityEngine_GameObject_o *)0x0)) {
          bVar12 = UnityEngine_GameObject__get_activeSelf(pUVar15,(MethodInfo *)0x0);
          if (!bVar12) {
            return;
          }
          pWVar3 = (__this->fields)._selectedItem;
          if (pWVar3 != (WorkerItem_o *)0x0) {
            pCVar5 = (pWVar3->fields)._tgtChar;
            if (DAT_18344294e == '\0') {
              FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
              FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_set_Item__);
              FUN_1802b54c0(&MetaSaveData_TypeInfo);
              FUN_1802b54c0(&WorkerUI_TypeInfo);
              DAT_18344294e = '\x01';
            }
            if ((pWVar3->fields).Idx < 1) {
LAB_1805b8832:
              WorkerUI__SelectBtnWithChar(__this,pCVar5,(MethodInfo *)0x0);
              return;
            }
            pMVar6 = MetaSaveData_TypeInfo->static_fields->I;
            if (pMVar6 != (MetaSaveData_o *)0x0) {
              pSVar8 = (System_Collections_Generic_List_int__o *)(pMVar6->fields).CharWorkerOrder;
              iVar1 = (pWVar3->fields).Idx;
              if (pSVar8 != (System_Collections_Generic_List_int__o *)0x0) {
                iVar13 = System_Collections_Generic_List<int>__get_Item
                                   (pSVar8,iVar1,
                                    (MethodInfo_1382E30 *)
                                    Method_System_Collections_Generic_List<CharType>_get_Item__);
                pMVar6 = MetaSaveData_TypeInfo->static_fields->I;
                if ((pMVar6 != (MetaSaveData_o *)0x0) &&
                   (pSVar9 = (System_Collections_Generic_List_int__o *)
                             (pMVar6->fields).CharWorkerOrder,
                   pSVar9 != (System_Collections_Generic_List_int__o *)0x0)) {
                  iVar14 = System_Collections_Generic_List<int>__get_Item
                                     (pSVar9,(pWVar3->fields).Idx + -1,
                                      (MethodInfo_1382E30 *)
                                      Method_System_Collections_Generic_List<CharType>_get_Item__);
                  System_Collections_Generic_List<int>__set_Item
                            (pSVar8,iVar1 + -1,iVar13,
                             (MethodInfo_13BDEC0 *)
                             Method_System_Collections_Generic_List<CharType>_set_Item__);
                  System_Collections_Generic_List<int>__set_Item
                            (pSVar8,iVar1,iVar14,
                             (MethodInfo_13BDEC0 *)
                             Method_System_Collections_Generic_List<CharType>_set_Item__);
                  pWVar10 = WorkerUI_TypeInfo->static_fields->I;
                  if (pWVar10 != (WorkerUI_o *)0x0) {
                    WorkerUI__RefreshList(pWVar10,(MethodInfo *)0x0);
                    goto LAB_1805b8832;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1805b8869:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  (*pcVar11)();
  return;
}

/* ==================== WorkerUI :: private void SelectBtnWithChar(CharMetaInst c) { } | RVA 0x5B9690 | VA 0x1805B9690 | Ghidra 函数: WorkerUI$$SelectBtnWithChar ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkerUI__SelectBtnWithChar(WorkerUI_o *__this,CharMetaInst_o *c,MethodInfo *method)

{
  SerializedObjectPool_WorkerItem__o *pSVar1;
  Il2CppClass *pIVar2;
  void *pvVar3;
  code *pcVar4;
  int32_t iVar5;
  Il2CppObject *pIVar6;
  int i;
  
  if (DAT_183442957 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<WorkerItem>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<WorkerItem>_get_Item__);
    DAT_183442957 = '\x01';
  }
  pSVar1 = (__this->fields).ItemPool;
  i = 0;
  do {
    if (pSVar1 == (SerializedObjectPool_WorkerItem__o *)0x0) {
LAB_1805b9783:
      FUN_1802b5710();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    iVar5 = FastPool<object>__get_Count__ICF9
                      ((FastPool_T__o *)pSVar1,
                       (MethodInfo_AEC120 *)Method_SerializedObjectPool<WorkerItem>_get_Count__);
    if (iVar5 <= i) {
      return;
    }
    pSVar1 = (__this->fields).ItemPool;
    if ((((pSVar1 == (SerializedObjectPool_WorkerItem__o *)0x0) ||
         (pIVar6 = FastPool<object>__get_Item__ICF3
                             ((FastPool_T__o *)pSVar1,i,
                              (MethodInfo_AEC140 *)
                              Method_SerializedObjectPool<WorkerItem>_get_Item__),
         pIVar6 == (Il2CppObject *)0x0)) || (pIVar6[8].klass == (Il2CppClass *)0x0)) ||
       (c == (CharMetaInst_o *)0x0)) goto LAB_1805b9783;
    if (*(int *)&((pIVar6[8].klass)->_1).name == (c->fields).Type) {
      pIVar2 = pIVar6[3].klass;
      if (pIVar2 != (Il2CppClass *)0x0) {
        pvVar3 = (pIVar2->_1).image;
        (**(code **)((longlong)pvVar3 + 0x228))(pIVar2,4,*(undefined8 *)((longlong)pvVar3 + 0x230));
        return;
      }
      goto LAB_1805b9783;
    }
    pSVar1 = (__this->fields).ItemPool;
    i = i + 1;
  } while( true );
}

/* ==================== WorkerUI :: public void RefreshList() { } | RVA 0x5B9220 | VA 0x1805B9220 | Ghidra 函数: WorkerUI$$RefreshList ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkerUI__RefreshList(WorkerUI_o *__this,MethodInfo *method)

{
  SerializedObjectPool_T__o *pSVar1;
  System_Collections_Generic_List_CharType__o *pSVar2;
  CharMetaInst_array *pCVar3;
  System_Collections_Generic_List_int__o *__this_00;
  CharMetaInst_o *w;
  CoolButtonGroup_o *__this_01;
  CoolSelectable_o *pCVar4;
  I2_Loc_LocalizationParamsManager_o *__this_02;
  WorkerMgr_o *__this_03;
  GridSection_o *__this_04;
  code *pcVar5;
  bool bVar6;
  uint uVar7;
  UnityEngine_Transform_o *pUVar8;
  WorkerItem_o *__this_05;
  System_String_o *pSVar9;
  System_String_o *str2;
  MetaSaveData_o *pMVar10;
  int index;
  int32_t aiStackX_8 [2];
  
  if (DAT_183442958 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<WorkerItem>_DisableAll__);
    FUN_1802b54c0(&Method_SerializedObjectPool<WorkerItem>_Get__);
    DAT_183442958 = '\x01';
  }
  pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).ItemPool;
  if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
    SerializedObjectPool<object>__DisableAll
              (pSVar1,(MethodInfo_BEAB70 *)Method_SerializedObjectPool<WorkerItem>_DisableAll__);
    (__this->fields).super.DefaultFocus = (CoolSelectable_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).super.DefaultFocus,0);
    index = 0;
    pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar10 != (MetaSaveData_o *)0x0) {
      while (pSVar2 = (pMVar10->fields).CharWorkerOrder,
            pSVar2 != (System_Collections_Generic_List_CharType__o *)0x0) {
        if ((pSVar2->fields)._size <= index) {
          if (DAT_183442959 == '\0') {
            FUN_1802b54c0(&WorkerMgr_TypeInfo);
            FUN_1802b54c0(&StringLiteral_17519);
            FUN_1802b54c0(&StringLiteral_3931);
            DAT_183442959 = '\x01';
          }
          __this_02 = (__this->fields).ParamsNumWorkers;
          aiStackX_8[0] = WorkerUI__GetNumActiveWorkers(__this,(MethodInfo *)0x0);
          pSVar9 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
          __this_03 = WorkerMgr_TypeInfo->static_fields->I;
          if (__this_03 != (WorkerMgr_o *)0x0) {
            aiStackX_8[0] = WorkerMgr__GetNumWorkers(__this_03,(MethodInfo *)0x0);
            str2 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
            pSVar9 = System_String__Concat(pSVar9,StringLiteral_3931,str2,(MethodInfo *)0x0);
            if (__this_02 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
              I2_Loc_LocalizationParamsManager__SetParameterValue
                        (__this_02,StringLiteral_17519,pSVar9,true,(MethodInfo *)0x0);
              if (DAT_183442952 == '\0') {
                FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
                DAT_183442952 = '\x01';
              }
              __this_04 = (__this->fields).WorkerGridSection;
              if (__this_04 == (GridSection_o *)0x0) break;
              GridSection__InitNavGrid(__this_04,(MethodInfo *)0x0);
              pCVar4 = (__this->fields).super.DefaultFocus;
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar6 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)pCVar4,(UnityEngine_Object_o *)0x0,
                                 (MethodInfo *)0x0);
              if ((bVar6) && ((__this->fields).super._isAnimating == false)) {
                pCVar4 = (__this->fields).super.DefaultFocus;
                if (pCVar4 == (CoolSelectable_o *)0x0) break;
                (*(pCVar4->klass->vtable)._15_Select.methodPtr)
                          (pCVar4,4,(pCVar4->klass->vtable)._15_Select.method);
              }
              return;
            }
          }
          FUN_1802b5710();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
        if (pMVar10 == (MetaSaveData_o *)0x0) break;
        pCVar3 = (pMVar10->fields).Chars;
        __this_00 = (System_Collections_Generic_List_int__o *)
                    (MetaSaveData_TypeInfo->static_fields->I->fields).CharWorkerOrder;
        if ((__this_00 == (System_Collections_Generic_List_int__o *)0x0) ||
           (uVar7 = System_Collections_Generic_List<int>__get_Item
                              (__this_00,index,
                               (MethodInfo_1382E30 *)
                               Method_System_Collections_Generic_List<CharType>_get_Item__),
           pCVar3 == (CharMetaInst_array *)0x0)) break;
        if (*(uint *)&pCVar3->max_length <= uVar7) {
          FUN_1802b5700();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        w = pCVar3->m_Items[(int)uVar7];
        if (w == (CharMetaInst_o *)0x0) break;
        if (((w->fields).IsUnlocked != false) && ((w->fields).Type < 0x1f)) {
          __this_01 = (__this->fields).WorkerGrp;
          pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).ItemPool;
          if ((__this_01 == (CoolButtonGroup_o *)0x0) ||
             ((pUVar8 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
              pSVar1 == (SerializedObjectPool_T__o *)0x0 ||
              (__this_05 = (WorkerItem_o *)
                           SerializedObjectPool<object>__Get
                                     (pSVar1,pUVar8,
                                      (MethodInfo_BEB120 *)
                                      Method_SerializedObjectPool<WorkerItem>_Get__),
              __this_05 == (WorkerItem_o *)0x0)))) break;
          WorkerItem__Init(__this_05,index,w,(MethodInfo *)0x0);
          if ((__this_05->fields).CanWork != false) {
            pCVar4 = (__this->fields).super.DefaultFocus;
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar6 = UnityEngine_Object__op_Equality
                              ((UnityEngine_Object_o *)pCVar4,(UnityEngine_Object_o *)0x0,
                               (MethodInfo *)0x0);
            if (bVar6) {
              (__this->fields).super.DefaultFocus = (CoolSelectable_o *)(__this_05->fields).Btn;
              thunk_FUN_180331db0(&(__this->fields).super.DefaultFocus);
            }
          }
          pUVar8 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this_05,(MethodInfo *)0x0);
          if (pUVar8 == (UnityEngine_Transform_o *)0x0) break;
          UnityEngine_Transform__SetAsLastSibling(pUVar8,(MethodInfo *)0x0);
        }
        index = index + 1;
        pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
        if (pMVar10 == (MetaSaveData_o *)0x0) break;
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== WorkerUI :: private void OnWorkersChanged() { } | RVA 0x5B9140 | VA 0x1805B9140 | Ghidra 函数: WorkerUI$$OnWorkersChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkerUI__OnWorkersChanged(WorkerUI_o *__this,MethodInfo *method)

{
  I2_Loc_LocalizationParamsManager_o *__this_00;
  WorkerMgr_o *__this_01;
  code *pcVar1;
  System_String_o *pSVar2;
  System_String_o *str2;
  int32_t aiStackX_8 [2];
  
  if (DAT_183442959 == '\0') {
    FUN_1802b54c0(&WorkerMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_17519);
    FUN_1802b54c0(&StringLiteral_3931);
    DAT_183442959 = '\x01';
  }
  __this_00 = (__this->fields).ParamsNumWorkers;
  aiStackX_8[0] = WorkerUI__GetNumActiveWorkers(__this,(MethodInfo *)0x0);
  pSVar2 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
  __this_01 = WorkerMgr_TypeInfo->static_fields->I;
  if (__this_01 != (WorkerMgr_o *)0x0) {
    aiStackX_8[0] = WorkerMgr__GetNumWorkers(__this_01,(MethodInfo *)0x0);
    str2 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
    pSVar2 = System_String__Concat(pSVar2,StringLiteral_3931,str2,(MethodInfo *)0x0);
    if (__this_00 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
      I2_Loc_LocalizationParamsManager__SetParameterValue
                (__this_00,StringLiteral_17519,pSVar2,true,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== WorkerUI :: public int GetNumActiveWorkers() { } | RVA 0x5B8310 | VA 0x1805B8310 | Ghidra 函数: WorkerUI$$GetNumActiveWorkers ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t WorkerUI__GetNumActiveWorkers(WorkerUI_o *__this,MethodInfo *method)

{
  SerializedObjectPool_WorkerItem__o *pSVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int32_t iVar5;
  Il2CppObject *pIVar6;
  int i;
  
  if (DAT_18344295a == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<WorkerItem>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<WorkerItem>_get_Item__);
    DAT_18344295a = '\x01';
  }
  pSVar1 = (__this->fields).ItemPool;
  i = 0;
  iVar4 = 0;
  while (iVar3 = iVar4, pSVar1 != (SerializedObjectPool_WorkerItem__o *)0x0) {
    iVar5 = FastPool<object>__get_Count__ICF9
                      ((FastPool_T__o *)pSVar1,
                       (MethodInfo_AEC120 *)Method_SerializedObjectPool<WorkerItem>_get_Count__);
    if (iVar5 <= i) {
      return iVar3;
    }
    pSVar1 = (__this->fields).ItemPool;
    if ((pSVar1 == (SerializedObjectPool_WorkerItem__o *)0x0) ||
       (pIVar6 = FastPool<object>__get_Item__ICF3
                           ((FastPool_T__o *)pSVar1,i,
                            (MethodInfo_AEC140 *)Method_SerializedObjectPool<WorkerItem>_get_Item__)
       , pIVar6 == (Il2CppObject *)0x0)) break;
    pSVar1 = (__this->fields).ItemPool;
    i = i + 1;
    iVar4 = iVar3 + 1;
    if (*(char *)((longlong)&pIVar6[5].monitor + 1) == '\0') {
      iVar4 = iVar3;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar5 = (*pcVar2)();
  return iVar5;
}

/* ==================== WorkerUI :: private void OnCloseClicked() { } | RVA 0x5B88F0 | VA 0x1805B88F0 | Ghidra 函数: WorkerUI$$OnCloseClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkerUI__OnCloseClicked(WorkerUI_o *__this,MethodInfo *method)

{
  BaseMgr_o *pBVar1;
  code *pcVar2;
  
  if (DAT_18344295b == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    DAT_18344295b = '\x01';
  }
  pBVar1 = BaseMgr_TypeInfo->static_fields->I;
  if (pBVar1 != (BaseMgr_o *)0x0) {
    BaseMgr__SetUpActiveWorkers(pBVar1,(MethodInfo *)0x0);
    pBVar1 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar1 != (BaseMgr_o *)0x0) {
      BaseMgr__SetState(pBVar1,4,false,(MethodInfo *)0x0);
      pBVar1 = BaseMgr_TypeInfo->static_fields->I;
      if (pBVar1 != (BaseMgr_o *)0x0) {
        BaseMgr__SnapWorkerPos(pBVar1,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== WorkerUI :: public override void OnUnderlayClicked() { } | RVA 0x5B9130 | VA 0x1805B9130 | Ghidra 函数: WorkerUI$$OnUnderlayClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkerUI__OnUnderlayClicked(WorkerUI_o *__this,MethodInfo *method)

{
  WorkerUI__OnCloseClicked(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== WorkerUI :: public override bool OnBPressed() { } | RVA 0x5B8870 | VA 0x1805B8870 | Ghidra 函数: WorkerUI$$OnBPressed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool WorkerUI__OnBPressed(WorkerUI_o *__this,MethodInfo *method)

{
  InputMgr_o *__this_00;
  code *pcVar1;
  undefined uVar2;
  
  if (DAT_18344295c == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_18344295c = '\x01';
  }
  WorkerUI__OnCloseClicked(__this,(MethodInfo *)0x0);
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

/* ==================== WorkerUI :: public void SelectItem(WorkerItem w) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== WorkerUI :: private void OnSendOutClicked() { } | RVA 0x5B8EF0 | VA 0x1805B8EF0 | Ghidra 函数: WorkerUI$$OnSendOutClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkerUI__OnSendOutClicked(WorkerUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  BaseMgr_o *pBVar2;
  System_Collections_Generic_List_CharMetaInst__o *pSVar3;
  SerializedObjectPool_WorkerItem__o *pSVar4;
  DialogUI_o *__this_00;
  code *pcVar5;
  int32_t iVar6;
  Il2CppObject *pIVar7;
  WorkerItem_o *__this_01;
  CharMetaInst_o *pCVar8;
  int iVar9;
  
  if (DAT_18344295d == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharMetaInst>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharMetaInst>_Clear__);
    FUN_1802b54c0(&Method_SerializedObjectPool<WorkerItem>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<WorkerItem>_get_Item__);
    FUN_1802b54c0(&StringLiteral_8563);
    DAT_18344295d = '\x01';
  }
  iVar6 = WorkerUI__GetNumActiveWorkers(__this,(MethodInfo *)0x0);
  if (iVar6 == 0) {
    __this_00 = DialogUI_TypeInfo->static_fields->I;
    if (__this_00 != (DialogUI_o *)0x0) {
      DialogUI__Show(__this_00,StringLiteral_8563,(MethodInfo *)0x0);
      return;
    }
  }
  else {
    pBVar2 = BaseMgr_TypeInfo->static_fields->I;
    if ((pBVar2 != (BaseMgr_o *)0x0) &&
       (pSVar3 = (pBVar2->fields).ActiveWorkers,
       pSVar3 != (System_Collections_Generic_List_CharMetaInst__o *)0x0)) {
      iVar9 = (pSVar3->fields)._size;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      if (0 < iVar9) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar9,(MethodInfo *)0x0);
      }
      pBVar2 = BaseMgr_TypeInfo->static_fields->I;
      if (pBVar2 != (BaseMgr_o *)0x0) {
        (pBVar2->fields).CurWorkerIdx = 0;
        iVar9 = 0;
        pSVar4 = (__this->fields).ItemPool;
        while (pSVar4 != (SerializedObjectPool_WorkerItem__o *)0x0) {
          iVar6 = FastPool<object>__get_Count__ICF9
                            ((FastPool_T__o *)pSVar4,
                             (MethodInfo_AEC120 *)
                             Method_SerializedObjectPool<WorkerItem>_get_Count__);
          if (iVar6 <= iVar9) {
            pBVar2 = BaseMgr_TypeInfo->static_fields->I;
            if (pBVar2 != (BaseMgr_o *)0x0) {
              BaseMgr__SetState(pBVar2,4,false,(MethodInfo *)0x0);
              return;
            }
            break;
          }
          pSVar4 = (__this->fields).ItemPool;
          if ((pSVar4 == (SerializedObjectPool_WorkerItem__o *)0x0) ||
             (pIVar7 = FastPool<object>__get_Item__ICF3
                                 ((FastPool_T__o *)pSVar4,iVar9,
                                  (MethodInfo_AEC140 *)
                                  Method_SerializedObjectPool<WorkerItem>_get_Item__),
             pIVar7 == (Il2CppObject *)0x0)) break;
          if (*(char *)((longlong)&pIVar7[5].monitor + 1) != '\0') {
            pBVar2 = BaseMgr_TypeInfo->static_fields->I;
            if (pBVar2 == (BaseMgr_o *)0x0) break;
            pSVar4 = (__this->fields).ItemPool;
            pSVar3 = (pBVar2->fields).ActiveWorkers;
            if (((pSVar4 == (SerializedObjectPool_WorkerItem__o *)0x0) ||
                (__this_01 = (WorkerItem_o *)
                             FastPool<object>__get_Item__ICF3
                                       ((FastPool_T__o *)pSVar4,iVar9,
                                        (MethodInfo_AEC140 *)
                                        Method_SerializedObjectPool<WorkerItem>_get_Item__),
                __this_01 == (WorkerItem_o *)0x0)) ||
               (pCVar8 = WorkerItem__GetWorker(__this_01,(MethodInfo *)0x0),
               pSVar3 == (System_Collections_Generic_List_CharMetaInst__o *)0x0)) break;
            FUN_180001f30(pSVar3,pCVar8);
          }
          iVar9 = iVar9 + 1;
          pSVar4 = (__this->fields).ItemPool;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== WorkerUI :: private void OnGrpEntered(CoolButton btn) { } | RVA 0x5B8AD0 | VA 0x1805B8AD0 | Ghidra 函数: WorkerUI$$OnGrpEntered ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkerUI__OnGrpEntered(WorkerUI_o *__this,CoolButton_o *btn,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  BaseHoverPopup_o *pBVar2;
  UnityEngine_RectTransform_o *tgtXfm;
  code *pcVar3;
  bool bVar4;
  WorkerItem_o *__this_00;
  CharMetaInst_o *c;
  
  if (DAT_18344295e == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<WorkerItem>__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344295e = '\x01';
  }
  if (btn != (CoolButton_o *)0x0) {
    __this_00 = (WorkerItem_o *)
                UnityEngine_Component__GetComponent<object>
                          ((UnityEngine_Component_o *)btn,
                           (MethodInfo_8B6A30 *)
                           Method_UnityEngine_Component_GetComponent<WorkerItem>__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0,
                       (MethodInfo *)0x0);
    if (bVar4) {
      pBVar2 = BaseHoverPopup_TypeInfo->static_fields->I;
      if (__this_00 != (WorkerItem_o *)0x0) {
        tgtXfm = (__this_00->fields).Xfm;
        c = WorkerItem__GetWorker(__this_00,(MethodInfo *)0x0);
        if (pBVar2 != (BaseHoverPopup_o *)0x0) {
          BaseHoverPopup__HoverHarvestChar(pBVar2,tgtXfm,c,(MethodInfo *)0x0);
          (__this->fields)._selectedItem = __this_00;
          thunk_FUN_180331db0(&(__this->fields)._selectedItem,__this_00);
          return;
        }
      }
    }
    else {
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar1 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar1 != (InputMgr_o *)0x0) {
        if ((pIVar1->fields).LastControlType == 1) {
          pBVar2 = BaseHoverPopup_TypeInfo->static_fields->I;
          if (pBVar2 == (BaseHoverPopup_o *)0x0) goto LAB_1805b8c27;
          BaseHoverPopup__DeactivateHarvestChar(pBVar2,(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
LAB_1805b8c27:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== WorkerUI :: private void OnGrpNav(CoolButton btnPrev, CoolButton btnNext) { } | RVA 0x5B8CC0 | VA 0x1805B8CC0 | Ghidra 函数: WorkerUI$$OnGrpNav ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkerUI__OnGrpNav(WorkerUI_o *__this,CoolButton_o *btnPrev,CoolButton_o *btnNext,
                       MethodInfo *method)

{
  InputMgr_o *pIVar1;
  BaseHoverPopup_o *pBVar2;
  UnityEngine_RectTransform_o *tgtXfm;
  code *pcVar3;
  bool bVar4;
  WorkerItem_o *__this_00;
  CharMetaInst_o *c;
  
  if (DAT_18344295e == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<WorkerItem>__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344295e = '\x01';
  }
  if (btnNext != (CoolButton_o *)0x0) {
    __this_00 = (WorkerItem_o *)
                UnityEngine_Component__GetComponent<object>
                          ((UnityEngine_Component_o *)btnNext,
                           (MethodInfo_8B6A30 *)
                           Method_UnityEngine_Component_GetComponent<WorkerItem>__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0,
                       (MethodInfo *)0x0);
    if (bVar4) {
      pBVar2 = BaseHoverPopup_TypeInfo->static_fields->I;
      if (__this_00 != (WorkerItem_o *)0x0) {
        tgtXfm = (__this_00->fields).Xfm;
        c = WorkerItem__GetWorker(__this_00,(MethodInfo *)0x0);
        if (pBVar2 != (BaseHoverPopup_o *)0x0) {
          BaseHoverPopup__HoverHarvestChar(pBVar2,tgtXfm,c,(MethodInfo *)0x0);
          (__this->fields)._selectedItem = __this_00;
          thunk_FUN_180331db0(&(__this->fields)._selectedItem,__this_00);
          return;
        }
      }
    }
    else {
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar1 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar1 != (InputMgr_o *)0x0) {
        if ((pIVar1->fields).LastControlType == 1) {
          pBVar2 = BaseHoverPopup_TypeInfo->static_fields->I;
          if (pBVar2 == (BaseHoverPopup_o *)0x0) goto LAB_1805b8e17;
          BaseHoverPopup__DeactivateHarvestChar(pBVar2,(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
LAB_1805b8e17:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== WorkerUI :: private void OnGrpExited(CoolButton btn) { } | RVA 0x5B8C30 | VA 0x1805B8C30 | Ghidra 函数: WorkerUI$$OnGrpExited ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkerUI__OnGrpExited(WorkerUI_o *__this,CoolButton_o *btn,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  BaseHoverPopup_o *__this_00;
  code *pcVar2;
  
  if (DAT_18344295f == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_18344295f = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    if ((pIVar1->fields).LastControlType != 1) {
      return;
    }
    __this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
    if (__this_00 != (BaseHoverPopup_o *)0x0) {
      BaseHoverPopup__DeactivateHarvestChar(__this_00,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== WorkerUI :: public void .ctor() { } | RVA 0x5B9790 | VA 0x1805B9790 | Ghidra 函数: WorkerUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkerUI___ctor(WorkerUI_o *__this,MethodInfo *method)

{
  if (DAT_183442960 == '\0') {
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_183442960 = '\x01';
  }
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  OverlayUI___ctor((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}
