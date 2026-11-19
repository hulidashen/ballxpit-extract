/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== CharLevelCompleteItem :: private void Awake() { } | RVA 0x50C740 | VA 0x18050C740 | Ghidra 函数: CharLevelCompleteItem$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharLevelCompleteItem__Awake(CharLevelCompleteItem_o *__this,MethodInfo *method)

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
  
  if (DAT_1834425cf == '\0') {
    FUN_1802b54c0(&Method_CharLevelCompleteItem_OnHoverExit__);
    FUN_1802b54c0(&Method_CharLevelCompleteItem_OnHover__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_1834425cf = '\x01';
  }
  pCVar4 = (__this->fields).Btn;
  if (pCVar4 != (CoolButton_o *)0x0) {
    pDVar8 = (pCVar4->fields).OnHover;
    pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_CharLevelCompleteItem_OnHover__,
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
      pDVar8 = (pCVar4->fields).OnHoverExit;
      pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_CharLevelCompleteItem_OnHoverExit__,
                 (MethodInfo *)0x0);
      pDVar8 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0)
      ;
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
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== CharLevelCompleteItem :: public void Init(CharMetaInst c, LevelData lvlData) { } | RVA 0x50C910 | VA 0x18050C910 | Ghidra 函数: CharLevelCompleteItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharLevelCompleteItem__Init
               (CharLevelCompleteItem_o *__this,CharMetaInst_o *c,LevelData_o *lvlData,
               MethodInfo *method)

