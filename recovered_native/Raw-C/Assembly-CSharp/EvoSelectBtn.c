/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== EvoSelectBtn :: private void Awake() { } | RVA 0x51A680 | VA 0x18051A680 | Ghidra 函数: EvoSelectBtn$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvoSelectBtn__Awake(EvoSelectBtn_o *__this,MethodInfo *method)

{
  CoolButton_o *pCVar1;
  UnityEngine_UI_Graphic_o *pUVar2;
  code *pcVar3;
  System_Action_o *pSVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  UnityEngine_Material_o *source;
  UnityEngine_Material_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  
  if (DAT_183442633 == '\0') {
    FUN_1802b54c0(&Method_EvoSelectBtn_OnClicked__);
    FUN_1802b54c0(&Method_EvoSelectBtn_OnHoverExit__);
    FUN_1802b54c0(&Method_EvoSelectBtn_OnHover__);
    FUN_1802b54c0(&Method_EvoSelectBtn_OnStateChanged__);
    FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_183442633 = '\x01';
  }
  pCVar1 = (__this->fields).Btn;
  if (pCVar1 != (CoolButton_o *)0x0) {
    pDVar6 = (pCVar1->fields).OnClicked;
    pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar4,(Il2CppObject *)__this,(intptr_t)Method_EvoSelectBtn_OnClicked__,
               (MethodInfo *)0x0);
    pDVar5 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4,(MethodInfo *)0x0);
    pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar6 = pDVar8;
    if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar7 = pDVar8;
      if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar7 = pDVar5;
      }
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar5);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      (pCVar1->fields).OnClicked = pDVar7;
      if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar6 = pDVar5;
      }
      if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar6);
    pCVar1 = (__this->fields).Btn;
    if (pCVar1 != (CoolButton_o *)0x0) {
      pDVar6 = (pCVar1->fields).OnHover;
      pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar4,(Il2CppObject *)__this,(intptr_t)Method_EvoSelectBtn_OnHover__,
                 (MethodInfo *)0x0);
      pDVar5 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4,(MethodInfo *)0x0)
      ;
      pDVar6 = pDVar8;
      if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pCVar1->fields).OnHover = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar7 = pDVar8;
        if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar7 = pDVar5;
        }
        if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar5);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        (pCVar1->fields).OnHover = pDVar7;
        if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar6 = pDVar5;
        }
        if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      thunk_FUN_180331db0(&(pCVar1->fields).OnHover,pDVar6);
      pCVar1 = (__this->fields).Btn;
      if (pCVar1 != (CoolButton_o *)0x0) {
        pDVar6 = (pCVar1->fields).OnHoverExit;
        pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar4,(Il2CppObject *)__this,(intptr_t)Method_EvoSelectBtn_OnHoverExit__,
                   (MethodInfo *)0x0);
        pDVar5 = (DelegateUtl_NoArgsEvent_o *)
                 System_Delegate__Combine
                           ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4,
                            (MethodInfo *)0x0);
        pDVar6 = pDVar8;
        if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          (pCVar1->fields).OnHoverExit = (DelegateUtl_NoArgsEvent_o *)0x0;
        }
        else {
          pDVar7 = pDVar8;
          if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar7 = pDVar5;
          }
          if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar5);
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          (pCVar1->fields).OnHoverExit = pDVar7;
          if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar6 = pDVar5;
          }
          if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
        }
        thunk_FUN_180331db0(&(pCVar1->fields).OnHoverExit,pDVar6);
        pCVar1 = (__this->fields).Btn;
        if (pCVar1 != (CoolButton_o *)0x0) {
          pDVar6 = (pCVar1->fields).OnStateChanged;
          pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
          System_Action___ctor__ICF34
                    (pSVar4,(Il2CppObject *)__this,(intptr_t)Method_EvoSelectBtn_OnStateChanged__,
                     (MethodInfo *)0x0);
          pDVar6 = (DelegateUtl_NoArgsEvent_o *)
                   System_Delegate__Combine
                             ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4,
                              (MethodInfo *)0x0);
          if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            (pCVar1->fields).OnStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
          }
          else {
            pDVar5 = pDVar8;
            if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
              pDVar5 = pDVar6;
            }
            if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              FUN_1802b4830(pDVar6);
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
            (pCVar1->fields).OnStateChanged = pDVar5;
            if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
              pDVar8 = pDVar6;
            }
            if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              FUN_1802b4830(pDVar6);
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
          }
          thunk_FUN_180331db0(&(pCVar1->fields).OnStateChanged,pDVar8);
          pCVar1 = (__this->fields).Btn;
          if ((pCVar1 != (CoolButton_o *)0x0) &&
             (pUVar2 = (pCVar1->fields).ImgBackground, pUVar2 != (UnityEngine_UI_Graphic_o *)0x0)) {
            source = (UnityEngine_Material_o *)
                     (*(pUVar2->klass->vtable)._32_get_material.methodPtr)
                               (pUVar2,(pUVar2->klass->vtable)._32_get_material.method);
            __this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo)
            ;
            UnityEngine_Material___ctor(__this_00,source,(MethodInfo *)0x0);
            (*(pUVar2->klass->vtable)._33_set_material.methodPtr)(pUVar2,__this_00);
            EvoSelectBtn__SetFill(__this,0.0,(MethodInfo *)0x0);
            return;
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

