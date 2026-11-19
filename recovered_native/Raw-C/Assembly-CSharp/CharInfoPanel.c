/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== CharInfoPanel :: private void Awake() { } | RVA 0x50AEE0 | VA 0x18050AEE0 | Ghidra 函数: CharInfoPanel$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharInfoPanel__Awake(CharInfoPanel_o *__this,MethodInfo *method)

{
  CoolButton_o *pCVar1;
  SceneMgr_o *pSVar2;
  UnityEngine_UI_Image_o *pUVar3;
  code *pcVar4;
  bool bVar5;
  System_Action_o *pSVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  UnityEngine_Material_o *source;
  UnityEngine_Material_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  
  if (DAT_1834425c4 == '\0') {
    FUN_1802b54c0(&Method_CharInfoPanel_OnCharHoverExit__);
    FUN_1802b54c0(&Method_CharInfoPanel_OnCharLeftHover__);
    FUN_1802b54c0(&Method_CharInfoPanel_OnCharRightHover__);
    FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    DAT_1834425c4 = '\x01';
  }
  pCVar1 = (__this->fields).BtnCharHoverLeft;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    pCVar1 = (__this->fields).BtnCharHoverRight;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar5) {
      pSVar2 = SceneMgr_TypeInfo->static_fields->I;
      if (pSVar2 == (SceneMgr_o *)0x0) goto LAB_18050b2f9;
      if ((pSVar2->fields).CurScene == 3) {
        pCVar1 = (__this->fields).BtnCharHoverLeft;
        if (pCVar1 == (CoolButton_o *)0x0) goto LAB_18050b2f9;
        pDVar8 = (pCVar1->fields).OnHover;
        pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_CharInfoPanel_OnCharLeftHover__,
                   (MethodInfo *)0x0);
        pDVar7 = (DelegateUtl_NoArgsEvent_o *)
                 System_Delegate__Combine
                           ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                            (MethodInfo *)0x0);
        pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
        pDVar8 = pDVar10;
        if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          (pCVar1->fields).OnHover = (DelegateUtl_NoArgsEvent_o *)0x0;
        }
        else {
          pDVar9 = pDVar10;
          if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar9 = pDVar7;
          }
          if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar7);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          (pCVar1->fields).OnHover = pDVar9;
          if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar8 = pDVar7;
          }
          if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
        }
        thunk_FUN_180331db0(&(pCVar1->fields).OnHover,pDVar8);
        pCVar1 = (__this->fields).BtnCharHoverLeft;
        if (pCVar1 == (CoolButton_o *)0x0) goto LAB_18050b2f9;
        pDVar8 = (pCVar1->fields).OnHoverExit;
        pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_CharInfoPanel_OnCharHoverExit__,
                   (MethodInfo *)0x0);
        pDVar7 = (DelegateUtl_NoArgsEvent_o *)
                 System_Delegate__Combine
                           ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                            (MethodInfo *)0x0);
        pDVar8 = pDVar10;
        if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          (pCVar1->fields).OnHoverExit = (DelegateUtl_NoArgsEvent_o *)0x0;
        }
        else {
          pDVar9 = pDVar10;
          if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar9 = pDVar7;
          }
          if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar7);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          (pCVar1->fields).OnHoverExit = pDVar9;
          if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar8 = pDVar7;
          }
          if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
        }
        thunk_FUN_180331db0(&(pCVar1->fields).OnHoverExit,pDVar8);
        pCVar1 = (__this->fields).BtnCharHoverRight;
        if (pCVar1 == (CoolButton_o *)0x0) goto LAB_18050b2f9;
        pDVar8 = (pCVar1->fields).OnHover;
        pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_CharInfoPanel_OnCharRightHover__,
                   (MethodInfo *)0x0);
        pDVar7 = (DelegateUtl_NoArgsEvent_o *)
                 System_Delegate__Combine
                           ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                            (MethodInfo *)0x0);
        pDVar8 = pDVar10;
        if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          (pCVar1->fields).OnHover = (DelegateUtl_NoArgsEvent_o *)0x0;
        }
        else {
          pDVar9 = pDVar10;
          if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar9 = pDVar7;
          }
          if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar7);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          (pCVar1->fields).OnHover = pDVar9;
          if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar8 = pDVar7;
          }
          if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
        }
        thunk_FUN_180331db0(&(pCVar1->fields).OnHover,pDVar8);
        pCVar1 = (__this->fields).BtnCharHoverRight;
        if (pCVar1 == (CoolButton_o *)0x0) goto LAB_18050b2f9;
        pDVar8 = (pCVar1->fields).OnHoverExit;
        pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_CharInfoPanel_OnCharHoverExit__,
                   (MethodInfo *)0x0);
        pDVar8 = (DelegateUtl_NoArgsEvent_o *)
                 System_Delegate__Combine
                           ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                            (MethodInfo *)0x0);
        if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          (pCVar1->fields).OnHoverExit = (DelegateUtl_NoArgsEvent_o *)0x0;
        }
        else {
          pDVar7 = pDVar10;
          if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar7 = pDVar8;
          }
          if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar8);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          (pCVar1->fields).OnHoverExit = pDVar7;
          if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar10 = pDVar8;
          }
          if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar8);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
        }
        thunk_FUN_180331db0(&(pCVar1->fields).OnHoverExit);
      }
    }
  }
  pUVar3 = (__this->fields).ImgXP;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    pUVar3 = (__this->fields).ImgXP;
    if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) {
LAB_18050b2f9:
      FUN_1802b5710();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    source = (UnityEngine_Material_o *)
             (*(pUVar3->klass->vtable)._32_get_material.methodPtr)
                       (pUVar3,(pUVar3->klass->vtable)._32_get_material.method);
    __this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
    UnityEngine_Material___ctor(__this_00,source,(MethodInfo *)0x0);
    (*(pUVar3->klass->vtable)._33_set_material.methodPtr)
              (pUVar3,__this_00,(pUVar3->klass->vtable)._33_set_material.method);
  }
  return;
}

