/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== LevelUpCurEquipItem :: private void Awake() { } | RVA 0x548F90 | VA 0x180548F90 | Ghidra 函数: LevelUpCurEquipItem$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelUpCurEquipItem__Awake(LevelUpCurEquipItem_o *__this,MethodInfo *method)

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
  
  if (DAT_183442768 == '\0') {
    FUN_1802b54c0(&Method_LevelUpCurEquipItem_OnHoverExit__);
    FUN_1802b54c0(&Method_LevelUpCurEquipItem_OnHover__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_183442768 = '\x01';
  }
  pCVar4 = (__this->fields).BtnHoverArea;
  if (pCVar4 != (CoolButton_o *)0x0) {
    pDVar8 = (pCVar4->fields).OnHover;
    pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_LevelUpCurEquipItem_OnHover__,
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
    pCVar4 = (__this->fields).BtnHoverArea;
    if (pCVar4 != (CoolButton_o *)0x0) {
      pDVar8 = (pCVar4->fields).OnHoverExit;
      pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_LevelUpCurEquipItem_OnHoverExit__,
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

/* ==================== LevelUpCurEquipItem :: private void InitInternal(float size) { } | RVA 0x5491F0 | VA 0x1805491F0 | Ghidra 函数: LevelUpCurEquipItem$$InitInternal ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelUpCurEquipItem__InitInternal(LevelUpCurEquipItem_o *__this,float size,MethodInfo *method)

{
  float fVar1;
  UnityEngine_UI_Image_o *pUVar2;
  PixelRectSizer_o *pPVar3;
  TMPro_TextMeshProUGUI_o *pTVar4;
  ColorMgr_o *__this_00;
  InputMgr_o *__this_01;
  IconMgr_o *pIVar5;
  code *pcVar6;
  bool bVar7;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_Color_o *pUVar8;
  UnityEngine_Color_o aUStack_28 [2];
  
  if (DAT_183442769 == '\0') {
    FUN_1802b54c0(&ColorMgr_TypeInfo);
    FUN_1802b54c0(&IconMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_183442769 = '\x01';
  }
  pUVar2 = (__this->fields).ImgIcon;
  if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
    __this_02 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0);
    if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_02,true,(MethodInfo *)0x0);
      pPVar3 = (__this->fields).IconSizer;
      if (DAT_1834420c3 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
        DAT_1834420c3 = '\x01';
      }
      fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
      if (pPVar3 != (PixelRectSizer_o *)0x0) {
        (pPVar3->fields).DefaultSize.fields.x =
             (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x * size;
        (pPVar3->fields).DefaultSize.fields.y = fVar1 * size;
        pPVar3 = (__this->fields).IconSizer;
        if (pPVar3 != (PixelRectSizer_o *)0x0) {
          PixelRectSizer__Resize__ICF2(pPVar3,(MethodInfo *)0x0);
          pTVar4 = (__this->fields).TxtLvl;
          __this_00 = ColorMgr_TypeInfo->static_fields->I;
          if (__this_00 != (ColorMgr_o *)0x0) {
            pUVar8 = ColorMgr__GetColor(aUStack_28,__this_00,0,(MethodInfo *)0x0);
            if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
              aUStack_28[0].fields.r = (pUVar8->fields).r;
              aUStack_28[0].fields.g = (pUVar8->fields).g;
              aUStack_28[0].fields.b = (pUVar8->fields).b;
              aUStack_28[0].fields.a = (pUVar8->fields).a;
              (*(pTVar4->klass->vtable)._23_set_color.methodPtr)(pTVar4,aUStack_28);
              if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(InputMgr_TypeInfo);
              }
              __this_01 = InputMgr_TypeInfo->static_fields->I;
              if (__this_01 != (InputMgr_o *)0x0) {
                bVar7 = InputMgr__IsBtnHeld(__this_01,2,(MethodInfo *)0x0);
                if (!bVar7) {
                  pIVar5 = IconMgr_TypeInfo->static_fields->I;
                  if ((pIVar5 == (IconMgr_o *)0x0) ||
                     (pUVar2 = (__this->fields).ImgBacking, pUVar2 == (UnityEngine_UI_Image_o *)0x0)
                     ) goto LAB_1805493f8;
                  UnityEngine_UI_Image__set_sprite
                            (pUVar2,(pIVar5->fields).SprInnerPanelSmall,(MethodInfo *)0x0);
                }
                pUVar2 = (__this->fields).ImgBacking;
                if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                  aUStack_28[0].fields.r = 1.0;
                  aUStack_28[0].fields.g = 1.0;
                  aUStack_28[0].fields.b = 1.0;
                  aUStack_28[0].fields.a = 0.5019608;
                  (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                            (pUVar2,aUStack_28,(pUVar2->klass->vtable)._23_set_color.method);
                  (__this->fields).TgtHero = 0x72;
                  (__this->fields).TgtHeroCombo = 0x72;
                  (__this->fields).TgtPassive = 0x75;
                  (__this->fields).TgtPetUpgrade = 0x21;
                  (__this->fields).TgtEquipmentIdx = -1;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1805493f8:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== LevelUpCurEquipItem :: public void Init(int idx, HeroInst h) { } | RVA 0x549400 | VA 0x180549400 | Ghidra 函数: LevelUpCurEquipItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelUpCurEquipItem__Init
               (LevelUpCurEquipItem_o *__this,int32_t idx,HeroInst_o *h,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *__this_00;
  TMPro_TextMeshProUGUI_o *pTVar1;
  ColorMgr_o *__this_01;
  IconMgr_o *pIVar2;
  UnityEngine_UI_Image_o *pUVar3;
  code *pcVar4;
  char cVar5;
  int32_t iVar6;
  UpgradeInfo_o *pUVar7;
  System_String_o *pSVar8;
  UnityEngine_Color_o *pUVar9;
  int aiStackX_10 [2];
  UnityEngine_Color_o UStack_18;
  
  if (DAT_18344276a == '\0') {
    FUN_1802b54c0(&ColorMgr_TypeInfo);
    FUN_1802b54c0(&IconMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
    DAT_18344276a = '\x01';
  }
  LevelUpCurEquipItem__InitInternal(__this,50.0,(MethodInfo *)0x0);
  (__this->fields).TgtEquipmentIdx = idx;
  if (h != (HeroInst_o *)0x0) {
    pUVar7 = (UpgradeInfo_o *)
             (*(h->klass->vtable)._4_GetInfo.methodPtr)(h,(h->klass->vtable)._4_GetInfo.method);
    (__this->fields).TgtInfo = pUVar7;
    thunk_FUN_180331db0(&(__this->fields).TgtInfo);
    (__this->fields).TgtHero = (h->fields).Type;
    __this_00 = (System_Collections_Generic_List_int__o *)(h->fields).super.CombinedHeroes;
    if (__this_00 != (System_Collections_Generic_List_int__o *)0x0) {
      if (0 < (__this_00->fields)._size) {
        iVar6 = System_Collections_Generic_List<int>__get_Item
                          (__this_00,0,
                           (MethodInfo_1382E30 *)
                           Method_System_Collections_Generic_List<HeroType>_get_Item__);
        (__this->fields).TgtHeroCombo = iVar6;
      }
      (*(h->klass->vtable)._13_ApplyIcon.methodPtr)
                (h,(__this->fields).ImgIcon,(h->klass->vtable)._13_ApplyIcon.method);
      pTVar1 = (__this->fields).TxtLvl;
      aiStackX_10[0] = (h->fields).super.Lvl + 1;
      pSVar8 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
      if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
        (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
                  (pTVar1,pSVar8,(pTVar1->klass->vtable)._66_set_text.method);
        (__this->fields).DisplayedLvl = (h->fields).super.Lvl;
        cVar5 = (*(h->klass->vtable)._11_CanUpgrade.methodPtr)
                          (h,(h->klass->vtable)._11_CanUpgrade.method);
        if (cVar5 != '\0') {
          return;
        }
        pTVar1 = (__this->fields).TxtLvl;
        __this_01 = ColorMgr_TypeInfo->static_fields->I;
        if ((__this_01 != (ColorMgr_o *)0x0) &&
           (pUVar9 = ColorMgr__GetColor(&UStack_18,__this_01,4,(MethodInfo *)0x0),
           pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0)) {
          UStack_18.fields.r = (pUVar9->fields).r;
          UStack_18.fields.g = (pUVar9->fields).g;
          UStack_18.fields.b = (pUVar9->fields).b;
          UStack_18.fields.a = (pUVar9->fields).a;
          (*(pTVar1->klass->vtable)._23_set_color.methodPtr)(pTVar1,&UStack_18);
          pIVar2 = IconMgr_TypeInfo->static_fields->I;
          if ((pIVar2 != (IconMgr_o *)0x0) &&
             (pUVar3 = (__this->fields).ImgBacking, pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
            UnityEngine_UI_Image__set_sprite
                      (pUVar3,(pIVar2->fields).SprInnerPanelHighlighted,(MethodInfo *)0x0);
            pUVar3 = (__this->fields).ImgBacking;
            if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
              UStack_18.fields.r = 1.0;
              UStack_18.fields.g = 1.0;
              UStack_18.fields.b = 1.0;
              UStack_18.fields.a = 0.6980392;
              (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
                        (pUVar3,&UStack_18,(pUVar3->klass->vtable)._23_set_color.method);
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

/* ==================== LevelUpCurEquipItem :: public void Init(HeroInfo h) { } | RVA 0x5496E0 | VA 0x1805496E0 | Ghidra 函数: LevelUpCurEquipItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelUpCurEquipItem__Init(LevelUpCurEquipItem_o *__this,HeroInfo_o *h,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  code *pcVar2;
  
  if (DAT_18344276b == '\0') {
    FUN_1802b54c0(&StringLiteral_13251);
    DAT_18344276b = '\x01';
  }
  LevelUpCurEquipItem__InitInternal(__this,50.0,(MethodInfo *)0x0);
  (__this->fields).TgtInfo = (UpgradeInfo_o *)h;
  thunk_FUN_180331db0(&(__this->fields).TgtInfo,h);
  if (h != (HeroInfo_o *)0x0) {
    (__this->fields).TgtHero = (h->fields).Type;
    (*(h->klass->vtable)._14_ApplyIcon.methodPtr)
              (h,(__this->fields).ImgIcon,(h->klass->vtable)._14_ApplyIcon.method);
    pTVar1 = (__this->fields).TxtLvl;
    (__this->fields).DisplayedLvl = 0;
    if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180549789. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
                (pTVar1,StringLiteral_13251,(pTVar1->klass->vtable)._66_set_text.method);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== LevelUpCurEquipItem :: public void Init(int idx, PassiveInst p) { } | RVA 0x549920 | VA 0x180549920 | Ghidra 函数: LevelUpCurEquipItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelUpCurEquipItem__Init
               (LevelUpCurEquipItem_o *__this,int32_t idx,PassiveInst_o *p,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  ColorMgr_o *__this_00;
  code *pcVar2;
  char cVar3;
  UpgradeInfo_o *pUVar4;
  System_String_o *pSVar5;
  UnityEngine_Color_o *pUVar6;
  int aiStackX_10 [2];
  UnityEngine_Color_o UStack_18;
  
  if (DAT_18344276c == '\0') {
    FUN_1802b54c0(&ColorMgr_TypeInfo);
    DAT_18344276c = '\x01';
  }
  LevelUpCurEquipItem__InitInternal(__this,25.0,(MethodInfo *)0x0);
  (__this->fields).TgtEquipmentIdx = idx;
  if (p != (PassiveInst_o *)0x0) {
    pUVar4 = (UpgradeInfo_o *)
             (*(p->klass->vtable)._4_GetInfo.methodPtr)(p,(p->klass->vtable)._4_GetInfo.method);
    (__this->fields).TgtInfo = pUVar4;
    thunk_FUN_180331db0(&(__this->fields).TgtInfo,pUVar4);
    (__this->fields).TgtPassive = (p->fields).Type;
    (*(p->klass->vtable)._13_ApplyIcon.methodPtr)
              (p,(__this->fields).ImgIcon,(p->klass->vtable)._13_ApplyIcon.method);
    pTVar1 = (__this->fields).TxtLvl;
    (__this->fields).DisplayedLvl = (p->fields).super.Lvl;
    aiStackX_10[0] = (p->fields).super.Lvl + 1;
    pSVar5 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
    if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
      (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
                (pTVar1,pSVar5,(pTVar1->klass->vtable)._66_set_text.method);
      cVar3 = (*(p->klass->vtable)._11_CanUpgrade.methodPtr)
                        (p,(p->klass->vtable)._11_CanUpgrade.method);
      if (cVar3 != '\0') {
        return;
      }
      pTVar1 = (__this->fields).TxtLvl;
      __this_00 = ColorMgr_TypeInfo->static_fields->I;
      if ((__this_00 != (ColorMgr_o *)0x0) &&
         (pUVar6 = ColorMgr__GetColor(&UStack_18,__this_00,4,(MethodInfo *)0x0),
         pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0)) {
        UStack_18.fields.r = (pUVar6->fields).r;
        UStack_18.fields.g = (pUVar6->fields).g;
        UStack_18.fields.b = (pUVar6->fields).b;
        UStack_18.fields.a = (pUVar6->fields).a;
        (*(pTVar1->klass->vtable)._23_set_color.methodPtr)
                  (pTVar1,&UStack_18,(pTVar1->klass->vtable)._23_set_color.method);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== LevelUpCurEquipItem :: public void Init(PassiveInfo p) { } | RVA 0x549860 | VA 0x180549860 | Ghidra 函数: LevelUpCurEquipItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelUpCurEquipItem__Init(LevelUpCurEquipItem_o *__this,PassiveInfo_o *p,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  code *pcVar2;
  
  if (DAT_18344276d == '\0') {
    FUN_1802b54c0(&StringLiteral_13251);
    DAT_18344276d = '\x01';
  }
  LevelUpCurEquipItem__InitInternal(__this,25.0,(MethodInfo *)0x0);
  (__this->fields).TgtInfo = (UpgradeInfo_o *)p;
  thunk_FUN_180331db0(&(__this->fields).TgtInfo,p);
  if (p != (PassiveInfo_o *)0x0) {
    (__this->fields).TgtPassive = (p->fields).Type;
    (__this->fields).DisplayedLvl = 0;
    (*(p->klass->vtable)._14_ApplyIcon.methodPtr)
              (p,(__this->fields).ImgIcon,(p->klass->vtable)._14_ApplyIcon.method);
    pTVar1 = (__this->fields).TxtLvl;
    if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180549909. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
                (pTVar1,StringLiteral_13251,(pTVar1->klass->vtable)._66_set_text.method);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== LevelUpCurEquipItem :: public void Init(PetUpgradeInst petUpg) { } | RVA 0x5497A0 | VA 0x1805497A0 | Ghidra 函数: LevelUpCurEquipItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelUpCurEquipItem__Init
               (LevelUpCurEquipItem_o *__this,PetUpgradeInst_o *petUpg,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  code *pcVar2;
  UpgradeInfo_o *pUVar3;
  System_String_o *pSVar4;
  int aiStackX_10 [6];
  
  LevelUpCurEquipItem__InitInternal(__this,25.0,(MethodInfo *)0x0);
  if (petUpg != (PetUpgradeInst_o *)0x0) {
    pUVar3 = (UpgradeInfo_o *)
             (*(petUpg->klass->vtable)._4_GetInfo.methodPtr)
                       (petUpg,(petUpg->klass->vtable)._4_GetInfo.method);
    (__this->fields).TgtInfo = pUVar3;
    thunk_FUN_180331db0(&(__this->fields).TgtInfo,pUVar3);
    (__this->fields).TgtPetUpgrade = (petUpg->fields).Type;
    (__this->fields).DisplayedLvl = (petUpg->fields).super.Lvl;
    (*(petUpg->klass->vtable)._13_ApplyIcon.methodPtr)
              (petUpg,(__this->fields).ImgIcon,(petUpg->klass->vtable)._13_ApplyIcon.method);
    pTVar1 = (__this->fields).TxtLvl;
    aiStackX_10[0] = (petUpg->fields).super.Lvl + 1;
    pSVar4 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
    if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
      (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
                (pTVar1,pSVar4,(pTVar1->klass->vtable)._66_set_text.method);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== LevelUpCurEquipItem :: public void Init(PetUpgradeInfo petUpg) { } | RVA 0x549620 | VA 0x180549620 | Ghidra 函数: LevelUpCurEquipItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelUpCurEquipItem__Init
               (LevelUpCurEquipItem_o *__this,PetUpgradeInfo_o *petUpg,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  code *pcVar2;
  
  if (DAT_18344276e == '\0') {
    FUN_1802b54c0(&StringLiteral_13251);
    DAT_18344276e = '\x01';
  }
  LevelUpCurEquipItem__InitInternal(__this,25.0,(MethodInfo *)0x0);
  (__this->fields).TgtInfo = (UpgradeInfo_o *)petUpg;
  thunk_FUN_180331db0(&(__this->fields).TgtInfo,petUpg);
  if (petUpg != (PetUpgradeInfo_o *)0x0) {
    (__this->fields).TgtPetUpgrade = (petUpg->fields).Type;
    (__this->fields).DisplayedLvl = 0;
    (*(petUpg->klass->vtable)._14_ApplyIcon.methodPtr)
              (petUpg,(__this->fields).ImgIcon,(petUpg->klass->vtable)._14_ApplyIcon.method);
    pTVar1 = (__this->fields).TxtLvl;
    if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001805496c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
                (pTVar1,StringLiteral_13251,(pTVar1->klass->vtable)._66_set_text.method);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== LevelUpCurEquipItem :: public void SetLvlUpgraded(int lvl) { } | RVA 0x549B50 | VA 0x180549B50 | Ghidra 函数: LevelUpCurEquipItem$$SetLvlUpgraded ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelUpCurEquipItem__SetLvlUpgraded
               (LevelUpCurEquipItem_o *__this,int32_t lvl,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  ColorMgr_o *__this_00;
  code *pcVar2;
  System_String_o *pSVar3;
  UnityEngine_Color_o *pUVar4;
  int32_t aiStackX_10 [6];
  UnityEngine_Color_o UStack_18;
  
  aiStackX_10[0] = lvl;
  if (DAT_18344276f == '\0') {
    FUN_1802b54c0(&ColorMgr_TypeInfo);
    DAT_18344276f = '\x01';
  }
  pTVar1 = (__this->fields).TxtLvl;
  (__this->fields).DisplayedLvl = aiStackX_10[0];
  pSVar3 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
  if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
    (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
              (pTVar1,pSVar3,(pTVar1->klass->vtable)._66_set_text.method);
    pTVar1 = (__this->fields).TxtLvl;
    __this_00 = ColorMgr_TypeInfo->static_fields->I;
    if (__this_00 != (ColorMgr_o *)0x0) {
      pUVar4 = ColorMgr__GetColor(&UStack_18,__this_00,1,(MethodInfo *)0x0);
      if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
        UStack_18.fields.r = (pUVar4->fields).r;
        UStack_18.fields.g = (pUVar4->fields).g;
        UStack_18.fields.b = (pUVar4->fields).b;
        UStack_18.fields.a = (pUVar4->fields).a;
        (*(pTVar1->klass->vtable)._23_set_color.methodPtr)
                  (pTVar1,&UStack_18,(pTVar1->klass->vtable)._23_set_color.method);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== LevelUpCurEquipItem :: public void InitEmpty() { } | RVA 0x549160 | VA 0x180549160 | Ghidra 函数: LevelUpCurEquipItem$$InitEmpty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelUpCurEquipItem__InitEmpty(LevelUpCurEquipItem_o *__this,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  UnityEngine_UI_Image_o *__this_00;
  code *pcVar2;
  UnityEngine_GameObject_o *__this_01;
  
  if (DAT_183442770 == '\0') {
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_183442770 = '\x01';
  }
  LevelUpCurEquipItem__InitInternal(__this,50.0,(MethodInfo *)0x0);
  pTVar1 = (__this->fields).TxtLvl;
  if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
    (*(pTVar1->klass->vtable)._66_set_text.methodPtr)();
    __this_00 = (__this->fields).ImgIcon;
    if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
      __this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== LevelUpCurEquipItem :: private void OnHover() { } | RVA 0x549AD0 | VA 0x180549AD0 | Ghidra 函数: LevelUpCurEquipItem$$OnHover ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelUpCurEquipItem__OnHover(LevelUpCurEquipItem_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *__this_00;
  GameHoverPopup_o *__this_01;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *__this_02;
  
  if (DAT_183442771 == '\0') {
    FUN_1802b54c0(&GameHoverPopup_TypeInfo);
    DAT_183442771 = '\x01';
  }
  __this_00 = (__this->fields).ImgIcon;
  if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
    __this_02 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
      bVar2 = UnityEngine_GameObject__get_activeSelf(__this_02,(MethodInfo *)0x0);
      if (!bVar2) {
        return;
      }
      __this_01 = GameHoverPopup_TypeInfo->static_fields->I;
      if (__this_01 != (GameHoverPopup_o *)0x0) {
        GameHoverPopup__HoverEquipment(__this_01,__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== LevelUpCurEquipItem :: private void OnHoverExit() { } | RVA 0x549A80 | VA 0x180549A80 | Ghidra 函数: LevelUpCurEquipItem$$OnHoverExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelUpCurEquipItem__OnHoverExit(LevelUpCurEquipItem_o *__this,MethodInfo *method)

{
  GameHoverPopup_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442772 == '\0') {
    FUN_1802b54c0(&GameHoverPopup_TypeInfo);
    DAT_183442772 = '\x01';
  }
  __this_00 = GameHoverPopup_TypeInfo->static_fields->I;
  if (__this_00 != (GameHoverPopup_o *)0x0) {
    GameHoverPopup__HoverEquipment(__this_00,(LevelUpCurEquipItem_o *)0x0,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== LevelUpCurEquipItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
