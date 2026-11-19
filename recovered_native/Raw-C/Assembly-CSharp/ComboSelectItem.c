/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ComboSelectItem :: private void Awake() { } | RVA 0x5114F0 | VA 0x1805114F0 | Ghidra 函数: ComboSelectItem$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComboSelectItem__Awake(ComboSelectItem_o *__this,MethodInfo *method)

{
  CoolButton_o *pCVar1;
  UnityEngine_UI_Graphic_o *pUVar2;
  UnityEngine_UI_Image_o *pUVar3;
  code *pcVar4;
  System_Action_o *pSVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  UnityEngine_Material_o *pUVar8;
  UnityEngine_Material_o *pUVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  DelegateUtl_NoArgsEvent_o *pDVar11;
  
  if (DAT_1834425f3 == '\0') {
    FUN_1802b54c0(&Method_ComboSelectItem_OnClicked__);
    FUN_1802b54c0(&Method_ComboSelectItem_OnHoverExit__);
    FUN_1802b54c0(&Method_ComboSelectItem_OnHover__);
    FUN_1802b54c0(&Method_ComboSelectItem_OnStateChanged__);
    FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_1834425f3 = '\x01';
  }
  pCVar1 = (__this->fields).Btn;
  if (pCVar1 != (CoolButton_o *)0x0) {
    pDVar7 = (pCVar1->fields).OnClicked;
    pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar5,(Il2CppObject *)__this,(intptr_t)Method_ComboSelectItem_OnClicked__,
               (MethodInfo *)0x0);
    pDVar6 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5,(MethodInfo *)0x0);
    pDVar11 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar7 = pDVar11;
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar10 = pDVar11;
      if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar10 = pDVar6;
      }
      if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar6);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      (pCVar1->fields).OnClicked = pDVar10;
      if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar7 = pDVar6;
      }
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar7);
    pCVar1 = (__this->fields).Btn;
    if (pCVar1 != (CoolButton_o *)0x0) {
      pDVar7 = (pCVar1->fields).OnHover;
      pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar5,(Il2CppObject *)__this,(intptr_t)Method_ComboSelectItem_OnHover__,
                 (MethodInfo *)0x0);
      pDVar6 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5,(MethodInfo *)0x0)
      ;
      pDVar7 = pDVar11;
      if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pCVar1->fields).OnHover = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar10 = pDVar11;
        if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar10 = pDVar6;
        }
        if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar6);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        (pCVar1->fields).OnHover = pDVar10;
        if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar7 = pDVar6;
        }
        if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
      }
      thunk_FUN_180331db0(&(pCVar1->fields).OnHover,pDVar7);
      pCVar1 = (__this->fields).Btn;
      if (pCVar1 != (CoolButton_o *)0x0) {
        pDVar7 = (pCVar1->fields).OnHoverExit;
        pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar5,(Il2CppObject *)__this,(intptr_t)Method_ComboSelectItem_OnHoverExit__,
                   (MethodInfo *)0x0);
        pDVar6 = (DelegateUtl_NoArgsEvent_o *)
                 System_Delegate__Combine
                           ((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5,
                            (MethodInfo *)0x0);
        pDVar7 = pDVar11;
        if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          (pCVar1->fields).OnHoverExit = (DelegateUtl_NoArgsEvent_o *)0x0;
        }
        else {
          pDVar10 = pDVar11;
          if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar10 = pDVar6;
          }
          if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar6);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          (pCVar1->fields).OnHoverExit = pDVar10;
          if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar7 = pDVar6;
          }
          if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
        }
        thunk_FUN_180331db0(&(pCVar1->fields).OnHoverExit,pDVar7);
        pCVar1 = (__this->fields).Btn;
        if (pCVar1 != (CoolButton_o *)0x0) {
          pDVar7 = (pCVar1->fields).OnStateChanged;
          pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
          System_Action___ctor__ICF34
                    (pSVar5,(Il2CppObject *)__this,(intptr_t)Method_ComboSelectItem_OnStateChanged__
                     ,(MethodInfo *)0x0);
          pDVar7 = (DelegateUtl_NoArgsEvent_o *)
                   System_Delegate__Combine
                             ((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5,
                              (MethodInfo *)0x0);
          if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            (pCVar1->fields).OnStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
          }
          else {
            pDVar6 = pDVar11;
            if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
              pDVar6 = pDVar7;
            }
            if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              FUN_1802b4830(pDVar7);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            (pCVar1->fields).OnStateChanged = pDVar6;
            if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
              pDVar11 = pDVar7;
            }
            if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              FUN_1802b4830(pDVar7);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
          }
          thunk_FUN_180331db0(&(pCVar1->fields).OnStateChanged,pDVar11);
          pCVar1 = (__this->fields).Btn;
          if ((pCVar1 != (CoolButton_o *)0x0) &&
             (pUVar2 = (pCVar1->fields).ImgBackground, pUVar2 != (UnityEngine_UI_Graphic_o *)0x0)) {
            pUVar8 = (UnityEngine_Material_o *)
                     (*(pUVar2->klass->vtable)._32_get_material.methodPtr)
                               (pUVar2,(pUVar2->klass->vtable)._32_get_material.method);
            pUVar9 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
            UnityEngine_Material___ctor(pUVar9,pUVar8,(MethodInfo *)0x0);
            (*(pUVar2->klass->vtable)._33_set_material.methodPtr)(pUVar2,pUVar9);
            pUVar3 = (__this->fields).ImgSelected;
            if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
              pUVar8 = (UnityEngine_Material_o *)
                       (*(pUVar3->klass->vtable)._32_get_material.methodPtr)
                                 (pUVar3,(pUVar3->klass->vtable)._32_get_material.method);
              pUVar9 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
              UnityEngine_Material___ctor(pUVar9,pUVar8,(MethodInfo *)0x0);
              (*(pUVar3->klass->vtable)._33_set_material.methodPtr)(pUVar3,pUVar9);
              ComboSelectItem__SetFill(__this,0.0,(MethodInfo *)0x0);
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

/* ==================== ComboSelectItem :: public void InitComboComponent(int heroIdx) { } | RVA 0x511920 | VA 0x180511920 | Ghidra 函数: ComboSelectItem$$InitComboComponent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComboSelectItem__InitComboComponent
               (ComboSelectItem_o *__this,int32_t heroIdx,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  BattleSaveData_o *pBVar1;
  System_Collections_Generic_List_HeroInst__o *__this_00;
  CoolButton_o *pCVar2;
  UnityEngine_UI_Graphic_o *__this_01;
  I2_Loc_Localize_o *pIVar3;
  TMPro_TextMeshProUGUI_o *pTVar4;
  ColorMgr_o *__this_02;
  UnityEngine_UI_Image_o *__this_03;
  code *pcVar5;
  longlong *plVar6;
  UnityEngine_GameObject_o *pUVar7;
  UpgradeInfo_o *__this_04;
  System_String_o *primary;
  UnityEngine_Color_o *pUVar8;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_1834425f4 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    DAT_1834425f4 = '\x01';
  }
  (__this->fields).Idx = heroIdx;
  pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
  if ((pBVar1 != (BattleSaveData_o *)0x0) &&
     (__this_00 = (pBVar1->fields).Heroes,
     __this_00 != (System_Collections_Generic_List_HeroInst__o *)0x0)) {
    plVar6 = (longlong *)
             System_Collections_Generic_List<long>__get_Item__ICF2
                       ((System_Collections_Generic_List_long__o *)__this_00,heroIdx,
                        (MethodInfo_1370710 *)
                        Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    pCVar2 = (__this->fields).Btn;
    if ((pCVar2 != (CoolButton_o *)0x0) &&
       (__this_01 = (pCVar2->fields).ImgBackground, __this_01 != (UnityEngine_UI_Graphic_o *)0x0)) {
      UnityEngine_Behaviour__set_enabled
                ((UnityEngine_Behaviour_o *)__this_01,true,(MethodInfo *)0x0);
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x208))(plVar6);
        pIVar3 = (__this->fields).LocName;
        if (pIVar3 != (I2_Loc_Localize_o *)0x0) {
          pUVar7 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pIVar3,(MethodInfo *)0x0);
          if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar7,false,(MethodInfo *)0x0);
            pIVar3 = (__this->fields).LocName;
            __this_04 = (UpgradeInfo_o *)(**(code **)(*plVar6 + 0x178))(plVar6);
            if (__this_04 != (UpgradeInfo_o *)0x0) {
              primary = UpgradeInfo__GetNameSlug(__this_04,(MethodInfo *)0x0);
              if (pIVar3 != (I2_Loc_Localize_o *)0x0) {
                I2_Loc_Localize__SetTerm__ICF2(pIVar3,primary,(MethodInfo *)0x0);
                ComboSelectItem__SetFill(__this,0.0,(MethodInfo *)0x0);
                if (DAT_1834425f9 == '\0') {
                  FUN_1802b54c0(&ColorMgr_TypeInfo);
                  FUN_1802b54c0(&MEC_Timing_TypeInfo);
                  DAT_1834425f9 = '\x01';
                }
                handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id
                ;
                (__this->fields).IsSelected = false;
                if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
                MEC_Timing__KillCoroutines
                          ((MEC_CoroutineHandle_o)(__this->fields)._curMoveAnim.fields._id,
                           (MethodInfo *)0x0);
                pTVar4 = (__this->fields).TxtName;
                __this_02 = ColorMgr_TypeInfo->static_fields->I;
                if (__this_02 != (ColorMgr_o *)0x0) {
                  pUVar8 = ColorMgr__GetColor(&UStack_18,__this_02,8,(MethodInfo *)0x0);
                  if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
                    UStack_18.fields.r = (pUVar8->fields).r;
                    UStack_18.fields.g = (pUVar8->fields).g;
                    UStack_18.fields.b = (pUVar8->fields).b;
                    UStack_18.fields.a = (pUVar8->fields).a;
                    (*(pTVar4->klass->vtable)._23_set_color.methodPtr)(pTVar4,&UStack_18);
                    __this_03 = (__this->fields).ImgBacking;
                    if (__this_03 != (UnityEngine_UI_Image_o *)0x0) {
                      UnityEngine_UI_Image__set_sprite
                                (__this_03,(__this->fields).SprUnselected,(MethodInfo *)0x0);
                      pUVar7 = (__this->fields).WrapperTwitchVotes;
                      if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                        UnityEngine_GameObject__SetActive(pUVar7,false,(MethodInfo *)0x0);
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
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== ComboSelectItem :: private void OnClicked() { } | RVA 0x511B50 | VA 0x180511B50 | Ghidra 函数: ComboSelectItem$$OnClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComboSelectItem__OnClicked(ComboSelectItem_o *__this,MethodInfo *method)

{
  LevelUpUI_o *__this_00;
  code *pcVar1;
  
  if (DAT_1834425f5 == '\0') {
    FUN_1802b54c0(&LevelUpUI_TypeInfo);
    DAT_1834425f5 = '\x01';
  }
  __this_00 = LevelUpUI_TypeInfo->static_fields->I;
  if (__this_00 != (LevelUpUI_o *)0x0) {
    LevelUpUI__SelectComboComponent(__this_00,__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ComboSelectItem :: private void OnStateChanged() { } | RVA 0x511C10 | VA 0x180511C10 | Ghidra 函数: ComboSelectItem$$OnStateChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComboSelectItem__OnStateChanged(ComboSelectItem_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  CoolButton_o *pCVar4;
  code *pcVar5;
  MEC_CoroutineHandle_o MVar6;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  bool bVar7;
  bool bVar8;
  float tgtFill;
  
  if (DAT_1834425f6 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834425f6 = '\x01';
  }
  MVar6.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar6,(MethodInfo *)0x0);
  pCVar4 = (__this->fields).Btn;
  if (pCVar4 != (CoolButton_o *)0x0) {
    iVar3 = (pCVar4->fields)._btnState;
    if ((iVar3 == 3) || (iVar3 == 1)) {
      tgtFill = 1.0;
      pfVar1 = &(__this->fields)._curFill;
      bVar8 = *pfVar1 == 1.0;
      bVar7 = 1.0 < *pfVar1;
    }
    else {
      fVar2 = (__this->fields)._curFill;
      tgtFill = 0.0;
      bVar8 = fVar2 == 0.0;
      bVar7 = fVar2 < 0.0;
    }
    if (!bVar7 && !bVar8) {
      coroutine = ComboSelectItem___AnimateBar(__this,tgtFill,(MethodInfo *)0x0);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MVar6 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
      (__this->fields)._curAnim.fields._id = (int32_t)MVar6.fields._id;
    }
    return;
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== ComboSelectItem :: private void SetFill(float fill) { } | RVA 0x511CD0 | VA 0x180511CD0 | Ghidra 函数: ComboSelectItem$$SetFill ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComboSelectItem__SetFill(ComboSelectItem_o *__this,float fill,MethodInfo *method)

{
  CoolButton_o *pCVar1;
  UnityEngine_UI_Graphic_o *pUVar2;
  code *pcVar3;
  UnityEngine_Material_o *__this_00;
  
  if (DAT_1834425f7 == '\0') {
    FUN_1802b54c0(&StringLiteral_14578);
    DAT_1834425f7 = '\x01';
  }
  pCVar1 = (__this->fields).Btn;
  (__this->fields)._curFill = fill;
  if ((pCVar1 != (CoolButton_o *)0x0) &&
     (pUVar2 = (pCVar1->fields).ImgBackground, pUVar2 != (UnityEngine_UI_Graphic_o *)0x0)) {
    __this_00 = (UnityEngine_Material_o *)
                (*(pUVar2->klass->vtable)._32_get_material.methodPtr)
                          (pUVar2,(pUVar2->klass->vtable)._32_get_material.method);
    if (__this_00 != (UnityEngine_Material_o *)0x0) {
      UnityEngine_Material__SetFloat(__this_00,StringLiteral_14578,fill,(MethodInfo *)0x0);
      pCVar1 = (__this->fields).Btn;
      if ((pCVar1 != (CoolButton_o *)0x0) &&
         (pUVar2 = (pCVar1->fields).ImgBackground, pUVar2 != (UnityEngine_UI_Graphic_o *)0x0)) {
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar2,false,(MethodInfo *)0x0);
        pCVar1 = (__this->fields).Btn;
        if ((pCVar1 != (CoolButton_o *)0x0) &&
           (pUVar2 = (pCVar1->fields).ImgBackground, pUVar2 != (UnityEngine_UI_Graphic_o *)0x0)) {
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar2,true,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== ComboSelectItem :: private IEnumerator<float> _AnimateBar(float tgtFill) { } | RVA 0x512110 | VA 0x180512110 | Ghidra 函数: ComboSelectItem$$_AnimateBar ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
ComboSelectItem___AnimateBar(ComboSelectItem_o *__this,float tgtFill,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834425f8 == '\0') {
    FUN_1802b54c0(&ComboSelectItem_<_AnimateBar>d__25_TypeInfo);
    DAT_1834425f8 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(ComboSelectItem_<_AnimateBar>d__25_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  *(float *)&msg[1].monitor = tgtFill;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== ComboSelectItem :: public void SetSelected(bool isSelected, bool animate) { } | RVA 0x511F40 | VA 0x180511F40 | Ghidra 函数: ComboSelectItem$$SetSelected ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComboSelectItem__SetSelected
               (ComboSelectItem_o *__this,bool isSelected,bool animate,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  ColorMgr_o *__this_00;
  UnityEngine_UI_Image_o *pUVar2;
  code *pcVar3;
  UnityEngine_Vector2_o pos;
  MEC_CoroutineHandle_o MVar4;
  UnityEngine_Color_o *pUVar5;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  float fVar6;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_1834425f9 == '\0') {
    FUN_1802b54c0(&ColorMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834425f9 = '\x01';
  }
  MVar4.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  (__this->fields).IsSelected = isSelected;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar4,(MethodInfo *)0x0);
  MEC_Timing__KillCoroutines
            ((MEC_CoroutineHandle_o)(__this->fields)._curMoveAnim.fields._id,(MethodInfo *)0x0);
  pTVar1 = (__this->fields).TxtName;
  __this_00 = ColorMgr_TypeInfo->static_fields->I;
  if (isSelected) {
    if ((__this_00 != (ColorMgr_o *)0x0) &&
       (pUVar5 = ColorMgr__GetColor(&UStack_18,__this_00,7,(MethodInfo *)0x0),
       pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0)) {
      UStack_18.fields.r = (pUVar5->fields).r;
      UStack_18.fields.g = (pUVar5->fields).g;
      UStack_18.fields.b = (pUVar5->fields).b;
      UStack_18.fields.a = (pUVar5->fields).a;
      (*(pTVar1->klass->vtable)._23_set_color.methodPtr)(pTVar1,&UStack_18);
      pUVar2 = (__this->fields).ImgBacking;
      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_sprite(pUVar2,(__this->fields).SprSelected,(MethodInfo *)0x0);
        if (!animate) {
          return;
        }
        fVar6 = (__this->fields).DefaultPos.fields.y + 10.0;
        goto LAB_180512041;
      }
    }
  }
  else if ((__this_00 != (ColorMgr_o *)0x0) &&
          (pUVar5 = ColorMgr__GetColor(&UStack_18,__this_00,8,(MethodInfo *)0x0),
          pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0)) {
    UStack_18.fields.r = (pUVar5->fields).r;
    UStack_18.fields.g = (pUVar5->fields).g;
    UStack_18.fields.b = (pUVar5->fields).b;
    UStack_18.fields.a = (pUVar5->fields).a;
    (*(pTVar1->klass->vtable)._23_set_color.methodPtr)(pTVar1,&UStack_18);
    pUVar2 = (__this->fields).ImgBacking;
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_sprite(pUVar2,(__this->fields).SprUnselected,(MethodInfo *)0x0);
      if (!animate) {
        return;
      }
      fVar6 = (__this->fields).DefaultPos.fields.y;
LAB_180512041:
      pos.fields.y = fVar6;
      pos.fields.x = (__this->fields).DefaultPos.fields.x;
      coroutine = ComboSelectItem___MoveToPos(__this,pos,(MethodInfo *)0x0);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MVar4 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
      (__this->fields)._curMoveAnim.fields._id = (int32_t)MVar4.fields._id;
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== ComboSelectItem :: private IEnumerator<float> _MoveToPos(Vector2 pos) { } | RVA 0x512190 | VA 0x180512190 | Ghidra 函数: ComboSelectItem$$_MoveToPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
ComboSelectItem___MoveToPos(ComboSelectItem_o *__this,UnityEngine_Vector2_o pos,MethodInfo *method)

{
  Il2CppObject *msg;
  float fStack_18;
  float fStack_14;
  
  if (DAT_1834425fa == '\0') {
    FUN_1802b54c0(&ComboSelectItem_<_MoveToPos>d__27_TypeInfo);
    DAT_1834425fa = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(ComboSelectItem_<_MoveToPos>d__27_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  fStack_18 = pos.fields.x;
  fStack_14 = pos.fields.y;
  *(float *)&msg[2].klass = fStack_18;
  *(float *)((longlong)&msg[2].klass + 4) = fStack_14;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== ComboSelectItem :: private void OnHover() { } | RVA 0x511BE0 | VA 0x180511BE0 | Ghidra 函数: ComboSelectItem$$OnHover ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComboSelectItem__OnHover(ComboSelectItem_o *__this,MethodInfo *method)

{
  I2_Loc_Localize_o *__this_00;
  code *pcVar1;
  UnityEngine_GameObject_o *__this_01;
  
  __this_00 = (__this->fields).LocName;
  if (__this_00 != (I2_Loc_Localize_o *)0x0) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_01,true,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ComboSelectItem :: private void OnHoverExit() { } | RVA 0x511BB0 | VA 0x180511BB0 | Ghidra 函数: ComboSelectItem$$OnHoverExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComboSelectItem__OnHoverExit(ComboSelectItem_o *__this,MethodInfo *method)

{
  I2_Loc_Localize_o *__this_00;
  code *pcVar1;
  UnityEngine_GameObject_o *__this_01;
  
  __this_00 = (__this->fields).LocName;
  if (__this_00 != (I2_Loc_Localize_o *)0x0) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ComboSelectItem :: public void SetNumVotes(int votes, int totalVotes) { } | RVA 0x511DA0 | VA 0x180511DA0 | Ghidra 函数: ComboSelectItem$$SetNumVotes ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComboSelectItem__SetNumVotes
               (ComboSelectItem_o *__this,int32_t votes,int32_t totalVotes,MethodInfo *method)

{
  UnityEngine_GameObject_o *__this_00;
  TMPro_TextMeshProUGUI_o *__this_01;
  I2_Loc_LocalizationParamsManager_o *pIVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  undefined4 in_register_00000014;
  undefined4 in_register_00000084;
  float extraout_XMM0_Da;
  float fVar4;
  int32_t aiStackX_10 [2];
  
  aiStackX_10[0] = votes;
  if (DAT_1834425fb == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo,CONCAT44(in_register_00000014,votes),
                  CONCAT44(in_register_00000084,totalVotes),(char)method);
    FUN_1802b54c0(&StringLiteral_2347);
    FUN_1802b54c0(&StringLiteral_17386);
    FUN_1802b54c0(&StringLiteral_4122);
    FUN_1802b54c0(&StringLiteral_12985);
    DAT_1834425fb = '\x01';
  }
  __this_00 = (__this->fields).WrapperTwitchVotes;
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,true,(MethodInfo *)0x0);
    __this_01 = (__this->fields).TxtNumVotes;
    if (__this_01 != (TMPro_TextMeshProUGUI_o *)0x0) {
      if ((__this->fields).IsSelected == false) {
        fVar4 = 0.5;
      }
      else {
        fVar4 = 1.0;
      }
      TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)__this_01,fVar4,(MethodInfo *)0x0);
      pIVar1 = (__this->fields).ParamsNumVotes;
      pSVar3 = System_Int32__ToString((int32_t)aiStackX_10,StringLiteral_17386,(MethodInfo *)0x0);
      if (pIVar1 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
        I2_Loc_LocalizationParamsManager__SetParameterValue
                  (pIVar1,StringLiteral_2347,pSVar3,true,(MethodInfo *)0x0);
        pIVar1 = (__this->fields).ParamsNumVotes;
        fVar4 = extraout_XMM0_Da;
        if (0 < totalVotes) {
          fVar4 = (float)totalVotes;
        }
        pSVar3 = System_Single__ToString(fVar4,StringLiteral_12985,(MethodInfo *)0x0);
        if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar3 = StatUtl__FormatPct(pSVar3,(MethodInfo *)0x0);
        if (pIVar1 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
          I2_Loc_LocalizationParamsManager__SetParameterValue
                    (pIVar1,StringLiteral_4122,pSVar3,true,(MethodInfo *)0x0);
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

/* ==================== ComboSelectItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== ComboSelectItem.<_AnimateBar>d__25 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== ComboSelectItem.<_AnimateBar>d__25 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== ComboSelectItem.<_AnimateBar>d__25 :: private bool MoveNext() { } | RVA 0x5194D0 | VA 0x1805194D0 | Ghidra 函数: ComboSelectItem.<_AnimateBar>d__25$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ComboSelectItem_<_AnimateBar>d__25__MoveNext
               (ComboSelectItem___AnimateBar_d__25_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  ComboSelectItem_o *__this_00;
  AnimCurveMgr_o *pAVar4;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar5;
  undefined uVar6;
  float fVar7;
  
  if (DAT_1834425fc == '\0') {
    FUN_1802b54c0();
    DAT_1834425fc = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar7;
    if (__this_00 == (ComboSelectItem_o *)0x0) goto LAB_18051963b;
    (__this->fields)._len_5__3 =
         (float)((uint)((__this->fields).tgtFill - (__this_00->fields)._curFill) & 0x7fffffff) *
         0.25;
    (__this->fields)._startFill_5__4 = (__this_00->fields)._curFill;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (fVar7 - (__this->fields)._startTime_5__2 < (__this->fields)._len_5__3) {
    fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    pAVar4 = AnimCurveMgr_TypeInfo->static_fields->I;
    if ((pAVar4 != (AnimCurveMgr_o *)0x0) &&
       (__this_01 = (pAVar4->fields).CrvEaseOut, __this_01 != (UnityEngine_AnimationCurve_o *)0x0))
    {
      fVar1 = (__this->fields)._startFill_5__4;
      fVar2 = (__this->fields).tgtFill;
      fVar7 = UnityEngine_AnimationCurve__Evaluate
                        (__this_01,
                         (fVar7 - (__this->fields)._startTime_5__2) / (__this->fields)._len_5__3,
                         (MethodInfo *)0x0);
      if (fVar7 < 0.0) {
        fVar7 = 0.0;
      }
      else if (1.0 < fVar7) {
        fVar7 = 1.0;
      }
      if (__this_00 != (ComboSelectItem_o *)0x0) {
        ComboSelectItem__SetFill(__this_00,(fVar2 - fVar1) * fVar7 + fVar1,(MethodInfo *)0x0);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
  else if (__this_00 != (ComboSelectItem_o *)0x0) {
    ComboSelectItem__SetFill(__this_00,(__this->fields).tgtFill,(MethodInfo *)0x0);
    return false;
  }
LAB_18051963b:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== ComboSelectItem.<_AnimateBar>d__25 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== ComboSelectItem.<_AnimateBar>d__25 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x519650 | VA 0x180519650 | Ghidra 函数: ComboSelectItem.<_AnimateBar>d__25$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComboSelectItem_<_AnimateBar>d__25__System_Collections_IEnumerator_Reset
               (ComboSelectItem___AnimateBar_d__25_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_ComboSelectItem_<_AnimateBar>d__25_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ComboSelectItem.<_AnimateBar>d__25 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== ComboSelectItem.<_MoveToPos>d__27 :: private bool MoveNext() { } | RVA 0x519980 | VA 0x180519980 | Ghidra 函数: ComboSelectItem.<_MoveToPos>d__27$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ComboSelectItem_<_MoveToPos>d__27__MoveNext
               (ComboSelectItem___MoveToPos_d__27_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  ComboSelectItem_o *pCVar6;
  UnityEngine_RectTransform_o *pUVar7;
  AnimCurveMgr_o *pAVar8;
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar9;
  UnityEngine_Vector2_o value;
  undefined uVar10;
  UnityEngine_Vector2_o UVar11;
  float fVar12;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_1834425fd == '\0') {
    FUN_1802b54c0();
    DAT_1834425fd = '\x01';
  }
  iVar5 = (__this->fields).__1__state;
  pCVar6 = (__this->fields).__4__this;
  if (iVar5 == 0) {
    (__this->fields).__1__state = -1;
    (__this->fields)._len_5__2 = 0.2;
    if ((pCVar6 == (ComboSelectItem_o *)0x0) ||
       (pUVar7 = (pCVar6->fields).Xfm, pUVar7 == (UnityEngine_RectTransform_o *)0x0))
    goto LAB_180519b56;
    UVar11 = UnityEngine_RectTransform__get_anchoredPosition(pUVar7,(MethodInfo *)0x0);
    fStackX_8 = UVar11.fields.x;
    fStackX_c = UVar11.fields.y;
    (__this->fields)._startPos_5__3.fields.x = fStackX_8;
    (__this->fields)._startPos_5__3.fields.y = fStackX_c;
    fVar12 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__4 = fVar12;
  }
  else {
    if (iVar5 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar12 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (fVar12 - (__this->fields)._startTime_5__4 < (__this->fields)._len_5__2) {
    fVar12 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (pCVar6 != (ComboSelectItem_o *)0x0) {
      pUVar7 = (pCVar6->fields).Xfm;
      fVar1 = (__this->fields)._startPos_5__3.fields.x;
      fVar2 = (__this->fields)._startPos_5__3.fields.y;
      fVar3 = (__this->fields).pos.fields.x;
      fVar4 = (__this->fields).pos.fields.y;
      pAVar8 = AnimCurveMgr_TypeInfo->static_fields->I;
      if ((pAVar8 != (AnimCurveMgr_o *)0x0) &&
         (__this_00 = (pAVar8->fields).CrvEaseOut, __this_00 != (UnityEngine_AnimationCurve_o *)0x0)
         ) {
        fVar12 = UnityEngine_AnimationCurve__Evaluate
                           (__this_00,
                            (fVar12 - (__this->fields)._startTime_5__4) / (__this->fields)._len_5__2
                            ,(MethodInfo *)0x0);
        if (fVar12 < 0.0) {
          fVar12 = 0.0;
        }
        else if (1.0 < fVar12) {
          fVar12 = 1.0;
        }
        if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
          UVar11.fields.y = (fVar4 - fVar2) * fVar12 + fVar2;
          UVar11.fields.x = (fVar3 - fVar1) * fVar12 + fVar1;
          UnityEngine_RectTransform__set_anchoredPosition(pUVar7,UVar11,(MethodInfo *)0x0);
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
  }
  else if (pCVar6 != (ComboSelectItem_o *)0x0) {
    pUVar7 = (pCVar6->fields).Xfm;
    if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
      value.fields.y = (__this->fields).pos.fields.y;
      value.fields.x = (__this->fields).pos.fields.x;
      UnityEngine_RectTransform__set_anchoredPosition(pUVar7,value,(MethodInfo *)0x0);
      return false;
    }
  }
LAB_180519b56:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  uVar10 = (*pcVar9)();
  return (bool)uVar10;
}

/* ==================== ComboSelectItem.<_MoveToPos>d__27 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x519B60 | VA 0x180519B60 | Ghidra 函数: ComboSelectItem.<_MoveToPos>d__27$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComboSelectItem_<_MoveToPos>d__27__System_Collections_IEnumerator_Reset
               (ComboSelectItem___MoveToPos_d__27_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_ComboSelectItem_<_MoveToPos>d__27_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