/* ==================== CharInfoPanel :: public void SetChar(CharBattleInst c) { } | RVA 0x50BE90 | VA 0x18050BE90 | Ghidra 函数: CharInfoPanel$$SetChar ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharInfoPanel__SetChar(CharInfoPanel_o *__this,CharBattleInst_o *c,MethodInfo *method)

{
  System_Collections_Generic_List_CharType__o *pSVar1;
  CoolButton_o *pCVar2;
  UnityEngine_UI_Image_o *pUVar3;
  I2_Loc_Localize_o *pIVar4;
  InfoDB_o *pIVar5;
  System_Collections_Generic_List_int__o *__this_00;
  CharInfo_array *pCVar6;
  code *pcVar7;
  UnityEngine_Vector2_Fields UVar8;
  bool bVar9;
  uint uVar10;
  UnityEngine_RectTransform_o *pUVar11;
  UnityEngine_GameObject_o *pUVar12;
  CharMetaInst_o *pCVar13;
  CharInfo_o *__this_01;
  CharInfo_o *__this_02;
  UnityEngine_Sprite_o *pUVar14;
  CharInfo_o *__this_03;
  System_String_o *pSVar15;
  I2_Loc_LocalizationParamsManager_o *pIVar16;
  
  if (DAT_1834425c5 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_7062);
    FUN_1802b54c0(&StringLiteral_7069);
    FUN_1802b54c0(&StringLiteral_2973);
    FUN_1802b54c0(&StringLiteral_17407);
    FUN_1802b54c0(&StringLiteral_3706);
    FUN_1802b54c0(&StringLiteral_17519);
    FUN_1802b54c0(&StringLiteral_2694);
    FUN_1802b54c0(&StringLiteral_17400);
    DAT_1834425c5 = '\x01';
  }
  if ((c == (CharBattleInst_o *)0x0) ||
     (pSVar1 = (c->fields).CombinedTypes,
     pSVar1 == (System_Collections_Generic_List_CharType__o *)0x0)) goto LAB_18050c4ec;
  if ((pSVar1->fields)._size < 1) {
    pCVar2 = (__this->fields).BtnCharHoverRight;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar9 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pCVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar9) {
      pCVar2 = (__this->fields).BtnCharHoverRight;
      if (DAT_1834420c3 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
        DAT_1834420c3 = '\x01';
      }
      UVar8 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields;
      if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UIUtl__SetAnchors((UnityEngine_MonoBehaviour_o *)pCVar2,(UnityEngine_Vector2_o)0x0,
                        (UnityEngine_Vector2_o)UVar8,(MethodInfo *)0x0);
    }
    pUVar3 = (__this->fields).ImgIcon;
    if ((pUVar3 != (UnityEngine_UI_Image_o *)0x0) &&
       (pUVar11 = UnityEngine_UI_Graphic__get_rectTransform
                            ((UnityEngine_UI_Graphic_o *)pUVar3,(MethodInfo *)0x0),
       pUVar11 != (UnityEngine_RectTransform_o *)0x0)) {
      UnityEngine_RectTransform__set_anchoredPosition
                (pUVar11,(UnityEngine_Vector2_o)0x0,(MethodInfo *)0x0);
      pUVar3 = (__this->fields).ImgIcon2;
      if ((pUVar3 != (UnityEngine_UI_Image_o *)0x0) &&
         (pUVar12 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0),
         pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar12,false,(MethodInfo *)0x0);
        pCVar13 = CharBattleInst__GetMeta(c,(MethodInfo *)0x0);
        CharInfoPanel__SetChar(__this,pCVar13,(MethodInfo *)0x0);
        return;
      }
    }
    goto LAB_18050c4ec;
  }
  __this_01 = CharBattleInst__GetInfo(c,(MethodInfo *)0x0);
  __this_02 = CharBattleInst__GetComboInfo(c,0,(MethodInfo *)0x0);
  pUVar3 = (__this->fields).ImgIcon;
  if ((__this_01 == (CharInfo_o *)0x0) ||
     (pUVar14 = CharInfo__GetComboIcon(__this_01,0,(MethodInfo *)0x0),
     pUVar3 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_18050c4ec;
  UnityEngine_UI_Image__set_sprite(pUVar3,pUVar14,(MethodInfo *)0x0);
  pIVar4 = (__this->fields).LocName;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar9 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pIVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar9) {
    pIVar4 = (__this->fields).LocName;
    if (pIVar4 == (I2_Loc_Localize_o *)0x0) goto LAB_18050c4ec;
    I2_Loc_Localize__SetTerm__ICF2(pIVar4,StringLiteral_3706,(MethodInfo *)0x0);
    pIVar16 = (__this->fields).ParamsName;
    __this_03 = CharBattleInst__GetInfo(c,(MethodInfo *)0x0);
    if ((__this_03 == (CharInfo_o *)0x0) ||
       (pSVar15 = CharInfo__GetNameSlug(__this_03,(MethodInfo *)0x0),
       pIVar16 == (I2_Loc_LocalizationParamsManager_o *)0x0)) goto LAB_18050c4ec;
    I2_Loc_LocalizationParamsManager__SetParameterValue
              (pIVar16,StringLiteral_17400,pSVar15,true,(MethodInfo *)0x0);
    pIVar16 = (__this->fields).ParamsName;
    pIVar5 = InfoDB_TypeInfo->static_fields->I;
    if (pIVar5 == (InfoDB_o *)0x0) goto LAB_18050c4ec;
    __this_00 = (System_Collections_Generic_List_int__o *)(c->fields).CombinedTypes;
    pCVar6 = (pIVar5->fields).Chars;
    if ((__this_00 == (System_Collections_Generic_List_int__o *)0x0) ||
       (uVar10 = System_Collections_Generic_List<int>__get_Item
                           (__this_00,0,
                            (MethodInfo_1382E30 *)
                            Method_System_Collections_Generic_List<CharType>_get_Item__),
       pCVar6 == (CharInfo_array *)0x0)) goto LAB_18050c4ec;
    if (*(uint *)&pCVar6->max_length <= uVar10) {
      FUN_1802b5700();
      pcVar7 = (code *)swi(3);
      (*pcVar7)();
      return;
    }
    if ((pCVar6->m_Items[(int)uVar10] == (CharInfo_o *)0x0) ||
       (pSVar15 = CharInfo__GetNameSlug(pCVar6->m_Items[(int)uVar10],(MethodInfo *)0x0),
       pIVar16 == (I2_Loc_LocalizationParamsManager_o *)0x0)) goto LAB_18050c4ec;
    I2_Loc_LocalizationParamsManager__SetParameterValue
              (pIVar16,StringLiteral_17407,pSVar15,true,(MethodInfo *)0x0);
  }
  pIVar16 = (__this->fields).ParamsLvl;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar9 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pIVar16,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar9) {
    pIVar16 = (__this->fields).ParamsLvl;
    pCVar13 = CharBattleInst__GetMeta(c,(MethodInfo *)0x0);
    if (pCVar13 == (CharMetaInst_o *)0x0) goto LAB_18050c4ec;
    I2_Loc_LocUtl__SetParameterValue
              (pIVar16,StringLiteral_17519,(pCVar13->fields).Lvl + 1,(MethodInfo *)0x0);
  }
  pCVar2 = (__this->fields).BtnCharHoverRight;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar9 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pCVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar9) {
    pCVar2 = (__this->fields).BtnCharHoverRight;
    if (DAT_1834420c3 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_1834420c3 = '\x01';
    }
    UVar8 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields;
    if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UIUtl__SetAnchors((UnityEngine_MonoBehaviour_o *)pCVar2,(UnityEngine_Vector2_o)0x3f000000,
                      (UnityEngine_Vector2_o)UVar8,(MethodInfo *)0x0);
  }
  pIVar4 = (__this->fields).LocDesc;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar9 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pIVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar9) {
    pIVar4 = (__this->fields).LocDesc;
    if (pIVar4 == (I2_Loc_Localize_o *)0x0) goto LAB_18050c4ec;
    I2_Loc_Localize__SetTerm__ICF2(pIVar4,StringLiteral_2973,(MethodInfo *)0x0);
    if ((__this_01->fields).Type == 0) {
      pIVar16 = (__this->fields).ParamsDesc;
      __this_01 = __this_02;
      if (__this_02 == (CharInfo_o *)0x0) goto LAB_18050c4ec;
LAB_18050c418:
      pSVar15 = CharInfo__GetGameplayDescSlug(__this_01,(MethodInfo *)0x0);
      if (pIVar16 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_18050c4ec;
      I2_Loc_LocalizationParamsManager__SetParameterValue
                (pIVar16,StringLiteral_7062,pSVar15,true,(MethodInfo *)0x0);
      pIVar16 = (__this->fields).ParamsDesc;
      pSVar15 = StringLiteral_2694;
    }
    else {
      if (__this_02 == (CharInfo_o *)0x0) goto LAB_18050c4ec;
      pIVar16 = (__this->fields).ParamsDesc;
      if ((__this_02->fields).Type == 0) goto LAB_18050c418;
      pSVar15 = CharInfo__GetGameplayDescSlug(__this_01,(MethodInfo *)0x0);
      if (pIVar16 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_18050c4ec;
      I2_Loc_LocalizationParamsManager__SetParameterValue
                (pIVar16,StringLiteral_7062,pSVar15,true,(MethodInfo *)0x0);
      pIVar16 = (__this->fields).ParamsDesc;
      pSVar15 = CharInfo__GetGameplayDescSlug(__this_02,(MethodInfo *)0x0);
    }
    if (pIVar16 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_18050c4ec;
    I2_Loc_LocalizationParamsManager__SetParameterValue
              (pIVar16,StringLiteral_7069,pSVar15,true,(MethodInfo *)0x0);
  }
  pUVar3 = (__this->fields).ImgIcon;
  if ((pUVar3 != (UnityEngine_UI_Image_o *)0x0) &&
     (pUVar11 = UnityEngine_UI_Graphic__get_rectTransform
                          ((UnityEngine_UI_Graphic_o *)pUVar3,(MethodInfo *)0x0),
     pUVar11 != (UnityEngine_RectTransform_o *)0x0)) {
    UnityEngine_RectTransform__set_anchoredPosition
              (pUVar11,(UnityEngine_Vector2_o)0xc1a00000,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).ImgIcon2;
    if ((pUVar3 != (UnityEngine_UI_Image_o *)0x0) &&
       (pUVar12 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0),
       pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar12,true,(MethodInfo *)0x0);
      pUVar3 = (__this->fields).ImgIcon2;
      if ((__this_02 != (CharInfo_o *)0x0) &&
         (pUVar14 = CharInfo__GetComboIcon(__this_02,1,(MethodInfo *)0x0),
         pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite(pUVar3,pUVar14,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_18050c4ec:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== CharInfoPanel :: public void SetChar(CharMetaInst c) { } | RVA 0x50B7E0 | VA 0x18050B7E0 | Ghidra 函数: CharInfoPanel$$SetChar ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharInfoPanel__SetChar(CharInfoPanel_o *__this,CharMetaInst_o *c,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  I2_Loc_Localize_o *pIVar2;
  I2_Loc_LocalizationParamsManager_o *pIVar3;
  UnityEngine_Object_o *x;
  UpgradeInfo_o *pUVar4;
  DetailedStatsPanel_o *pDVar5;
  StatDisplayGroup_o *pSVar6;
  StatPropDisplayGroup_o *pSVar7;
  TMPro_TextMeshProUGUI_o *pTVar8;
  System_Collections_Generic_List_HarvestUpgradeInst__o *pSVar9;
  UnityEngine_Component_o *pUVar10;
  HarvestDisplayItem_o *__this_00;
  code *pcVar11;
  bool bVar12;
  CharInfo_o *__this_01;
  System_String_o *pSVar13;
  UnityEngine_Material_o *pUVar14;
  HarvestDisplayItem_array *pHVar15;
  UnityEngine_GameObject_o *pUVar16;
  HarvestUpgradeInst_o *inst;
  longlong lVar17;
  uint index;
  UnityEngine_Color_o UStack_28;
  
  if (DAT_1834425c6 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeInst>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_7062);
    FUN_1802b54c0(&StringLiteral_7069);
    FUN_1802b54c0(&StringLiteral_2973);
    FUN_1802b54c0(&StringLiteral_13857);
    FUN_1802b54c0(&StringLiteral_17519);
    FUN_1802b54c0(&StringLiteral_2694);
    FUN_1802b54c0(&StringLiteral_14578);
    DAT_1834425c6 = '\x01';
  }
  (__this->fields)._tgtChar = c;
  thunk_FUN_180331db0(&(__this->fields)._tgtChar);
  if (c == (CharMetaInst_o *)0x0) goto LAB_18050be7d;
  __this_01 = CharMetaInst__GetInfo(c,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).ImgIcon;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar12 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar12) {
    CharMetaInst__ApplyIcon(c,(__this->fields).ImgIcon,(MethodInfo *)0x0);
  }
  pIVar2 = (__this->fields).LocName;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar12 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pIVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar12) {
    pIVar2 = (__this->fields).LocName;
    if ((__this_01 == (CharInfo_o *)0x0) ||
       (pSVar13 = CharInfo__GetNameSlug(__this_01,(MethodInfo *)0x0),
       pIVar2 == (I2_Loc_Localize_o *)0x0)) goto LAB_18050be7d;
    I2_Loc_Localize__SetTerm__ICF2(pIVar2,pSVar13,(MethodInfo *)0x0);
  }
  pIVar2 = (__this->fields).LocDesc;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar12 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pIVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  index = 0;
  if (bVar12) {
    pIVar2 = (__this->fields).LocDesc;
    if (pIVar2 == (I2_Loc_Localize_o *)0x0) goto LAB_18050be7d;
    I2_Loc_Localize__SetTerm__ICF2(pIVar2,StringLiteral_2973,(MethodInfo *)0x0);
    pIVar3 = (__this->fields).ParamsDesc;
    if ((__this_01 == (CharInfo_o *)0x0) ||
       (pSVar13 = CharInfo__GetFlavorDescSlug(__this_01,(MethodInfo *)0x0),
       pIVar3 == (I2_Loc_LocalizationParamsManager_o *)0x0)) goto LAB_18050be7d;
    I2_Loc_LocalizationParamsManager__SetParameterValue
              (pIVar3,StringLiteral_7062,pSVar13,true,(MethodInfo *)0x0);
    pIVar3 = (__this->fields).ParamsDesc;
    pSVar13 = CharInfo__GetGameplayDescSlug(__this_01,(MethodInfo *)0x0);
    if (pIVar3 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_18050be7d;
    I2_Loc_LocalizationParamsManager__SetParameterValue
              (pIVar3,StringLiteral_7069,pSVar13,true,(MethodInfo *)0x0);
  }
  x = (UnityEngine_Object_o *)(__this->fields).WrapperStarter;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar12 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar12) {
    pUVar16 = (__this->fields).WrapperStarter;
    if (__this_01 == (CharInfo_o *)0x0) goto LAB_18050be7d;
    pUVar4 = (__this_01->fields).StarterUpgrade;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar12 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (pUVar16 == (UnityEngine_GameObject_o *)0x0) goto LAB_18050be7d;
    UnityEngine_GameObject__SetActive(pUVar16,bVar12,(MethodInfo *)0x0);
    bVar12 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)(__this_01->fields).StarterUpgrade,
                        (UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar12) {
      pUVar4 = (__this_01->fields).StarterUpgrade;
      if (pUVar4 == (UpgradeInfo_o *)0x0) goto LAB_18050be7d;
      (*(pUVar4->klass->vtable)._14_ApplyIcon.methodPtr)();
      pUVar4 = (__this_01->fields).StarterUpgrade;
      pIVar2 = (__this->fields).LocStarterName;
      if ((pUVar4 == (UpgradeInfo_o *)0x0) ||
         (pSVar13 = UpgradeInfo__GetNameSlug(pUVar4,(MethodInfo *)0x0),
         pIVar2 == (I2_Loc_Localize_o *)0x0)) goto LAB_18050be7d;
      I2_Loc_Localize__SetTerm__ICF2(pIVar2,pSVar13,(MethodInfo *)0x0);
    }
  }
  pDVar5 = (__this->fields).StatsPanel;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar12 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pDVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar12) {
    pDVar5 = (__this->fields).StatsPanel;
    if ((pDVar5 == (DetailedStatsPanel_o *)0x0) ||
       (pSVar6 = (pDVar5->fields).StatGrp, pSVar6 == (StatDisplayGroup_o *)0x0)) goto LAB_18050be7d;
    StatDisplayGroup__InitChar(pSVar6,c,(MethodInfo *)0x0);
    pSVar7 = (pDVar5->fields).StatPropGrp;
    if (pSVar7 == (StatPropDisplayGroup_o *)0x0) goto LAB_18050be7d;
    StatPropDisplayGroup__InitChar(pSVar7,c,(MethodInfo *)0x0);
  }
  pSVar6 = (__this->fields).StatGrp;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar12 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pSVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar12) {
    pSVar6 = (__this->fields).StatGrp;
    if (pSVar6 == (StatDisplayGroup_o *)0x0) goto LAB_18050be7d;
    StatDisplayGroup__InitChar(pSVar6,c,(MethodInfo *)0x0);
  }
  pSVar7 = (__this->fields).StatPropGrp;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar12 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pSVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar12) {
    pSVar7 = (__this->fields).StatPropGrp;
    if (pSVar7 == (StatPropDisplayGroup_o *)0x0) goto LAB_18050be7d;
    StatPropDisplayGroup__InitChar(pSVar7,c,(MethodInfo *)0x0);
  }
  pIVar3 = (__this->fields).ParamsLvl;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar12 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pIVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar12) {
    I2_Loc_LocUtl__SetParameterValue
              ((__this->fields).ParamsLvl,StringLiteral_17519,(c->fields).Lvl + 1,(MethodInfo *)0x0)
    ;
  }
  pUVar1 = (__this->fields).ImgXP;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar12 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar12) {
    pUVar1 = (__this->fields).ImgXP;
    if ((pUVar1 == (UnityEngine_UI_Image_o *)0x0) ||
       (pUVar14 = (UnityEngine_Material_o *)
                  (*(pUVar1->klass->vtable)._32_get_material.methodPtr)
                            (pUVar1,(pUVar1->klass->vtable)._32_get_material.method),
       pUVar14 == (UnityEngine_Material_o *)0x0)) goto LAB_18050be7d;
    UStack_28.fields.r = 0.75;
    UStack_28.fields.g = 0.3;
    UStack_28.fields.b = 0.16;
    UStack_28.fields.a = 1.0;
    UnityEngine_Material__SetColor(pUVar14,StringLiteral_13857,&UStack_28,(MethodInfo *)0x0);
    if ((c->fields).Lvl < 99) {
      CharInfoPanel__SetXPVal(__this,(c->fields).CurXP,(MethodInfo *)0x0);
    }
    else {
      pUVar1 = (__this->fields).ImgXP;
      if ((pUVar1 == (UnityEngine_UI_Image_o *)0x0) ||
         (pUVar14 = (UnityEngine_Material_o *)
                    (*(pUVar1->klass->vtable)._32_get_material.methodPtr)
                              (pUVar1,(pUVar1->klass->vtable)._32_get_material.method),
         pUVar14 == (UnityEngine_Material_o *)0x0)) goto LAB_18050be7d;
      UnityEngine_Material__SetFloat(pUVar14,StringLiteral_14578,0.0,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).ImgXP;
      if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18050be7d;
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,false,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).ImgXP;
      if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18050be7d;
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,true,(MethodInfo *)0x0);
      pTVar8 = (__this->fields).TxtXP;
      if (pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18050be7d;
      (*(pTVar8->klass->vtable)._66_set_text.methodPtr)();
    }
  }
  pHVar15 = (__this->fields).HarvestUpgradeItems;
  if (pHVar15 != (HarvestDisplayItem_array *)0x0) {
    lVar17 = 0x20;
    do {
      if (*(int *)&pHVar15->max_length <= (int)index) {
        return;
      }
      pSVar9 = (c->fields).HarvestUpgrades;
      if (pSVar9 == (System_Collections_Generic_List_HarvestUpgradeInst__o *)0x0) break;
      pHVar15 = (__this->fields).HarvestUpgradeItems;
      if ((int)index < (pSVar9->fields)._size) {
        if (pHVar15 == (HarvestDisplayItem_array *)0x0) break;
        if (*(uint *)&pHVar15->max_length <= index) {
LAB_18050be83:
          FUN_1802b5700();
          pcVar11 = (code *)swi(3);
          (*pcVar11)();
          return;
        }
        pUVar10 = *(UnityEngine_Component_o **)((longlong)pHVar15->m_Items + lVar17 + -0x20);
        if ((pUVar10 == (UnityEngine_Component_o *)0x0) ||
           (pUVar16 = UnityEngine_Component__get_gameObject(pUVar10,(MethodInfo *)0x0),
           pUVar16 == (UnityEngine_GameObject_o *)0x0)) break;
        UnityEngine_GameObject__SetActive(pUVar16,true,(MethodInfo *)0x0);
        pHVar15 = (__this->fields).HarvestUpgradeItems;
        if (pHVar15 == (HarvestDisplayItem_array *)0x0) break;
        if (*(uint *)&pHVar15->max_length <= index) goto LAB_18050be83;
        pSVar9 = (c->fields).HarvestUpgrades;
        __this_00 = *(HarvestDisplayItem_o **)((longlong)pHVar15->m_Items + lVar17 + -0x20);
        if ((pSVar9 == (System_Collections_Generic_List_HarvestUpgradeInst__o *)0x0) ||
           (inst = (HarvestUpgradeInst_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar9,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<HarvestUpgradeInst>_get_Item__)
           , __this_00 == (HarvestDisplayItem_o *)0x0)) break;
        HarvestDisplayItem__Init(__this_00,inst,(MethodInfo *)0x0);
      }
      else {
        if (pHVar15 == (HarvestDisplayItem_array *)0x0) break;
        if (*(uint *)&pHVar15->max_length <= index) goto LAB_18050be83;
        pUVar10 = *(UnityEngine_Component_o **)((longlong)pHVar15->m_Items + lVar17 + -0x20);
        if ((pUVar10 == (UnityEngine_Component_o *)0x0) ||
           (pUVar16 = UnityEngine_Component__get_gameObject(pUVar10,(MethodInfo *)0x0),
           pUVar16 == (UnityEngine_GameObject_o *)0x0)) break;
        UnityEngine_GameObject__SetActive(pUVar16,false,(MethodInfo *)0x0);
      }
      pHVar15 = (__this->fields).HarvestUpgradeItems;
      index = index + 1;
      lVar17 = lVar17 + 8;
    } while (pHVar15 != (HarvestDisplayItem_array *)0x0);
  }
LAB_18050be7d:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  (*pcVar11)();
  return;
}

/* ==================== CharInfoPanel :: public void SetXPVal(int xp) { } | RVA 0x50C500 | VA 0x18050C500 | Ghidra 函数: CharInfoPanel$$SetXPVal ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharInfoPanel__SetXPVal(CharInfoPanel_o *__this,int32_t xp,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  CharMetaInst_o *__this_00;
  TMPro_TextMeshProUGUI_o *pTVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Material_o *__this_01;
  System_String_o *pSVar5;
  System_String_o *str2;
  float fVar6;
  float fVar7;
  int32_t aiStackX_8 [2];
  int32_t aiStackX_10 [2];
  
  aiStackX_10[0] = xp;
  if (DAT_1834425c7 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3931);
    FUN_1802b54c0(&StringLiteral_14578);
    DAT_1834425c7 = '\x01';
  }
  pUVar1 = (__this->fields).ImgXP;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar4) {
    return;
  }
  __this_00 = (__this->fields)._tgtChar;
  if (__this_00 != (CharMetaInst_o *)0x0) {
    aiStackX_8[0] = CharMetaInst__GetTgtXP(__this_00,-1,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).ImgXP;
    fVar6 = (float)aiStackX_8[0];
    fVar7 = (float)aiStackX_10[0];
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      __this_01 = (UnityEngine_Material_o *)
                  (*(pUVar1->klass->vtable)._32_get_material.methodPtr)
                            (pUVar1,(pUVar1->klass->vtable)._32_get_material.method);
      fVar6 = 1.0 - fVar7 / fVar6;
      if (fVar6 < 0.0) {
        fVar6 = 0.0;
      }
      else if (1.0 < fVar6) {
        fVar6 = 1.0;
      }
      if (__this_01 != (UnityEngine_Material_o *)0x0) {
        UnityEngine_Material__SetFloat(__this_01,StringLiteral_14578,fVar6,(MethodInfo *)0x0);
        pUVar1 = (__this->fields).ImgXP;
        if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar1,false,(MethodInfo *)0x0);
          pUVar1 = (__this->fields).ImgXP;
          if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)pUVar1,true,(MethodInfo *)0x0);
            pTVar2 = (__this->fields).TxtXP;
            pSVar5 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
            str2 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
            pSVar5 = System_String__Concat(pSVar5,StringLiteral_3931,str2,(MethodInfo *)0x0);
            if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
              (*(pTVar2->klass->vtable)._66_set_text.methodPtr)
                        (pTVar2,pSVar5,(pTVar2->klass->vtable)._66_set_text.method);
              return;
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

/* ==================== CharInfoPanel :: public void EnterXPActive() { } | RVA 0x50B350 | VA 0x18050B350 | Ghidra 函数: CharInfoPanel$$EnterXPActive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharInfoPanel__EnterXPActive(CharInfoPanel_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  
  if (DAT_1834425c8 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834425c8 = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._xpAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  if (DAT_1834425ca == '\0') {
    FUN_1802b54c0(&CharInfoPanel_<_AnimateXPAura>d__27_TypeInfo);
    DAT_1834425ca = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(CharInfoPanel_<_AnimateXPAura>d__27_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  *(undefined4 *)&msg[2].klass = 0x3dcccccd;
  *(undefined4 *)((longlong)&msg[2].klass + 4) = 0x40823d71;
  *(undefined4 *)&msg[2].monitor = 0x3fd47ae1;
  *(undefined4 *)((longlong)&msg[2].monitor + 4) = 0x3f6147ae;
  *(undefined4 *)&msg[3].klass = 0x3f800000;
  MVar1 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._xpAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== CharInfoPanel :: public void ExitXPActive() { } | RVA 0x50B430 | VA 0x18050B430 | Ghidra 函数: CharInfoPanel$$ExitXPActive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharInfoPanel__ExitXPActive(CharInfoPanel_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  
  if (DAT_1834425c9 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834425c9 = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._xpAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  if (DAT_1834425ca == '\0') {
    FUN_1802b54c0(&CharInfoPanel_<_AnimateXPAura>d__27_TypeInfo);
    DAT_1834425ca = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(CharInfoPanel_<_AnimateXPAura>d__27_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  *(undefined4 *)&msg[2].klass = 0x3e99999a;
  *(undefined4 *)((longlong)&msg[2].klass + 4) = 0x3f400000;
  *(undefined4 *)&msg[2].monitor = 0x3e99999a;
  *(undefined4 *)((longlong)&msg[2].monitor + 4) = 0x3e23d70a;
  *(undefined4 *)&msg[3].klass = 0x3f800000;
  MVar1 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._xpAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== CharInfoPanel :: private IEnumerator<float> _AnimateXPAura(Color tgtColor, float len) { } | RVA 0x50C6B0 | VA 0x18050C6B0 | Ghidra 函数: CharInfoPanel$$_AnimateXPAura ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
CharInfoPanel___AnimateXPAura
          (CharInfoPanel_o *__this,UnityEngine_Color_o *tgtColor,float len,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  Il2CppObject *msg;
  
  if (DAT_1834425ca == '\0') {
    FUN_1802b54c0(&CharInfoPanel_<_AnimateXPAura>d__27_TypeInfo);
    DAT_1834425ca = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(CharInfoPanel_<_AnimateXPAura>d__27_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  fVar1 = (tgtColor->fields).r;
  fVar2 = (tgtColor->fields).g;
  fVar3 = (tgtColor->fields).b;
  fVar4 = (tgtColor->fields).a;
  *(float *)&msg[2].klass = len;
  *(float *)((longlong)&msg[2].klass + 4) = fVar1;
  *(float *)&msg[2].monitor = fVar2;
  *(float *)((longlong)&msg[2].monitor + 4) = fVar3;
  *(float *)&msg[3].klass = fVar4;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== CharInfoPanel :: public Color GetDefaultXPAura() { } | RVA 0x50B530 | VA 0x18050B530 | Ghidra 函数: CharInfoPanel$$GetDefaultXPAura ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
CharInfoPanel__GetDefaultXPAura
          (UnityEngine_Color_o *__return_storage_ptr__,CharInfoPanel_o *__this,MethodInfo *method)

{
  (__return_storage_ptr__->fields).r = 0.75;
  (__return_storage_ptr__->fields).g = 0.3;
  (__return_storage_ptr__->fields).b = 0.16;
  (__return_storage_ptr__->fields).a = 1.0;
  return __return_storage_ptr__;
}

/* ==================== CharInfoPanel :: public Color GetActiveXPAura() { } | RVA 0x50B510 | VA 0x18050B510 | Ghidra 函数: CharInfoPanel$$GetActiveXPAura ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
CharInfoPanel__GetActiveXPAura
          (UnityEngine_Color_o *__return_storage_ptr__,CharInfoPanel_o *__this,MethodInfo *method)

{
  (__return_storage_ptr__->fields).r = 4.07;
  (__return_storage_ptr__->fields).g = 1.66;
  (__return_storage_ptr__->fields).b = 0.88;
  (__return_storage_ptr__->fields).a = 1.0;
  return __return_storage_ptr__;
}

/* ==================== CharInfoPanel :: private void OnCharLeftHover() { } | RVA 0x50B5A0 | VA 0x18050B5A0 | Ghidra 函数: CharInfoPanel$$OnCharLeftHover ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharInfoPanel__OnCharLeftHover(CharInfoPanel_o *__this,MethodInfo *method)

{
  uint uVar1;
  GameHoverPopup_o *__this_00;
  InfoDB_o *pIVar2;
  CharBattleInst_o *pCVar3;
  CharInfo_array *pCVar4;
  code *pcVar5;
  
  if (DAT_1834425cb == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&GameHoverPopup_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    DAT_1834425cb = '\x01';
  }
  __this_00 = GameHoverPopup_TypeInfo->static_fields->I;
  pIVar2 = InfoDB_TypeInfo->static_fields->I;
  if (pIVar2 != (InfoDB_o *)0x0) {
    pCVar3 = CharBattleInst_TypeInfo->static_fields->I;
    if ((pCVar3 != (CharBattleInst_o *)0x0) &&
       (pCVar4 = (pIVar2->fields).Chars, pCVar4 != (CharInfo_array *)0x0)) {
      uVar1 = (pCVar3->fields).Type;
      if (*(uint *)&pCVar4->max_length <= uVar1) {
        FUN_1802b5700();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      if (__this_00 != (GameHoverPopup_o *)0x0) {
        GameHoverPopup__HoverCharInfo
                  (__this_00,__this,pCVar4->m_Items[(int)uVar1],(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== CharInfoPanel :: private void OnCharRightHover() { } | RVA 0x50B660 | VA 0x18050B660 | Ghidra 函数: CharInfoPanel$$OnCharRightHover ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharInfoPanel__OnCharRightHover(CharInfoPanel_o *__this,MethodInfo *method)

{
  CharBattleInst_o *pCVar1;
  System_Collections_Generic_List_CharType__o *pSVar2;
  InfoDB_o *pIVar3;
  CharInfo_array *pCVar4;
  System_Collections_Generic_List_int__o *__this_00;
  code *pcVar5;
  uint uVar6;
  GameHoverPopup_o *__this_01;
  CharInfo_o *c;
  
  if (DAT_1834425cc == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&GameHoverPopup_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
    DAT_1834425cc = '\x01';
  }
  pCVar1 = CharBattleInst_TypeInfo->static_fields->I;
  if ((pCVar1 != (CharBattleInst_o *)0x0) &&
     (pSVar2 = (pCVar1->fields).CombinedTypes,
     pSVar2 != (System_Collections_Generic_List_CharType__o *)0x0)) {
    if ((pSVar2->fields)._size < 1) {
      __this_01 = GameHoverPopup_TypeInfo->static_fields->I;
      pIVar3 = InfoDB_TypeInfo->static_fields->I;
      if (pIVar3 != (InfoDB_o *)0x0) {
        pCVar4 = (pIVar3->fields).Chars;
        if (pCVar4 != (CharInfo_array *)0x0) {
          uVar6 = (CharBattleInst_TypeInfo->static_fields->I->fields).Type;
          if (*(uint *)&pCVar4->max_length <= uVar6) {
LAB_18050b7d0:
            FUN_1802b5700();
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
          if (__this_01 != (GameHoverPopup_o *)0x0) {
            c = pCVar4->m_Items[(int)uVar6];
LAB_18050b755:
            GameHoverPopup__HoverCharInfo(__this_01,__this,c,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
    else {
      __this_01 = GameHoverPopup_TypeInfo->static_fields->I;
      pIVar3 = InfoDB_TypeInfo->static_fields->I;
      if (pIVar3 != (InfoDB_o *)0x0) {
        pCVar4 = (pIVar3->fields).Chars;
        pCVar1 = CharBattleInst_TypeInfo->static_fields->I;
        if ((pCVar1 != (CharBattleInst_o *)0x0) &&
           (__this_00 = (System_Collections_Generic_List_int__o *)(pCVar1->fields).CombinedTypes,
           __this_00 != (System_Collections_Generic_List_int__o *)0x0)) {
          uVar6 = System_Collections_Generic_List<int>__get_Item
                            (__this_00,0,
                             (MethodInfo_1382E30 *)
                             Method_System_Collections_Generic_List<CharType>_get_Item__);
          if (pCVar4 != (CharInfo_array *)0x0) {
            if (*(uint *)&pCVar4->max_length <= uVar6) goto LAB_18050b7d0;
            if (__this_01 != (GameHoverPopup_o *)0x0) {
              c = pCVar4->m_Items[(int)uVar6];
              goto LAB_18050b755;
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

/* ==================== CharInfoPanel :: private void OnCharHoverExit() { } | RVA 0x50B550 | VA 0x18050B550 | Ghidra 函数: CharInfoPanel$$OnCharHoverExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharInfoPanel__OnCharHoverExit(CharInfoPanel_o *__this,MethodInfo *method)

{
  GameHoverPopup_o *__this_00;
  code *pcVar1;
  
  if (DAT_1834425cd == '\0') {
    FUN_1802b54c0(&GameHoverPopup_TypeInfo);
    DAT_1834425cd = '\x01';
  }
  __this_00 = GameHoverPopup_TypeInfo->static_fields->I;
  if (__this_00 != (GameHoverPopup_o *)0x0) {
    GameHoverPopup__HoverCharInfo
              (__this_00,(CharInfoPanel_o *)0x0,(CharInfo_o *)0x0,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== CharInfoPanel :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== CharInfoPanel.<_AnimateXPAura>d__27 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== CharInfoPanel.<_AnimateXPAura>d__27 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== CharInfoPanel.<_AnimateXPAura>d__27 :: private bool MoveNext() { } | RVA 0x519690 | VA 0x180519690 | Ghidra 函数: CharInfoPanel.<_AnimateXPAura>d__27$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CharInfoPanel_<_AnimateXPAura>d__27__MoveNext
               (CharInfoPanel___AnimateXPAura_d__27_o *__this,MethodInfo *method)

{
  int iVar1;
  CharInfoPanel_o *pCVar2;
  UnityEngine_UI_Image_o *pUVar3;
  code *pcVar4;
  float fVar5;
  float fVar6;
  undefined uVar7;
  UnityEngine_Material_o *pUVar8;
  UnityEngine_Color_o *pUVar9;
  float fVar10;
  UnityEngine_Color_o aUStack_28 [2];
  
  if (DAT_1834425ce == '\0') {
    FUN_1802b54c0();
    DAT_1834425ce = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pCVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    fVar10 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar10;
    if (((pCVar2 == (CharInfoPanel_o *)0x0) ||
        (pUVar3 = (pCVar2->fields).ImgXP, pUVar3 == (UnityEngine_UI_Image_o *)0x0)) ||
       (pUVar8 = (UnityEngine_Material_o *)
                 (*(pUVar3->klass->vtable)._32_get_material.methodPtr)
                           (pUVar3,(pUVar3->klass->vtable)._32_get_material.method),
       pUVar8 == (UnityEngine_Material_o *)0x0)) goto LAB_180519933;
    pUVar9 = UnityEngine_Material__GetColor(aUStack_28,pUVar8,StringLiteral_13857,(MethodInfo *)0x0)
    ;
    fVar10 = (pUVar9->fields).g;
    fVar5 = (pUVar9->fields).b;
    fVar6 = (pUVar9->fields).a;
    (__this->fields)._startColor_5__3.fields.r = (pUVar9->fields).r;
    (__this->fields)._startColor_5__3.fields.g = fVar10;
    (__this->fields)._startColor_5__3.fields.b = fVar5;
    (__this->fields)._startColor_5__3.fields.a = fVar6;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar10 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if ((__this->fields).len <= fVar10 - (__this->fields)._startTime_5__2) {
    if (((pCVar2 != (CharInfoPanel_o *)0x0) &&
        (pUVar3 = (pCVar2->fields).ImgXP, pUVar3 != (UnityEngine_UI_Image_o *)0x0)) &&
       (pUVar8 = (UnityEngine_Material_o *)
                 (*(pUVar3->klass->vtable)._32_get_material.methodPtr)
                           (pUVar3,(pUVar3->klass->vtable)._32_get_material.method),
       pUVar8 != (UnityEngine_Material_o *)0x0)) {
      aUStack_28[0].fields.r = (__this->fields).tgtColor.fields.r;
      aUStack_28[0].fields.g = (__this->fields).tgtColor.fields.g;
      aUStack_28[0].fields.b = (__this->fields).tgtColor.fields.b;
      aUStack_28[0].fields.a = (__this->fields).tgtColor.fields.a;
      UnityEngine_Material__SetColor(pUVar8,StringLiteral_13857,aUStack_28,(MethodInfo *)0x0);
      pUVar3 = (pCVar2->fields).ImgXP;
      if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar3,false,(MethodInfo *)0x0);
        pUVar3 = (pCVar2->fields).ImgXP;
        if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar3,true,(MethodInfo *)0x0);
          return false;
        }
      }
    }
  }
  else {
    fVar10 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    fVar10 = (fVar10 - (__this->fields)._startTime_5__2) / (__this->fields).len;
    if ((pCVar2 != (CharInfoPanel_o *)0x0) &&
       (pUVar3 = (pCVar2->fields).ImgXP, pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
      pUVar8 = (UnityEngine_Material_o *)
               (*(pUVar3->klass->vtable)._32_get_material.methodPtr)
                         (pUVar3,(pUVar3->klass->vtable)._32_get_material.method);
      aUStack_28[0].fields.r = (__this->fields)._startColor_5__3.fields.r;
      aUStack_28[0].fields.g = (__this->fields)._startColor_5__3.fields.g;
      aUStack_28[0].fields.b = (__this->fields)._startColor_5__3.fields.b;
      aUStack_28[0].fields.a = (__this->fields)._startColor_5__3.fields.a;
      if (fVar10 < 0.0) {
        fVar10 = 0.0;
      }
      else if (1.0 < fVar10) {
        fVar10 = 1.0;
      }
      aUStack_28[0].fields.r =
           ((__this->fields).tgtColor.fields.r - aUStack_28[0].fields.r) * fVar10 +
           aUStack_28[0].fields.r;
      aUStack_28[0].fields.g =
           ((__this->fields).tgtColor.fields.g - aUStack_28[0].fields.g) * fVar10 +
           aUStack_28[0].fields.g;
      aUStack_28[0].fields.b =
           ((__this->fields).tgtColor.fields.b - aUStack_28[0].fields.b) * fVar10 +
           aUStack_28[0].fields.b;
      aUStack_28[0].fields.a =
           ((__this->fields).tgtColor.fields.a - aUStack_28[0].fields.a) * fVar10 +
           aUStack_28[0].fields.a;
      if (pUVar8 != (UnityEngine_Material_o *)0x0) {
        UnityEngine_Material__SetColor(pUVar8,StringLiteral_13857,aUStack_28,(MethodInfo *)0x0);
        pUVar3 = (pCVar2->fields).ImgXP;
        if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar3,false,(MethodInfo *)0x0);
          pUVar3 = (pCVar2->fields).ImgXP;
          if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)pUVar3,true,(MethodInfo *)0x0);
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
  }
LAB_180519933:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar7 = (*pcVar4)();
  return (bool)uVar7;
}

/* ==================== CharInfoPanel.<_AnimateXPAura>d__27 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== CharInfoPanel.<_AnimateXPAura>d__27 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x519940 | VA 0x180519940 | Ghidra 函数: CharInfoPanel.<_AnimateXPAura>d__27$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharInfoPanel_<_AnimateXPAura>d__27__System_Collections_IEnumerator_Reset
               (CharInfoPanel___AnimateXPAura_d__27_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_CharInfoPanel_<_AnimateXPAura>d__27_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== CharInfoPanel.<_AnimateXPAura>d__27 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
