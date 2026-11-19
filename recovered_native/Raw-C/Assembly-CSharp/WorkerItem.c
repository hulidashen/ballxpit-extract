/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== WorkerItem :: private void Awake() { } | RVA 0x5B69D0 | VA 0x1805B69D0 | Ghidra 函数: WorkerItem$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkerItem__Awake(WorkerItem_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  float fVar2;
  float fVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  CoolButton_o *pCVar6;
  UnityEngine_UI_Image_o *__this_00;
  code *pcVar7;
  UnityEngine_Vector2_o value;
  System_Action_o *pSVar8;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  UnityEngine_RectTransform_o *__this_01;
  DelegateUtl_NoArgsEvent_o *pDVar11;
  DelegateUtl_NoArgsEvent_o *pDVar12;
  uint uVar13;
  float fVar14;
  
  if (DAT_183442945 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Method_WorkerItem_OnClicked__);
    FUN_1802b54c0(&Method_WorkerItem_OnHoverEnter__);
    FUN_1802b54c0(&Method_WorkerItem_OnHoverExit__);
    FUN_1802b54c0(&Method_WorkerItem_OnLeftClicked__);
    FUN_1802b54c0(&Method_WorkerItem_OnResolutionChanged__);
    FUN_1802b54c0(&Method_WorkerItem_OnRightClicked__);
    DAT_183442945 = '\x01';
  }
  pCVar6 = (__this->fields).Btn;
  if (pCVar6 != (CoolButton_o *)0x0) {
    pDVar10 = (pCVar6->fields).OnClicked;
    pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar8,(Il2CppObject *)__this,(intptr_t)Method_WorkerItem_OnClicked__,
               (MethodInfo *)0x0);
    pDVar9 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8,(MethodInfo *)0x0);
    pDVar12 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar10 = pDVar12;
    if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pCVar6->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar11 = pDVar12;
      if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar11 = pDVar9;
      }
      if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar9);
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
      (pCVar6->fields).OnClicked = pDVar11;
      if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar10 = pDVar9;
      }
      if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pCVar6->fields).OnClicked,pDVar10);
    pCVar6 = (__this->fields).Btn;
    if (pCVar6 != (CoolButton_o *)0x0) {
      pDVar10 = (pCVar6->fields).OnHover;
      pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar8,(Il2CppObject *)__this,(intptr_t)Method_WorkerItem_OnHoverEnter__,
                 (MethodInfo *)0x0);
      pDVar9 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8,(MethodInfo *)0x0
                         );
      pDVar10 = pDVar12;
      if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pCVar6->fields).OnHover = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar11 = pDVar12;
        if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar11 = pDVar9;
        }
        if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar9);
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
        (pCVar6->fields).OnHover = pDVar11;
        if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar10 = pDVar9;
        }
        if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
      }
      thunk_FUN_180331db0(&(pCVar6->fields).OnHover,pDVar10);
      pCVar6 = (__this->fields).Btn;
      if (pCVar6 != (CoolButton_o *)0x0) {
        pDVar10 = (pCVar6->fields).OnHoverExit;
        pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar8,(Il2CppObject *)__this,(intptr_t)Method_WorkerItem_OnHoverExit__,
                   (MethodInfo *)0x0);
        pDVar9 = (DelegateUtl_NoArgsEvent_o *)
                 System_Delegate__Combine
                           ((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8,
                            (MethodInfo *)0x0);
        pDVar10 = pDVar12;
        if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          (pCVar6->fields).OnHoverExit = (DelegateUtl_NoArgsEvent_o *)0x0;
        }
        else {
          pDVar11 = pDVar12;
          if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar11 = pDVar9;
          }
          if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar9);
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
          (pCVar6->fields).OnHoverExit = pDVar11;
          if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar10 = pDVar9;
          }
          if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
        }
        thunk_FUN_180331db0(&(pCVar6->fields).OnHoverExit,pDVar10);
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
        }
        pDVar10 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
        pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar8,(Il2CppObject *)__this,(intptr_t)Method_WorkerItem_OnResolutionChanged__,
                   (MethodInfo *)0x0);
        pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                  System_Delegate__Combine
                            ((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8,
                             (MethodInfo *)0x0);
        if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged =
               (DelegateUtl_NoArgsEvent_o *)0x0;
        }
        else {
          pDVar9 = pDVar12;
          if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar9 = pDVar10;
          }
          if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
          PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar9;
          pDVar9 = pDVar12;
          if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar9 = pDVar10;
          }
          if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
        }
        thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged);
        if (DAT_183442947 == '\0') {
          FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
          DAT_183442947 = '\x01';
        }
        __this_00 = (__this->fields).ImgIcon;
        if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
          __this_01 = UnityEngine_UI_Graphic__get_rectTransform
                                ((UnityEngine_UI_Graphic_o *)__this_00,(MethodInfo *)0x0);
          if (DAT_1834420c3 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
            DAT_1834420c3 = '\x01';
          }
          fVar2 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x;
          fVar3 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
          if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
          }
          fVar14 = PlayerPrefsMgr_TypeInfo->static_fields->sSmallestPixelScale * 115.0;
          if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
            value.fields.y = fVar14 * fVar3;
            value.fields.x = fVar14 * fVar2;
            UnityEngine_RectTransform__set_sizeDelta(__this_01,value,(MethodInfo *)0x0);
            pCVar6 = (__this->fields).BtnMoveLeft;
            if (pCVar6 != (CoolButton_o *)0x0) {
              pDVar10 = (pCVar6->fields).OnClicked;
              pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
              System_Action___ctor__ICF34
                        (pSVar8,(Il2CppObject *)__this,(intptr_t)Method_WorkerItem_OnLeftClicked__,
                         (MethodInfo *)0x0);
              pDVar9 = (DelegateUtl_NoArgsEvent_o *)
                       System_Delegate__Combine
                                 ((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8,
                                  (MethodInfo *)0x0);
              pDVar10 = pDVar12;
              if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                (pCVar6->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
              }
              else {
                pDVar11 = pDVar12;
                if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                  pDVar11 = pDVar9;
                }
                if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  FUN_1802b4830(pDVar9);
                  pcVar7 = (code *)swi(3);
                  (*pcVar7)();
                  return;
                }
                (pCVar6->fields).OnClicked = pDVar11;
                if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                  pDVar10 = pDVar9;
                }
                if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
                  pcVar7 = (code *)swi(3);
                  (*pcVar7)();
                  return;
                }
              }
              thunk_FUN_180331db0(&(pCVar6->fields).OnClicked,pDVar10);
              pCVar6 = (__this->fields).BtnMoveRight;
              if (pCVar6 != (CoolButton_o *)0x0) {
                pDVar10 = (pCVar6->fields).OnClicked;
                pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                System_Action___ctor__ICF34
                          (pSVar8,(Il2CppObject *)__this,
                           (intptr_t)Method_WorkerItem_OnRightClicked__,(MethodInfo *)0x0);
                pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                          System_Delegate__Combine
                                    ((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8,
                                     (MethodInfo *)0x0);
                if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  (pCVar6->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                }
                else {
                  pDVar9 = pDVar12;
                  if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                    pDVar9 = pDVar10;
                  }
                  if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                    FUN_1802b4830(pDVar10);
                    pcVar7 = (code *)swi(3);
                    (*pcVar7)();
                    return;
                  }
                  (pCVar6->fields).OnClicked = pDVar9;
                  if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                    pDVar12 = pDVar10;
                  }
                  if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                    FUN_1802b4830(pDVar10);
                    pcVar7 = (code *)swi(3);
                    (*pcVar7)();
                    return;
                  }
                }
                if (_DAT_183459b48 != 0) {
                  uVar13 = (uint)((ulonglong)&(pCVar6->fields).OnClicked >> 0xc);
                  puVar1 = (ulonglong *)((ulonglong)((uVar13 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
                  do {
                    uVar5 = *puVar1;
                    LOCK();
                    uVar4 = *puVar1;
                    if (uVar5 == uVar4) {
                      *puVar1 = uVar5 | 1L << (uVar13 & 0x3f);
                    }
                    UNLOCK();
                  } while (uVar5 != uVar4);
                }
                return;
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

/* ==================== WorkerItem :: private void OnDestroy() { } | RVA 0x5B7430 | VA 0x1805B7430 | Ghidra 函数: WorkerItem$$OnDestroy ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkerItem__OnDestroy(WorkerItem_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  uint uVar7;
  
  if (DAT_183442946 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Method_WorkerItem_OnResolutionChanged__);
    DAT_183442946 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_WorkerItem_OnResolutionChanged__,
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

/* ==================== WorkerItem :: private void OnResolutionChanged() { } | RVA 0x5B7880 | VA 0x1805B7880 | Ghidra 函数: WorkerItem$$OnResolutionChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkerItem__OnResolutionChanged(WorkerItem_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_UI_Image_o *__this_00;
  code *pcVar3;
  UnityEngine_Vector2_o value;
  UnityEngine_RectTransform_o *__this_01;
  float fVar4;
  
  if (DAT_183442947 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183442947 = '\x01';
  }
  __this_00 = (__this->fields).ImgIcon;
  if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
    __this_01 = UnityEngine_UI_Graphic__get_rectTransform
                          ((UnityEngine_UI_Graphic_o *)__this_00,(MethodInfo *)0x0);
    if (DAT_1834420c3 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_1834420c3 = '\x01';
    }
    fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x;
    fVar2 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    fVar4 = PlayerPrefsMgr_TypeInfo->static_fields->sSmallestPixelScale * 115.0;
    if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
      value.fields.y = fVar4 * fVar2;
      value.fields.x = fVar4 * fVar1;
      UnityEngine_RectTransform__set_sizeDelta(__this_01,value,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== WorkerItem :: public void Init(int oIdx, CharMetaInst w) { } | RVA 0x5B7070 | VA 0x1805B7070 | Ghidra 函数: WorkerItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkerItem__Init(WorkerItem_o *__this,int32_t oIdx,CharMetaInst_o *w,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_UI_Image_o *pUVar3;
  CoolButton_o *pCVar4;
  code *pcVar5;
  bool bVar6;
  System_String_o *str1;
  undefined8 *puVar7;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_Sprite_o *value;
  int aiStackX_10 [2];
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  if (DAT_183442948 == '\0') {
    FUN_1802b54c0(&StringLiteral_14222);
    DAT_183442948 = '\x01';
  }
  (__this->fields).Idx = oIdx;
  (__this->fields)._tgtChar = w;
  thunk_FUN_180331db0(&(__this->fields)._tgtChar);
  pTVar1 = (__this->fields).TxtLvl;
  if (w != (CharMetaInst_o *)0x0) {
    aiStackX_10[0] = (w->fields).Lvl + 1;
    str1 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
    System_String__Concat(StringLiteral_14222,str1,(MethodInfo *)0x0);
    if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
      (*(pTVar1->klass->vtable)._66_set_text.methodPtr)(pTVar1);
      bVar6 = CharMetaInst__CanBeSentToWork(w,(MethodInfo *)0x0);
      (__this->fields).CanWork = bVar6;
      CharMetaInst__ApplyIcon(w,(__this->fields).ImgIcon,(MethodInfo *)0x0);
      if ((__this->fields).CanWork == false) {
        pUVar2 = (__this->fields).ImgIcon;
        if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805b73c2;
        puVar7 = (undefined8 *)
                 (*(pUVar2->klass->vtable)._22_get_color.methodPtr)
                           (&uStack_18,pUVar2,(pUVar2->klass->vtable)._22_get_color.method);
        pUVar2 = (__this->fields).ImgIcon;
        if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805b73c2;
        uStack_10 = CONCAT44(0x3f000000,*(undefined4 *)(puVar7 + 1));
        uStack_18 = *puVar7;
        (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                  (pUVar2,*(undefined4 *)((longlong)puVar7 + 4));
        pUVar2 = (__this->fields).WrapperStatus;
        if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805b73c2;
        pUVar8 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0);
        if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805b73c2;
        UnityEngine_GameObject__SetActive(pUVar8,true,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).WrapperStatus;
        if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805b73c2;
        uStack_18 = 0x3f0000003f000000;
        uStack_10 = 0x3f8000003f000000;
        (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                  (pUVar2,&uStack_18,(pUVar2->klass->vtable)._23_set_color.method);
        pUVar2 = (__this->fields).WrapperStatus;
        pUVar3 = (__this->fields).ImgCapacityBacking;
        if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805b73c2;
        puVar7 = (undefined8 *)
                 (*(pUVar2->klass->vtable)._22_get_color.methodPtr)
                           (&uStack_18,pUVar2,(pUVar2->klass->vtable)._22_get_color.method);
        if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805b73c2;
        uStack_18 = *puVar7;
        uStack_10 = puVar7[1];
        (*(pUVar3->klass->vtable)._23_set_color.methodPtr)(pUVar3);
        pTVar1 = (__this->fields).TxtLvl;
        if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1805b73c2;
        TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar1,0.5,(MethodInfo *)0x0);
        WorkerItem__SetActive(__this,false,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).ImgStatus;
        if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805b73c2;
        UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true,(MethodInfo *)0x0)
        ;
        pUVar2 = (__this->fields).ImgStatus;
        value = CharMetaInst__GetStatusIcon(w,(MethodInfo *)0x0);
        if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805b73c2;
        UnityEngine_UI_Image__set_sprite(pUVar2,value,(MethodInfo *)0x0);
      }
      else {
        pTVar1 = (__this->fields).TxtLvl;
        if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1805b73c2;
        TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar1,1.0,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).WrapperStatus;
        if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805b73c2;
        pUVar8 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0);
        if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805b73c2;
        UnityEngine_GameObject__SetActive(pUVar8,false,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).ImgCapacityBacking;
        if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805b73c2;
        uStack_18 = 0x3f8000003f800000;
        uStack_10 = 0x3f8000003f800000;
        (*(pUVar2->klass->vtable)._23_set_color.methodPtr)(pUVar2,&uStack_18);
        WorkerItem__SetActive(__this,true,(MethodInfo *)0x0);
      }
      pCVar4 = (__this->fields).BtnMoveLeft;
      if (pCVar4 != (CoolButton_o *)0x0) {
        pUVar8 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pCVar4,(MethodInfo *)0x0);
        if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar8,false,(MethodInfo *)0x0);
          pCVar4 = (__this->fields).BtnMoveRight;
          if (pCVar4 != (CoolButton_o *)0x0) {
            pUVar8 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pCVar4,(MethodInfo *)0x0);
            if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar8,false,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_1805b73c2:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== WorkerItem :: public void SetActive(bool ac) { } | RVA 0x5B7AE0 | VA 0x1805B7AE0 | Ghidra 函数: WorkerItem$$SetActive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkerItem__SetActive(WorkerItem_o *__this,bool ac,MethodInfo *method)

{
  CoolButton_o *__this_00;
  UnityEngine_UI_Image_o *pUVar1;
  IconMgr_o *pIVar2;
  code *pcVar3;
  
  if (DAT_183442949 == '\0') {
    FUN_1802b54c0(&IconMgr_TypeInfo);
    DAT_183442949 = '\x01';
  }
  __this_00 = (__this->fields).Btn;
  (__this->fields).IsActive = ac;
  if (__this_00 != (CoolButton_o *)0x0) {
    if (ac) {
      CoolButton__SetViz(__this_00,(__this->fields).VizActive,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).ImgStatus;
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,true,(MethodInfo *)0x0)
        ;
        pIVar2 = IconMgr_TypeInfo->static_fields->I;
        if ((pIVar2 != (IconMgr_o *)0x0) &&
           (pUVar1 = (__this->fields).ImgStatus, pUVar1 != (UnityEngine_UI_Image_o *)0x0)) {
          UnityEngine_UI_Image__set_sprite(pUVar1,(pIVar2->fields).SprCheckmark,(MethodInfo *)0x0);
          return;
        }
      }
    }
    else {
      CoolButton__SetViz(__this_00,(__this->fields).VizInactive,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).ImgStatus;
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar1,false,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== WorkerItem :: public CharMetaInst GetWorker() { } | RVA 0x5B6FD0 | VA 0x1805B6FD0 | Ghidra 函数: WorkerItem$$GetWorker ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CharMetaInst_o * WorkerItem__GetWorker(WorkerItem_o *__this,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  CharMetaInst_array *pCVar2;
  System_Collections_Generic_List_int__o *__this_00;
  code *pcVar3;
  uint uVar4;
  CharMetaInst_o *pCVar5;
  
  if (DAT_18344294a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_18344294a = '\x01';
  }
  pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar1 != (MetaSaveData_o *)0x0) {
    pCVar2 = (pMVar1->fields).Chars;
    __this_00 = (System_Collections_Generic_List_int__o *)
                (MetaSaveData_TypeInfo->static_fields->I->fields).CharWorkerOrder;
    if (__this_00 != (System_Collections_Generic_List_int__o *)0x0) {
      uVar4 = System_Collections_Generic_List<int>__get_Item
                        (__this_00,(__this->fields).Idx,
                         (MethodInfo_1382E30 *)
                         Method_System_Collections_Generic_List<CharType>_get_Item__);
      if (pCVar2 != (CharMetaInst_array *)0x0) {
        if (uVar4 < *(uint *)&pCVar2->max_length) {
          return pCVar2->m_Items[(int)uVar4];
        }
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        pCVar5 = (CharMetaInst_o *)(*pcVar3)();
        return pCVar5;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pCVar5 = (CharMetaInst_o *)(*pcVar3)();
  return pCVar5;
}

/* ==================== WorkerItem :: public bool IsEmpty() { } | RVA 0x5B73D0 | VA 0x1805B73D0 | Ghidra 函数: WorkerItem$$IsEmpty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool WorkerItem__IsEmpty(WorkerItem_o *__this,MethodInfo *method)

{
  CharMetaInst_o *pCVar1;
  
  pCVar1 = WorkerItem__GetWorker(__this,(MethodInfo *)0x0);
  return pCVar1 == (CharMetaInst_o *)0x0;
}

/* ==================== WorkerItem :: private void OnClicked() { } | RVA 0x5B73F0 | VA 0x1805B73F0 | Ghidra 函数: WorkerItem$$OnClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkerItem__OnClicked(WorkerItem_o *__this,MethodInfo *method)

{
  code *pcVar1;
  
  if (DAT_18344294b == '\0') {
    FUN_1802b54c0(&WorkerUI_TypeInfo);
    DAT_18344294b = '\x01';
  }
  if (WorkerUI_TypeInfo->static_fields->I != (WorkerUI_o *)0x0) {
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== WorkerItem :: public CharMetaInst GetTgtChar() { } | RVA 0x3A3F00 | VA 0x1803A3F00 | Ghidra 函数: EvoSelectBtn$$GetInfo__ICF46 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UpgradeInfo_o * EvoSelectBtn__GetInfo__ICF46(EvoSelectBtn_o *__this,MethodInfo *method)

{
  return (__this->fields)._tgtInf;
}

/* ==================== WorkerItem :: private void OnHoverEnter() { } | RVA 0x5B7580 | VA 0x1805B7580 | Ghidra 函数: WorkerItem$$OnHoverEnter ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkerItem__OnHoverEnter(WorkerItem_o *__this,MethodInfo *method)

{
  int iVar1;
  BaseHoverPopup_o *__this_00;
  CoolButton_o *pCVar2;
  WorkerUI_o *pWVar3;
  SerializedObjectPool_WorkerItem__o *__this_01;
  code *pcVar4;
  int32_t iVar5;
  UnityEngine_GameObject_o *pUVar6;
  
  if (DAT_18344294c == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<WorkerItem>_get_Count__);
    FUN_1802b54c0(&WorkerUI_TypeInfo);
    DAT_18344294c = '\x01';
  }
  __this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
  if (__this_00 != (BaseHoverPopup_o *)0x0) {
    BaseHoverPopup__HoverHarvestChar
              (__this_00,(__this->fields).Xfm,(__this->fields)._tgtChar,(MethodInfo *)0x0);
    pCVar2 = (__this->fields).BtnMoveLeft;
    if (pCVar2 != (CoolButton_o *)0x0) {
      pUVar6 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pCVar2,(MethodInfo *)0x0);
      if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar6,0 < (__this->fields).Idx,(MethodInfo *)0x0);
        pCVar2 = (__this->fields).BtnMoveRight;
        if (pCVar2 != (CoolButton_o *)0x0) {
          pUVar6 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pCVar2,(MethodInfo *)0x0);
          iVar1 = (__this->fields).Idx;
          pWVar3 = WorkerUI_TypeInfo->static_fields->I;
          if ((pWVar3 != (WorkerUI_o *)0x0) &&
             (__this_01 = (pWVar3->fields).ItemPool,
             __this_01 != (SerializedObjectPool_WorkerItem__o *)0x0)) {
            iVar5 = FastPool<object>__get_Count__ICF9
                              ((FastPool_T__o *)__this_01,
                               (MethodInfo_AEC120 *)
                               Method_SerializedObjectPool<WorkerItem>_get_Count__);
            if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar6,iVar1 < iVar5 + -1,(MethodInfo *)0x0);
              return;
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

/* ==================== WorkerItem :: private void OnHoverExit() { } | RVA 0x5B7690 | VA 0x1805B7690 | Ghidra 函数: WorkerItem$$OnHoverExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkerItem__OnHoverExit(WorkerItem_o *__this,MethodInfo *method)

{
  BaseHoverPopup_o *__this_00;
  CoolButton_o *pCVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *pUVar3;
  
  if (DAT_18344294d == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    DAT_18344294d = '\x01';
  }
  __this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
  if (__this_00 != (BaseHoverPopup_o *)0x0) {
    BaseHoverPopup__DeactivateHarvestChar(__this_00,(MethodInfo *)0x0);
    pCVar1 = (__this->fields).BtnMoveLeft;
    if (pCVar1 != (CoolButton_o *)0x0) {
      pUVar3 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pCVar1,(MethodInfo *)0x0);
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar3,false,(MethodInfo *)0x0);
        pCVar1 = (__this->fields).BtnMoveRight;
        if (pCVar1 != (CoolButton_o *)0x0) {
          pUVar3 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pCVar1,(MethodInfo *)0x0);
          if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar3,false,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== WorkerItem :: public void OnLeftClicked() { } | RVA 0x5B7730 | VA 0x1805B7730 | Ghidra 函数: WorkerItem$$OnLeftClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkerItem__OnLeftClicked(WorkerItem_o *__this,MethodInfo *method)

{
  int index;
  MetaSaveData_o *pMVar1;
  System_Collections_Generic_List_int__o *__this_00;
  System_Collections_Generic_List_int__o *__this_01;
  WorkerUI_o *__this_02;
  code *pcVar2;
  int32_t value;
  int32_t value_00;
  
  if (DAT_18344294e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_set_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&WorkerUI_TypeInfo);
    DAT_18344294e = '\x01';
  }
  if ((__this->fields).Idx < 1) {
    return;
  }
  pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar1 != (MetaSaveData_o *)0x0) {
    __this_00 = (System_Collections_Generic_List_int__o *)(pMVar1->fields).CharWorkerOrder;
    index = (__this->fields).Idx;
    if (__this_00 != (System_Collections_Generic_List_int__o *)0x0) {
      value = System_Collections_Generic_List<int>__get_Item
                        (__this_00,index,
                         (MethodInfo_1382E30 *)
                         Method_System_Collections_Generic_List<CharType>_get_Item__);
      pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
      if ((pMVar1 != (MetaSaveData_o *)0x0) &&
         (__this_01 = (System_Collections_Generic_List_int__o *)(pMVar1->fields).CharWorkerOrder,
         __this_01 != (System_Collections_Generic_List_int__o *)0x0)) {
        value_00 = System_Collections_Generic_List<int>__get_Item
                             (__this_01,(__this->fields).Idx + -1,
                              (MethodInfo_1382E30 *)
                              Method_System_Collections_Generic_List<CharType>_get_Item__);
        System_Collections_Generic_List<int>__set_Item
                  (__this_00,index + -1,value,
                   (MethodInfo_13BDEC0 *)Method_System_Collections_Generic_List<CharType>_set_Item__
                  );
        System_Collections_Generic_List<int>__set_Item
                  (__this_00,index,value_00,
                   (MethodInfo_13BDEC0 *)Method_System_Collections_Generic_List<CharType>_set_Item__
                  );
        __this_02 = WorkerUI_TypeInfo->static_fields->I;
        if (__this_02 != (WorkerUI_o *)0x0) {
          WorkerUI__RefreshList(__this_02,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== WorkerItem :: public void OnRightClicked() { } | RVA 0x5B7970 | VA 0x1805B7970 | Ghidra 函数: WorkerItem$$OnRightClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkerItem__OnRightClicked(WorkerItem_o *__this,MethodInfo *method)

{
  int index;
  MetaSaveData_o *pMVar1;
  System_Collections_Generic_List_CharType__o *pSVar2;
  System_Collections_Generic_List_int__o *__this_00;
  System_Collections_Generic_List_int__o *__this_01;
  WorkerUI_o *__this_02;
  code *pcVar3;
  int32_t value;
  int32_t value_00;
  
  if (DAT_18344294f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_set_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&WorkerUI_TypeInfo);
    DAT_18344294f = '\x01';
  }
  pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
  if ((pMVar1 != (MetaSaveData_o *)0x0) &&
     (pSVar2 = (pMVar1->fields).CharWorkerOrder,
     pSVar2 != (System_Collections_Generic_List_CharType__o *)0x0)) {
    if ((pSVar2->fields)._size + -1 <= (__this->fields).Idx) {
      return;
    }
    index = (__this->fields).Idx;
    __this_00 = (System_Collections_Generic_List_int__o *)
                (MetaSaveData_TypeInfo->static_fields->I->fields).CharWorkerOrder;
    value = System_Collections_Generic_List<int>__get_Item
                      (__this_00,index,
                       (MethodInfo_1382E30 *)
                       Method_System_Collections_Generic_List<CharType>_get_Item__);
    pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
    if ((pMVar1 != (MetaSaveData_o *)0x0) &&
       (__this_01 = (System_Collections_Generic_List_int__o *)(pMVar1->fields).CharWorkerOrder,
       __this_01 != (System_Collections_Generic_List_int__o *)0x0)) {
      value_00 = System_Collections_Generic_List<int>__get_Item
                           (__this_01,(__this->fields).Idx + 1,
                            (MethodInfo_1382E30 *)
                            Method_System_Collections_Generic_List<CharType>_get_Item__);
      System_Collections_Generic_List<int>__set_Item
                (__this_00,index + 1,value,
                 (MethodInfo_13BDEC0 *)Method_System_Collections_Generic_List<CharType>_set_Item__);
      System_Collections_Generic_List<int>__set_Item
                (__this_00,index,value_00,
                 (MethodInfo_13BDEC0 *)Method_System_Collections_Generic_List<CharType>_set_Item__);
      __this_02 = WorkerUI_TypeInfo->static_fields->I;
      if (__this_02 != (WorkerUI_o *)0x0) {
        WorkerUI__RefreshList(__this_02,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== WorkerItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
