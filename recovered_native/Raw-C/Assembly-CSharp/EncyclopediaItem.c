/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== EncyclopediaItem :: private void Awake() { } | RVA 0x5135F0 | VA 0x1805135F0 | Ghidra 函数: EncyclopediaItem$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EncyclopediaItem__Awake(EncyclopediaItem_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  CoolButton_o *pCVar4;
  code *pcVar5;
  System_Action_o *pSVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  uint uVar11;
  
  if (DAT_183442612 == '\0') {
    FUN_1802b54c0(&Method_EncyclopediaItem_OnClicked__);
    FUN_1802b54c0(&Method_EncyclopediaItem_OnHoverExit__);
    FUN_1802b54c0(&Method_EncyclopediaItem_OnHover__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_183442612 = '\x01';
  }
  pCVar4 = (__this->fields).Btn;
  if (pCVar4 != (CoolButton_o *)0x0) {
    pDVar8 = (pCVar4->fields).OnHover;
    pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_EncyclopediaItem_OnHover__,
               (MethodInfo *)0x0);
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0);
    pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar8 = pDVar10;
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pCVar4->fields).OnHover = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar9 = pDVar10;
      if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar9 = pDVar7;
      }
      if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar7);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      (pCVar4->fields).OnHover = pDVar9;
      if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar8 = pDVar7;
      }
      if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pCVar4->fields).OnHover,pDVar8);
    pCVar4 = (__this->fields).Btn;
    if (pCVar4 != (CoolButton_o *)0x0) {
      pDVar8 = (pCVar4->fields).OnClicked;
      pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_EncyclopediaItem_OnClicked__,
                 (MethodInfo *)0x0);
      pDVar7 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0)
      ;
      pDVar8 = pDVar10;
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pCVar4->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar9 = pDVar10;
        if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar9 = pDVar7;
        }
        if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar7);
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        (pCVar4->fields).OnClicked = pDVar9;
        if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar8 = pDVar7;
        }
        if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
      }
      thunk_FUN_180331db0(&(pCVar4->fields).OnClicked,pDVar8);
      pCVar4 = (__this->fields).Btn;
      if (pCVar4 != (CoolButton_o *)0x0) {
        pDVar8 = (pCVar4->fields).OnHoverExit;
        pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_EncyclopediaItem_OnHoverExit__,
                   (MethodInfo *)0x0);
        pDVar8 = (DelegateUtl_NoArgsEvent_o *)
                 System_Delegate__Combine
                           ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                            (MethodInfo *)0x0);
        if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          (pCVar4->fields).OnHoverExit = (DelegateUtl_NoArgsEvent_o *)0x0;
        }
        else {
          pDVar7 = pDVar10;
          if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar7 = pDVar8;
          }
          if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar8);
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
          (pCVar4->fields).OnHoverExit = pDVar7;
          if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar10 = pDVar8;
          }
          if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar8);
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
        }
        if (_DAT_183459b48 != 0) {
          uVar11 = (uint)((ulonglong)&(pCVar4->fields).OnHoverExit >> 0xc);
          puVar1 = (ulonglong *)((ulonglong)((uVar11 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
          do {
            uVar3 = *puVar1;
            LOCK();
            uVar2 = *puVar1;
            if (uVar3 == uVar2) {
              *puVar1 = uVar3 | 1L << (uVar11 & 0x3f);
            }
            UNLOCK();
          } while (uVar3 != uVar2);
        }
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== EncyclopediaItem :: public void Init(UpgradeInfo inf) { } | RVA 0x513880 | VA 0x180513880 | Ghidra 函数: EncyclopediaItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EncyclopediaItem__Init(EncyclopediaItem_o *__this,UpgradeInfo_o *inf,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  PassiveMetaStats_array *pPVar2;
  UnityEngine_UI_Image_o *pUVar3;
  HeroMetaStats_array *pHVar4;
  code *pcVar5;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  int iVar6;
  uint uVar7;
  UnityEngine_RectTransform_o *pUVar8;
  UnityEngine_Transform_o *__this_00;
  
  if (DAT_183442613 == '\0') {
    FUN_1802b54c0(&MatMgr_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183442613 = '\x01';
  }
  (__this->fields).TgtInf = inf;
  thunk_FUN_180331db0(&(__this->fields).TgtInf,inf);
  (__this->fields).LvlInf = (LevelInfo_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).LvlInf,0);
  (__this->fields).PieceInf = (GridPieceInfo_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).PieceInf,0);
  if (inf == (UpgradeInfo_o *)0x0) goto LAB_180513b6b;
  iVar6 = (*(inf->klass->vtable)._9_GetUpgradeType.methodPtr)(inf);
  if (iVar6 == 0) {
    pUVar3 = (__this->fields).ImgIcon;
    if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180513b6b;
    pUVar8 = UnityEngine_UI_Graphic__get_rectTransform
                       ((UnityEngine_UI_Graphic_o *)pUVar3,(MethodInfo *)0x0);
    if (DAT_1834420c3 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_1834420c3 = '\x01';
    }
    if (pUVar8 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180513b6b;
    value_00.fields.y = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y * 50.0;
    value_00.fields.x = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x * 50.0;
    UnityEngine_RectTransform__set_sizeDelta(pUVar8,value_00,(MethodInfo *)0x0);
    pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar1 == (MetaSaveData_o *)0x0) goto LAB_180513b6b;
    pHVar4 = (pMVar1->fields).HeroStats;
    uVar7 = (*(inf->klass->vtable)._10_GetIdx.methodPtr)(inf,(inf->klass->vtable)._10_GetIdx.method)
    ;
    if (pHVar4 == (HeroMetaStats_array *)0x0) goto LAB_180513b6b;
    if (*(uint *)&pHVar4->max_length <= uVar7) goto LAB_180513b71;
    if (pHVar4->m_Items[(int)uVar7] == (HeroMetaStats_o *)0x0) goto LAB_180513b6b;
    (__this->fields).IsLocked = (pHVar4->m_Items[(int)uVar7]->fields).NumObtained == 0;
  }
  else {
    pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar1 == (MetaSaveData_o *)0x0) goto LAB_180513b6b;
    pPVar2 = (pMVar1->fields).PassiveStats;
    uVar7 = (*(inf->klass->vtable)._10_GetIdx.methodPtr)(inf);
    if (pPVar2 == (PassiveMetaStats_array *)0x0) goto LAB_180513b6b;
    if (*(uint *)&pPVar2->max_length <= uVar7) {
LAB_180513b71:
      FUN_1802b5700();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    if (pPVar2->m_Items[(int)uVar7] == (PassiveMetaStats_o *)0x0) goto LAB_180513b6b;
    pUVar3 = (__this->fields).ImgIcon;
    (__this->fields).IsLocked = (pPVar2->m_Items[(int)uVar7]->fields).NumObtained == 0;
    if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180513b6b;
    pUVar8 = UnityEngine_UI_Graphic__get_rectTransform
                       ((UnityEngine_UI_Graphic_o *)pUVar3,(MethodInfo *)0x0);
    if (DAT_1834420c3 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_1834420c3 = '\x01';
    }
    if (pUVar8 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180513b6b;
    value.fields.y = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y * 25.0;
    value.fields.x = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x * 25.0;
    UnityEngine_RectTransform__set_sizeDelta(pUVar8,value,(MethodInfo *)0x0);
  }
  pUVar3 = (__this->fields).ImgIcon;
  if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_sprite(pUVar3,(inf->fields).Icon,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).ImgIcon;
    if ((MatMgr_TypeInfo->static_fields->I != (MatMgr_o *)0x0) &&
       (pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
      (*(pUVar3->klass->vtable)._33_set_material.methodPtr)(pUVar3);
      EncyclopediaItem__SetSelected(__this,false,(MethodInfo *)0x0);
      __this_00 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (__this_00 != (UnityEngine_Transform_o *)0x0) {
        UnityEngine_Transform__SetAsLastSibling(__this_00,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_180513b6b:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== EncyclopediaItem :: public void Init(LevelInfo lInf, GridPieceInfo eInf) { } | RVA 0x513B80 | VA 0x180513B80 | Ghidra 函数: EncyclopediaItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EncyclopediaItem__Init
               (EncyclopediaItem_o *__this,LevelInfo_o *lInf,GridPieceInfo_o *eInf,
               MethodInfo *method)

{
  uint uVar1;
  MetaSaveData_o *pMVar2;
  LevelData_array *pLVar3;
  UnityEngine_UI_Image_o *pUVar4;
  GridPieceInfo_o *pGVar5;
  GridPieceViz_array *pGVar6;
  code *pcVar7;
  UnityEngine_Vector2_o value;
  PieceMetaData_o *pPVar8;
  UnityEngine_RectTransform_o *__this_00;
  UnityEngine_Sprite_o *value_00;
  UnityEngine_Transform_o *__this_01;
  int32_t t;
  
  if (DAT_183442614 == '\0') {
    FUN_1802b54c0(&MatMgr_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183442614 = '\x01';
  }
  (__this->fields).TgtInf = (UpgradeInfo_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).TgtInf,0);
  (__this->fields).PieceInf = eInf;
  thunk_FUN_180331db0(&(__this->fields).PieceInf,eInf);
  (__this->fields).LvlInf = lInf;
  thunk_FUN_180331db0(&(__this->fields).LvlInf,lInf);
  pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
  if (((pMVar2 != (MetaSaveData_o *)0x0) && (lInf != (LevelInfo_o *)0x0)) &&
     (pLVar3 = (pMVar2->fields).LvlData, pLVar3 != (LevelData_array *)0x0)) {
    uVar1 = (lInf->fields).Type;
    if (*(uint *)&pLVar3->max_length <= uVar1) {
      FUN_1802b5700();
      pcVar7 = (code *)swi(3);
      (*pcVar7)();
      return;
    }
    if (((eInf != (GridPieceInfo_o *)0x0) && (pLVar3->m_Items[(int)uVar1] != (LevelData_o *)0x0)) &&
       (pPVar8 = LevelData__GetPieceMeta
                           (pLVar3->m_Items[(int)uVar1],(eInf->fields).Type,(MethodInfo *)0x0),
       pPVar8 != (PieceMetaData_o *)0x0)) {
      pUVar4 = (__this->fields).ImgIcon;
      (__this->fields).IsLocked = (pPVar8->fields).NumDefeated == 0;
      if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
        __this_00 = UnityEngine_UI_Graphic__get_rectTransform
                              ((UnityEngine_UI_Graphic_o *)pUVar4,(MethodInfo *)0x0);
        if (DAT_1834420c3 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
          DAT_1834420c3 = '\x01';
        }
        if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
          value.fields.y = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y * 50.0;
          value.fields.x = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x * 50.0;
          UnityEngine_RectTransform__set_sizeDelta(__this_00,value,(MethodInfo *)0x0);
          pGVar5 = (__this->fields).PieceInf;
          if ((pGVar5 != (GridPieceInfo_o *)0x0) &&
             (pGVar6 = (pGVar5->fields).Viz, pGVar6 != (GridPieceViz_array *)0x0)) {
            t = (lInf->fields).Type;
            if (pGVar6->max_length != 0) {
              GridPieceInfo__GetAltMeshIdx(eInf,t,(MethodInfo *)0x0);
              t = (lInf->fields).Type;
            }
            pUVar4 = (__this->fields).ImgIcon;
            value_00 = GridPieceInfo__GetSprPreview(eInf,t,(MethodInfo *)0x0);
            if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
              UnityEngine_UI_Image__set_sprite(pUVar4,value_00,(MethodInfo *)0x0);
              pUVar4 = (__this->fields).ImgIcon;
              if ((MatMgr_TypeInfo->static_fields->I != (MatMgr_o *)0x0) &&
                 (pUVar4 != (UnityEngine_UI_Image_o *)0x0)) {
                (*(pUVar4->klass->vtable)._33_set_material.methodPtr)(pUVar4);
                EncyclopediaItem__SetSelected(__this,false,(MethodInfo *)0x0);
                __this_01 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                if (__this_01 != (UnityEngine_Transform_o *)0x0) {
                  UnityEngine_Transform__SetAsLastSibling(__this_01,(MethodInfo *)0x0);
                  return;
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

/* ==================== EncyclopediaItem :: private void OnHover() { } | RVA 0x513E50 | VA 0x180513E50 | Ghidra 函数: EncyclopediaItem$$OnHover ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EncyclopediaItem__OnHover(EncyclopediaItem_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  EncyclopediaUI_o *__this_00;
  code *pcVar2;
  
  if (DAT_183442615 == '\0') {
    FUN_1802b54c0(&EncyclopediaUI_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_183442615 = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    if ((pIVar1->fields).LastControlType != 1) {
      return;
    }
    if (*(int *)&(EncyclopediaUI_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(EncyclopediaUI_TypeInfo);
    }
    __this_00 = EncyclopediaUI_TypeInfo->static_fields->I;
    if (__this_00 != (EncyclopediaUI_o *)0x0) {
      EncyclopediaUI__HoverItem(__this_00,__this,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== EncyclopediaItem :: private void OnHoverExit() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== EncyclopediaItem :: private void OnClicked() { } | RVA 0x513DE0 | VA 0x180513DE0 | Ghidra 函数: EncyclopediaItem$$OnClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EncyclopediaItem__OnClicked(EncyclopediaItem_o *__this,MethodInfo *method)

{
  EncyclopediaUI_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442616 == '\0') {
    FUN_1802b54c0(&EncyclopediaUI_TypeInfo);
    DAT_183442616 = '\x01';
  }
  if (*(int *)&(EncyclopediaUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(EncyclopediaUI_TypeInfo);
  }
  __this_00 = EncyclopediaUI_TypeInfo->static_fields->I;
  if (__this_00 != (EncyclopediaUI_o *)0x0) {
    EncyclopediaUI__HoverItem(__this_00,__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== EncyclopediaItem :: public void SetSelected(bool isSelected) { } | RVA 0x513F00 | VA 0x180513F00 | Ghidra 函数: EncyclopediaItem$$SetSelected ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EncyclopediaItem__SetSelected(EncyclopediaItem_o *__this,bool isSelected,MethodInfo *method)

{
  UpgradeInfo_o *pUVar1;
  LevelInfo_o *pLVar2;
  GridPieceInfo_o *pGVar3;
  GridPieceViz_array *pGVar4;
  CoolButton_o *__this_00;
  EncyclopediaUI_o *pEVar5;
  code *pcVar6;
  bool bVar7;
  uint uVar8;
  UnityEngine_UI_Image_o *__this_01;
  UnityEngine_Sprite_o *value;
  CoolButtonViz_o *viz;
  
  if (DAT_183442617 == '\0') {
    FUN_1802b54c0(&EncyclopediaUI_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442617 = '\x01';
  }
  if ((__this->fields).IsLocked == false) {
    pUVar1 = (__this->fields).TgtInf;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar7 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar7) {
      pUVar1 = (__this->fields).TgtInf;
      if ((pUVar1 == (UpgradeInfo_o *)0x0) ||
         (__this_01 = (__this->fields).ImgIcon, __this_01 == (UnityEngine_UI_Image_o *)0x0))
      goto LAB_180514117;
      value = (pUVar1->fields).Icon;
LAB_18051407e:
      UnityEngine_UI_Image__set_sprite(__this_01,value,(MethodInfo *)0x0);
    }
    else {
      pLVar2 = (__this->fields).LvlInf;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar7 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pLVar2,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar7) {
        pGVar3 = (__this->fields).PieceInf;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar7 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pGVar3,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (bVar7) {
          pGVar3 = (__this->fields).PieceInf;
          if ((pGVar3 == (GridPieceInfo_o *)0x0) ||
             (pGVar4 = (pGVar3->fields).Viz, pGVar4 == (GridPieceViz_array *)0x0))
          goto LAB_180514117;
          if (pGVar4->max_length != 0) {
            pLVar2 = (__this->fields).LvlInf;
            if (pLVar2 == (LevelInfo_o *)0x0) goto LAB_180514117;
            uVar8 = GridPieceInfo__GetAltMeshIdx(pGVar3,(pLVar2->fields).Type,(MethodInfo *)0x0);
            pGVar3 = (__this->fields).PieceInf;
            __this_01 = (__this->fields).ImgIcon;
            if ((pGVar3 == (GridPieceInfo_o *)0x0) ||
               (pGVar4 = (pGVar3->fields).Viz, pGVar4 == (GridPieceViz_array *)0x0))
            goto LAB_180514117;
            if (*(uint *)&pGVar4->max_length <= uVar8) {
              FUN_1802b5700();
              pcVar6 = (code *)swi(3);
              (*pcVar6)();
              return;
            }
            if ((pGVar4->m_Items[(int)uVar8] == (GridPieceViz_o *)0x0) ||
               (__this_01 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_180514117;
            value = (pGVar4->m_Items[(int)uVar8]->fields).Icon;
            goto LAB_18051407e;
          }
        }
      }
    }
  }
  (__this->fields)._isSelected = isSelected;
  __this_00 = (__this->fields).Btn;
  if (isSelected) {
    if (*(int *)&(EncyclopediaUI_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(EncyclopediaUI_TypeInfo);
    }
    pEVar5 = EncyclopediaUI_TypeInfo->static_fields->I;
    if (pEVar5 == (EncyclopediaUI_o *)0x0) goto LAB_180514117;
    viz = (pEVar5->fields).VizItemSelected;
  }
  else {
    if (*(int *)&(EncyclopediaUI_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(EncyclopediaUI_TypeInfo);
    }
    pEVar5 = EncyclopediaUI_TypeInfo->static_fields->I;
    if (pEVar5 == (EncyclopediaUI_o *)0x0) goto LAB_180514117;
    viz = (pEVar5->fields).VizItemNormal;
  }
  if (__this_00 != (CoolButton_o *)0x0) {
    CoolButton__SetViz(__this_00,viz,(MethodInfo *)0x0);
    return;
  }
LAB_180514117:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== EncyclopediaItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
