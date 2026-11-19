/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== WarRoomSelectLvlItem :: private void Awake() { } | RVA 0x5B6550 | VA 0x1805B6550 | Ghidra 函数: WarRoomSelectLvlItem$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarRoomSelectLvlItem__Awake(WarRoomSelectLvlItem_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  CoolButton_o *pCVar4;
  code *pcVar5;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  uint uVar8;
  
  if (DAT_183442942 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&Method_WarRoomSelectLvlItem_OnClicked__);
    DAT_183442942 = '\x01';
  }
  pCVar4 = (__this->fields).Btn;
  if (pCVar4 == (CoolButton_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pDVar6 = (pCVar4->fields).OnClicked;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_WarRoomSelectLvlItem_OnClicked__,
             (MethodInfo *)0x0);
  pDVar6 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    (pCVar4->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
    (pCVar4->fields).OnClicked = pDVar7;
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
    uVar8 = (uint)((ulonglong)&(pCVar4->fields).OnClicked >> 0xc);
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

/* ==================== WarRoomSelectLvlItem :: public void Init(CharMetaInst charInst, LevelData lvlData) { } | RVA 0x5B6660 | VA 0x1805B6660 | Ghidra 函数: WarRoomSelectLvlItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarRoomSelectLvlItem__Init
               (WarRoomSelectLvlItem_o *__this,CharMetaInst_o *charInst,LevelData_o *lvlData,
               MethodInfo *method)

{
  float fVar1;
  UnityEngine_UI_Image_o *__this_00;
  System_Int32_array *pSVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  code *pcVar4;
  int32_t value;
  LevelInfo_o *pLVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  Cost_o *pCVar9;
  System_String_o *str1;
  System_String_o *str2;
  System_String_o *pSVar10;
  uint rt;
  longlong lVar11;
  UnityEngine_Vector3_o aUStack_48 [2];
  
  if (DAT_183442943 == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3504);
    FUN_1802b54c0(&StringLiteral_2347);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_183442943 = '\x01';
  }
  if (lvlData != (LevelData_o *)0x0) {
    pLVar5 = LevelData__GetInfo(lvlData,(MethodInfo *)0x0);
    (__this->fields).TgtLvl = pLVar5;
    thunk_FUN_180331db0(&(__this->fields).TgtLvl,pLVar5);
    (__this->fields)._tgtLvl = lvlData;
    thunk_FUN_180331db0(&(__this->fields)._tgtLvl);
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
      pUVar8 = UnityEngine_Transform__get_localPosition(aUStack_48,pUVar7,(MethodInfo *)0x0);
      fVar1 = (pUVar8->fields).x;
      pUVar7 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
        pUVar8 = UnityEngine_Transform__get_localPosition(aUStack_48,pUVar7,(MethodInfo *)0x0);
        if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
          aUStack_48[0].fields.z = 0.0;
          aUStack_48[0].fields.y = (pUVar8->fields).y;
          aUStack_48[0].fields.x = fVar1;
          UnityEngine_Transform__set_localPosition(pUVar6,aUStack_48,(MethodInfo *)0x0);
          __this_00 = (__this->fields).ImgIcon;
          pLVar5 = LevelData__GetInfo(lvlData,(MethodInfo *)0x0);
          if ((pLVar5 != (LevelInfo_o *)0x0) && (__this_00 != (UnityEngine_UI_Image_o *)0x0)) {
            UnityEngine_UI_Image__set_sprite(__this_00,(pLVar5->fields).SprIcon,(MethodInfo *)0x0);
            if ((charInst != (CharMetaInst_o *)0x0) &&
               (pLVar5 = (__this->fields).TgtLvl, pLVar5 != (LevelInfo_o *)0x0)) {
              pCVar9 = LevelInfo__GetWarRoomReward(pLVar5,(charInst->fields).Type,(MethodInfo *)0x0)
              ;
              rt = 0;
              if (pCVar9 != (Cost_o *)0x0) {
                lVar11 = 0x20;
                pSVar10 = StringLiteral_2694;
                while (pSVar2 = (pCVar9->fields).Num, pSVar2 != (System_Int32_array *)0x0) {
                  if (*(int *)&pSVar2->max_length <= (int)rt) {
                    pTVar3 = (__this->fields).TxtRewards;
                    pSVar10 = Cost__ToString(pSVar2,StringLiteral_3504,(MethodInfo *)0x0);
                    if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
                      (*(pTVar3->klass->vtable)._66_set_text.methodPtr)(pTVar3,pSVar10);
                      pLVar5 = (__this->fields).TgtLvl;
                      if (pLVar5 != (LevelInfo_o *)0x0) {
                        value = LevelInfo__GetWarRoomLengthMinutes
                                          (pLVar5,(charInst->fields).Type,(MethodInfo *)0x0);
                        I2_Loc_LocUtl__SetParameterValue
                                  ((__this->fields).ParamsLen,StringLiteral_2347,value,
                                   (MethodInfo *)0x0);
                        pUVar6 = UnityEngine_Component__get_transform
                                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                        if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
                          UnityEngine_Transform__SetAsLastSibling(pUVar6,(MethodInfo *)0x0);
                          return;
                        }
                      }
                    }
                    break;
                  }
                  if (*(uint *)&pSVar2->max_length <= rt) {
LAB_1805b695b:
                    FUN_1802b5700();
                    pcVar4 = (code *)swi(3);
                    (*pcVar4)();
                    return;
                  }
                  if (0 < *(int *)((longlong)pSVar2->m_Items + lVar11 + -0x20)) {
                    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    str1 = BuildingUtl__GetResourceIconTag(rt,(MethodInfo *)0x0);
                    pSVar2 = (pCVar9->fields).Num;
                    if (pSVar2 == (System_Int32_array *)0x0) break;
                    if (*(uint *)&pSVar2->max_length <= rt) goto LAB_1805b695b;
                    str2 = System_Int32__ToString((int)pSVar2 + 0x20 + rt * 4,(MethodInfo *)0x0);
                    pSVar10 = System_String__Concat
                                        (pSVar10,str1,str2,StringLiteral_3504,(MethodInfo *)0x0);
                  }
                  rt = rt + 1;
                  lVar11 = lVar11 + 4;
                }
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

/* ==================== WarRoomSelectLvlItem :: private void OnClicked() { } | RVA 0x5B6970 | VA 0x1805B6970 | Ghidra 函数: WarRoomSelectLvlItem$$OnClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarRoomSelectLvlItem__OnClicked(WarRoomSelectLvlItem_o *__this,MethodInfo *method)

{
  AssignWorkerUI_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442944 == '\0') {
    FUN_1802b54c0(&AssignWorkerUI_TypeInfo);
    DAT_183442944 = '\x01';
  }
  __this_00 = AssignWorkerUI_TypeInfo->static_fields->I;
  if (__this_00 != (AssignWorkerUI_o *)0x0) {
    AssignWorkerUI__SelectLevel(__this_00,__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== WarRoomSelectLvlItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
