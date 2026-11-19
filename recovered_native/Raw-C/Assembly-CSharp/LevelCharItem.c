/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== LevelCharItem :: private void Awake() { } | RVA 0x5430A0 | VA 0x1805430A0 | Ghidra 函数: LevelCharItem$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelCharItem__Awake(LevelCharItem_o *__this,MethodInfo *method)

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
  
  if (DAT_183442741 == '\0') {
    FUN_1802b54c0(&Method_LevelCharItem_OnHoverExit__);
    FUN_1802b54c0(&Method_LevelCharItem_OnHover__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_183442741 = '\x01';
  }
  pCVar4 = (__this->fields).Btn;
  if (pCVar4 != (CoolButton_o *)0x0) {
    pDVar8 = (pCVar4->fields).OnHover;
    pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_LevelCharItem_OnHover__,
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
                (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_LevelCharItem_OnHoverExit__,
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

/* ==================== LevelCharItem :: public void Init(LevelData lvlData, CharMetaInst c, int diff) { } | RVA 0x543270 | VA 0x180543270 | Ghidra 函数: LevelCharItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelCharItem__Init(LevelCharItem_o *__this,LevelData_o *lvlData,CharMetaInst_o *c,int32_t diff
                        ,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Image_o *pUVar2;
  System_Collections_Generic_List_CharInfo__o *pSVar3;
  MatMgr_o *pMVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  CharInfo_o *pCVar10;
  undefined4 *puVar11;
  UnityEngine_GameObject_o *pUVar12;
  int64_t iVar13;
  UnityEngine_Transform_o *__this_00;
  UpgradeMgr_o *pUVar14;
  UnityEngine_Material_o *pUVar15;
  int index;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_183442742 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Item__);
    FUN_1802b54c0(&MatMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183442742 = '\x01';
  }
  if (lvlData != (LevelData_o *)0x0) {
    (__this->fields).TgtLvl = (lvlData->fields).Type;
    (__this->fields).TgtNGPlus = (lvlData->fields).NGPlusLvl;
    if (c != (CharMetaInst_o *)0x0) {
      pUVar2 = (__this->fields).Img;
      (__this->fields).TgtChar = (c->fields).Type;
      (__this->fields).TgtDiff = diff;
      pCVar10 = CharMetaInst__GetInfo(c,(MethodInfo *)0x0);
      if ((pCVar10 != (CharInfo_o *)0x0) && (pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite(pUVar2,(pCVar10->fields).IconSmall,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).Img;
        if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
          puVar11 = (undefined4 *)
                    (*(pUVar2->klass->vtable)._22_get_color.methodPtr)
                              (&uStack_28,pUVar2,(pUVar2->klass->vtable)._22_get_color.method);
          uVar6 = *puVar11;
          uVar7 = puVar11[1];
          uVar8 = puVar11[2];
          bVar9 = LevelData__DidCompleteWithChar(lvlData,(c->fields).Type,diff,(MethodInfo *)0x0);
          pUVar2 = (__this->fields).ImgState;
          if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
            if (bVar9) {
              pUVar12 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0);
              if (pUVar12 == (UnityEngine_GameObject_o *)0x0) goto LAB_180543575;
              UnityEngine_GameObject__SetActive(pUVar12,true,(MethodInfo *)0x0);
            }
            else {
              pUVar12 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0);
              if (pUVar12 == (UnityEngine_GameObject_o *)0x0) goto LAB_180543575;
              UnityEngine_GameObject__SetActive(pUVar12,false,(MethodInfo *)0x0);
              pUVar2 = (__this->fields).Img;
              if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180543575;
              uStack_1c = 0x3f4ccccd;
              uStack_28 = uVar6;
              uStack_24 = uVar7;
              uStack_20 = uVar8;
              (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                        (pUVar2,&uStack_28,(pUVar2->klass->vtable)._23_set_color.method);
            }
            pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
            if ((pUVar14 != (UpgradeMgr_o *)0x0) &&
               (pCVar10 = (pUVar14->fields).CurChar, pCVar10 != (CharInfo_o *)0x0)) {
              bVar9 = (c->fields).Type == (pCVar10->fields).Type;
              index = 0;
              pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
              while (pSVar3 = (pUVar14->fields).ComboChars,
                    pSVar3 != (System_Collections_Generic_List_CharInfo__o *)0x0) {
                if ((pSVar3->fields)._size <= index) {
                  pUVar2 = (__this->fields).Img;
                  if (bVar9) {
                    pMVar4 = MatMgr_TypeInfo->static_fields->I;
                    if ((pMVar4 == (MatMgr_o *)0x0) || (pUVar2 == (UnityEngine_UI_Image_o *)0x0))
                    break;
                    pUVar15 = (pMVar4->fields).MatUIOutlined;
                  }
                  else {
                    pMVar4 = MatMgr_TypeInfo->static_fields->I;
                    if ((pMVar4 == (MatMgr_o *)0x0) || (pUVar2 == (UnityEngine_UI_Image_o *)0x0))
                    break;
                    pUVar15 = (pMVar4->fields).MatUIDefault;
                  }
                  (*(pUVar2->klass->vtable)._33_set_material.methodPtr)
                            (pUVar2,pUVar15,(pUVar2->klass->vtable)._33_set_material.method);
                  __this_00 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
                    UnityEngine_Transform__SetAsLastSibling(__this_00,(MethodInfo *)0x0);
                    return;
                  }
                  break;
                }
                iVar1 = (c->fields).Type;
                pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
                if (((pUVar14 == (UpgradeMgr_o *)0x0) ||
                    (pSVar3 = (pUVar14->fields).ComboChars,
                    pSVar3 == (System_Collections_Generic_List_CharInfo__o *)0x0)) ||
                   (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2
                                       ((System_Collections_Generic_List_long__o *)pSVar3,index,
                                        (MethodInfo_1370710 *)
                                        Method_System_Collections_Generic_List<CharInfo>_get_Item__)
                   , iVar13 == 0)) break;
                index = index + 1;
                bVar9 = (bool)(bVar9 | iVar1 == *(int *)(iVar13 + 0x58));
                pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
                if (pUVar14 == (UpgradeMgr_o *)0x0) break;
              }
            }
          }
        }
      }
    }
  }
LAB_180543575:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== LevelCharItem :: private void OnHover() { } | RVA 0x5435D0 | VA 0x1805435D0 | Ghidra 函数: LevelCharItem$$OnHover ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelCharItem__OnHover(LevelCharItem_o *__this,MethodInfo *method)

{
  BaseHoverPopup_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442743 == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    DAT_183442743 = '\x01';
  }
  __this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
  if (__this_00 != (BaseHoverPopup_o *)0x0) {
    BaseHoverPopup__HoverLevelCharItem(__this_00,__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== LevelCharItem :: private void OnHoverExit() { } | RVA 0x543580 | VA 0x180543580 | Ghidra 函数: LevelCharItem$$OnHoverExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelCharItem__OnHoverExit(LevelCharItem_o *__this,MethodInfo *method)

{
  BaseHoverPopup_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442744 == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    DAT_183442744 = '\x01';
  }
  __this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
  if (__this_00 != (BaseHoverPopup_o *)0x0) {
    BaseHoverPopup__HoverLevelCharItem(__this_00,(LevelCharItem_o *)0x0,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== LevelCharItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
