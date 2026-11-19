/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== TouchIndicator :: private void Start() { } | RVA 0x583690 | VA 0x180583690 | Ghidra 函数: TouchIndicator$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TouchIndicator__Start(TouchIndicator_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar2;
  DelegateUtl_NoArgsEvent_o *pDVar3;
  
  if (DAT_1834428ad == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Method_TouchIndicator_OnStickRadiusChanged__);
    DAT_1834428ad = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar2 = PlayerPrefsMgr_TypeInfo->static_fields->OnStickRadiusChanged;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_TouchIndicator_OnStickRadiusChanged__
             ,(MethodInfo *)0x0);
  pDVar2 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar2,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar2 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnStickRadiusChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar3 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar2->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar3 = pDVar2;
    }
    if (pDVar3 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar2,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnStickRadiusChanged = pDVar3;
    pDVar3 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar2->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar3 = pDVar2;
    }
    if (pDVar3 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar2,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnStickRadiusChanged);
  TouchIndicator__OnStickRadiusChanged(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== TouchIndicator :: private void OnDestroy() { } | RVA 0x582E30 | VA 0x180582E30 | Ghidra 函数: TouchIndicator$$OnDestroy ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TouchIndicator__OnDestroy(TouchIndicator_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  uint uVar7;
  
  if (DAT_1834428ae == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Method_TouchIndicator_OnStickRadiusChanged__);
    DAT_1834428ae = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnStickRadiusChanged;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_TouchIndicator_OnStickRadiusChanged__
             ,(MethodInfo *)0x0);
  pDVar5 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Remove
                     ((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnStickRadiusChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
    PlayerPrefsMgr_TypeInfo->static_fields->OnStickRadiusChanged = pDVar6;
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
    uVar7 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnStickRadiusChanged >> 0xc);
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

/* ==================== TouchIndicator :: public void SetStartScreenPos(Vector2 pos) { } | RVA 0x583280 | VA 0x180583280 | Ghidra 函数: TouchIndicator$$SetStartScreenPos ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TouchIndicator__SetStartScreenPos
               (TouchIndicator_o *__this,UnityEngine_Vector2_o pos,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  TouchControlsUI_o *pTVar2;
  UnityEngine_UI_CanvasScaler_o *pUVar3;
  UnityEngine_RectTransform_o *pUVar4;
  code *pcVar5;
  TouchIndicator_Fields *pTVar6;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Vector2_o UVar7;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_1834428af == '\0') {
    FUN_1802b54c0(&TouchControlsUI_TypeInfo);
    DAT_1834428af = '\x01';
  }
  pUVar1 = (__this->fields).WrapperCenter;
  pTVar2 = TouchControlsUI_TypeInfo->static_fields->I;
  if ((pTVar2 != (TouchControlsUI_o *)0x0) &&
     (pUVar3 = (pTVar2->fields).CvsScaler, pUVar3 != (UnityEngine_UI_CanvasScaler_o *)0x0)) {
    fStackX_8 = pos.fields.x;
    fStackX_c = pos.fields.y;
    if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
      UVar7.fields.y = fStackX_c / (pUVar3->fields).m_ScaleFactor;
      UVar7.fields.x = fStackX_8 / (pUVar3->fields).m_ScaleFactor;
      UnityEngine_RectTransform__set_anchoredPosition(pUVar1,UVar7,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).DirIndicator;
      if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
        __this_00 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0);
        if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(__this_00,false,(MethodInfo *)0x0);
          pUVar1 = (__this->fields).WrapperCenter;
          pUVar4 = (__this->fields).DirIndicator;
          if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
            UVar7 = UnityEngine_RectTransform__get_anchoredPosition(pUVar1,(MethodInfo *)0x0);
            if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
              UnityEngine_RectTransform__set_anchoredPosition(pUVar4,UVar7,(MethodInfo *)0x0);
              pUVar1 = (__this->fields).WrapperCenter;
              pUVar4 = (__this->fields).WrapperCur;
              if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
                UVar7 = UnityEngine_RectTransform__get_anchoredPosition(pUVar1,(MethodInfo *)0x0);
                if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
                  UnityEngine_RectTransform__set_anchoredPosition(pUVar4,UVar7,(MethodInfo *)0x0);
                  pTVar6 = &__this->fields;
                  (pTVar6->_startTouch).fields.m_FingerId = 0;
                  (pTVar6->_startTouch).fields.m_Position = (UnityEngine_Vector2_Fields)0x0;
                  (pTVar6->_startTouch).fields.m_RawPosition.fields.x = 0.0;
                  *(undefined (*) [16])&(__this->fields)._startTouch.fields.m_RawPosition.fields.y =
                       ZEXT816(0);
                  pTVar6 = &__this->fields;
                  (pTVar6->_startTouch).fields.m_TapCount = 0;
                  (pTVar6->_startTouch).fields.m_Phase = 0;
                  (pTVar6->_startTouch).fields.m_Type = 0;
                  (pTVar6->_startTouch).fields.m_Pressure = 0.0;
                  pTVar6 = &__this->fields;
                  (pTVar6->_startTouch).fields.m_maximumPossiblePressure = 0.0;
                  (pTVar6->_startTouch).fields.m_Radius = 0.0;
                  (pTVar6->_startTouch).fields.m_RadiusVariance = 0.0;
                  (pTVar6->_startTouch).fields.m_AltitudeAngle = 0.0;
                  (__this->fields)._startTouch.fields.m_AzimuthAngle = 0.0;
                  UnityEngine_Touch__set_position__ICF7
                            (&(__this->fields)._startTouch,pos,(MethodInfo *)0x0);
                  return;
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

/* ==================== TouchIndicator :: private void OnStickRadiusChanged() { } | RVA 0x582F80 | VA 0x180582F80 | Ghidra 函数: TouchIndicator$$OnStickRadiusChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TouchIndicator__OnStickRadiusChanged(TouchIndicator_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  TouchControlsUI_o *pTVar2;
  UnityEngine_UI_CanvasScaler_o *pUVar3;
  code *pcVar4;
  UnityEngine_Vector2_o value;
  int32_t iVar5;
  UnityEngine_GameObject_o *pUVar6;
  float fVar7;
  UnityEngine_Vector2_o value_00;
  float fVar8;
  UnityEngine_Vector2_o pos;
  
  if (DAT_1834428b0 == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&TouchControlsUI_TypeInfo);
    DAT_1834428b0 = '\x01';
  }
  fVar7 = GameInput__GetTouchStickRadius((__this->fields).IsRight,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).WrapperCenter;
  pTVar2 = TouchControlsUI_TypeInfo->static_fields->I;
  if ((pTVar2 == (TouchControlsUI_o *)0x0) ||
     (pUVar3 = (pTVar2->fields).CvsScaler, pUVar3 == (UnityEngine_UI_CanvasScaler_o *)0x0))
  goto LAB_1805831fc;
  if (pUVar1 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1805831fc;
  value.fields.y = (fVar7 * 3.0) / (pUVar3->fields).m_ScaleFactor;
  value.fields.x = (fVar7 * 3.0) / (pUVar3->fields).m_ScaleFactor;
  UnityEngine_RectTransform__set_sizeDelta(pUVar1,value,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).WrapperCur;
  pTVar2 = TouchControlsUI_TypeInfo->static_fields->I;
  if ((pTVar2 == (TouchControlsUI_o *)0x0) ||
     (pUVar3 = (pTVar2->fields).CvsScaler, pUVar3 == (UnityEngine_UI_CanvasScaler_o *)0x0))
  goto LAB_1805831fc;
  value_00.fields.x = (fVar7 * 1.5) / (pUVar3->fields).m_ScaleFactor;
  if (pUVar1 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1805831fc;
  value_00.fields.y = (fVar7 * 1.5) / (pUVar3->fields).m_ScaleFactor;
  UnityEngine_RectTransform__set_sizeDelta(pUVar1,value_00,(MethodInfo *)0x0);
  if ((__this->fields).IsRight == false) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (PlayerPrefsMgr_TypeInfo->static_fields->sFixLeftTouchStickPos != false) {
      iVar5 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
      fVar8 = (float)iVar5 * 0.2;
LAB_18058317f:
      iVar5 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
      fVar7 = (float)iVar5 * 0.3;
LAB_1805831c3:
      pos.fields.y = fVar7;
      pos.fields.x = fVar8;
      TouchIndicator__SetStartScreenPos(__this,pos,(MethodInfo *)0x0);
      pUVar6 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar6,true,(MethodInfo *)0x0);
        return;
      }
      goto LAB_1805831fc;
    }
  }
  else {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (PlayerPrefsMgr_TypeInfo->static_fields->sFixRightTouchStickPos != false) {
      iVar5 = SceneMgr__GetCurScene((MethodInfo *)0x0);
      if ((iVar5 == 3) && (CharBattleInst_TypeInfo->static_fields->I != (CharBattleInst_o *)0x0)) {
        iVar5 = CharBattleInst__GetAimMode
                          (CharBattleInst_TypeInfo->static_fields->I,(MethodInfo *)0x0);
        if (iVar5 == 1) {
          iVar5 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
          fVar8 = (float)iVar5 * 0.8;
          goto LAB_18058317f;
        }
      }
      iVar5 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
      fVar8 = (float)iVar5 * 0.8;
      iVar5 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
      fVar7 = (float)iVar5 * 0.2;
      goto LAB_1805831c3;
    }
  }
  pUVar6 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar6,false,(MethodInfo *)0x0);
    return;
  }
LAB_1805831fc:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== TouchIndicator :: public bool ShouldAlwaysShow() { } | RVA 0x5833D0 | VA 0x1805833D0 | Ghidra 函数: TouchIndicator$$ShouldAlwaysShow ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TouchIndicator__ShouldAlwaysShow(TouchIndicator_o *__this,MethodInfo *method)

{
  if (DAT_1834428b1 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834428b1 = '\x01';
  }
  if ((__this->fields).IsRight != false) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    return PlayerPrefsMgr_TypeInfo->static_fields->sFixRightTouchStickPos;
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  return PlayerPrefsMgr_TypeInfo->static_fields->sFixLeftTouchStickPos;
}

/* ==================== TouchIndicator :: public Touch GetStartTouch() { } | RVA 0x582E00 | VA 0x180582E00 | Ghidra 函数: TouchIndicator$$GetStartTouch ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Touch_o *
TouchIndicator__GetStartTouch
          (UnityEngine_Touch_o *__return_storage_ptr__,TouchIndicator_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int32_t iVar9;
  int32_t iVar10;
  int32_t iVar11;
  
  fVar2 = (__this->fields)._startTouch.fields.m_Position.fields.x;
  fVar3 = (__this->fields)._startTouch.fields.m_Position.fields.y;
  fVar4 = (__this->fields)._startTouch.fields.m_RawPosition.fields.x;
  fVar1 = (__this->fields)._startTouch.fields.m_AzimuthAngle;
  fVar5 = (__this->fields)._startTouch.fields.m_RawPosition.fields.y;
  fVar6 = (__this->fields)._startTouch.fields.m_PositionDelta.fields.x;
  fVar7 = (__this->fields)._startTouch.fields.m_PositionDelta.fields.y;
  fVar8 = (__this->fields)._startTouch.fields.m_TimeDelta;
  (__return_storage_ptr__->fields).m_FingerId = (__this->fields)._startTouch.fields.m_FingerId;
  (__return_storage_ptr__->fields).m_Position.fields.x = fVar2;
  (__return_storage_ptr__->fields).m_Position.fields.y = fVar3;
  (__return_storage_ptr__->fields).m_RawPosition.fields.x = fVar4;
  iVar9 = (__this->fields)._startTouch.fields.m_TapCount;
  iVar10 = (__this->fields)._startTouch.fields.m_Phase;
  iVar11 = (__this->fields)._startTouch.fields.m_Type;
  fVar2 = (__this->fields)._startTouch.fields.m_Pressure;
  (__return_storage_ptr__->fields).m_RawPosition.fields.y = fVar5;
  (__return_storage_ptr__->fields).m_PositionDelta.fields.x = fVar6;
  (__return_storage_ptr__->fields).m_PositionDelta.fields.y = fVar7;
  (__return_storage_ptr__->fields).m_TimeDelta = fVar8;
  fVar3 = (__this->fields)._startTouch.fields.m_maximumPossiblePressure;
  fVar4 = (__this->fields)._startTouch.fields.m_Radius;
  fVar5 = (__this->fields)._startTouch.fields.m_RadiusVariance;
  fVar6 = (__this->fields)._startTouch.fields.m_AltitudeAngle;
  (__return_storage_ptr__->fields).m_TapCount = iVar9;
  (__return_storage_ptr__->fields).m_Phase = iVar10;
  (__return_storage_ptr__->fields).m_Type = iVar11;
  (__return_storage_ptr__->fields).m_Pressure = fVar2;
  (__return_storage_ptr__->fields).m_maximumPossiblePressure = fVar3;
  (__return_storage_ptr__->fields).m_Radius = fVar4;
  (__return_storage_ptr__->fields).m_RadiusVariance = fVar5;
  (__return_storage_ptr__->fields).m_AltitudeAngle = fVar6;
  (__return_storage_ptr__->fields).m_AzimuthAngle = fVar1;
  return __return_storage_ptr__;
}

/* ==================== TouchIndicator :: public void StartTouch(Touch startTouch) { } | RVA 0x583460 | VA 0x180583460 | Ghidra 函数: TouchIndicator$$StartTouch ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TouchIndicator__StartTouch
               (TouchIndicator_o *__this,UnityEngine_Touch_o *startTouch,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_RectTransform_o *pUVar3;
  TouchControlsUI_o *pTVar4;
  UnityEngine_UI_CanvasScaler_o *pUVar5;
  UnityEngine_RectTransform_o *__this_00;
  code *pcVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int32_t iVar13;
  int32_t iVar14;
  int32_t iVar15;
  UnityEngine_Vector2_o UVar16;
  char cVar17;
  float fStackX_8;
  float fStackX_c;
  
  (__this->fields)._justStartedTouch = true;
  if (((__this->fields).IsAim == false) ||
     (fVar1 = (__this->fields)._curDir.fields.y, fVar2 = (__this->fields)._curDir.fields.x,
     fVar2 * fVar2 + fVar1 * fVar1 <= 0.0)) {
    if (DAT_183441c9c == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_183441c9c = '\x01';
    }
    fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields.y;
    (__this->fields)._curDir.fields.x =
         (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields.x;
    (__this->fields)._curDir.fields.y = fVar1;
    if (DAT_183441c9c == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_183441c9c = '\x01';
    }
    fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields.y;
    (__this->fields)._prevDir.fields.x =
         (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields.x;
    (__this->fields)._prevDir.fields.y = fVar1;
  }
  if (DAT_1834428b1 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834428b1 = '\x01';
  }
  if ((__this->fields).IsRight == false) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    cVar17 = PlayerPrefsMgr_TypeInfo->static_fields->sFixLeftTouchStickPos;
  }
  else {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    cVar17 = PlayerPrefsMgr_TypeInfo->static_fields->sFixRightTouchStickPos;
  }
  if (cVar17 != '\0') {
    return;
  }
  fVar2 = (startTouch->fields).m_Position.fields.x;
  fVar7 = (startTouch->fields).m_Position.fields.y;
  fVar8 = (startTouch->fields).m_RawPosition.fields.x;
  fVar1 = (startTouch->fields).m_AzimuthAngle;
  fVar9 = (startTouch->fields).m_RawPosition.fields.y;
  fVar10 = (startTouch->fields).m_PositionDelta.fields.x;
  fVar11 = (startTouch->fields).m_PositionDelta.fields.y;
  fVar12 = (startTouch->fields).m_TimeDelta;
  pUVar3 = (__this->fields).WrapperCenter;
  (__this->fields)._startTouch.fields.m_FingerId = (startTouch->fields).m_FingerId;
  (__this->fields)._startTouch.fields.m_Position.fields.x = fVar2;
  (__this->fields)._startTouch.fields.m_Position.fields.y = fVar7;
  (__this->fields)._startTouch.fields.m_RawPosition.fields.x = fVar8;
  iVar13 = (startTouch->fields).m_TapCount;
  iVar14 = (startTouch->fields).m_Phase;
  iVar15 = (startTouch->fields).m_Type;
  fVar2 = (startTouch->fields).m_Pressure;
  (__this->fields)._startTouch.fields.m_RawPosition.fields.y = fVar9;
  (__this->fields)._startTouch.fields.m_PositionDelta.fields.x = fVar10;
  (__this->fields)._startTouch.fields.m_PositionDelta.fields.y = fVar11;
  (__this->fields)._startTouch.fields.m_TimeDelta = fVar12;
  fVar7 = (startTouch->fields).m_maximumPossiblePressure;
  fVar8 = (startTouch->fields).m_Radius;
  fVar9 = (startTouch->fields).m_RadiusVariance;
  fVar10 = (startTouch->fields).m_AltitudeAngle;
  (__this->fields)._startTouch.fields.m_TapCount = iVar13;
  (__this->fields)._startTouch.fields.m_Phase = iVar14;
  (__this->fields)._startTouch.fields.m_Type = iVar15;
  (__this->fields)._startTouch.fields.m_Pressure = fVar2;
  (__this->fields)._startTouch.fields.m_maximumPossiblePressure = fVar7;
  (__this->fields)._startTouch.fields.m_Radius = fVar8;
  (__this->fields)._startTouch.fields.m_RadiusVariance = fVar9;
  (__this->fields)._startTouch.fields.m_AltitudeAngle = fVar10;
  (__this->fields)._startTouch.fields.m_AzimuthAngle = fVar1;
  UVar16 = UnityEngine_Touch__get_position__ICF3(startTouch,(MethodInfo *)0x0);
  if (DAT_1834428b4 == '\0') {
    FUN_1802b54c0(&TouchControlsUI_TypeInfo);
    DAT_1834428b4 = '\x01';
  }
  pTVar4 = TouchControlsUI_TypeInfo->static_fields->I;
  if ((pTVar4 != (TouchControlsUI_o *)0x0) &&
     (pUVar5 = (pTVar4->fields).CvsScaler, pUVar5 != (UnityEngine_UI_CanvasScaler_o *)0x0)) {
    fStackX_8 = UVar16.fields.x;
    fStackX_c = UVar16.fields.y;
    if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
      UVar16.fields.y = fStackX_c / (pUVar5->fields).m_ScaleFactor;
      UVar16.fields.x = fStackX_8 / (pUVar5->fields).m_ScaleFactor;
      UnityEngine_RectTransform__set_anchoredPosition(pUVar3,UVar16,(MethodInfo *)0x0);
      pUVar3 = (__this->fields).WrapperCenter;
      __this_00 = (__this->fields).DirIndicator;
      if ((pUVar3 != (UnityEngine_RectTransform_o *)0x0) &&
         (UVar16 = UnityEngine_RectTransform__get_anchoredPosition(pUVar3,(MethodInfo *)0x0),
         __this_00 != (UnityEngine_RectTransform_o *)0x0)) {
        UnityEngine_RectTransform__set_anchoredPosition(__this_00,UVar16,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== TouchIndicator :: public bool AllowHorizontalAimControls() { } | RVA 0x582C80 | VA 0x180582C80 | Ghidra 函数: TouchIndicator$$AllowHorizontalAimControls ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TouchIndicator__AllowHorizontalAimControls(TouchIndicator_o *__this,MethodInfo *method)

{
  CharBattleInst_o *pCVar1;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  int32_t iVar5;
  
  if (DAT_1834428b2 == '\0') {
    FUN_1802b54c0();
    DAT_1834428b2 = '\x01';
  }
  iVar5 = SceneMgr__GetCurScene((MethodInfo *)0x0);
  if (iVar5 == 2) {
    return true;
  }
  pCVar1 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar1 != (CharBattleInst_o *)0x0) {
    iVar5 = CharBattleInst__GetAimMode(pCVar1,(MethodInfo *)0x0);
    pCVar1 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar1 != (CharBattleInst_o *)0x0) {
      bVar3 = CharBattleInst__UsesFreeCursor(pCVar1,(MethodInfo *)0x0);
      if (bVar3) {
        return false;
      }
      if (iVar5 == 0) {
        return true;
      }
      return iVar5 == 1;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar4 = (*pcVar2)();
  return (bool)uVar4;
}

/* ==================== TouchIndicator :: public void UpdateTouch(Touch curTouch) { } | RVA 0x5837E0 | VA 0x1805837E0 | Ghidra 函数: TouchIndicator$$UpdateTouch ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TouchIndicator__UpdateTouch
               (TouchIndicator_o *__this,UnityEngine_Touch_o *curTouch,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  UnityEngine_RectTransform_o *pUVar2;
  CharBattleInst_o *pCVar3;
  TouchControlsUI_o *pTVar4;
  UnityEngine_UI_CanvasScaler_o *pUVar5;
  BallMgr_o *pBVar6;
  code *pcVar7;
  UnityEngine_Vector2_o to;
  UnityEngine_Vector2_o to_00;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  UnityEngine_Vector2_o value_01;
  bool bVar8;
  int32_t iVar9;
  UnityEngine_GameObject_o *pUVar10;
  UnityEngine_Vector2_o UVar11;
  MethodInfo *pMVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  UnityEngine_Vector2_Fields UStackX_20;
  UnityEngine_Vector2_Fields UStack_98;
  float fStack_90;
  
  if (DAT_1834428b3 == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&TouchControlsUI_TypeInfo);
    DAT_1834428b3 = '\x01';
  }
  iVar9 = UnityEngine_Touch__get_phase(curTouch,(MethodInfo *)0x0);
  if (iVar9 == 3) {
    bVar8 = TouchIndicator__ShouldAlwaysShow(__this,(MethodInfo *)0x0);
    if (bVar8) {
      pUVar1 = (__this->fields).DirIndicator;
      if ((pUVar1 != (UnityEngine_RectTransform_o *)0x0) &&
         (pUVar10 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0),
         pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar10,false,(MethodInfo *)0x0);
        pUVar1 = (__this->fields).WrapperCenter;
        pUVar2 = (__this->fields).WrapperCur;
        if ((pUVar1 != (UnityEngine_RectTransform_o *)0x0) &&
           (UVar11 = UnityEngine_RectTransform__get_anchoredPosition(pUVar1,(MethodInfo *)0x0),
           pUVar2 != (UnityEngine_RectTransform_o *)0x0)) {
          UnityEngine_RectTransform__set_anchoredPosition(pUVar2,UVar11,(MethodInfo *)0x0);
          return;
        }
      }
    }
    else {
      PetId___ctor__ICF64((PetId_o)((int)__this + 0x3c),-9999,(MethodInfo *)0x0);
      pUVar10 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar10,false,(MethodInfo *)0x0);
        return;
      }
    }
    goto LAB_180584093;
  }
  pUVar10 = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar10 == (UnityEngine_GameObject_o *)0x0) goto LAB_180584093;
  UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
  (__this->fields)._prevDir.fields.x = (__this->fields)._curDir.fields.x;
  (__this->fields)._prevDir.fields.y = (__this->fields)._curDir.fields.y;
  UVar11 = UnityEngine_Touch__get_position__ICF3(curTouch,(MethodInfo *)0x0);
  UStackX_20 = (UnityEngine_Vector2_Fields)
               TouchIndicator__ScreenPosToCvsPos(__this,UVar11,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).WrapperCenter;
  if (pUVar1 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180584093;
  UStack_98 = (UnityEngine_Vector2_Fields)
              UnityEngine_RectTransform__get_anchoredPosition(pUVar1,(MethodInfo *)0x0);
  pMVar12 = (MethodInfo *)0x0;
  (__this->fields)._curOffset.fields.x = UStackX_20.x - UStack_98.x;
  (__this->fields)._curOffset.fields.y = UStackX_20.y - UStack_98.y;
  fVar13 = (float)FUN_1803a7a80();
  if (fVar13 <= 0.0) {
    if ((__this->fields).IsAim == false) {
      UStackX_20 = (UnityEngine_Vector2_Fields)
                   UnityEngine_BoxCollider2D__get_center__ICF2
                             ((UnityEngine_BoxCollider2D_o *)0x0,pMVar12);
      (__this->fields)._curDir.fields.x = UStackX_20.x;
      (__this->fields)._curDir.fields.y = UStackX_20.y;
    }
    pUVar1 = (__this->fields).WrapperCenter;
    pUVar2 = (__this->fields).WrapperCur;
    if ((pUVar1 == (UnityEngine_RectTransform_o *)0x0) ||
       (UVar11 = UnityEngine_RectTransform__get_anchoredPosition(pUVar1,(MethodInfo *)0x0),
       pUVar2 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180584093;
    UnityEngine_RectTransform__set_anchoredPosition(pUVar2,UVar11,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).DirIndicator;
    if ((pUVar1 == (UnityEngine_RectTransform_o *)0x0) ||
       (pUVar10 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0),
       pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180584093;
    UnityEngine_GameObject__SetActive(pUVar10,false,(MethodInfo *)0x0);
    goto LAB_180583f92;
  }
  pUVar1 = (__this->fields).DirIndicator;
  if ((pUVar1 == (UnityEngine_RectTransform_o *)0x0) ||
     (pUVar10 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0),
     pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180584093;
  UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
  fVar19 = (__this->fields)._curOffset.fields.x / fVar13;
  fVar13 = (__this->fields)._curOffset.fields.y / fVar13;
  if ((__this->fields).IsAim == false) {
LAB_180583d38:
    UStackX_20 = (UnityEngine_Vector2_Fields)
                 UnityEngine_Touch__get_position__ICF3(curTouch,(MethodInfo *)0x0);
    UStack_98 = (UnityEngine_Vector2_Fields)
                UnityEngine_Touch__get_position__ICF3
                          (&(__this->fields)._startTouch,(MethodInfo *)0x0);
    fVar14 = UStackX_20.x - UStack_98.x;
    fVar15 = UStackX_20.y - UStack_98.y;
    UStackX_20.y = fVar15;
    UStackX_20.x = fVar14;
    fVar17 = (float)FUN_1803a7a80(&UStackX_20);
    pMVar12 = (MethodInfo *)0x0;
    fVar16 = GameInput__GetTouchStickRadius((__this->fields).IsRight,(MethodInfo *)0x0);
    if (fVar16 < fVar17) {
      fVar14 = fVar14 / fVar17;
      fVar15 = fVar15 / fVar17;
    }
    else {
      fVar16 = GameInput__GetTouchDeadzoneRadius((MethodInfo *)0x0);
      if (fVar17 < fVar16) {
        UStackX_20 = (UnityEngine_Vector2_Fields)
                     UnityEngine_BoxCollider2D__get_center__ICF2
                               ((UnityEngine_BoxCollider2D_o *)0x0,pMVar12);
        fVar14 = UStackX_20.x;
        fVar15 = UStackX_20.y;
      }
      else {
        fVar17 = GameInput__GetTouchStickRadius((__this->fields).IsRight,(MethodInfo *)0x0);
        fVar14 = fVar14 / fVar17;
        fVar15 = fVar15 / fVar17;
      }
    }
    fVar17 = GameInput__GetTouchStickRadius((__this->fields).IsRight,(MethodInfo *)0x0);
    pTVar4 = TouchControlsUI_TypeInfo->static_fields->I;
    if ((pTVar4 == (TouchControlsUI_o *)0x0) ||
       (pUVar5 = (pTVar4->fields).CvsScaler, pUVar5 == (UnityEngine_UI_CanvasScaler_o *)0x0))
    goto LAB_180584093;
    fVar16 = (fVar14 * fVar17) / (pUVar5->fields).m_ScaleFactor;
    fVar18 = (fVar15 * fVar17) / (pUVar5->fields).m_ScaleFactor;
    pUVar1 = (__this->fields).DirIndicator;
    UStackX_20.y = fVar18;
    UStackX_20.x = fVar16;
    fVar17 = (float)FUN_1803a7a80(&UStackX_20,0);
    if (pUVar1 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180584093;
    UVar11.fields.y = fVar17;
    UVar11.fields.x = 10.0;
    UnityEngine_RectTransform__set_sizeDelta(pUVar1,UVar11,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).WrapperCenter;
    pUVar2 = (__this->fields).WrapperCur;
    if (pUVar1 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180584093;
    UStackX_20 = (UnityEngine_Vector2_Fields)
                 UnityEngine_RectTransform__get_anchoredPosition(pUVar1,(MethodInfo *)0x0);
    if (pUVar2 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180584093;
    value_01.fields.y = fVar18 + UStackX_20.y;
    value_01.fields.x = fVar16 + UStackX_20.x;
    UnityEngine_RectTransform__set_anchoredPosition(pUVar2,value_01,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).DirIndicator;
    if (DAT_183441c9c == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_183441c9c = '\x01';
    }
    to_00.fields.y = fVar13;
    to_00.fields.x = fVar19;
    fStack_90 = UnityEngine_Vector2__SignedAngle
                          ((UnityEngine_Vector2_o)
                           (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields,to_00,
                           (MethodInfo *)0x0);
    if (pUVar1 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180584093;
    UStack_98.x = 0.0;
    UStack_98.y = 0.0;
    UnityEngine_Transform__set_localEulerAngles
              ((UnityEngine_Transform_o *)pUVar1,(UnityEngine_Vector3_o *)&UStack_98,
               (MethodInfo *)0x0);
    if (((__this->fields).IsAim == false) || (0.0 < fVar15 * fVar15 + fVar14 * fVar14)) {
      (__this->fields)._curDir.fields.x = fVar14;
      (__this->fields)._curDir.fields.y = fVar15;
    }
    goto LAB_180583f92;
  }
  if (DAT_1834428b2 == '\0') {
    FUN_1802b54c0();
    DAT_1834428b2 = '\x01';
  }
  iVar9 = SceneMgr__GetCurScene((MethodInfo *)0x0);
  if (iVar9 != 2) {
    pCVar3 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar3 == (CharBattleInst_o *)0x0) goto LAB_180584093;
    iVar9 = CharBattleInst__GetAimMode(pCVar3,(MethodInfo *)0x0);
    pCVar3 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar3 == (CharBattleInst_o *)0x0) goto LAB_180584093;
    bVar8 = CharBattleInst__UsesFreeCursor(pCVar3,(MethodInfo *)0x0);
    if ((bVar8) || ((iVar9 != 0 && (iVar9 != 1)))) goto LAB_180583d38;
  }
  fVar14 = GameInput__GetTouchStickRadius((__this->fields).IsRight,(MethodInfo *)0x0);
  pTVar4 = TouchControlsUI_TypeInfo->static_fields->I;
  if ((pTVar4 == (TouchControlsUI_o *)0x0) ||
     (pUVar5 = (pTVar4->fields).CvsScaler, pUVar5 == (UnityEngine_UI_CanvasScaler_o *)0x0))
  goto LAB_180584093;
  fVar14 = fVar14 / (pUVar5->fields).m_ScaleFactor;
  fVar15 = (__this->fields)._curOffset.fields.x / (fVar14 * 1.8);
  if (fVar15 < -1.0) {
    fVar15 = -1.0;
  }
  else if (1.0 < fVar15) {
    fVar15 = 1.0;
  }
  fVar15 = (fVar15 + 1.0) * 0.5;
  iVar9 = SceneMgr__GetCurScene((MethodInfo *)0x0);
  if (iVar9 == 3) {
    pBVar6 = BallMgr_TypeInfo->static_fields->I;
    if (pBVar6 == (BallMgr_o *)0x0) goto LAB_180584093;
    fVar17 = BallMgr__GetMinTheta(pBVar6,(MethodInfo *)0x0);
    pBVar6 = BallMgr_TypeInfo->static_fields->I;
    if (pBVar6 == (BallMgr_o *)0x0) goto LAB_180584093;
    fVar16 = BallMgr__GetMaxTheta(pBVar6,(MethodInfo *)0x0);
  }
  else {
    fVar17 = 0.3490658;
    fVar16 = 2.792527;
  }
  iVar9 = SceneMgr__GetCurScene((MethodInfo *)0x0);
  if (((iVar9 == 3) && (CharBattleInst_TypeInfo->static_fields->I != (CharBattleInst_o *)0x0)) &&
     (iVar9 = CharBattleInst__GetAimMode
                        (CharBattleInst_TypeInfo->static_fields->I,(MethodInfo *)0x0), iVar9 == 1))
  {
    if (fVar15 < 0.0) {
      fVar15 = 0.0;
    }
    else if (1.0 < fVar15) {
      fVar17 = (fVar16 - fVar17) * 1.0 + fVar17;
      goto LAB_180583c15;
    }
    fVar17 = (fVar16 - fVar17) * fVar15 + fVar17;
  }
  else {
    if (fVar15 < 0.0) {
      fVar15 = 0.0;
    }
    else if (1.0 < fVar15) {
      fVar15 = 1.0;
    }
    fVar17 = (fVar17 - fVar16) * fVar15 + fVar16;
  }
LAB_180583c15:
  fVar15 = (float)FUN_18034bd60(fVar17);
  fVar17 = (float)FUN_18034ca70(fVar17);
  pUVar1 = (__this->fields).DirIndicator;
  UStackX_20.y = fVar17 * fVar14;
  UStackX_20.x = fVar15 * fVar14;
  fVar16 = (float)FUN_1803a7a80(&UStackX_20,0);
  if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
    value.fields.y = fVar16;
    value.fields.x = 10.0;
    UnityEngine_RectTransform__set_sizeDelta(pUVar1,value,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).WrapperCenter;
    pUVar2 = (__this->fields).WrapperCur;
    if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
      UStackX_20 = (UnityEngine_Vector2_Fields)
                   UnityEngine_RectTransform__get_anchoredPosition(pUVar1,(MethodInfo *)0x0);
      if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
        value_00.fields.y = fVar17 * fVar14 + UStackX_20.y;
        value_00.fields.x = fVar15 * fVar14 + UStackX_20.x;
        UnityEngine_RectTransform__set_anchoredPosition(pUVar2,value_00,(MethodInfo *)0x0);
        pUVar1 = (__this->fields).DirIndicator;
        UVar11.fields = (UnityEngine_Vector2_Fields)FUN_180392b30(0);
        to.fields.y = fVar13;
        to.fields.x = fVar19;
        fStack_90 = UnityEngine_Vector2__SignedAngle(UVar11,to,(MethodInfo *)0x0);
        if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
          UStack_98.x = 0.0;
          UStack_98.y = 0.0;
          UnityEngine_Transform__set_localEulerAngles
                    ((UnityEngine_Transform_o *)pUVar1,(UnityEngine_Vector3_o *)&UStack_98,
                     (MethodInfo *)0x0);
          (__this->fields)._curDir.fields.x = fVar15;
          (__this->fields)._curDir.fields.y = fVar17;
LAB_180583f92:
          if ((__this->fields)._justStartedTouch != false) {
            (__this->fields)._prevDir.fields.x = (__this->fields)._curDir.fields.x;
            (__this->fields)._prevDir.fields.y = (__this->fields)._curDir.fields.y;
            (__this->fields)._justStartedTouch = false;
          }
          return;
        }
      }
    }
  }
LAB_180584093:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== TouchIndicator :: public void EndTouch() { } | RVA 0x582D30 | VA 0x180582D30 | Ghidra 函数: TouchIndicator$$EndTouch ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TouchIndicator__EndTouch(TouchIndicator_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  UnityEngine_RectTransform_o *__this_00;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Vector2_o value;
  
  bVar3 = TouchIndicator__ShouldAlwaysShow(__this,(MethodInfo *)0x0);
  if (bVar3) {
    pUVar1 = (__this->fields).DirIndicator;
    if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
      pUVar4 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0);
      if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
        pUVar1 = (__this->fields).WrapperCenter;
        __this_00 = (__this->fields).WrapperCur;
        if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
          value = UnityEngine_RectTransform__get_anchoredPosition(pUVar1,(MethodInfo *)0x0);
          if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
            UnityEngine_RectTransform__set_anchoredPosition(__this_00,value,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  else {
    PetId___ctor__ICF64((PetId_o)((int)__this + 0x3c),-9999,(MethodInfo *)0x0);
    pUVar4 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== TouchIndicator :: public Vector2 ScreenPosToCvsPos(Vector2 screenPos) { } | RVA 0x583210 | VA 0x180583210 | Ghidra 函数: TouchIndicator$$ScreenPosToCvsPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
TouchIndicator__ScreenPosToCvsPos
          (TouchIndicator_o *__this,UnityEngine_Vector2_o screenPos,MethodInfo *method)

{
  TouchControlsUI_o *pTVar1;
  UnityEngine_UI_CanvasScaler_o *pUVar2;
  code *pcVar3;
  UnityEngine_Vector2_Fields UVar4;
  UnityEngine_Vector2_o UVar5;
  float fStackX_20;
  float fStackX_24;
  
  if (DAT_1834428b4 == '\0') {
    FUN_1802b54c0(&TouchControlsUI_TypeInfo);
    DAT_1834428b4 = '\x01';
  }
  pTVar1 = TouchControlsUI_TypeInfo->static_fields->I;
  if ((pTVar1 != (TouchControlsUI_o *)0x0) &&
     (pUVar2 = (pTVar1->fields).CvsScaler, pUVar2 != (UnityEngine_UI_CanvasScaler_o *)0x0)) {
    fStackX_20 = screenPos.fields.x;
    fStackX_24 = screenPos.fields.y;
    UVar4.y = fStackX_24 / (pUVar2->fields).m_ScaleFactor;
    UVar4.x = fStackX_20 / (pUVar2->fields).m_ScaleFactor;
    return (UnityEngine_Vector2_o)UVar4;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  UVar5.fields = (UnityEngine_Vector2_Fields)(*pcVar3)();
  return (UnityEngine_Vector2_o)UVar5.fields;
}

/* ==================== TouchIndicator :: public Vector2 GetDir() { } | RVA 0x476B90 | VA 0x180476B90 | Ghidra 函数: TouchIndicator$$GetDir__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o TouchIndicator__GetDir__ICF2(TouchIndicator_o *__this,MethodInfo *method)

{
  return (UnityEngine_Vector2_o)(__this->fields)._curDir.fields;
}

/* ==================== TouchIndicator :: public Vector2 GetOffset() { } | RVA 0x582DE0 | VA 0x180582DE0 | Ghidra 函数: TouchIndicator$$GetOffset__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o TouchIndicator__GetOffset__ICF2(TouchIndicator_o *__this,MethodInfo *method)

{
  return (UnityEngine_Vector2_o)(__this->fields)._curOffset.fields;
}

/* ==================== TouchIndicator :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
