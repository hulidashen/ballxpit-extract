/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ControllerCursorUI :: public void Activate() { } | RVA 0x512220 | VA 0x180512220 | Ghidra 函数: ControllerCursorUI$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ControllerCursorUI__Activate(ControllerCursorUI_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *pUVar3;
  System_Action_o *__this_00;
  
  if (DAT_1834425fe == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Method_ControllerCursorUI_MyUpdate__);
    DAT_1834425fe = '\x01';
  }
  pUVar3 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    bVar2 = UnityEngine_GameObject__get_activeSelf(pUVar3,(MethodInfo *)0x0);
    if (!bVar2) {
      pUVar3 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805122d9;
      UnityEngine_GameObject__SetActive(pUVar3,true,(MethodInfo *)0x0);
      __this_00 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
      System_Action___ctor__ICF34
                (__this_00,(Il2CppObject *)__this,(intptr_t)Method_ControllerCursorUI_MyUpdate__,
                 (MethodInfo *)0x0);
      MECUtl__RunEmulateUpdate
                (__this_00,(UnityEngine_MonoBehaviour_o *)__this,&(__this->fields)._updateAnim,0,
                 (MethodInfo *)0x0);
    }
    return;
  }
LAB_1805122d9:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ControllerCursorUI :: private void MyUpdate() { } | RVA 0x512520 | VA 0x180512520 | Ghidra 函数: ControllerCursorUI$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ControllerCursorUI__MyUpdate(ControllerCursorUI_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  BaseUIMgr_o *__this_00;
  MaskedFTUEOverlay_o *__this_01;
  GameCheatUI_o *__this_02;
  InputMgr_o *pIVar2;
  UnityEngine_RectTransform_o *__this_03;
  BaseGridMgr_o *pBVar3;
  BaseMgr_o *pBVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_Vector2_o UVar7;
  UnityEngine_Vector2_Fields *pUVar8;
  DelegateUtl_BoolReturnEventPos_o *validCheck;
  float fVar9;
  float fVar10;
  float fVar11;
  int32_t aiStackX_18 [2];
  int32_t aiStackX_20 [2];
  UnityEngine_Vector2_Fields UStack_58;
  float fStack_50;
  UnityEngine_Vector3_o aUStack_48 [4];
  
  if (DAT_1834425ff == '\0') {
    FUN_1802b54c0(&Method_BaseGridMgr_IsValidExpansionTgt__);
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&BaseUIMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_BoolReturnEventPos_TypeInfo);
    FUN_1802b54c0(&GameCheatUI_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
    DAT_1834425ff = '\x01';
  }
  aiStackX_20[0] = 0;
  aiStackX_18[0] = 0;
  __this_00 = BaseUIMgr_TypeInfo->static_fields->I;
  if (__this_00 == (BaseUIMgr_o *)0x0) goto LAB_1805128b6;
  bVar6 = BaseUIMgr__IsOverlayActive(__this_00,(MethodInfo *)0x0);
  if (!bVar6) {
    __this_01 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
    if (__this_01 == (MaskedFTUEOverlay_o *)0x0) goto LAB_1805128b6;
    bVar6 = MaskedFTUEOverlay__IsShowing(__this_01,(MethodInfo *)0x0);
    if (!bVar6) {
      __this_02 = GameCheatUI_TypeInfo->static_fields->I;
      if (__this_02 == (GameCheatUI_o *)0x0) goto LAB_1805128b6;
      bVar6 = UnityEngine_Behaviour__get_isActiveAndEnabled
                        ((UnityEngine_Behaviour_o *)__this_02,(MethodInfo *)0x0);
      if (!bVar6) {
        if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(InputMgr_TypeInfo);
        }
        pIVar2 = InputMgr_TypeInfo->static_fields->I;
        if (pIVar2 != (InputMgr_o *)0x0) {
          fVar9 = InputMgr__GetAxis(pIVar2,0x14,(MethodInfo *)0x0);
          pIVar2 = InputMgr_TypeInfo->static_fields->I;
          if (pIVar2 != (InputMgr_o *)0x0) {
            fVar10 = InputMgr__GetAxis(pIVar2,0x15,(MethodInfo *)0x0);
            __this_03 = (__this->fields).Xfm;
            if (__this_03 != (UnityEngine_RectTransform_o *)0x0) {
              UStack_58 = (UnityEngine_Vector2_Fields)
                          UnityEngine_RectTransform__get_anchoredPosition
                                    (__this_03,(MethodInfo *)0x0);
              fVar11 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
              UVar7.fields.y = fVar10 * fVar11 * 200.0 + UStack_58.y;
              UVar7.fields.x = fVar11 * fVar9 * 200.0 + UStack_58.x;
              ControllerCursorUI__SetPos(__this,UVar7,(MethodInfo *)0x0);
              UVar7 = ControllerCursorUI__GetScreenPos(__this,(MethodInfo *)0x0);
              pBVar3 = BaseGridMgr_TypeInfo->static_fields->I;
              if (pBVar3 != (BaseGridMgr_o *)0x0) {
                pUVar8 = (UnityEngine_Vector2_Fields *)
                         BaseGridMgr__GetHoverPosAtScreenPos
                                   (aUStack_48,pBVar3,UVar7,(MethodInfo *)0x0);
                fStack_50 = pUVar8[1].x;
                UVar1 = *pUVar8;
                pBVar4 = BaseMgr_TypeInfo->static_fields->I;
                UStack_58 = UVar1;
                if (pBVar4 != (BaseMgr_o *)0x0) {
                  if ((pBVar4->fields).CurState == 9) {
                    fVar9 = pUVar8[1].x;
                    pBVar3 = BaseGridMgr_TypeInfo->static_fields->I;
                    validCheck = (DelegateUtl_BoolReturnEventPos_o *)
                                 thunk_FUN_1802f0450(DelegateUtl_BoolReturnEventPos_TypeInfo);
                    System_Func<int,_int,_bool>___ctor__ICF2();
                    if (pBVar3 != (BaseGridMgr_o *)0x0) {
                      UStack_58 = UVar1;
                      fStack_50 = fVar9;
                      bVar6 = BaseGridMgr__GetNearestValidChunkPos
                                        (pBVar3,(UnityEngine_Vector3_o *)&UStack_58,aiStackX_20,
                                         aiStackX_18,validCheck,(MethodInfo *)0x0);
                      pBVar3 = BaseGridMgr_TypeInfo->static_fields->I;
                      if (bVar6) {
                        if (pBVar3 != (BaseGridMgr_o *)0x0) {
                          BaseGridMgr__SetExpansionHover
                                    (pBVar3,aiStackX_20[0],aiStackX_18[0],(MethodInfo *)0x0);
                          return;
                        }
                      }
                      else if (pBVar3 != (BaseGridMgr_o *)0x0) {
                        BaseGridMgr__ClearExpansionHover(pBVar3,(MethodInfo *)0x0);
                        return;
                      }
                    }
                  }
                  else {
                    pBVar3 = BaseGridMgr_TypeInfo->static_fields->I;
                    if (pBVar3 != (BaseGridMgr_o *)0x0) {
                      UStack_58.y = UVar1.y;
                      UStack_58.x = UVar1.x;
                      fVar9 = UStack_58.x;
                      fVar10 = UStack_58.y;
                      BaseGridMgr__SetHover(pBVar3,fVar9,fVar10,false,(MethodInfo *)0x0);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_1805128b6;
      }
    }
  }
  pBVar3 = BaseGridMgr_TypeInfo->static_fields->I;
  if (pBVar3 != (BaseGridMgr_o *)0x0) {
    BaseGridMgr__ClearHover(pBVar3,(MethodInfo *)0x0);
    return;
  }
LAB_1805128b6:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== ControllerCursorUI :: public Vector3 GetWorldPos() { } | RVA 0x5123C0 | VA 0x1805123C0 | Ghidra 函数: ControllerCursorUI$$GetWorldPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
ControllerCursorUI__GetWorldPos
          (UnityEngine_Vector3_o *__return_storage_ptr__,ControllerCursorUI_o *__this,
          MethodInfo *method)

{
  float fVar1;
  UnityEngine_RectTransform_o *__this_00;
  UnityEngine_UI_CanvasScaler_o *pUVar2;
  BaseGridMgr_o *__this_01;
  code *pcVar3;
  float fVar4;
  UnityEngine_Vector2_o UVar5;
  UnityEngine_Vector3_o *pUVar6;
  float fStackX_8;
  float fStackX_c;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183442600 == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    DAT_183442600 = '\x01';
  }
  __this_00 = (__this->fields).Xfm;
  if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
    UVar5 = UnityEngine_RectTransform__get_anchoredPosition(__this_00,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).CvsScaler;
    if (pUVar2 != (UnityEngine_UI_CanvasScaler_o *)0x0) {
      fVar1 = (pUVar2->fields).m_ScaleFactor;
      fStackX_8 = UVar5.fields.x;
      fStackX_c = UVar5.fields.y;
      __this_01 = BaseGridMgr_TypeInfo->static_fields->I;
      if (__this_01 != (BaseGridMgr_o *)0x0) {
        UVar5.fields.y = fVar1 * fStackX_c;
        UVar5.fields.x = fVar1 * fStackX_8;
        pUVar6 = BaseGridMgr__GetHoverPosAtScreenPos(&UStack_18,__this_01,UVar5,(MethodInfo *)0x0);
        fVar4 = (pUVar6->fields).y;
        fVar1 = (pUVar6->fields).z;
        (__return_storage_ptr__->fields).x = (pUVar6->fields).x;
        (__return_storage_ptr__->fields).y = fVar4;
        (__return_storage_ptr__->fields).z = fVar1;
        return __return_storage_ptr__;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pUVar6 = (UnityEngine_Vector3_o *)(*pcVar3)();
  return pUVar6;
}

/* ==================== ControllerCursorUI :: public void Deactivate() { } | RVA 0x5122E0 | VA 0x1805122E0 | Ghidra 函数: ControllerCursorUI$$Deactivate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ControllerCursorUI__Deactivate(ControllerCursorUI_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *pUVar3;
  
  if (DAT_183442601 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442601 = '\x01';
  }
  pUVar3 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    bVar2 = UnityEngine_GameObject__get_activeSelf(pUVar3,(MethodInfo *)0x0);
    if (!bVar2) {
      return;
    }
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar3,false,(MethodInfo *)0x0);
      handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._updateAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ControllerCursorUI :: public bool IsActive() { } | RVA 0x512470 | VA 0x180512470 | Ghidra 函数: ControllerCursorUI$$IsActive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ControllerCursorUI__IsActive(ControllerCursorUI_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  UnityEngine_GameObject_o *__this_00;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    bVar2 = UnityEngine_GameObject__get_activeSelf(__this_00,(MethodInfo *)0x0);
    return bVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== ControllerCursorUI :: public void SetPos(Vector2 pos) { } | RVA 0x5128C0 | VA 0x1805128C0 | Ghidra 函数: ControllerCursorUI$$SetPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ControllerCursorUI__SetPos
               (ControllerCursorUI_o *__this,UnityEngine_Vector2_o pos,MethodInfo *method)

{
  float fVar1;
  BaseUI_o *__this_00;
  UnityEngine_UI_CanvasScaler_o *pUVar2;
  UnityEngine_RectTransform_o *pUVar3;
  code *pcVar4;
  int32_t iVar5;
  UnityEngine_Vector2_o UVar6;
  float fVar7;
  float fVar8;
  float fStackX_20;
  float fStackX_24;
  float fStack_48;
  float fStack_44;
  
  if (DAT_183442602 == '\0') {
    FUN_1802b54c0(&BaseUI_TypeInfo);
    DAT_183442602 = '\x01';
  }
  __this_00 = BaseUI_TypeInfo->static_fields->I;
  if (__this_00 != (BaseUI_o *)0x0) {
    fVar7 = BaseUI__GetSideBarScreenWidth(__this_00,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).CvsScaler;
    if (pUVar2 != (UnityEngine_UI_CanvasScaler_o *)0x0) {
      fVar8 = (pUVar2->fields).m_ScaleFactor;
      iVar5 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
      pUVar2 = (__this->fields).CvsScaler;
      if (pUVar2 != (UnityEngine_UI_CanvasScaler_o *)0x0) {
        fVar1 = (pUVar2->fields).m_ScaleFactor;
        pUVar3 = (__this->fields).Xfm;
        if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
          UVar6 = UnityEngine_RectTransform__get_sizeDelta(pUVar3,(MethodInfo *)0x0);
          fVar7 = fVar7 / fVar8;
          fStackX_20 = pos.fields.x;
          fStack_48 = UVar6.fields.x;
          fStack_48 = (float)iVar5 / fVar1 - fStack_48;
          if ((fVar7 <= fStackX_20) && (fVar7 = fStackX_20, fStack_48 < fStackX_20)) {
            fVar7 = fStack_48;
          }
          pUVar3 = (__this->fields).Xfm;
          if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
            UVar6 = UnityEngine_RectTransform__get_sizeDelta(pUVar3,(MethodInfo *)0x0);
            iVar5 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
            pUVar2 = (__this->fields).CvsScaler;
            if (pUVar2 != (UnityEngine_UI_CanvasScaler_o *)0x0) {
              fStackX_24 = pos.fields.y;
              fStack_44 = UVar6.fields.y;
              fVar8 = fStack_44;
              if ((fStackX_24 < fStack_44) ||
                 (fVar8 = (float)iVar5 / (pUVar2->fields).m_ScaleFactor - 10.0, fVar8 < fStackX_24))
              {
                fStackX_24 = fVar8;
              }
              pUVar3 = (__this->fields).Xfm;
              if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
                UVar6.fields.y = fStackX_24;
                UVar6.fields.x = fVar7;
                UnityEngine_RectTransform__set_anchoredPosition(pUVar3,UVar6,(MethodInfo *)0x0);
                return;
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

/* ==================== ControllerCursorUI :: public void MovePos(Vector2 dir) { } | RVA 0x5124A0 | VA 0x1805124A0 | Ghidra 函数: ControllerCursorUI$$MovePos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ControllerCursorUI__MovePos
               (ControllerCursorUI_o *__this,UnityEngine_Vector2_o dir,MethodInfo *method)

{
  UnityEngine_RectTransform_o *__this_00;
  code *pcVar1;
  UnityEngine_Vector2_o UVar2;
  float fVar3;
  float fStackX_8;
  float fStackX_c;
  float fStack_18;
  float fStack_14;
  
  __this_00 = (__this->fields).Xfm;
  if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
    UVar2 = UnityEngine_RectTransform__get_anchoredPosition(__this_00,(MethodInfo *)0x0);
    fVar3 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
    fStack_18 = dir.fields.x;
    fStack_14 = dir.fields.y;
    fStackX_8 = UVar2.fields.x;
    fStackX_c = UVar2.fields.y;
    UVar2.fields.y = fStack_14 * fVar3 * 200.0 + fStackX_c;
    UVar2.fields.x = fStack_18 * fVar3 * 200.0 + fStackX_8;
    ControllerCursorUI__SetPos(__this,UVar2,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ControllerCursorUI :: public Vector2 GetScreenPos() { } | RVA 0x512370 | VA 0x180512370 | Ghidra 函数: ControllerCursorUI$$GetScreenPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
ControllerCursorUI__GetScreenPos(ControllerCursorUI_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_RectTransform_o *__this_00;
  UnityEngine_UI_CanvasScaler_o *pUVar2;
  code *pcVar3;
  UnityEngine_Vector2_Fields UVar4;
  UnityEngine_Vector2_o UVar5;
  float fStackX_8;
  float fStackX_c;
  
  __this_00 = (__this->fields).Xfm;
  if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
    UVar5 = UnityEngine_RectTransform__get_anchoredPosition(__this_00,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).CvsScaler;
    if (pUVar2 != (UnityEngine_UI_CanvasScaler_o *)0x0) {
      fVar1 = (pUVar2->fields).m_ScaleFactor;
      fStackX_c = UVar5.fields.y;
      fStackX_8 = UVar5.fields.x;
      UVar4.y = fVar1 * fStackX_c;
      UVar4.x = fVar1 * fStackX_8;
      return (UnityEngine_Vector2_o)UVar4;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  UVar5.fields = (UnityEngine_Vector2_Fields)(*pcVar3)();
  return (UnityEngine_Vector2_o)UVar5.fields;
}

/* ==================== ControllerCursorUI :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
