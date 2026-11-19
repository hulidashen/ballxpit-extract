/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== CharSelectItem :: private void Awake() { } | RVA 0x50CD00 | VA 0x18050CD00 | Ghidra 函数: CharSelectItem$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharSelectItem__Awake(CharSelectItem_o *__this,MethodInfo *method)

{
  CoolButton_o *pCVar1;
  code *pcVar2;
  System_Action_o *pSVar3;
  DelegateUtl_NoArgsEvent_o *pDVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  
  if (DAT_1834425d3 == '\0') {
    FUN_1802b54c0(&Method_CharSelectItem_OnClicked__);
    FUN_1802b54c0(&Method_CharSelectItem_OnResolutionChanged__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834425d3 = '\x01';
  }
  pCVar1 = (__this->fields).Btn;
  if (pCVar1 == (CoolButton_o *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  pDVar5 = (pCVar1->fields).OnClicked;
  pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar3,(Il2CppObject *)__this,(intptr_t)Method_CharSelectItem_OnClicked__,
             (MethodInfo *)0x0);
  pDVar4 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3,(MethodInfo *)0x0);
  pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
  pDVar5 = pDVar7;
  if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar6 = pDVar7;
    if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar6 = pDVar4;
    }
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar4);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    (pCVar1->fields).OnClicked = pDVar6;
    if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar5 = pDVar4;
    }
    if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar4,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar5);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
  pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar3,(Il2CppObject *)__this,(intptr_t)Method_CharSelectItem_OnResolutionChanged__,
             (MethodInfo *)0x0);
  pDVar5 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3,(MethodInfo *)0x0);
  if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar4 = pDVar7;
    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar4 = pDVar5;
    }
    if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar4;
    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar5;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar5);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged);
  CharSelectItem__OnResolutionChanged(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== CharSelectItem :: private void OnDestroy() { } | RVA 0x50D420 | VA 0x18050D420 | Ghidra 函数: CharSelectItem$$OnDestroy ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharSelectItem__OnDestroy(CharSelectItem_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  uint uVar7;
  
  if (DAT_1834425d4 == '\0') {
    FUN_1802b54c0(&Method_CharSelectItem_OnResolutionChanged__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834425d4 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_CharSelectItem_OnResolutionChanged__,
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

/* ==================== CharSelectItem :: private void OnResolutionChanged() { } | RVA 0x50D570 | VA 0x18050D570 | Ghidra 函数: CharSelectItem$$OnResolutionChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharSelectItem__OnResolutionChanged(CharSelectItem_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  CharInfo_o *pCVar3;
  UnityEngine_UI_Image_o *__this_00;
  code *pcVar4;
  UnityEngine_Vector2_o value;
  bool bVar5;
  CharMetaInst_o *pCVar6;
  UnityEngine_RectTransform_o *pUVar7;
  float fVar8;
  
  if (DAT_1834425d5 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834425d5 = '\x01';
  }
  pCVar3 = (__this->fields).TgtInfo;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pCVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    pCVar3 = (__this->fields).TgtInfo;
    if (pCVar3 != (CharInfo_o *)0x0) {
      pCVar6 = CharInfo__GetInst(pCVar3,(MethodInfo *)0x0);
      if ((pCVar6 != (CharMetaInst_o *)0x0) &&
         (__this_00 = (__this->fields).ImgIcon, __this_00 != (UnityEngine_UI_Image_o *)0x0)) {
        if ((pCVar6->fields).IsUnlocked == false) {
          pUVar7 = UnityEngine_UI_Graphic__get_rectTransform
                             ((UnityEngine_UI_Graphic_o *)__this_00,(MethodInfo *)0x0);
          if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
            UnityEngine_RectTransform__set_sizeDelta
                      (pUVar7,(UnityEngine_Vector2_o)0x42300000420c0000,(MethodInfo *)0x0);
            return;
          }
        }
        else {
          pUVar7 = UnityEngine_UI_Graphic__get_rectTransform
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
          fVar8 = PlayerPrefsMgr_TypeInfo->static_fields->sSmallPixelScale * 115.0;
          if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
            value.fields.y = fVar8 * fVar2;
            value.fields.x = fVar8 * fVar1;
            UnityEngine_RectTransform__set_sizeDelta(pUVar7,value,(MethodInfo *)0x0);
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
  return;
}

/* ==================== CharSelectItem :: public void Init(CharInfo inf) { } | RVA 0x50CF30 | VA 0x18050CF30 | Ghidra 函数: CharSelectItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharSelectItem__Init(CharSelectItem_o *__this,CharInfo_o *inf,MethodInfo *method)

{
  int iVar1;
  IconMgr_o *pIVar2;
  UpgradeMgr_o *pUVar3;
  CharInfo_o *__this_00;
  UnityEngine_GameObject_o *pUVar4;
  CharSelectUI_o *pCVar5;
  MetaSaveData_o *pMVar6;
  System_Collections_Generic_List_CharType__o *pSVar7;
  System_Collections_Generic_List_int__o *pSVar8;
  TMPro_TextMeshProUGUI_o *pTVar9;
  code *pcVar10;
  bool bVar11;
  bool bVar12;
  int32_t iVar13;
  CharMetaInst_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  undefined4 *puVar14;
  System_String_o *pSVar15;
  UnityEngine_UI_Image_o *pUVar16;
  int index;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int32_t aiStackX_8 [2];
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  if (DAT_1834425d6 == '\0') {
    FUN_1802b54c0(&CharSelectUI_TypeInfo);
    FUN_1802b54c0(&IconMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10635);
    FUN_1802b54c0(&StringLiteral_7556);
    DAT_1834425d6 = '\x01';
  }
  aiStackX_8[0] = 0;
  (__this->fields).TgtInfo = inf;
  thunk_FUN_180331db0(&(__this->fields).TgtInfo);
  if (inf == (CharInfo_o *)0x0) goto LAB_18050d33a;
  __this_01 = CharInfo__GetInst(inf,(MethodInfo *)0x0);
  __this_02 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_02 == (UnityEngine_Transform_o *)0x0) goto LAB_18050d33a;
  UnityEngine_Transform__SetAsLastSibling(__this_02,(MethodInfo *)0x0);
  bVar11 = false;
  if (__this_01 == (CharMetaInst_o *)0x0) goto LAB_18050d33a;
  if ((__this_01->fields).IsUnlocked == false) {
    pIVar2 = IconMgr_TypeInfo->static_fields->I;
    if ((pIVar2 == (IconMgr_o *)0x0) ||
       (pUVar16 = (__this->fields).ImgIcon, pUVar16 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_18050d33a;
    UnityEngine_UI_Image__set_sprite(pUVar16,(pIVar2->fields).SprLock,(MethodInfo *)0x0);
    pUVar16 = (__this->fields).ImgIcon;
    if (pUVar16 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18050d33a;
    uVar17 = 0x3f800000;
    uVar18 = 0x3f800000;
    uVar19 = 0x3f800000;
    uStack_20._4_4_ = 0x3f800000;
LAB_18050d067:
    uStack_28 = CONCAT44(uVar18,uVar17);
    uStack_20 = CONCAT44(uStack_20._4_4_,uVar19);
    (*(pUVar16->klass->vtable)._23_set_color.methodPtr)();
  }
  else {
    CharMetaInst__ApplyIcon(__this_01,(__this->fields).ImgIcon,(MethodInfo *)0x0);
    pUVar16 = (__this->fields).ImgIcon;
    if (pUVar16 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18050d33a;
    uStack_28 = 0x3f8000003f800000;
    uStack_20 = 0x3f8000003f800000;
    (*(pUVar16->klass->vtable)._23_set_color.methodPtr)();
    bVar12 = CharMetaInst__CanBeSentToBattle(__this_01,(MethodInfo *)0x0);
    if (!bVar12) {
LAB_18050d0da:
      pUVar16 = (__this->fields).ImgIcon;
      if (pUVar16 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18050d33a;
      puVar14 = (undefined4 *)
                (*(pUVar16->klass->vtable)._22_get_color.methodPtr)
                          (&uStack_28,pUVar16,(pUVar16->klass->vtable)._22_get_color.method);
      pUVar16 = (__this->fields).ImgIcon;
      uVar17 = *puVar14;
      uVar18 = puVar14[1];
      uVar19 = puVar14[2];
      if (pUVar16 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18050d33a;
      uStack_20._4_4_ = 0x3e800000;
      goto LAB_18050d067;
    }
    pCVar5 = CharSelectUI_TypeInfo->static_fields->I;
    if (pCVar5 == (CharSelectUI_o *)0x0) goto LAB_18050d33a;
    if ((pCVar5->fields).IsSelectingFusion != false) {
      pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
      if ((pUVar3 == (UpgradeMgr_o *)0x0) ||
         (__this_00 = (pUVar3->fields).CurChar, __this_00 == (CharInfo_o *)0x0)) goto LAB_18050d33a;
      bVar12 = CharInfo__CanCombine(__this_00,(__this->fields).TgtInfo,(MethodInfo *)0x0);
      if (!bVar12) goto LAB_18050d0da;
    }
    bVar11 = true;
  }
  CharSelectItem__OnResolutionChanged(__this,(MethodInfo *)0x0);
  pUVar4 = (__this->fields).WrapperBonus;
  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
    if (bVar11) {
      pCVar5 = CharSelectUI_TypeInfo->static_fields->I;
      if (pCVar5 == (CharSelectUI_o *)0x0) goto LAB_18050d33a;
      if ((pCVar5->fields).IsSelectingFusion == false) {
        index = 0;
        pMVar6 = MetaSaveData_TypeInfo->static_fields->I;
        do {
          if ((pMVar6 == (MetaSaveData_o *)0x0) ||
             (pSVar7 = (pMVar6->fields).BonusChars,
             pSVar7 == (System_Collections_Generic_List_CharType__o *)0x0)) goto LAB_18050d33a;
          if ((pSVar7->fields)._size <= index) {
            return;
          }
          iVar1 = (inf->fields).Type;
          pMVar6 = MetaSaveData_TypeInfo->static_fields->I;
          if ((pMVar6 == (MetaSaveData_o *)0x0) ||
             (pSVar8 = (System_Collections_Generic_List_int__o *)(pMVar6->fields).BonusChars,
             pSVar8 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_18050d33a;
          iVar13 = System_Collections_Generic_List<int>__get_Item
                             (pSVar8,index,
                              (MethodInfo_1382E30 *)
                              Method_System_Collections_Generic_List<CharType>_get_Item__);
          if (iVar1 == iVar13) {
            pUVar4 = (__this->fields).WrapperBonus;
            if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_18050d33a;
            UnityEngine_GameObject__SetActive(pUVar4,true,(MethodInfo *)0x0);
            pTVar9 = (__this->fields).TxtBonusAmt;
            pMVar6 = MetaSaveData_TypeInfo->static_fields->I;
            if ((pMVar6 == (MetaSaveData_o *)0x0) ||
               (pSVar8 = (pMVar6->fields).BonusCharAmt,
               pSVar8 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_18050d33a;
            aiStackX_8[0] =
                 System_Collections_Generic_List<int>__get_Item
                           (pSVar8,index,
                            (MethodInfo_1382E30 *)
                            Method_System_Collections_Generic_List<int>_get_Item__);
            pSVar15 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
            pSVar15 = System_String__Concat
                                (StringLiteral_10635,pSVar15,StringLiteral_7556,(MethodInfo *)0x0);
            if (pTVar9 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18050d33a;
            (*(pTVar9->klass->vtable)._66_set_text.methodPtr)
                      (pTVar9,pSVar15,(pTVar9->klass->vtable)._66_set_text.method);
          }
          index = index + 1;
          pMVar6 = MetaSaveData_TypeInfo->static_fields->I;
        } while( true );
      }
    }
    return;
  }
LAB_18050d33a:
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  (*pcVar10)();
  return;
}

/* ==================== CharSelectItem :: private void OnClicked() { } | RVA 0x50D340 | VA 0x18050D340 | Ghidra 函数: CharSelectItem$$OnClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharSelectItem__OnClicked(CharSelectItem_o *__this,MethodInfo *method)

{
  CharSelectUI_o *__this_00;
  InputMgr_o *pIVar1;
  code *pcVar2;
  
  if (DAT_1834425d7 == '\0') {
    FUN_1802b54c0(&CharSelectUI_TypeInfo);
    DAT_1834425d7 = '\x01';
  }
  __this_00 = CharSelectUI_TypeInfo->static_fields->I;
  if (__this_00 != (CharSelectUI_o *)0x0) {
    if (DAT_1834425e4 == '\0') {
      FUN_1802b54c0(&InputMgr_TypeInfo);
      DAT_1834425e4 = '\x01';
    }
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar1 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar1 != (InputMgr_o *)0x0) {
      if ((pIVar1->fields).LastControlType != 1) {
        CharSelectUI__SelectItem(__this_00,__this,(MethodInfo *)0x0);
        return;
      }
      (__this_00->fields)._selectedItem = __this;
      thunk_FUN_180331db0(&(__this_00->fields)._selectedItem);
      CharSelectUI__OnSelectClicked(__this_00,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== CharSelectItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
