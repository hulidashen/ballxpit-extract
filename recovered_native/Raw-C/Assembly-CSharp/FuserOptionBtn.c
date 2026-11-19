/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== FuserOptionBtn :: private void Awake() { } | RVA 0x51D030 | VA 0x18051D030 | Ghidra 函数: FuserOptionBtn$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FuserOptionBtn__Awake(FuserOptionBtn_o *__this,MethodInfo *method)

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
  
  if (DAT_183442655 == '\0') {
    FUN_1802b54c0(&Method_FuserOptionBtn_OnClicked__);
    FUN_1802b54c0(&Method_FuserOptionBtn_OnStateChanged__);
    FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_183442655 = '\x01';
  }
  pCVar1 = (__this->fields).Btn;
  if (pCVar1 != (CoolButton_o *)0x0) {
    pDVar6 = (pCVar1->fields).OnClicked;
    pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar4,(Il2CppObject *)__this,(intptr_t)Method_FuserOptionBtn_OnClicked__,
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
      pDVar6 = (pCVar1->fields).OnStateChanged;
      pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar4,(Il2CppObject *)__this,(intptr_t)Method_FuserOptionBtn_OnStateChanged__,
                 (MethodInfo *)0x0);
      pDVar6 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4,(MethodInfo *)0x0)
      ;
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
        __this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
        UnityEngine_Material___ctor(__this_00,source,(MethodInfo *)0x0);
        (*(pUVar2->klass->vtable)._33_set_material.methodPtr)(pUVar2,__this_00);
        FuserOptionBtn__SetFill(__this,0.0,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== FuserOptionBtn :: private void OnClicked() { } | RVA 0x51D290 | VA 0x18051D290 | Ghidra 函数: FuserOptionBtn$$OnClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FuserOptionBtn__OnClicked(FuserOptionBtn_o *__this,MethodInfo *method)

{
  LevelUpUI_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442656 == '\0') {
    FUN_1802b54c0(&LevelUpUI_TypeInfo);
    DAT_183442656 = '\x01';
  }
  if ((__this->fields).IsAvailable != false) {
    __this_00 = LevelUpUI_TypeInfo->static_fields->I;
    if (__this_00 != (LevelUpUI_o *)0x0) {
      LevelUpUI__SelectFuserOption(__this_00,(__this->fields).Type,(MethodInfo *)0x0);
      return;
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

/* ==================== FuserOptionBtn :: private void OnStateChanged() { } | RVA 0x51D2F0 | VA 0x18051D2F0 | Ghidra 函数: FuserOptionBtn$$OnStateChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FuserOptionBtn__OnStateChanged(FuserOptionBtn_o *__this,MethodInfo *method)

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
  
  if (DAT_183442657 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442657 = '\x01';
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
      coroutine = FuserOptionBtn___AnimateBar(__this,tgtFill,(MethodInfo *)0x0);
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

/* ==================== FuserOptionBtn :: private void SetFill(float fill) { } | RVA 0x51D3B0 | VA 0x18051D3B0 | Ghidra 函数: FuserOptionBtn$$SetFill ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FuserOptionBtn__SetFill(FuserOptionBtn_o *__this,float fill,MethodInfo *method)

{
  CoolButton_o *pCVar1;
  UnityEngine_UI_Graphic_o *pUVar2;
  code *pcVar3;
  UnityEngine_Material_o *__this_00;
  
  if (DAT_183442658 == '\0') {
    FUN_1802b54c0(&StringLiteral_14578);
    DAT_183442658 = '\x01';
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

/* ==================== FuserOptionBtn :: private IEnumerator<float> _AnimateBar(float tgtFill) { } | RVA 0x51D5D0 | VA 0x18051D5D0 | Ghidra 函数: FuserOptionBtn$$_AnimateBar ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
FuserOptionBtn___AnimateBar(FuserOptionBtn_o *__this,float tgtFill,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442659 == '\0') {
    FUN_1802b54c0(&FuserOptionBtn_<_AnimateBar>d__14_TypeInfo);
    DAT_183442659 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(FuserOptionBtn_<_AnimateBar>d__14_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  *(float *)&msg[1].monitor = tgtFill;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== FuserOptionBtn :: public void SetInteractable(bool isInteractable) { } | RVA 0x51D480 | VA 0x18051D480 | Ghidra 函数: FuserOptionBtn$$SetInteractable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FuserOptionBtn__SetInteractable
               (FuserOptionBtn_o *__this,bool isInteractable,MethodInfo *method)

{
  IconMgr_o *pIVar1;
  CoolButton_o *pCVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  code *pcVar4;
  UnityEngine_UI_Image_o *pUVar5;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  if (DAT_18344265a == '\0') {
    FUN_1802b54c0(&IconMgr_TypeInfo);
    DAT_18344265a = '\x01';
  }
  (__this->fields).IsAvailable = isInteractable;
  pIVar1 = IconMgr_TypeInfo->static_fields->I;
  if (isInteractable) {
    if ((pIVar1 != (IconMgr_o *)0x0) &&
       (pCVar2 = (__this->fields).Btn, pCVar2 != (CoolButton_o *)0x0)) {
      CoolButton__SetViz(pCVar2,(pIVar1->fields).BtnVizNormal,(MethodInfo *)0x0);
      pTVar3 = (__this->fields).TxtLabel;
      if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
        TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar3,1.0,(MethodInfo *)0x0);
        pTVar3 = (__this->fields).TxtNumAvail;
        if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
          TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar3,1.0,(MethodInfo *)0x0);
          pUVar5 = (__this->fields).ImgIcon;
          if (pUVar5 != (UnityEngine_UI_Image_o *)0x0) {
            uStack_10 = 0x3f8000003f800000;
            goto LAB_18051d5a0;
          }
        }
      }
    }
  }
  else if ((pIVar1 != (IconMgr_o *)0x0) &&
          (pCVar2 = (__this->fields).Btn, pCVar2 != (CoolButton_o *)0x0)) {
    CoolButton__SetViz(pCVar2,(pIVar1->fields).BtnVizNormalDisabled,(MethodInfo *)0x0);
    pTVar3 = (__this->fields).TxtLabel;
    if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
      TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar3,0.3,(MethodInfo *)0x0);
      pTVar3 = (__this->fields).TxtNumAvail;
      if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
        TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar3,0.3,(MethodInfo *)0x0);
        pUVar5 = (__this->fields).ImgIcon;
        if (pUVar5 != (UnityEngine_UI_Image_o *)0x0) {
          uStack_10 = 0x3e99999a3f800000;
LAB_18051d5a0:
          uStack_18 = 0x3f8000003f800000;
          (*(pUVar5->klass->vtable)._23_set_color.methodPtr)
                    (pUVar5,&uStack_18,(pUVar5->klass->vtable)._23_set_color.method);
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

/* ==================== FuserOptionBtn :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== FuserOptionBtn.<_AnimateBar>d__14 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== FuserOptionBtn.<_AnimateBar>d__14 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== FuserOptionBtn.<_AnimateBar>d__14 :: private bool MoveNext() { } | RVA 0x52A330 | VA 0x18052A330 | Ghidra 函数: FuserOptionBtn.<_AnimateBar>d__14$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FuserOptionBtn_<_AnimateBar>d__14__MoveNext
               (FuserOptionBtn___AnimateBar_d__14_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  FuserOptionBtn_o *__this_00;
  AnimCurveMgr_o *pAVar4;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar5;
  undefined uVar6;
  float fVar7;
  
  if (DAT_18344265b == '\0') {
    FUN_1802b54c0();
    DAT_18344265b = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar7;
    if (__this_00 == (FuserOptionBtn_o *)0x0) goto LAB_18052a49b;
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
      if (__this_00 != (FuserOptionBtn_o *)0x0) {
        FuserOptionBtn__SetFill(__this_00,(fVar2 - fVar1) * fVar7 + fVar1,(MethodInfo *)0x0);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
  else if (__this_00 != (FuserOptionBtn_o *)0x0) {
    FuserOptionBtn__SetFill(__this_00,(__this->fields).tgtFill,(MethodInfo *)0x0);
    return false;
  }
LAB_18052a49b:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== FuserOptionBtn.<_AnimateBar>d__14 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== FuserOptionBtn.<_AnimateBar>d__14 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x52A4B0 | VA 0x18052A4B0 | Ghidra 函数: FuserOptionBtn.<_AnimateBar>d__14$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FuserOptionBtn_<_AnimateBar>d__14__System_Collections_IEnumerator_Reset
               (FuserOptionBtn___AnimateBar_d__14_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_FuserOptionBtn_<_AnimateBar>d__14_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FuserOptionBtn.<_AnimateBar>d__14 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
