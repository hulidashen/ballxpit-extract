/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== LeaderboardEquipmentItem :: private void Awake() { } | RVA 0x538130 | VA 0x180538130 | Ghidra 函数: LeaderboardEquipmentItem$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardEquipmentItem__Awake(LeaderboardEquipmentItem_o *__this,MethodInfo *method)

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
  
  if (DAT_183442717 == '\0') {
    FUN_1802b54c0(&Method_LeaderboardEquipmentItem_OnHoverExit__);
    FUN_1802b54c0(&Method_LeaderboardEquipmentItem_OnHover__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_183442717 = '\x01';
  }
  pCVar4 = (__this->fields).Btn;
  if (pCVar4 != (CoolButton_o *)0x0) {
    pDVar8 = (pCVar4->fields).OnHover;
    pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_LeaderboardEquipmentItem_OnHover__,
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
                (pSVar6,(Il2CppObject *)__this,
                 (intptr_t)Method_LeaderboardEquipmentItem_OnHoverExit__,(MethodInfo *)0x0);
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

/* ==================== LeaderboardEquipmentItem :: private void OnValidate() { } | RVA 0x5388B0 | VA 0x1805388B0 | Ghidra 函数: LeaderboardEquipmentItem$$OnValidate ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardEquipmentItem__OnValidate(LeaderboardEquipmentItem_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  UnityEngine_UI_Image_o *pUVar4;
  CoolButton_o *pCVar5;
  uint uVar6;
  
  if (DAT_183442718 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CoolButton>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Image>__);
    DAT_183442718 = '\x01';
  }
  pUVar4 = (UnityEngine_UI_Image_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Image>__);
  (__this->fields).Img = pUVar4;
  thunk_FUN_180331db0(&(__this->fields).Img,pUVar4);
  pCVar5 = (CoolButton_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<CoolButton>__);
  (__this->fields).Btn = pCVar5;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&(__this->fields).Btn >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== LeaderboardEquipmentItem :: public void InitPassive(PassiveType p) { } | RVA 0x5386B0 | VA 0x1805386B0 | Ghidra 函数: LeaderboardEquipmentItem$$InitPassive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardEquipmentItem__InitPassive
               (LeaderboardEquipmentItem_o *__this,int32_t p,MethodInfo *method)

{
  UnityEngine_UI_Image_o *__this_00;
  InfoDB_o *pIVar1;
  PassiveInfo_array *pPVar2;
  MetaSaveData_o *pMVar3;
  PassiveMetaStats_array *pPVar4;
  MatMgr_o *__this_01;
  code *pcVar5;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_183442719 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&MatMgr_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183442719 = '\x01';
  }
  (__this->fields)._tgtPassive = p;
  (__this->fields)._tgtCombo = (HeroInst_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields)._tgtCombo,0);
  __this_00 = (__this->fields).Img;
  (__this->fields)._tgtHero = -1;
  pIVar1 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar1 != (InfoDB_o *)0x0) &&
     (pPVar2 = (pIVar1->fields).Passives, pPVar2 != (PassiveInfo_array *)0x0)) {
    if (*(uint *)&pPVar2->max_length <= (uint)p) {
LAB_1805387f1:
      FUN_1802b5700();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    if ((pPVar2->m_Items[p] != (PassiveInfo_o *)0x0) && (__this_00 != (UnityEngine_UI_Image_o *)0x0)
       ) {
      UnityEngine_UI_Image__set_sprite
                (__this_00,(pPVar2->m_Items[p]->fields).super.Icon,(MethodInfo *)0x0);
      pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
      if ((pMVar3 != (MetaSaveData_o *)0x0) &&
         (pPVar4 = (pMVar3->fields).PassiveStats, pPVar4 != (PassiveMetaStats_array *)0x0)) {
        if (*(uint *)&pPVar4->max_length <= (uint)p) goto LAB_1805387f1;
        __this_01 = MatMgr_TypeInfo->static_fields->I;
        if (pPVar4->m_Items[p] != (PassiveMetaStats_o *)0x0) {
          if (__this_01 != (MatMgr_o *)0x0) {
            UStack_18.fields.r = 1.0;
            UStack_18.fields.g = 1.0;
            UStack_18.fields.b = 1.0;
            UStack_18.fields.a = 1.0;
            MatMgr__ApplySilhouette
                      (__this_01,(__this->fields).Img,(pPVar4->m_Items[p]->fields).NumObtained < 1,
                       &UStack_18,(MethodInfo *)0x0);
            return;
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

/* ==================== LeaderboardEquipmentItem :: public void InitCombo(HeroInst h) { } | RVA 0x538300 | VA 0x180538300 | Ghidra 函数: LeaderboardEquipmentItem$$InitCombo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardEquipmentItem__InitCombo
               (LeaderboardEquipmentItem_o *__this,HeroInst_o *h,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  HeroMetaStats_array *pHVar2;
  HeroMetaStats_o *pHVar3;
  System_Collections_Generic_List_int__o *__this_00;
  MatMgr_o *pMVar4;
  code *pcVar5;
  uint uVar6;
  UnityEngine_Sprite_o *value;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  HeroInfo_o *pHVar7;
  UnityEngine_UI_Image_o *pUVar8;
  UnityEngine_Material_o *pUVar9;
  MethodInfo *pMVar10;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  if (DAT_18344271a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
    FUN_1802b54c0(&MatMgr_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_18344271a = '\x01';
  }
  (__this->fields)._tgtCombo = h;
  thunk_FUN_180331db0(&(__this->fields)._tgtCombo,h);
  (__this->fields)._tgtPassive = -1;
  (__this->fields)._tgtHero = -1;
  pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
  if (((pMVar1 == (MetaSaveData_o *)0x0) || (h == (HeroInst_o *)0x0)) ||
     (pHVar2 = (pMVar1->fields).HeroStats, pHVar2 == (HeroMetaStats_array *)0x0))
  goto LAB_18053854d;
  uVar6 = (h->fields).Type;
  if (*(uint *)&pHVar2->max_length <= uVar6) {
LAB_180538553:
    FUN_1802b5700();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pHVar3 = pHVar2->m_Items[(int)uVar6];
  pHVar2 = (MetaSaveData_TypeInfo->static_fields->I->fields).HeroStats;
  __this_00 = (System_Collections_Generic_List_int__o *)(h->fields).super.CombinedHeroes;
  if (__this_00 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18053854d;
  uVar6 = System_Collections_Generic_List<int>__get_Item
                    (__this_00,0,
                     (MethodInfo_1382E30 *)
                     Method_System_Collections_Generic_List<HeroType>_get_Item__);
  if (*(uint *)&pHVar2->max_length <= uVar6) goto LAB_180538553;
  if (pHVar3 == (HeroMetaStats_o *)0x0) goto LAB_18053854d;
  if (0 < (pHVar3->fields).NumObtained) {
    pHVar3 = pHVar2->m_Items[(int)uVar6];
    if (pHVar3 == (HeroMetaStats_o *)0x0) goto LAB_18053854d;
    if (0 < (pHVar3->fields).NumObtained) {
      pUVar8 = (__this->fields).Img;
      value = HeroInst__GetIcon(h,(MethodInfo *)0x0);
      if (pUVar8 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18053854d;
      UnityEngine_UI_Image__set_sprite(pUVar8,value,(MethodInfo *)0x0);
      pUVar8 = (__this->fields).Img;
      if (pUVar8 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18053854d;
      uStack_18 = 0x3f8000003f800000;
      uStack_10 = 0x3f8000003f800000;
      (*(pUVar8->klass->vtable)._23_set_color.methodPtr)
                (pUVar8,&uStack_18,(pUVar8->klass->vtable)._23_set_color.method);
      pMVar4 = MatMgr_TypeInfo->static_fields->I;
      if ((pMVar4 == (MatMgr_o *)0x0) ||
         (pUVar8 = (__this->fields).Img, pUVar8 == (UnityEngine_UI_Image_o *)0x0))
      goto LAB_18053854d;
      pUVar9 = (pMVar4->fields).MatUIDefault;
      UNRECOVERED_JUMPTABLE = (pUVar8->klass->vtable)._33_set_material.methodPtr;
      pMVar10 = (pUVar8->klass->vtable)._33_set_material.method;
      goto LAB_1805384a4;
    }
  }
  pUVar8 = (__this->fields).Img;
  pHVar7 = HeroInst__GetBaseInfo(h,(MethodInfo *)0x0);
  if ((pHVar7 != (HeroInfo_o *)0x0) && (pUVar8 != (UnityEngine_UI_Image_o *)0x0)) {
    UnityEngine_UI_Image__set_sprite(pUVar8,(pHVar7->fields).super.Icon,(MethodInfo *)0x0);
    pUVar8 = (__this->fields).Img;
    if (pUVar8 != (UnityEngine_UI_Image_o *)0x0) {
      uStack_18 = 0;
      uStack_10 = 0x3f80000000000000;
      (*(pUVar8->klass->vtable)._23_set_color.methodPtr)
                (pUVar8,&uStack_18,(pUVar8->klass->vtable)._23_set_color.method);
      pMVar4 = MatMgr_TypeInfo->static_fields->I;
      if ((pMVar4 != (MatMgr_o *)0x0) &&
         (pUVar8 = (__this->fields).Img, pUVar8 != (UnityEngine_UI_Image_o *)0x0)) {
        pUVar9 = (pMVar4->fields).MatUIOutlined;
        UNRECOVERED_JUMPTABLE = (pUVar8->klass->vtable)._33_set_material.methodPtr;
        pMVar10 = (pUVar8->klass->vtable)._33_set_material.method;
LAB_1805384a4:
                    /* WARNING: Could not recover jumptable at 0x0001805384b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(pUVar8,pUVar9,pMVar10);
        return;
      }
    }
  }
LAB_18053854d:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== LeaderboardEquipmentItem :: public void InitHero(HeroType h) { } | RVA 0x538560 | VA 0x180538560 | Ghidra 函数: LeaderboardEquipmentItem$$InitHero ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardEquipmentItem__InitHero
               (LeaderboardEquipmentItem_o *__this,int32_t h,MethodInfo *method)

{
  UnityEngine_UI_Image_o *__this_00;
  InfoDB_o *pIVar1;
  HeroInfo_array *pHVar2;
  MetaSaveData_o *pMVar3;
  HeroMetaStats_array *pHVar4;
  MatMgr_o *__this_01;
  code *pcVar5;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_18344271b == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&MatMgr_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_18344271b = '\x01';
  }
  (__this->fields)._tgtHero = h;
  (__this->fields)._tgtCombo = (HeroInst_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields)._tgtCombo,0);
  __this_00 = (__this->fields).Img;
  (__this->fields)._tgtPassive = -1;
  pIVar1 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar1 != (InfoDB_o *)0x0) &&
     (pHVar2 = (pIVar1->fields).Heroes, pHVar2 != (HeroInfo_array *)0x0)) {
    if (*(uint *)&pHVar2->max_length <= (uint)h) {
LAB_1805386a1:
      FUN_1802b5700();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    if ((pHVar2->m_Items[h] != (HeroInfo_o *)0x0) && (__this_00 != (UnityEngine_UI_Image_o *)0x0)) {
      UnityEngine_UI_Image__set_sprite
                (__this_00,(pHVar2->m_Items[h]->fields).super.Icon,(MethodInfo *)0x0);
      pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
      if ((pMVar3 != (MetaSaveData_o *)0x0) &&
         (pHVar4 = (pMVar3->fields).HeroStats, pHVar4 != (HeroMetaStats_array *)0x0)) {
        if (*(uint *)&pHVar4->max_length <= (uint)h) goto LAB_1805386a1;
        __this_01 = MatMgr_TypeInfo->static_fields->I;
        if (pHVar4->m_Items[h] != (HeroMetaStats_o *)0x0) {
          if (__this_01 != (MatMgr_o *)0x0) {
            UStack_18.fields.r = 1.0;
            UStack_18.fields.g = 1.0;
            UStack_18.fields.b = 1.0;
            UStack_18.fields.a = 1.0;
            MatMgr__ApplySilhouette
                      (__this_01,(__this->fields).Img,(pHVar4->m_Items[h]->fields).NumObtained < 1,
                       &UStack_18,(MethodInfo *)0x0);
            return;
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

/* ==================== LeaderboardEquipmentItem :: public void ApplyHoverLoc(Localize loc, LocalizationParamsManager prms) { } | RVA 0x537D60 | VA 0x180537D60 | Ghidra 函数: LeaderboardEquipmentItem$$ApplyHoverLoc ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardEquipmentItem__ApplyHoverLoc
               (LeaderboardEquipmentItem_o *__this,I2_Loc_Localize_o *loc,
               I2_Loc_LocalizationParamsManager_o *prms,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  HeroInst_o *pHVar2;
  HeroMetaStats_array *pHVar3;
  HeroMetaStats_o *pHVar4;
  System_Collections_Generic_List_int__o *pSVar5;
  HeroMetaStats_o *pHVar6;
  InfoDB_o *pIVar7;
  PassiveMetaStats_array *pPVar8;
  code *pcVar9;
  uint uVar10;
  int32_t ht;
  UpgradeInfo_o *__this_00;
  HeroInfo_o *__this_01;
  System_String_o *pSVar11;
  HeroInfo_array *pHVar12;
  
  if (DAT_18344271c == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo,loc,prms,(char)method);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_17407);
    FUN_1802b54c0(&StringLiteral_3699);
    FUN_1802b54c0(&StringLiteral_17400);
    FUN_1802b54c0(&StringLiteral_17339);
    DAT_18344271c = '\x01';
  }
  if ((__this->fields)._tgtPassive < 0) {
    if ((__this->fields)._tgtHero < 0) {
      if ((__this->fields)._tgtCombo == (HeroInst_o *)0x0) {
        return;
      }
      if (loc != (I2_Loc_Localize_o *)0x0) {
        I2_Loc_Localize__SetTerm__ICF2(loc,StringLiteral_3699,(MethodInfo *)0x0);
        pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
        if (((pMVar1 == (MetaSaveData_o *)0x0) ||
            (pHVar2 = (__this->fields)._tgtCombo, pHVar2 == (HeroInst_o *)0x0)) ||
           (pHVar3 = (pMVar1->fields).HeroStats, pHVar3 == (HeroMetaStats_array *)0x0))
        goto LAB_180538124;
        uVar10 = (pHVar2->fields).Type;
        if (uVar10 < *(uint *)&pHVar3->max_length) {
          pHVar4 = pHVar3->m_Items[(int)uVar10];
          pHVar3 = (MetaSaveData_TypeInfo->static_fields->I->fields).HeroStats;
          pSVar5 = (System_Collections_Generic_List_int__o *)
                   (((__this->fields)._tgtCombo)->fields).super.CombinedHeroes;
          if (pSVar5 != (System_Collections_Generic_List_int__o *)0x0) {
            uVar10 = System_Collections_Generic_List<int>__get_Item
                               (pSVar5,0,(MethodInfo_1382E30 *)
                                         Method_System_Collections_Generic_List<HeroType>_get_Item__
                               );
            if (*(uint *)&pHVar3->max_length <= uVar10) goto LAB_18053812a;
            pHVar6 = pHVar3->m_Items[(int)uVar10];
            if (pHVar4 != (HeroMetaStats_o *)0x0) {
              pSVar11 = StringLiteral_17339;
              if (0 < (pHVar4->fields).NumObtained) {
                pHVar2 = (__this->fields)._tgtCombo;
                if ((pHVar2 == (HeroInst_o *)0x0) ||
                   (__this_00 = (UpgradeInfo_o *)(*(pHVar2->klass->vtable)._4_GetInfo.methodPtr)(),
                   __this_00 == (UpgradeInfo_o *)0x0)) goto LAB_180538124;
                pSVar11 = UpgradeInfo__GetNameSlug(__this_00,(MethodInfo *)0x0);
              }
              if ((prms != (I2_Loc_LocalizationParamsManager_o *)0x0) &&
                 (I2_Loc_LocalizationParamsManager__SetParameterValue
                            (prms,StringLiteral_17400,pSVar11,true,(MethodInfo *)0x0),
                 pHVar6 != (HeroMetaStats_o *)0x0)) {
                pSVar11 = StringLiteral_17339;
                if ((pHVar6->fields).NumObtained < 1) {
LAB_180537f46:
                  I2_Loc_LocalizationParamsManager__SetParameterValue
                            (prms,StringLiteral_17407,pSVar11,true,(MethodInfo *)0x0);
                  return;
                }
                pHVar2 = (__this->fields)._tgtCombo;
                if ((pHVar2 != (HeroInst_o *)0x0) &&
                   (pSVar5 = (System_Collections_Generic_List_int__o *)
                             (pHVar2->fields).super.CombinedHeroes,
                   pSVar5 != (System_Collections_Generic_List_int__o *)0x0)) {
                  ht = System_Collections_Generic_List<int>__get_Item
                                 (pSVar5,0,(MethodInfo_1382E30 *)
                                           Method_System_Collections_Generic_List<HeroType>_get_Item__
                                 );
                  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  __this_01 = StatUtl__GetInfo(ht,(MethodInfo *)0x0);
                  if (__this_01 != (HeroInfo_o *)0x0) {
                    pSVar11 = UpgradeInfo__GetNameSlug((UpgradeInfo_o *)__this_01,(MethodInfo *)0x0)
                    ;
                    goto LAB_180537f46;
                  }
                }
              }
            }
          }
          goto LAB_180538124;
        }
        goto LAB_18053812a;
      }
      goto LAB_180538124;
    }
    pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
    if ((pMVar1 == (MetaSaveData_o *)0x0) ||
       (pHVar3 = (pMVar1->fields).HeroStats, pHVar3 == (HeroMetaStats_array *)0x0))
    goto LAB_180538124;
    uVar10 = (__this->fields)._tgtHero;
    if (*(uint *)&pHVar3->max_length <= uVar10) goto LAB_18053812a;
    if (pHVar3->m_Items[(int)uVar10] == (HeroMetaStats_o *)0x0) goto LAB_180538124;
    if ((pHVar3->m_Items[(int)uVar10]->fields).NumObtained < 1) {
      if (loc != (I2_Loc_Localize_o *)0x0) {
        I2_Loc_Localize__SetTerm__ICF2(loc,StringLiteral_17339,(MethodInfo *)0x0);
        return;
      }
      goto LAB_180538124;
    }
    pIVar7 = InfoDB_TypeInfo->static_fields->I;
    if ((pIVar7 == (InfoDB_o *)0x0) ||
       (pHVar12 = (pIVar7->fields).Heroes, pHVar12 == (HeroInfo_array *)0x0)) goto LAB_180538124;
    uVar10 = (__this->fields)._tgtHero;
  }
  else {
    pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
    if ((pMVar1 == (MetaSaveData_o *)0x0) ||
       (pPVar8 = (pMVar1->fields).PassiveStats, pPVar8 == (PassiveMetaStats_array *)0x0))
    goto LAB_180538124;
    uVar10 = (__this->fields)._tgtPassive;
    if (*(uint *)&pPVar8->max_length <= uVar10) goto LAB_18053812a;
    if (pPVar8->m_Items[(int)uVar10] == (PassiveMetaStats_o *)0x0) goto LAB_180538124;
    if ((pPVar8->m_Items[(int)uVar10]->fields).NumObtained < 1) {
      if (loc != (I2_Loc_Localize_o *)0x0) {
        I2_Loc_Localize__SetTerm__ICF2(loc,StringLiteral_17339,(MethodInfo *)0x0);
        return;
      }
      goto LAB_180538124;
    }
    pIVar7 = InfoDB_TypeInfo->static_fields->I;
    if ((pIVar7 == (InfoDB_o *)0x0) ||
       (pHVar12 = (HeroInfo_array *)(pIVar7->fields).Passives, pHVar12 == (HeroInfo_array *)0x0))
    goto LAB_180538124;
    uVar10 = (__this->fields)._tgtPassive;
  }
  if (*(uint *)&pHVar12->max_length <= uVar10) {
LAB_18053812a:
    FUN_1802b5700();
    pcVar9 = (code *)swi(3);
    (*pcVar9)();
    return;
  }
  if ((pHVar12->m_Items[(int)uVar10] != (HeroInfo_o *)0x0) &&
     (pSVar11 = UpgradeInfo__GetNameSlug
                          ((UpgradeInfo_o *)pHVar12->m_Items[(int)uVar10],(MethodInfo *)0x0),
     loc != (I2_Loc_Localize_o *)0x0)) {
    I2_Loc_Localize__SetTerm__ICF2(loc,pSVar11,(MethodInfo *)0x0);
    return;
  }
LAB_180538124:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}

/* ==================== LeaderboardEquipmentItem :: private void OnHover() { } | RVA 0x538850 | VA 0x180538850 | Ghidra 函数: LeaderboardEquipmentItem$$OnHover ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardEquipmentItem__OnHover(LeaderboardEquipmentItem_o *__this,MethodInfo *method)

{
  HoverPopup_o *__this_00;
  code *pcVar1;
  
  if (DAT_18344271d == '\0') {
    FUN_1802b54c0(&HoverPopup_TypeInfo);
    DAT_18344271d = '\x01';
  }
  __this_00 = HoverPopup_TypeInfo->static_fields->I;
  if (__this_00 != (HoverPopup_o *)0x0) {
    HoverPopup__HoverLBEquipItem(__this_00,__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== LeaderboardEquipmentItem :: private void OnHoverExit() { } | RVA 0x538800 | VA 0x180538800 | Ghidra 函数: LeaderboardEquipmentItem$$OnHoverExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardEquipmentItem__OnHoverExit(LeaderboardEquipmentItem_o *__this,MethodInfo *method)

{
  HoverPopup_o *__this_00;
  code *pcVar1;
  
  if (DAT_18344271e == '\0') {
    FUN_1802b54c0(&HoverPopup_TypeInfo);
    DAT_18344271e = '\x01';
  }
  __this_00 = HoverPopup_TypeInfo->static_fields->I;
  if (__this_00 != (HoverPopup_o *)0x0) {
    HoverPopup__HoverLBEquipItem(__this_00,(LeaderboardEquipmentItem_o *)0x0,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== LeaderboardEquipmentItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
