/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== HoverPopup :: protected virtual void Awake() { } | RVA 0x52E6A0 | VA 0x18052E6A0 | Ghidra 函数: HoverPopup$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HoverPopup__Awake(HoverPopup_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *__this_00;
  code *pcVar1;
  UnityEngine_GameObject_o *__this_01;
  
  __this_00 = (__this->fields).StatXfm;
  if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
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

/* ==================== HoverPopup :: public void SetUpWorldRects(RectTransform hoverPanel, Vector3 extraWorldOffset) { } | RVA 0x52F7A0 | VA 0x18052F7A0 | Ghidra 函数: HoverPopup$$SetUpWorldRects ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HoverPopup__SetUpWorldRects
               (HoverPopup_o *__this,UnityEngine_RectTransform_o *hoverPanel,
               UnityEngine_Vector3_o *extraWorldOffset,MethodInfo *method)

{
  undefined8 uVar1;
  CamMgr_o *pCVar2;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Camera_o *__this_01;
  UnityEngine_UI_CanvasScaler_o *pUVar3;
  code *pcVar4;
  int32_t iVar5;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector2_Fields *pUVar6;
  UnityEngine_Vector2_o UVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector2_Fields aUStack_98 [2];
  UnityEngine_Vector2_Fields UStack_88;
  float fStack_80;
  
  if (DAT_1834426b5 == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    DAT_1834426b5 = '\x01';
  }
  pCVar2 = CamMgr_TypeInfo->static_fields->I;
  if (pCVar2 != (CamMgr_o *)0x0) {
    __this_00 = (__this->fields).InstigatorObj;
    __this_01 = (pCVar2->fields).Cam;
    if ((__this_00 != (UnityEngine_GameObject_o *)0x0) &&
       (__this_02 = UnityEngine_GameObject__get_transform(__this_00,(MethodInfo *)0x0),
       __this_02 != (UnityEngine_Transform_o *)0x0)) {
      uVar1._0_4_ = (extraWorldOffset->fields).x;
      uVar1._4_4_ = (extraWorldOffset->fields).y;
      pUVar6 = (UnityEngine_Vector2_Fields *)
               UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)&UStack_88,__this_02,(MethodInfo *)0x0);
      aUStack_98[0] = *pUVar6;
      if (__this_01 != (UnityEngine_Camera_o *)0x0) {
        UStack_88.y = (float)((ulonglong)uVar1 >> 0x20) + aUStack_98[0].y;
        UStack_88.x = (float)uVar1 + aUStack_98[0].x;
        fStack_80 = (extraWorldOffset->fields).z + pUVar6[1].x;
        pUVar6 = (UnityEngine_Vector2_Fields *)
                 UnityEngine_Camera__WorldToScreenPoint
                           ((UnityEngine_Vector3_o *)aUStack_98,__this_01,
                            (UnityEngine_Vector3_o *)&UStack_88,(MethodInfo *)0x0);
        UStack_88 = *pUVar6;
        pUVar3 = (__this->fields).CvsScaler;
        if (pUVar3 != (UnityEngine_UI_CanvasScaler_o *)0x0) {
          fVar9 = UStack_88.x / (pUVar3->fields).m_ScaleFactor;
          fVar8 = UStack_88.y / (pUVar3->fields).m_ScaleFactor;
          if (hoverPanel != (UnityEngine_RectTransform_o *)0x0) {
            UVar7 = UnityEngine_RectTransform__get_sizeDelta(hoverPanel,(MethodInfo *)0x0);
            UStack_88 = (UnityEngine_Vector2_Fields)
                        UnityEngine_RectTransform__get_pivot(hoverPanel,(MethodInfo *)0x0);
            aUStack_98[0] =
                 (UnityEngine_Vector2_Fields)
                 UnityEngine_RectTransform__get_pivot(hoverPanel,(MethodInfo *)0x0);
            if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            aUStack_98[0] =
                 (UnityEngine_Vector2_Fields)
                 Mathk__Scale(UVar7,1.0 - UStack_88.x,1.0 - aUStack_98[0].y,(MethodInfo *)0x0);
            fVar9 = fVar9 + aUStack_98[0].x;
            fVar8 = fVar8 + aUStack_98[0].y;
            UVar7 = UnityEngine_RectTransform__get_sizeDelta(hoverPanel,(MethodInfo *)0x0);
            aUStack_98[0] =
                 (UnityEngine_Vector2_Fields)
                 UnityEngine_RectTransform__get_pivot(hoverPanel,(MethodInfo *)0x0);
            UStack_88 = (UnityEngine_Vector2_Fields)
                        UnityEngine_RectTransform__get_pivot(hoverPanel,(MethodInfo *)0x0);
            aUStack_98[0] =
                 (UnityEngine_Vector2_Fields)
                 Mathk__Scale(UVar7,aUStack_98[0].x,UStack_88.y,(MethodInfo *)0x0);
            iVar5 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
            pUVar3 = (__this->fields).CvsScaler;
            if ((pUVar3 != (UnityEngine_UI_CanvasScaler_o *)0x0) &&
               ((fVar9 < (float)iVar5 / (pUVar3->fields).m_ScaleFactor ||
                (UnityEngine_Screen__get_width((MethodInfo *)0x0),
                (__this->fields).CvsScaler != (UnityEngine_UI_CanvasScaler_o *)0x0)))) {
              iVar5 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
              pUVar3 = (__this->fields).CvsScaler;
              if ((pUVar3 != (UnityEngine_UI_CanvasScaler_o *)0x0) &&
                 ((fVar8 < (float)iVar5 / (pUVar3->fields).m_ScaleFactor ||
                  (UnityEngine_Screen__get_height((MethodInfo *)0x0),
                  (__this->fields).CvsScaler != (UnityEngine_UI_CanvasScaler_o *)0x0)))) {
                fVar8 = (float)FUN_180003610();
                fVar9 = (float)FUN_180003610();
                UVar7.fields.y = fVar9;
                UVar7.fields.x = fVar8;
                UnityEngine_RectTransform__set_anchoredPosition(hoverPanel,UVar7,(MethodInfo *)0x0);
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

/* ==================== HoverPopup :: public void SetUpUIRects(RectTransform hoverPanel, Vector2 pivot, Vector2 pos, Vector2 margin) { } | RVA 0x52F490 | VA 0x18052F490 | Ghidra 函数: HoverPopup$$SetUpUIRects ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HoverPopup__SetUpUIRects
               (HoverPopup_o *__this,UnityEngine_RectTransform_o *hoverPanel,
               UnityEngine_Vector2_o pivot,UnityEngine_Vector2_o pos,UnityEngine_Vector2_o margin,
               MethodInfo *method)

{
  UnityEngine_RectTransform_o *transform;
  CamMgr_o *pCVar1;
  UnityEngine_Camera_o *cam;
  UnityEngine_UI_CanvasScaler_o *pUVar2;
  code *pcVar3;
  int32_t iVar4;
  UnityEngine_Rect_o *pUVar5;
  UnityEngine_Vector2_o UVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fStackX_8;
  float fStackX_c;
  float fStack_78;
  float fStack_74;
  UnityEngine_Vector2_Fields aUStack_70 [11];
  
  if (DAT_1834426b6 == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_1834426b6 = '\x01';
  }
  transform = (__this->fields).InstigatorXfm;
  pCVar1 = CamMgr_TypeInfo->static_fields->I;
  if (pCVar1 != (CamMgr_o *)0x0) {
    cam = (pCVar1->fields).Cam;
    if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar5 = UIUtl__RectTransformToScreenSpace
                       ((UnityEngine_Rect_o *)aUStack_70,transform,cam,false,(MethodInfo *)0x0);
    fVar8 = (pUVar5->fields).m_Width;
    fVar9 = (pUVar5->fields).m_Height;
    pUVar2 = (__this->fields).CvsScaler;
    if (pUVar2 != (UnityEngine_UI_CanvasScaler_o *)0x0) {
      fVar7 = (pUVar2->fields).m_ScaleFactor;
      fStack_78 = pos.fields.x;
      fVar10 = (fVar8 / fVar7) * fStack_78 + margin.fields.x +
               (fVar8 * 0.5 + (pUVar5->fields).m_XMin) / fVar7;
      fStack_74 = pos.fields.y;
      fVar8 = (fVar9 / fVar7) * fStack_74 + margin.fields.y +
              (fVar9 * 0.5 + (pUVar5->fields).m_YMin) / fVar7;
      if (hoverPanel != (UnityEngine_RectTransform_o *)0x0) {
        UnityEngine_RectTransform__set_pivot(hoverPanel,pivot,(MethodInfo *)0x0);
        aUStack_70[0] =
             (UnityEngine_Vector2_Fields)
             UnityEngine_RectTransform__get_sizeDelta(hoverPanel,(MethodInfo *)0x0);
        UVar6 = UnityEngine_RectTransform__get_pivot(hoverPanel,(MethodInfo *)0x0);
        fStackX_8 = UVar6.fields.x;
        fVar9 = (1.0 - fStackX_8) * aUStack_70[0].x + fVar10;
        iVar4 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
        pUVar2 = (__this->fields).CvsScaler;
        if (pUVar2 != (UnityEngine_UI_CanvasScaler_o *)0x0) {
          fVar7 = (float)iVar4 / (pUVar2->fields).m_ScaleFactor;
          if (fVar7 < fVar9) {
            fVar10 = fVar10 - (fVar9 - fVar7);
          }
          aUStack_70[0] =
               (UnityEngine_Vector2_Fields)
               UnityEngine_RectTransform__get_sizeDelta(hoverPanel,(MethodInfo *)0x0);
          UVar6 = UnityEngine_RectTransform__get_pivot(hoverPanel,(MethodInfo *)0x0);
          fStackX_c = UVar6.fields.y;
          fVar9 = fVar8 - fStackX_c * aUStack_70[0].y;
          if (fVar9 < 0.0) {
            fVar8 = (float)((uint)fVar9 ^ 0x80000000) + fVar8;
          }
          aUStack_70[0] =
               (UnityEngine_Vector2_Fields)
               UnityEngine_RectTransform__get_sizeDelta(hoverPanel,(MethodInfo *)0x0);
          UVar6 = UnityEngine_RectTransform__get_pivot(hoverPanel,(MethodInfo *)0x0);
          fStackX_c = UVar6.fields.y;
          fVar9 = (1.0 - fStackX_c) * aUStack_70[0].y + fVar8;
          iVar4 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
          pUVar2 = (__this->fields).CvsScaler;
          if (pUVar2 != (UnityEngine_UI_CanvasScaler_o *)0x0) {
            fVar7 = (float)iVar4 / (pUVar2->fields).m_ScaleFactor;
            if (fVar7 < fVar9) {
              fVar8 = fVar8 - (fVar9 - fVar7);
            }
            UVar6.fields.y = fVar8;
            UVar6.fields.x = fVar10;
            UnityEngine_RectTransform__set_anchoredPosition(hoverPanel,UVar6,(MethodInfo *)0x0);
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

/* ==================== HoverPopup :: public virtual void SetUpUIRects(RectTransform hoverPanel) { } | RVA 0x52F750 | VA 0x18052F750 | Ghidra 函数: HoverPopup$$SetUpUIRects ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HoverPopup__SetUpUIRects
               (HoverPopup_o *__this,UnityEngine_RectTransform_o *hoverPanel,MethodInfo *method)

{
  HoverPopup__SetUpUIRects
            (__this,hoverPanel,(UnityEngine_Vector2_o)0x3f80000000000000,
             (UnityEngine_Vector2_o)0x3f000000,(UnityEngine_Vector2_o)0x41200000,(MethodInfo *)0x0);
  return;
}

/* ==================== HoverPopup :: public void HoverStat(TextMeshProUGUI txt, StatType st) { } | RVA 0x52EFF0 | VA 0x18052EFF0 | Ghidra 函数: HoverPopup$$HoverStat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HoverPopup__HoverStat
               (HoverPopup_o *__this,TMPro_TextMeshProUGUI_o *txt,int32_t st,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *x;
  I2_Loc_LocalizationParamsManager_o *pIVar1;
  IconMgr_o *__this_00;
  UpgradeMgr_o *pUVar2;
  I2_Loc_Localize_o *pIVar3;
  TextSizeRectFitter_o *__this_01;
  SlidingPanel_o *__this_02;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  MEC_CoroutineHandle_o MVar7;
  UnityEngine_GameObject_o *pUVar8;
  System_String_o *pSVar9;
  System_String_o *ParamValue;
  UnityEngine_RectTransform_o *pUVar10;
  Il2CppObject *msg;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  int32_t pt;
  int aiStackX_8 [2];
  
  if (DAT_1834426b7 == '\0') {
    FUN_1802b54c0(&IconMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9580);
    FUN_1802b54c0(&StringLiteral_450);
    FUN_1802b54c0(&StringLiteral_9573);
    FUN_1802b54c0(&StringLiteral_443);
    FUN_1802b54c0(&StringLiteral_9566);
    FUN_1802b54c0(&StringLiteral_9552);
    DAT_1834426b7 = '\x01';
  }
  x = (__this->fields)._statTxt;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)txt,(MethodInfo *)0x0);
  if (bVar5) {
    (__this->fields)._statTxt = txt;
    thunk_FUN_180331db0(&(__this->fields)._statTxt);
    MVar7.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
    (__this->fields)._tgtStat = st;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar7,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)txt,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar5) {
      __this_02 = (__this->fields).PanelStat;
      if (__this_02 == (SlidingPanel_o *)0x0) goto LAB_18052f484;
      coroutine = SlidingPanel___AnimateExit(__this_02,0,0.1,0.02,(MethodInfo *)0x0);
      pUVar8 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      msg = (Il2CppObject *)MECExtensionMethods__CancelWith(coroutine,pUVar8,(MethodInfo *)0x0);
    }
    else {
      pUVar8 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar8 == (UnityEngine_GameObject_o *)0x0) {
LAB_18052f484:
        FUN_1802b5710();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      UnityEngine_GameObject__SetActive(pUVar8,true,(MethodInfo *)0x0);
      pIVar1 = (__this->fields).ParamsStat;
      __this_00 = IconMgr_TypeInfo->static_fields->I;
      if ((__this_00 == (IconMgr_o *)0x0) ||
         (pSVar9 = IconMgr__GetStatIconTag(__this_00,st,(MethodInfo *)0x0),
         pIVar1 == (I2_Loc_LocalizationParamsManager_o *)0x0)) goto LAB_18052f484;
      pt = 0;
      I2_Loc_LocalizationParamsManager__SetParameterValue
                (pIVar1,StringLiteral_450,pSVar9,true,(MethodInfo *)0x0);
      pIVar1 = (__this->fields).ParamsStat;
      pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
      if ((pUVar2 == (UpgradeMgr_o *)0x0) ||
         (pSVar9 = UpgradeMgr__GetStatLabelSlug(pUVar2,st,(MethodInfo *)0x0),
         pIVar1 == (I2_Loc_LocalizationParamsManager_o *)0x0)) goto LAB_18052f484;
      I2_Loc_LocalizationParamsManager__SetParameterValue
                (pIVar1,StringLiteral_443,pSVar9,true,(MethodInfo *)0x0);
      pIVar3 = (__this->fields).LocStat;
      if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_18052f484;
      I2_Loc_Localize__SetTerm__ICF2(pIVar3,StringLiteral_9566,(MethodInfo *)0x0);
      aiStackX_8[0] = 0;
      do {
        if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar5 = StatUtl__IsHidden(pt,(MethodInfo *)0x0);
        if (!bVar5) {
          if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          iVar6 = StatUtl__GetScalingStat(pt,(MethodInfo *)0x0);
          if (iVar6 == st) {
            aiStackX_8[0] = aiStackX_8[0] + 1;
            pIVar1 = (__this->fields).ParamsStat;
            pSVar9 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
            pSVar9 = System_String__Concat(StringLiteral_9552,pSVar9,(MethodInfo *)0x0);
            pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
            if ((pUVar2 == (UpgradeMgr_o *)0x0) ||
               (ParamValue = UpgradeMgr__GetStatPropLabelSlug(pUVar2,pt,(MethodInfo *)0x0),
               pIVar1 == (I2_Loc_LocalizationParamsManager_o *)0x0)) goto LAB_18052f484;
            I2_Loc_LocalizationParamsManager__SetParameterValue
                      (pIVar1,pSVar9,ParamValue,true,(MethodInfo *)0x0);
          }
        }
        pt = pt + 1;
      } while (pt < 0xf);
      pIVar3 = (__this->fields).LocStat;
      if (aiStackX_8[0] == 1) {
        pSVar9 = StringLiteral_9566;
        if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_18052f484;
      }
      else {
        if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_18052f484;
        pSVar9 = StringLiteral_9573;
        if (aiStackX_8[0] != 2) {
          pSVar9 = StringLiteral_9580;
        }
      }
      I2_Loc_Localize__SetTerm__ICF2(pIVar3,pSVar9,(MethodInfo *)0x0);
      __this_01 = (__this->fields).StatRectFitter;
      if ((__this_01 == (TextSizeRectFitter_o *)0x0) ||
         (TextSizeRectFitter__Resize(__this_01,(MethodInfo *)0x0),
         txt == (TMPro_TextMeshProUGUI_o *)0x0)) goto LAB_18052f484;
      pUVar10 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)txt,(MethodInfo *)0x0);
      (__this->fields).InstigatorXfm = pUVar10;
      thunk_FUN_180331db0(&(__this->fields).InstigatorXfm);
      pUVar8 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)txt,(MethodInfo *)0x0);
      (__this->fields).InstigatorObj = pUVar8;
      thunk_FUN_180331db0(&(__this->fields).InstigatorObj,pUVar8);
      HoverPopup__SetUpUIRects
                (__this,(__this->fields).StatXfm,(UnityEngine_Vector2_o)0x3f00000000000000,
                 (UnityEngine_Vector2_o)0x3e800000,(UnityEngine_Vector2_o)0x0,(MethodInfo *)0x0);
      if (DAT_1834426b9 == '\0') {
        FUN_1802b54c0(&HoverPopup_<_RunStat>d__20_TypeInfo);
        DAT_1834426b9 = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(HoverPopup_<_RunStat>d__20_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this;
      thunk_FUN_180331db0(&msg[1].monitor);
    }
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar7 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    (__this->fields)._curAnim.fields._id = (int32_t)MVar7.fields._id;
  }
  return;
}

/* ==================== HoverPopup :: public void HoverScaling(TextMeshProUGUI txt, StatType st) { } | RVA 0x52E950 | VA 0x18052E950 | Ghidra 函数: HoverPopup$$HoverScaling ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HoverPopup__HoverScaling
               (HoverPopup_o *__this,TMPro_TextMeshProUGUI_o *txt,int32_t st,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *x;
  I2_Loc_LocalizationParamsManager_o *pIVar1;
  IconMgr_o *__this_00;
  UpgradeMgr_o *pUVar2;
  I2_Loc_Localize_o *__this_01;
  TextSizeRectFitter_o *__this_02;
  SlidingPanel_o *__this_03;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  MEC_CoroutineHandle_o MVar6;
  UnityEngine_GameObject_o *pUVar7;
  System_String_o *pSVar8;
  UnityEngine_RectTransform_o *pUVar9;
  System_Collections_Generic_IEnumerator_float__o *pSVar10;
  int32_t pt;
  int32_t spt;
  
  if (DAT_1834426b8 == '\0') {
    FUN_1802b54c0(&IconMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_7251);
    FUN_1802b54c0(&StringLiteral_450);
    FUN_1802b54c0(&StringLiteral_443);
    FUN_1802b54c0(&StringLiteral_9552);
    DAT_1834426b8 = '\x01';
  }
  x = (__this->fields)._statTxt;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)txt,(MethodInfo *)0x0);
  if (bVar4) {
    (__this->fields)._statTxt = txt;
    thunk_FUN_180331db0(&(__this->fields)._statTxt);
    MVar6.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
    (__this->fields)._tgtStat = st;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar6,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)txt,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar4) {
      __this_03 = (__this->fields).PanelStat;
      if (__this_03 == (SlidingPanel_o *)0x0) goto LAB_18052ed17;
      pSVar10 = SlidingPanel___AnimateExit(__this_03,0,0.1,0.02,(MethodInfo *)0x0);
      pUVar7 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      pSVar10 = MECExtensionMethods__CancelWith(pSVar10,pUVar7,(MethodInfo *)0x0);
    }
    else {
      pUVar7 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar7 == (UnityEngine_GameObject_o *)0x0) {
LAB_18052ed17:
        FUN_1802b5710();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      UnityEngine_GameObject__SetActive(pUVar7,true,(MethodInfo *)0x0);
      pIVar1 = (__this->fields).ParamsStat;
      __this_00 = IconMgr_TypeInfo->static_fields->I;
      if ((__this_00 == (IconMgr_o *)0x0) ||
         (pSVar8 = IconMgr__GetStatIconTag(__this_00,st,(MethodInfo *)0x0),
         pIVar1 == (I2_Loc_LocalizationParamsManager_o *)0x0)) goto LAB_18052ed17;
      pt = 0;
      I2_Loc_LocalizationParamsManager__SetParameterValue
                (pIVar1,StringLiteral_450,pSVar8,true,(MethodInfo *)0x0);
      pIVar1 = (__this->fields).ParamsStat;
      pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
      if ((pUVar2 == (UpgradeMgr_o *)0x0) ||
         (pSVar8 = UpgradeMgr__GetStatLabelSlug(pUVar2,st,(MethodInfo *)0x0),
         pIVar1 == (I2_Loc_LocalizationParamsManager_o *)0x0)) goto LAB_18052ed17;
      I2_Loc_LocalizationParamsManager__SetParameterValue
                (pIVar1,StringLiteral_443,pSVar8,true,(MethodInfo *)0x0);
      do {
        if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = StatUtl__IsHidden(pt,(MethodInfo *)0x0);
        if (!bVar4) {
          if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          iVar5 = StatUtl__GetScalingStat(pt,(MethodInfo *)0x0);
          spt = pt;
          if (iVar5 == st) break;
        }
        pt = pt + 1;
        spt = 0xf;
      } while (pt < 0xf);
      pIVar1 = (__this->fields).ParamsStat;
      pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
      if ((pUVar2 == (UpgradeMgr_o *)0x0) ||
         (pSVar8 = UpgradeMgr__GetStatPropLabelSlug(pUVar2,spt,(MethodInfo *)0x0),
         pIVar1 == (I2_Loc_LocalizationParamsManager_o *)0x0)) goto LAB_18052ed17;
      I2_Loc_LocalizationParamsManager__SetParameterValue
                (pIVar1,StringLiteral_9552,pSVar8,true,(MethodInfo *)0x0);
      __this_01 = (__this->fields).LocStat;
      if (__this_01 == (I2_Loc_Localize_o *)0x0) goto LAB_18052ed17;
      I2_Loc_Localize__SetTerm__ICF2(__this_01,StringLiteral_7251,(MethodInfo *)0x0);
      __this_02 = (__this->fields).StatRectFitter;
      if ((__this_02 == (TextSizeRectFitter_o *)0x0) ||
         (TextSizeRectFitter__Resize(__this_02,(MethodInfo *)0x0),
         txt == (TMPro_TextMeshProUGUI_o *)0x0)) goto LAB_18052ed17;
      pUVar9 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)txt,(MethodInfo *)0x0);
      (__this->fields).InstigatorXfm = pUVar9;
      thunk_FUN_180331db0(&(__this->fields).InstigatorXfm);
      pUVar7 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)txt,(MethodInfo *)0x0);
      (__this->fields).InstigatorObj = pUVar7;
      thunk_FUN_180331db0(&(__this->fields).InstigatorObj,pUVar7);
      HoverPopup__SetUpUIRects
                (__this,(__this->fields).StatXfm,(UnityEngine_Vector2_o)0x3f00000000000000,
                 (UnityEngine_Vector2_o)0x3e800000,(UnityEngine_Vector2_o)0x0,(MethodInfo *)0x0);
      pSVar10 = HoverPopup___RunStat(__this,(MethodInfo *)0x0);
    }
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar6 = MEC_Timing__RunCoroutine(pSVar10,(MethodInfo *)0x0);
    (__this->fields)._curAnim.fields._id = (int32_t)MVar6.fields._id;
  }
  return;
}

/* ==================== HoverPopup :: protected IEnumerator<float> _RunStat() { } | RVA 0x52FC00 | VA 0x18052FC00 | Ghidra 函数: HoverPopup$$_RunStat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
HoverPopup___RunStat(HoverPopup_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834426b9 == '\0') {
    FUN_1802b54c0(&HoverPopup_<_RunStat>d__20_TypeInfo);
    DAT_1834426b9 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(HoverPopup_<_RunStat>d__20_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== HoverPopup :: public void HoverSettingsItem(SettingsItem item) { } | RVA 0x52ED20 | VA 0x18052ED20 | Ghidra 函数: HoverPopup$$HoverSettingsItem ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HoverPopup__HoverSettingsItem(HoverPopup_o *__this,SettingsItem_o *item,MethodInfo *method)

{
  uint uVar1;
  SettingsItem_o *pSVar2;
  I2_Loc_Localize_o *__this_00;
  System_String_array *pSVar3;
  TextSizeRectFitter_o *__this_01;
  SlidingPanel_o *__this_02;
  code *pcVar4;
  bool bVar5;
  MEC_CoroutineHandle_o MVar6;
  UnityEngine_GameObject_o *pUVar7;
  UnityEngine_RectTransform_o *pUVar8;
  Il2CppObject *msg;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_1834426ba == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&SettingsItem_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834426ba = '\x01';
  }
  pSVar2 = (__this->fields)._tgtSettingsItem;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pSVar2,(UnityEngine_Object_o *)item,(MethodInfo *)0x0);
  if (bVar5) {
    (__this->fields)._tgtSettingsItem = item;
    thunk_FUN_180331db0(&(__this->fields)._tgtSettingsItem);
    MVar6.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar6,(MethodInfo *)0x0);
    pSVar2 = (__this->fields)._tgtSettingsItem;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pSVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar5) {
      __this_02 = (__this->fields).PanelStat;
      if (__this_02 == (SlidingPanel_o *)0x0) goto LAB_18052efe1;
      coroutine = SlidingPanel___AnimateExit(__this_02,0,0.1,0.02,(MethodInfo *)0x0);
      pUVar7 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      msg = (Il2CppObject *)MECExtensionMethods__CancelWith(coroutine,pUVar7,(MethodInfo *)0x0);
    }
    else {
      pUVar7 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar7 == (UnityEngine_GameObject_o *)0x0) {
LAB_18052efe1:
        FUN_1802b5710();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      UnityEngine_GameObject__SetActive(pUVar7,true,(MethodInfo *)0x0);
      __this_00 = (__this->fields).LocStat;
      if (*(int *)&(SettingsItem_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(SettingsItem_TypeInfo);
      }
      pSVar3 = SettingsItem_TypeInfo->static_fields->kOptionDescs;
      if ((item == (SettingsItem_o *)0x0) || (pSVar3 == (System_String_array *)0x0))
      goto LAB_18052efe1;
      uVar1 = (item->fields).TgtOption;
      if (*(uint *)&pSVar3->max_length <= uVar1) {
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      if (__this_00 == (I2_Loc_Localize_o *)0x0) goto LAB_18052efe1;
      I2_Loc_Localize__SetTerm__ICF2(__this_00,pSVar3->m_Items[(int)uVar1],(MethodInfo *)0x0);
      __this_01 = (__this->fields).StatRectFitter;
      if (__this_01 == (TextSizeRectFitter_o *)0x0) goto LAB_18052efe1;
      TextSizeRectFitter__Resize(__this_01,(MethodInfo *)0x0);
      pUVar8 = (UnityEngine_RectTransform_o *)
               UnityEngine_Component__GetComponent<object>
                         ((UnityEngine_Component_o *)item,
                          (MethodInfo_8B6A30 *)
                          Method_UnityEngine_Component_GetComponent<RectTransform>__);
      (__this->fields).InstigatorXfm = pUVar8;
      thunk_FUN_180331db0(&(__this->fields).InstigatorXfm);
      pUVar7 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)item,(MethodInfo *)0x0);
      (__this->fields).InstigatorObj = pUVar7;
      thunk_FUN_180331db0(&(__this->fields).InstigatorObj,pUVar7);
      HoverPopup__SetUpUIRects
                (__this,(__this->fields).StatXfm,(UnityEngine_Vector2_o)0x0,
                 (UnityEngine_Vector2_o)0x3f000000bee66666,(UnityEngine_Vector2_o)0x0,
                 (MethodInfo *)0x0);
      if (DAT_1834426bb == '\0') {
        FUN_1802b54c0(&HoverPopup_<_RunSettingsItem>d__22_TypeInfo);
        DAT_1834426bb = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(HoverPopup_<_RunSettingsItem>d__22_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this;
      thunk_FUN_180331db0(&msg[1].monitor);
    }
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar6 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    (__this->fields)._curAnim.fields._id = (int32_t)MVar6.fields._id;
  }
  return;
}

/* ==================== HoverPopup :: private IEnumerator<float> _RunSettingsItem() { } | RVA 0x52FB90 | VA 0x18052FB90 | Ghidra 函数: HoverPopup$$_RunSettingsItem ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
HoverPopup___RunSettingsItem(HoverPopup_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834426bb == '\0') {
    FUN_1802b54c0(&HoverPopup_<_RunSettingsItem>d__22_TypeInfo);
    DAT_1834426bb = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(HoverPopup_<_RunSettingsItem>d__22_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== HoverPopup :: public void HoverLBEquipItem(LeaderboardEquipmentItem item) { } | RVA 0x52E6D0 | VA 0x18052E6D0 | Ghidra 函数: HoverPopup$$HoverLBEquipItem ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HoverPopup__HoverLBEquipItem
               (HoverPopup_o *__this,LeaderboardEquipmentItem_o *item,MethodInfo *method)

{
  LeaderboardEquipmentItem_o *pLVar1;
  TextSizeRectFitter_o *__this_00;
  SlidingPanel_o *__this_01;
  code *pcVar2;
  bool bVar3;
  MEC_CoroutineHandle_o MVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_RectTransform_o *pUVar6;
  Il2CppObject *msg;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_1834426bc == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834426bc = '\x01';
  }
  pLVar1 = (__this->fields)._lbEquipItem;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pLVar1,(UnityEngine_Object_o *)item,(MethodInfo *)0x0);
  if (bVar3) {
    (__this->fields)._lbEquipItem = item;
    thunk_FUN_180331db0(&(__this->fields)._lbEquipItem);
    MVar4.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar4,(MethodInfo *)0x0);
    pLVar1 = (__this->fields)._lbEquipItem;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pLVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar3) {
      __this_01 = (__this->fields).PanelStat;
      if (__this_01 == (SlidingPanel_o *)0x0) goto LAB_18052e93b;
      coroutine = SlidingPanel___AnimateExit(__this_01,0,0.1,0.02,(MethodInfo *)0x0);
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      msg = (Il2CppObject *)MECExtensionMethods__CancelWith(coroutine,pUVar5,(MethodInfo *)0x0);
    }
    else {
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar5 == (UnityEngine_GameObject_o *)0x0) {
LAB_18052e93b:
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      UnityEngine_GameObject__SetActive(pUVar5,true,(MethodInfo *)0x0);
      if (item == (LeaderboardEquipmentItem_o *)0x0) goto LAB_18052e93b;
      LeaderboardEquipmentItem__ApplyHoverLoc
                (item,(__this->fields).LocStat,(__this->fields).ParamsStat,(MethodInfo *)0x0);
      __this_00 = (__this->fields).StatRectFitter;
      if (__this_00 == (TextSizeRectFitter_o *)0x0) goto LAB_18052e93b;
      TextSizeRectFitter__Resize(__this_00,(MethodInfo *)0x0);
      pUVar6 = (UnityEngine_RectTransform_o *)
               UnityEngine_Component__GetComponent<object>
                         ((UnityEngine_Component_o *)item,
                          (MethodInfo_8B6A30 *)
                          Method_UnityEngine_Component_GetComponent<RectTransform>__);
      (__this->fields).InstigatorXfm = pUVar6;
      thunk_FUN_180331db0(&(__this->fields).InstigatorXfm);
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)item,(MethodInfo *)0x0);
      (__this->fields).InstigatorObj = pUVar5;
      thunk_FUN_180331db0(&(__this->fields).InstigatorObj,pUVar5);
      HoverPopup__SetUpUIRects
                (__this,(__this->fields).StatXfm,(UnityEngine_Vector2_o)0x0,
                 (UnityEngine_Vector2_o)0x3f000000bee66666,(UnityEngine_Vector2_o)0x0,
                 (MethodInfo *)0x0);
      if (DAT_1834426bd == '\0') {
        FUN_1802b54c0(&HoverPopup_<_RunLBEquipItemm>d__24_TypeInfo);
        DAT_1834426bd = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(HoverPopup_<_RunLBEquipItemm>d__24_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this;
      thunk_FUN_180331db0(&msg[1].monitor);
    }
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar4 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    (__this->fields)._curAnim.fields._id = (int32_t)MVar4.fields._id;
  }
  return;
}

/* ==================== HoverPopup :: private IEnumerator<float> _RunLBEquipItemm() { } | RVA 0x52FB20 | VA 0x18052FB20 | Ghidra 函数: HoverPopup$$_RunLBEquipItemm ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
HoverPopup___RunLBEquipItemm(HoverPopup_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834426bd == '\0') {
    FUN_1802b54c0(&HoverPopup_<_RunLBEquipItemm>d__24_TypeInfo);
    DAT_1834426bd = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(HoverPopup_<_RunLBEquipItemm>d__24_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== HoverPopup :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== HoverPopup.<_RunLBEquipItemm>d__24 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== HoverPopup.<_RunLBEquipItemm>d__24 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== HoverPopup.<_RunLBEquipItemm>d__24 :: private bool MoveNext() { } | RVA 0x541220 | VA 0x180541220 | Ghidra 函数: HoverPopup.<_RunLBEquipItemm>d__24$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HoverPopup_<_RunLBEquipItemm>d__24__MoveNext
               (HoverPopup___RunLBEquipItemm_d__24_o *__this,MethodInfo *method)

{
  int iVar1;
  HoverPopup_o *__this_00;
  SlidingPanel_o *pSVar2;
  UnityEngine_CanvasGroup_o *pUVar3;
  UnityEngine_Object_o *x;
  code *pcVar4;
  bool bVar5;
  undefined uVar6;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  UnityEngine_GameObject_o *pUVar7;
  float fVar8;
  
  if (DAT_1834426be == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834426be = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (((__this_00 == (HoverPopup_o *)0x0) ||
        (pSVar2 = (__this_00->fields).PanelStat, pSVar2 == (SlidingPanel_o *)0x0)) ||
       (pUVar7 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pSVar2,(MethodInfo *)0x0),
       pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180541451;
    UnityEngine_GameObject__SetActive(pUVar7,true,(MethodInfo *)0x0);
    pSVar2 = (__this_00->fields).PanelStat;
    if ((pSVar2 == (SlidingPanel_o *)0x0) ||
       (pUVar3 = (pSVar2->fields).CvsGrp, pUVar3 == (UnityEngine_CanvasGroup_o *)0x0))
    goto LAB_180541451;
    UnityEngine_CanvasGroup__set_alpha(pUVar3,0.0,(MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar8 = MEC_Timing__WaitForSeconds(0.25,(MethodInfo *)0x0);
    (__this->fields).__2__current = fVar8;
    (__this->fields).__1__state = 1;
LAB_1805413a9:
    bVar5 = true;
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      if (((__this_00 == (HoverPopup_o *)0x0) ||
          (pSVar2 = (__this_00->fields).PanelStat, pSVar2 == (SlidingPanel_o *)0x0)) ||
         (pUVar3 = (pSVar2->fields).CvsGrp, pUVar3 == (UnityEngine_CanvasGroup_o *)0x0))
      goto LAB_180541451;
      UnityEngine_CanvasGroup__set_alpha(pUVar3,1.0,(MethodInfo *)0x0);
      pSVar2 = (__this_00->fields).PanelStat;
      if (pSVar2 == (SlidingPanel_o *)0x0) goto LAB_180541451;
      coroutine = SlidingPanel___AnimateEntry(pSVar2,2,0.0,0.02,(MethodInfo *)0x0);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
LAB_18054131b:
      x = (UnityEngine_Object_o *)(__this_00->fields).InstigatorObj;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar5) {
        pUVar7 = (__this_00->fields).InstigatorObj;
        if (pUVar7 == (UnityEngine_GameObject_o *)0x0) {
LAB_180541451:
          FUN_1802b5710();
          pcVar4 = (code *)swi(3);
          uVar6 = (*pcVar4)();
          return (bool)uVar6;
        }
        bVar5 = UnityEngine_GameObject__get_activeInHierarchy(pUVar7,(MethodInfo *)0x0);
        if (bVar5) {
          HoverPopup__SetUpUIRects
                    (__this_00,(__this_00->fields).StatXfm,(UnityEngine_Vector2_o)0x0,
                     (UnityEngine_Vector2_o)0x3f000000bee66666,(UnityEngine_Vector2_o)0x0,
                     (MethodInfo *)0x0);
          (__this->fields).__1__state = 2;
          (__this->fields).__2__current = 0.0;
          goto LAB_1805413a9;
        }
      }
      HoverPopup__HoverLBEquipItem(__this_00,(LeaderboardEquipmentItem_o *)0x0,(MethodInfo *)0x0);
    }
    else if (iVar1 == 2) {
      (__this->fields).__1__state = -1;
      if (__this_00 == (HoverPopup_o *)0x0) goto LAB_180541451;
      goto LAB_18054131b;
    }
    bVar5 = false;
  }
  return bVar5;
}

/* ==================== HoverPopup.<_RunLBEquipItemm>d__24 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== HoverPopup.<_RunLBEquipItemm>d__24 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x541460 | VA 0x180541460 | Ghidra 函数: HoverPopup.<_RunLBEquipItemm>d__24$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HoverPopup_<_RunLBEquipItemm>d__24__System_Collections_IEnumerator_Reset
               (HoverPopup___RunLBEquipItemm_d__24_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_HoverPopup_<_RunLBEquipItemm>d__24_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== HoverPopup.<_RunLBEquipItemm>d__24 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== HoverPopup.<_RunSettingsItem>d__22 :: private bool MoveNext() { } | RVA 0x5420C0 | VA 0x1805420C0 | Ghidra 函数: HoverPopup.<_RunSettingsItem>d__22$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HoverPopup_<_RunSettingsItem>d__22__MoveNext
               (HoverPopup___RunSettingsItem_d__22_o *__this,MethodInfo *method)

{
  int iVar1;
  HoverPopup_o *__this_00;
  SlidingPanel_o *pSVar2;
  UnityEngine_CanvasGroup_o *pUVar3;
  UnityEngine_Object_o *x;
  code *pcVar4;
  bool bVar5;
  undefined uVar6;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  UnityEngine_GameObject_o *pUVar7;
  float fVar8;
  
  if (DAT_1834426bf == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834426bf = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (((__this_00 == (HoverPopup_o *)0x0) ||
        (pSVar2 = (__this_00->fields).PanelStat, pSVar2 == (SlidingPanel_o *)0x0)) ||
       (pUVar7 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pSVar2,(MethodInfo *)0x0),
       pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1805422f1;
    UnityEngine_GameObject__SetActive(pUVar7,true,(MethodInfo *)0x0);
    pSVar2 = (__this_00->fields).PanelStat;
    if ((pSVar2 == (SlidingPanel_o *)0x0) ||
       (pUVar3 = (pSVar2->fields).CvsGrp, pUVar3 == (UnityEngine_CanvasGroup_o *)0x0))
    goto LAB_1805422f1;
    UnityEngine_CanvasGroup__set_alpha(pUVar3,0.0,(MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar8 = MEC_Timing__WaitForSeconds(0.25,(MethodInfo *)0x0);
    (__this->fields).__2__current = fVar8;
    (__this->fields).__1__state = 1;
LAB_180542249:
    bVar5 = true;
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      if (((__this_00 == (HoverPopup_o *)0x0) ||
          (pSVar2 = (__this_00->fields).PanelStat, pSVar2 == (SlidingPanel_o *)0x0)) ||
         (pUVar3 = (pSVar2->fields).CvsGrp, pUVar3 == (UnityEngine_CanvasGroup_o *)0x0))
      goto LAB_1805422f1;
      UnityEngine_CanvasGroup__set_alpha(pUVar3,1.0,(MethodInfo *)0x0);
      pSVar2 = (__this_00->fields).PanelStat;
      if (pSVar2 == (SlidingPanel_o *)0x0) goto LAB_1805422f1;
      coroutine = SlidingPanel___AnimateEntry(pSVar2,2,0.0,0.02,(MethodInfo *)0x0);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
LAB_1805421bb:
      x = (UnityEngine_Object_o *)(__this_00->fields).InstigatorObj;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar5) {
        pUVar7 = (__this_00->fields).InstigatorObj;
        if (pUVar7 == (UnityEngine_GameObject_o *)0x0) {
LAB_1805422f1:
          FUN_1802b5710();
          pcVar4 = (code *)swi(3);
          uVar6 = (*pcVar4)();
          return (bool)uVar6;
        }
        bVar5 = UnityEngine_GameObject__get_activeInHierarchy(pUVar7,(MethodInfo *)0x0);
        if (bVar5) {
          HoverPopup__SetUpUIRects
                    (__this_00,(__this_00->fields).StatXfm,(UnityEngine_Vector2_o)0x0,
                     (UnityEngine_Vector2_o)0x3f000000bee66666,(UnityEngine_Vector2_o)0x0,
                     (MethodInfo *)0x0);
          (__this->fields).__1__state = 2;
          (__this->fields).__2__current = 0.0;
          goto LAB_180542249;
        }
      }
      HoverPopup__HoverSettingsItem(__this_00,(SettingsItem_o *)0x0,(MethodInfo *)0x0);
    }
    else if (iVar1 == 2) {
      (__this->fields).__1__state = -1;
      if (__this_00 == (HoverPopup_o *)0x0) goto LAB_1805422f1;
      goto LAB_1805421bb;
    }
    bVar5 = false;
  }
  return bVar5;
}

/* ==================== HoverPopup.<_RunSettingsItem>d__22 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x542300 | VA 0x180542300 | Ghidra 函数: HoverPopup.<_RunSettingsItem>d__22$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HoverPopup_<_RunSettingsItem>d__22__System_Collections_IEnumerator_Reset
               (HoverPopup___RunSettingsItem_d__22_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_HoverPopup_<_RunSettingsItem>d__22_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== HoverPopup.<_RunStat>d__20 :: private bool MoveNext() { } | RVA 0x542340 | VA 0x180542340 | Ghidra 函数: HoverPopup.<_RunStat>d__20$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HoverPopup_<_RunStat>d__20__MoveNext(HoverPopup___RunStat_d__20_o *__this,MethodInfo *method)

{
  int iVar1;
  HoverPopup_o *__this_00;
  SlidingPanel_o *pSVar2;
  UnityEngine_CanvasGroup_o *pUVar3;
  UnityEngine_Object_o *x;
  code *pcVar4;
  bool bVar5;
  undefined uVar6;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  UnityEngine_GameObject_o *pUVar7;
  float fVar8;
  
  if (DAT_1834426c0 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834426c0 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (((__this_00 != (HoverPopup_o *)0x0) &&
        (pSVar2 = (__this_00->fields).PanelStat, pSVar2 != (SlidingPanel_o *)0x0)) &&
       (pUVar7 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pSVar2,(MethodInfo *)0x0),
       pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar7,true,(MethodInfo *)0x0);
      pSVar2 = (__this_00->fields).PanelStat;
      if ((pSVar2 != (SlidingPanel_o *)0x0) &&
         (pUVar3 = (pSVar2->fields).CvsGrp, pUVar3 != (UnityEngine_CanvasGroup_o *)0x0)) {
        UnityEngine_CanvasGroup__set_alpha(pUVar3,0.0,(MethodInfo *)0x0);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        fVar8 = MEC_Timing__WaitForSeconds(0.25,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar8;
        (__this->fields).__1__state = 1;
        return true;
      }
    }
    goto LAB_180542545;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    if (((__this_00 == (HoverPopup_o *)0x0) ||
        (pSVar2 = (__this_00->fields).PanelStat, pSVar2 == (SlidingPanel_o *)0x0)) ||
       (pUVar3 = (pSVar2->fields).CvsGrp, pUVar3 == (UnityEngine_CanvasGroup_o *)0x0))
    goto LAB_180542545;
    UnityEngine_CanvasGroup__set_alpha(pUVar3,1.0,(MethodInfo *)0x0);
    pSVar2 = (__this_00->fields).PanelStat;
    if (pSVar2 == (SlidingPanel_o *)0x0) goto LAB_180542545;
    coroutine = SlidingPanel___AnimateEntry(pSVar2,2,0.0,0.02,(MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
  }
  else {
    if (iVar1 != 2) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (__this_00 == (HoverPopup_o *)0x0) goto LAB_180542545;
  }
  x = (UnityEngine_Object_o *)(__this_00->fields).InstigatorObj;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    pUVar7 = (__this_00->fields).InstigatorObj;
    if (pUVar7 == (UnityEngine_GameObject_o *)0x0) {
LAB_180542545:
      FUN_1802b5710();
      pcVar4 = (code *)swi(3);
      uVar6 = (*pcVar4)();
      return (bool)uVar6;
    }
    bVar5 = UnityEngine_GameObject__get_activeInHierarchy(pUVar7,(MethodInfo *)0x0);
    if (bVar5) {
      (__this->fields).__1__state = 2;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
  HoverPopup__HoverScaling(__this_00,(TMPro_TextMeshProUGUI_o *)0x0,6,(MethodInfo *)0x0);
  return false;
}

/* ==================== HoverPopup.<_RunStat>d__20 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x542550 | VA 0x180542550 | Ghidra 函数: HoverPopup.<_RunStat>d__20$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HoverPopup_<_RunStat>d__20__System_Collections_IEnumerator_Reset
               (HoverPopup___RunStat_d__20_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_HoverPopup_<_RunStat>d__20_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