/* ==================== EvoSelectBtn :: private void OnStateChanged() { } | RVA 0x51ABF0 | VA 0x18051ABF0 | Ghidra 函数: EvoSelectBtn$$OnStateChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvoSelectBtn__OnStateChanged(EvoSelectBtn_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  InputMgr_o *pIVar4;
  CoolButton_o *pCVar5;
  code *pcVar6;
  MEC_CoroutineHandle_o MVar7;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  bool bVar8;
  bool bVar9;
  float tgtFill;
  
  if (DAT_183442634 == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442634 = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar4 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar4 != (InputMgr_o *)0x0) {
    if ((pIVar4->fields).LastControlType != 2) {
      MVar7.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(MVar7,(MethodInfo *)0x0);
      pCVar5 = (__this->fields).Btn;
      if (pCVar5 == (CoolButton_o *)0x0) goto LAB_18051ad8d;
      iVar3 = (pCVar5->fields)._btnState;
      if ((iVar3 == 3) || (iVar3 == 1)) {
        if (DAT_183442635 == '\0') {
          FUN_1802b54c0(&MEC_Timing_TypeInfo);
          DAT_183442635 = '\x01';
        }
        MVar7.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__KillCoroutines(MVar7,(MethodInfo *)0x0);
        tgtFill = 1.0;
        pfVar1 = &(__this->fields)._curFill;
        bVar9 = *pfVar1 == 1.0;
        bVar8 = 1.0 < *pfVar1;
      }
      else {
        if (DAT_183442636 == '\0') {
          FUN_1802b54c0(&MEC_Timing_TypeInfo);
          DAT_183442636 = '\x01';
        }
        MVar7.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__KillCoroutines(MVar7,(MethodInfo *)0x0);
        fVar2 = (__this->fields)._curFill;
        tgtFill = 0.0;
        bVar9 = fVar2 == 0.0;
        bVar8 = fVar2 < 0.0;
      }
      if (!bVar8 && !bVar9) {
        coroutine = EvoSelectBtn___AnimateBar(__this,tgtFill,(MethodInfo *)0x0);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MVar7 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
        (__this->fields)._curAnim.fields._id = (int32_t)MVar7.fields._id;
      }
    }
    return;
  }
LAB_18051ad8d:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== EvoSelectBtn :: public void AnimateBarFilled() { } | RVA 0x51A540 | VA 0x18051A540 | Ghidra 函数: EvoSelectBtn$$AnimateBarFilled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvoSelectBtn__AnimateBarFilled(EvoSelectBtn_o *__this,MethodInfo *method)

{
  float *pfVar1;
  MEC_CoroutineHandle_o MVar2;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183442635 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442635 = '\x01';
  }
  MVar2.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar2,(MethodInfo *)0x0);
  pfVar1 = &(__this->fields)._curFill;
  if (*pfVar1 <= 1.0 && *pfVar1 != 1.0) {
    coroutine = EvoSelectBtn___AnimateBar(__this,1.0,(MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar2 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    (__this->fields)._curAnim.fields._id = (int32_t)MVar2.fields._id;
  }
  return;
}

/* ==================== EvoSelectBtn :: public void AnimateBarUnfilled() { } | RVA 0x51A5E0 | VA 0x18051A5E0 | Ghidra 函数: EvoSelectBtn$$AnimateBarUnfilled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvoSelectBtn__AnimateBarUnfilled(EvoSelectBtn_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183442636 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442636 = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  if (0.0 < (__this->fields)._curFill) {
    coroutine = EvoSelectBtn___AnimateBar(__this,0.0,(MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar1 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    (__this->fields)._curAnim.fields._id = (int32_t)MVar1.fields._id;
  }
  return;
}

/* ==================== EvoSelectBtn :: public void SetFill(float fill) { } | RVA 0x51B290 | VA 0x18051B290 | Ghidra 函数: EvoSelectBtn$$SetFill ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvoSelectBtn__SetFill(EvoSelectBtn_o *__this,float fill,MethodInfo *method)

{
  CoolButton_o *pCVar1;
  UnityEngine_UI_Graphic_o *pUVar2;
  code *pcVar3;
  UnityEngine_Material_o *__this_00;
  
  if (DAT_183442637 == '\0') {
    FUN_1802b54c0(&StringLiteral_14578);
    DAT_183442637 = '\x01';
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

/* ==================== EvoSelectBtn :: private IEnumerator<float> _AnimateBar(float tgtFill) { } | RVA 0x51B4F0 | VA 0x18051B4F0 | Ghidra 函数: EvoSelectBtn$$_AnimateBar ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
EvoSelectBtn___AnimateBar(EvoSelectBtn_o *__this,float tgtFill,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442638 == '\0') {
    FUN_1802b54c0(&EvoSelectBtn_<_AnimateBar>d__20_TypeInfo);
    DAT_183442638 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(EvoSelectBtn_<_AnimateBar>d__20_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  *(float *)&msg[1].monitor = tgtFill;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== EvoSelectBtn :: private void SetComboSize(int size) { } | RVA 0x51ADA0 | VA 0x18051ADA0 | Ghidra 函数: EvoSelectBtn$$SetComboSize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvoSelectBtn__SetComboSize(EvoSelectBtn_o *__this,int32_t size,MethodInfo *method)

{
  UnityEngine_Component_o *__this_00;
  code *pcVar1;
  UnityEngine_UI_Image_array *pUVar2;
  UnityEngine_GameObject_o *__this_01;
  uint uVar3;
  longlong lVar4;
  
  pUVar2 = (__this->fields).ImgCombo;
  uVar3 = 0;
  if (pUVar2 != (UnityEngine_UI_Image_array *)0x0) {
    lVar4 = 0x20;
    while( true ) {
      if (*(int *)&pUVar2->max_length <= (int)uVar3) {
        return;
      }
      pUVar2 = (__this->fields).ImgCombo;
      if (pUVar2 == (UnityEngine_UI_Image_array *)0x0) break;
      if (*(uint *)&pUVar2->max_length <= uVar3) {
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      __this_00 = *(UnityEngine_Component_o **)((longlong)pUVar2->m_Items + lVar4 + -0x20);
      if ((__this_00 == (UnityEngine_Component_o *)0x0) ||
         (__this_01 = UnityEngine_Component__get_gameObject(__this_00,(MethodInfo *)0x0),
         __this_01 == (UnityEngine_GameObject_o *)0x0)) break;
      UnityEngine_GameObject__SetActive(__this_01,(int)uVar3 < size,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).ImgCombo;
      uVar3 = uVar3 + 1;
      lVar4 = lVar4 + 8;
      if (pUVar2 == (UnityEngine_UI_Image_array *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== EvoSelectBtn :: public void SetEvo(int idx, UpgradeChoice choice) { } | RVA 0x51AE40 | VA 0x18051AE40 | Ghidra 函数: EvoSelectBtn$$SetEvo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvoSelectBtn__SetEvo
               (EvoSelectBtn_o *__this,int32_t idx,UpgradeChoice_o *choice,MethodInfo *method)

{
  UpgradeInfo_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_Sprite_o *pUVar3;
  MetaSaveData_o *pMVar4;
  MatMgr_o *__this_00;
  UpgradeInfo_array_array *pUVar5;
  UpgradeInfo_array *pUVar6;
  UnityEngine_Component_o *pUVar7;
  longlong *plVar8;
  PixelRectSizer_array *pPVar9;
  PixelRectSizer_o *__this_01;
  longlong lVar10;
  code *pcVar11;
  UnityEngine_Vector2_o value;
  int iVar12;
  uint uVar13;
  UnityEngine_RectTransform_o *__this_02;
  UnityEngine_Rect_o *pUVar14;
  UnityEngine_Rect_Fields *pUVar15;
  UnityEngine_UI_Image_array *pUVar16;
  UnityEngine_GameObject_o *pUVar17;
  HeroMetaStats_array *pHVar18;
  longlong lVar19;
  UnityEngine_Rect_Fields UStack_28;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_183442639 == '\0') {
    FUN_1802b54c0(&MatMgr_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183442639 = '\x01';
  }
  UStack_28.m_XMin = (float)(choice->fields).Type;
  UStack_28.m_YMin = (float)(choice->fields).EquipmentIdx;
  UStack_28.m_Width = (float)(choice->fields).EvoIdx;
  UStack_28.m_Height = *(float *)&(choice->fields).field_0xc;
  pUVar1 = (choice->fields).Info;
  (__this->fields).ChoiceIdx = idx;
  (__this->fields)._tgtInf = pUVar1;
  thunk_FUN_180331db0(&(__this->fields)._tgtInf);
  UStack_28.m_XMin = (float)(choice->fields).Type;
  UStack_28.m_YMin = (float)(choice->fields).EquipmentIdx;
  UStack_28.m_Width = (float)(choice->fields).EvoIdx;
  UStack_28.m_Height = *(float *)&(choice->fields).field_0xc;
  pUVar1 = (choice->fields).Info;
  if (pUVar1 != (UpgradeInfo_o *)0x0) {
    (*(pUVar1->klass->vtable)._14_ApplyIcon.methodPtr)();
    pUVar2 = (__this->fields).ImgIcon;
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      __this_02 = UnityEngine_UI_Graphic__get_rectTransform
                            ((UnityEngine_UI_Graphic_o *)pUVar2,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).ImgIcon;
      if ((pUVar2 != (UnityEngine_UI_Image_o *)0x0) &&
         (pUVar3 = (pUVar2->fields).m_Sprite, pUVar3 != (UnityEngine_Sprite_o *)0x0)) {
        pUVar14 = UnityEngine_Sprite__get_rect
                            ((UnityEngine_Rect_o *)&UStack_28,pUVar3,(MethodInfo *)0x0);
        value.fields.x = (pUVar14->fields).m_Width;
        value.fields.y = (pUVar14->fields).m_Height;
        if (__this_02 != (UnityEngine_RectTransform_o *)0x0) {
          UnityEngine_RectTransform__set_sizeDelta(__this_02,value,(MethodInfo *)0x0);
          pUVar17 = (__this->fields).WrapperComboElements;
          if (pUVar17 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar17,true,(MethodInfo *)0x0);
            pUVar17 = (__this->fields).WrapperTwitchVotes;
            if (pUVar17 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar17,false,(MethodInfo *)0x0);
              EvoSelectBtn__SetFill(__this,0.0,(MethodInfo *)0x0);
              UStack_28.m_XMin = (float)(choice->fields).Type;
              UStack_28.m_YMin = (float)(choice->fields).EquipmentIdx;
              UStack_28.m_Width = (float)(choice->fields).EvoIdx;
              UStack_28.m_Height = *(float *)&(choice->fields).field_0xc;
              pUVar1 = (choice->fields).Info;
              if (pUVar1 != (UpgradeInfo_o *)0x0) {
                iVar12 = (*(pUVar1->klass->vtable)._9_GetUpgradeType.methodPtr)
                                   (pUVar1,(pUVar1->klass->vtable)._9_GetUpgradeType.method);
                pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
                if (iVar12 == 0) {
                  if (pMVar4 == (MetaSaveData_o *)0x0) goto LAB_18051b27d;
                  pHVar18 = (pMVar4->fields).HeroStats;
                }
                else {
                  if (pMVar4 == (MetaSaveData_o *)0x0) goto LAB_18051b27d;
                  pHVar18 = (HeroMetaStats_array *)(pMVar4->fields).PassiveStats;
                }
                UStack_28.m_XMin = (float)(choice->fields).Type;
                UStack_28.m_YMin = (float)(choice->fields).EquipmentIdx;
                UStack_28.m_Width = (float)(choice->fields).EvoIdx;
                UStack_28.m_Height = *(float *)&(choice->fields).field_0xc;
                pUVar1 = (choice->fields).Info;
                if ((pUVar1 != (UpgradeInfo_o *)0x0) &&
                   (uVar13 = (*(pUVar1->klass->vtable)._10_GetIdx.methodPtr)
                                       (pUVar1,(pUVar1->klass->vtable)._10_GetIdx.method),
                   pHVar18 != (HeroMetaStats_array *)0x0)) {
                  if (*(uint *)&pHVar18->max_length <= uVar13) {
LAB_18051b283:
                    FUN_1802b5700();
                    pcVar11 = (code *)swi(3);
                    (*pcVar11)();
                    return;
                  }
                  if (pHVar18->m_Items[(int)uVar13] != (HeroMetaStats_o *)0x0) {
                    iVar12 = (pHVar18->m_Items[(int)uVar13]->fields).NumObtained;
                    (__this->fields)._isVisible = 0 < iVar12;
                    pUVar2 = (__this->fields).ImgIcon;
                    __this_00 = MatMgr_TypeInfo->static_fields->I;
                    if ((pUVar2 != (UnityEngine_UI_Image_o *)0x0) &&
                       (pUVar15 = (UnityEngine_Rect_Fields *)
                                  (*(pUVar2->klass->vtable)._22_get_color.methodPtr)
                                            (&UStack_28,pUVar2,
                                             (pUVar2->klass->vtable)._22_get_color.method),
                       __this_00 != (MatMgr_o *)0x0)) {
                      UStack_28 = *pUVar15;
                      uVar13 = 0;
                      MatMgr__ApplySilhouette
                                (__this_00,pUVar2,iVar12 < 1,(UnityEngine_Color_o *)&UStack_28,
                                 (MethodInfo *)0x0);
                      UStack_28.m_XMin = (float)(choice->fields).Type;
                      UStack_28.m_YMin = (float)(choice->fields).EquipmentIdx;
                      UStack_28.m_Width = (float)(choice->fields).EvoIdx;
                      UStack_28.m_Height = *(float *)&(choice->fields).field_0xc;
                      pUVar1 = (choice->fields).Info;
                      if (pUVar1 != (UpgradeInfo_o *)0x0) {
                        pUVar5 = (pUVar1->fields).MergeComponents;
                        uStack_18 = *(undefined4 *)&(choice->fields).Info;
                        uStack_14 = *(undefined4 *)((longlong)&(choice->fields).Info + 4);
                        uStack_10 = *(undefined4 *)&(choice->fields).IsNew;
                        uStack_c = *(undefined4 *)&(choice->fields).field_0x1c;
                        if (pUVar5 != (UpgradeInfo_array_array *)0x0) {
                          if ((uint)*(float *)&pUVar5->max_length <= (uint)UStack_28.m_Width)
                          goto LAB_18051b283;
                          pUVar16 = (__this->fields).ImgCombo;
                          pUVar6 = pUVar5->m_Items[(int)UStack_28.m_Width];
                          if (pUVar16 != (UnityEngine_UI_Image_array *)0x0) {
                            lVar19 = 0x20;
                            do {
                              if (*(int *)&pUVar16->max_length <= (int)uVar13) {
                                return;
                              }
                              if (pUVar6 == (UpgradeInfo_array *)0x0) break;
                              pUVar16 = (__this->fields).ImgCombo;
                              if ((int)uVar13 < *(int *)&pUVar6->max_length) {
                                if (pUVar16 == (UnityEngine_UI_Image_array *)0x0) break;
                                if (*(uint *)&pUVar16->max_length <= uVar13) goto LAB_18051b283;
                                pUVar7 = *(UnityEngine_Component_o **)
                                          ((longlong)pUVar16->m_Items + lVar19 + -0x20);
                                if ((pUVar7 == (UnityEngine_Component_o *)0x0) ||
                                   (pUVar17 = UnityEngine_Component__get_gameObject
                                                        (pUVar7,(MethodInfo *)0x0),
                                   pUVar17 == (UnityEngine_GameObject_o *)0x0)) break;
                                UnityEngine_GameObject__SetActive(pUVar17,true,(MethodInfo *)0x0);
                                if (*(uint *)&pUVar6->max_length <= uVar13) goto LAB_18051b283;
                                pUVar16 = (__this->fields).ImgCombo;
                                if (pUVar16 == (UnityEngine_UI_Image_array *)0x0) break;
                                if (*(uint *)&pUVar16->max_length <= uVar13) goto LAB_18051b283;
                                plVar8 = *(longlong **)((longlong)pUVar6->m_Items + lVar19 + -0x20);
                                if (plVar8 == (longlong *)0x0) break;
                                (**(code **)(*plVar8 + 0x218))
                                          (plVar8,*(undefined8 *)
                                                   ((longlong)pUVar16->m_Items + lVar19 + -0x20));
                                pPVar9 = (__this->fields).SizerCombo;
                                if (pPVar9 == (PixelRectSizer_array *)0x0) break;
                                if (*(uint *)&pPVar9->max_length <= uVar13) goto LAB_18051b283;
                                __this_01 = *(PixelRectSizer_o **)
                                             ((longlong)pPVar9->m_Items + lVar19 + -0x20);
                                pUVar16 = (__this->fields).ImgCombo;
                                if (pUVar16 == (UnityEngine_UI_Image_array *)0x0) break;
                                if (*(uint *)&pUVar16->max_length <= uVar13) goto LAB_18051b283;
                                lVar10 = *(longlong *)((longlong)pUVar16->m_Items + lVar19 + -0x20);
                                if ((lVar10 == 0) ||
                                   (pUVar3 = *(UnityEngine_Sprite_o **)(lVar10 + 0xe0),
                                   pUVar3 == (UnityEngine_Sprite_o *)0x0)) break;
                                pUVar15 = &UnityEngine_Sprite__get_rect
                                                     ((UnityEngine_Rect_o *)&UStack_28,pUVar3,
                                                      (MethodInfo *)0x0)->fields;
                                if (__this_01 == (PixelRectSizer_o *)0x0) break;
                                PixelRectSizer__SetDefaultSize
                                          (__this_01,(UnityEngine_Vector2_o)SUB168(*pUVar15,8),
                                           (MethodInfo *)0x0);
                              }
                              else {
                                if (pUVar16 == (UnityEngine_UI_Image_array *)0x0) break;
                                if (*(uint *)&pUVar16->max_length <= uVar13) goto LAB_18051b283;
                                pUVar7 = *(UnityEngine_Component_o **)
                                          ((longlong)pUVar16->m_Items + lVar19 + -0x20);
                                if ((pUVar7 == (UnityEngine_Component_o *)0x0) ||
                                   (pUVar17 = UnityEngine_Component__get_gameObject
                                                        (pUVar7,(MethodInfo *)0x0),
                                   pUVar17 == (UnityEngine_GameObject_o *)0x0)) break;
                                UnityEngine_GameObject__SetActive(pUVar17,false,(MethodInfo *)0x0);
                              }
                              pUVar16 = (__this->fields).ImgCombo;
                              uVar13 = uVar13 + 1;
                              lVar19 = lVar19 + 8;
                            } while (pUVar16 != (UnityEngine_UI_Image_array *)0x0);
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
    }
  }
LAB_18051b27d:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  (*pcVar11)();
  return;
}

/* ==================== EvoSelectBtn :: public UpgradeInfo GetInfo() { } | RVA 0x3A3F00 | VA 0x1803A3F00 | Ghidra 函数: EvoSelectBtn$$GetInfo__ICF46 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UpgradeInfo_o * EvoSelectBtn__GetInfo__ICF46(EvoSelectBtn_o *__this,MethodInfo *method)

{
  return (__this->fields)._tgtInf;
}

/* ==================== EvoSelectBtn :: private void OnClicked() { } | RVA 0x51AA70 | VA 0x18051AA70 | Ghidra 函数: EvoSelectBtn$$OnClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvoSelectBtn__OnClicked(EvoSelectBtn_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  LevelUpUI_o *pLVar2;
  GameHoverPopup_o *__this_00;
  code *pcVar3;
  
  if (DAT_18344263a == '\0') {
    FUN_1802b54c0(&GameHoverPopup_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&LevelUpUI_TypeInfo);
    DAT_18344263a = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    if ((pIVar1->fields).LastControlType == 2) {
      if (DAT_18344263b == '\0') {
        FUN_1802b54c0(&LevelUpUI_TypeInfo);
        DAT_18344263b = '\x01';
      }
      pLVar2 = LevelUpUI_TypeInfo->static_fields->I;
      if (pLVar2 != (LevelUpUI_o *)0x0) {
        LevelUpUI__HoverEvo(pLVar2,__this,(__this->fields)._isVisible,(MethodInfo *)0x0);
        return;
      }
    }
    else {
      pLVar2 = LevelUpUI_TypeInfo->static_fields->I;
      if (pLVar2 != (LevelUpUI_o *)0x0) {
        LevelUpUI__SelectEvo(pLVar2,__this,(MethodInfo *)0x0);
        if ((__this->fields)._isVisible == false) {
          return;
        }
        __this_00 = GameHoverPopup_TypeInfo->static_fields->I;
        if (__this_00 != (GameHoverPopup_o *)0x0) {
          GameHoverPopup__HoverEvoSelect(__this_00,(EvoSelectBtn_o *)0x0,(MethodInfo *)0x0);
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

/* ==================== EvoSelectBtn :: private void OnHover() { } | RVA 0x51AB90 | VA 0x18051AB90 | Ghidra 函数: EvoSelectBtn$$OnHover ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvoSelectBtn__OnHover(EvoSelectBtn_o *__this,MethodInfo *method)

{
  LevelUpUI_o *__this_00;
  code *pcVar1;
  
  if (DAT_18344263b == '\0') {
    FUN_1802b54c0(&LevelUpUI_TypeInfo);
    DAT_18344263b = '\x01';
  }
  __this_00 = LevelUpUI_TypeInfo->static_fields->I;
  if (__this_00 != (LevelUpUI_o *)0x0) {
    LevelUpUI__HoverEvo(__this_00,__this,(__this->fields)._isVisible,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== EvoSelectBtn :: private void OnHoverExit() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== EvoSelectBtn :: public bool IsVisible() { } | RVA 0x51AA60 | VA 0x18051AA60 | Ghidra 函数: EvoSelectBtn$$IsVisible__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EvoSelectBtn__IsVisible__ICF3(EvoSelectBtn_o *__this,MethodInfo *method)

{
  return (__this->fields)._isVisible;
}

/* ==================== EvoSelectBtn :: public void SetNumVotes(int votes, int totalVotes) { } | RVA 0x51B360 | VA 0x18051B360 | Ghidra 函数: EvoSelectBtn$$SetNumVotes ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvoSelectBtn__SetNumVotes
               (EvoSelectBtn_o *__this,int32_t votes,int32_t totalVotes,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  TMPro_TextMeshProUGUI_o *__this_00;
  I2_Loc_LocalizationParamsManager_o *pIVar2;
  code *pcVar3;
  System_String_o *pSVar4;
  undefined4 in_register_00000014;
  undefined4 in_register_00000084;
  float extraout_XMM0_Da;
  float __this_01;
  int32_t aiStackX_10 [2];
  
  aiStackX_10[0] = votes;
  if (DAT_18344263c == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo,CONCAT44(in_register_00000014,votes),
                  CONCAT44(in_register_00000084,totalVotes),(char)method);
    FUN_1802b54c0(&StringLiteral_2347);
    FUN_1802b54c0(&StringLiteral_17386);
    FUN_1802b54c0(&StringLiteral_4122);
    FUN_1802b54c0(&StringLiteral_12985);
    DAT_18344263c = '\x01';
  }
  pUVar1 = (__this->fields).WrapperComboElements;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar1,false,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).WrapperTwitchVotes;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar1,true,(MethodInfo *)0x0);
      __this_00 = (__this->fields).TxtNumVotes;
      if (__this_00 != (TMPro_TextMeshProUGUI_o *)0x0) {
        TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)__this_00,1.0,(MethodInfo *)0x0);
        pIVar2 = (__this->fields).ParamsNumVotes;
        pSVar4 = System_Int32__ToString((int32_t)aiStackX_10,StringLiteral_17386,(MethodInfo *)0x0);
        if (pIVar2 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
          I2_Loc_LocalizationParamsManager__SetParameterValue
                    (pIVar2,StringLiteral_2347,pSVar4,true,(MethodInfo *)0x0);
          pIVar2 = (__this->fields).ParamsNumVotes;
          __this_01 = extraout_XMM0_Da;
          if (0 < totalVotes) {
            __this_01 = (float)totalVotes;
          }
          pSVar4 = System_Single__ToString(__this_01,StringLiteral_12985,(MethodInfo *)0x0);
          if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar4 = StatUtl__FormatPct(pSVar4,(MethodInfo *)0x0);
          if (pIVar2 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
            I2_Loc_LocalizationParamsManager__SetParameterValue
                      (pIVar2,StringLiteral_4122,pSVar4,true,(MethodInfo *)0x0);
            return;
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

/* ==================== EvoSelectBtn :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== EvoSelectBtn.<_AnimateBar>d__20 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== EvoSelectBtn.<_AnimateBar>d__20 :: private bool MoveNext() { } | RVA 0x52A4F0 | VA 0x18052A4F0 | Ghidra 函数: EvoSelectBtn.<_AnimateBar>d__20$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EvoSelectBtn_<_AnimateBar>d__20__MoveNext
               (EvoSelectBtn___AnimateBar_d__20_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  EvoSelectBtn_o *__this_00;
  AnimCurveMgr_o *pAVar4;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar5;
  undefined uVar6;
  float fVar7;
  
  if (DAT_18344263d == '\0') {
    FUN_1802b54c0();
    DAT_18344263d = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar7;
    if (__this_00 == (EvoSelectBtn_o *)0x0) goto LAB_18052a661;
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
      if (__this_00 != (EvoSelectBtn_o *)0x0) {
        EvoSelectBtn__SetFill(__this_00,(fVar2 - fVar1) * fVar7 + fVar1,(MethodInfo *)0x0);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
  else if (__this_00 != (EvoSelectBtn_o *)0x0) {
    EvoSelectBtn__SetFill(__this_00,(__this->fields).tgtFill,(MethodInfo *)0x0);
    return false;
  }
LAB_18052a661:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== EvoSelectBtn.<_AnimateBar>d__20 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== EvoSelectBtn.<_AnimateBar>d__20 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x52A670 | VA 0x18052A670 | Ghidra 函数: EvoSelectBtn.<_AnimateBar>d__20$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvoSelectBtn_<_AnimateBar>d__20__System_Collections_IEnumerator_Reset
               (EvoSelectBtn___AnimateBar_d__20_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_EvoSelectBtn_<_AnimateBar>d__20_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== EvoSelectBtn.<_AnimateBar>d__20 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