{
  float fVar1;
  uint uVar2;
  UnityEngine_UI_Image_o *pUVar3;
  InfoDB_o *pIVar4;
  LevelInfo_array *pLVar5;
  UnityEngine_Sprite_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar6;
  code *pcVar7;
  undefined8 uVar8;
  bool bVar9;
  UnityEngine_Rect_o *pUVar10;
  UnityEngine_Transform_o *pUVar11;
  undefined8 *puVar12;
  UnityEngine_GameObject_o *__this_01;
  float fVar13;
  UnityEngine_Rect_o aUStack_38 [3];
  
  if (DAT_1834425d0 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    DAT_1834425d0 = '\x01';
  }
  if (lvlData != (LevelData_o *)0x0) {
    (__this->fields).TgtLvl = (lvlData->fields).Type;
    (__this->fields).TgtNGPlus = (lvlData->fields).NGPlusLvl;
    if (c != (CharMetaInst_o *)0x0) {
      pUVar3 = (__this->fields).Img;
      (__this->fields).TgtChar = (c->fields).Type;
      pIVar4 = InfoDB_TypeInfo->static_fields->I;
      if ((pIVar4 != (InfoDB_o *)0x0) &&
         (pLVar5 = (pIVar4->fields).Levels, pLVar5 != (LevelInfo_array *)0x0)) {
        uVar2 = (lvlData->fields).Type;
        if (*(uint *)&pLVar5->max_length <= uVar2) {
          FUN_1802b5700();
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
        if ((pLVar5->m_Items[(int)uVar2] != (LevelInfo_o *)0x0) &&
           (pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
          UnityEngine_UI_Image__set_sprite
                    (pUVar3,(pLVar5->m_Items[(int)uVar2]->fields).SprIcon,(MethodInfo *)0x0);
          pUVar3 = (__this->fields).Img;
          if ((pUVar3 != (UnityEngine_UI_Image_o *)0x0) &&
             (__this_00 = (pUVar3->fields).m_Sprite, __this_00 != (UnityEngine_Sprite_o *)0x0)) {
            pUVar10 = UnityEngine_Sprite__get_rect(aUStack_38,__this_00,(MethodInfo *)0x0);
            pUVar3 = (__this->fields).Img;
            if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
              if (100.0 < (pUVar10->fields).m_Width) {
                pUVar11 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0);
                if (DAT_183441c9d == '\0') {
                  FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                  DAT_183441c9d = '\x01';
                }
                pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
                aUStack_38[0].fields.m_XMin = (pUVar6->oneVector).fields.x;
                aUStack_38[0].fields.m_YMin = (pUVar6->oneVector).fields.y;
                fVar1 = (pUVar6->oneVector).fields.z;
                fVar13 = (float)aUStack_38[0].fields._0_8_;
                if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18050cc0f;
                aUStack_38[0].fields.m_YMin =
                     SUB84(aUStack_38[0].fields._0_8_,4) + SUB84(aUStack_38[0].fields._0_8_,4);
                aUStack_38[0].fields.m_XMin = fVar13 * 2.0;
                aUStack_38[0].fields.m_Width = fVar1 + fVar1;
              }
              else {
                pUVar11 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0);
                if (DAT_183441c9d == '\0') {
                  FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                  DAT_183441c9d = '\x01';
                }
                pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
                if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18050cc0f;
                aUStack_38[0].fields.m_XMin = (pUVar6->oneVector).fields.x;
                aUStack_38[0].fields.m_YMin = (pUVar6->oneVector).fields.y;
                aUStack_38[0].fields.m_Width = (pUVar6->oneVector).fields.z;
              }
              UnityEngine_Transform__set_localScale
                        (pUVar11,(UnityEngine_Vector3_o *)aUStack_38,(MethodInfo *)0x0);
              pUVar3 = (__this->fields).Img;
              if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
                puVar12 = (undefined8 *)
                          (*(pUVar3->klass->vtable)._22_get_color.methodPtr)
                                    (aUStack_38,pUVar3,(pUVar3->klass->vtable)._22_get_color.method)
                ;
                uVar8 = *puVar12;
                fVar1 = *(float *)(puVar12 + 1);
                bVar9 = LevelData__DidCompleteWithChar(lvlData,(c->fields).Type,1,(MethodInfo *)0x0)
                ;
                pUVar3 = (__this->fields).ImgState;
                if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
                  if (bVar9) {
                    __this_01 = UnityEngine_Component__get_gameObject
                                          ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0);
                    if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto LAB_18050cc0f;
                    fVar13 = 1.0;
                    bVar9 = true;
                  }
                  else {
                    __this_01 = UnityEngine_Component__get_gameObject
                                          ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0);
                    if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto LAB_18050cc0f;
                    fVar13 = 0.5;
                    bVar9 = false;
                  }
                  UnityEngine_GameObject__SetActive(__this_01,bVar9,(MethodInfo *)0x0);
                  pUVar3 = (__this->fields).Img;
                  if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
                    aUStack_38[0].fields._0_8_ = uVar8;
                    aUStack_38[0].fields.m_Width = fVar1;
                    aUStack_38[0].fields.m_Height = fVar13;
                    (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
                              (pUVar3,aUStack_38,(pUVar3->klass->vtable)._23_set_color.method);
                    pUVar11 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                    if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
                      UnityEngine_Transform__SetAsLastSibling(pUVar11,(MethodInfo *)0x0);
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
LAB_18050cc0f:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== CharLevelCompleteItem :: private void OnHover() { } | RVA 0x50CC70 | VA 0x18050CC70 | Ghidra 函数: CharLevelCompleteItem$$OnHover ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharLevelCompleteItem__OnHover(CharLevelCompleteItem_o *__this,MethodInfo *method)

{
  CharSelectUI_o *pCVar1;
  BaseHoverPopup_o *__this_00;
  code *pcVar2;
  char cVar3;
  
  if (DAT_1834425d1 == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    FUN_1802b54c0(&CharSelectUI_TypeInfo);
    DAT_1834425d1 = '\x01';
  }
  pCVar1 = CharSelectUI_TypeInfo->static_fields->I;
  if (pCVar1 != (CharSelectUI_o *)0x0) {
    cVar3 = (*(pCVar1->klass->vtable)._35_IsAnimating.methodPtr)
                      (pCVar1,(pCVar1->klass->vtable)._35_IsAnimating.method);
    if (cVar3 != '\0') {
      return;
    }
    __this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
    if (__this_00 != (BaseHoverPopup_o *)0x0) {
      BaseHoverPopup__HoverCharLevelCompleteItem(__this_00,__this,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== CharLevelCompleteItem :: private void OnHoverExit() { } | RVA 0x50CC20 | VA 0x18050CC20 | Ghidra 函数: CharLevelCompleteItem$$OnHoverExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharLevelCompleteItem__OnHoverExit(CharLevelCompleteItem_o *__this,MethodInfo *method)

{
  BaseHoverPopup_o *__this_00;
  code *pcVar1;
  
  if (DAT_1834425d2 == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    DAT_1834425d2 = '\x01';
  }
  __this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
  if (__this_00 != (BaseHoverPopup_o *)0x0) {
    BaseHoverPopup__HoverCharLevelCompleteItem
              (__this_00,(CharLevelCompleteItem_o *)0x0,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== CharLevelCompleteItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
