/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ResourceText :: private void Start() { } | RVA 0x573FE0 | VA 0x180573FE0 | Ghidra 函数: ResourceText$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ResourceText__Start(ResourceText_o *__this,MethodInfo *method)

{
  uint uVar1;
  int32_t rt;
  SaveMgr_o *pSVar2;
  DelegateUtl_NoArgsEvent_array *pDVar3;
  MetaSaveData_o *pMVar4;
  System_Int32_array *pSVar5;
  TMPro_TextMeshProUGUI_o *pTVar6;
  code *pcVar7;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  System_String_o *pSVar9;
  System_String_o *pSVar10;
  DelegateUtl_NoArgsEvent_o *pDVar11;
  int32_t iVar12;
  DelegateUtl_NoArgsEvent_o *pDVar13;
  ColorMgr_o *__this_01;
  int32_t aiStackX_18 [4];
  
  if (DAT_18344284e == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&Method_ResourceText_OnResourceChanged__);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_18344284e = '\x01';
  }
  pSVar2 = SaveMgr_TypeInfo->static_fields->I;
  if ((pSVar2 == (SaveMgr_o *)0x0) ||
     (pDVar3 = (pSVar2->fields).OnResourceChanged, pDVar3 == (DelegateUtl_NoArgsEvent_array *)0x0))
  {
LAB_1805742b2:
    FUN_1802b5710();
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  }
  uVar1 = (__this->fields).TgtType;
  if (*(uint *)&pDVar3->max_length <= uVar1) {
LAB_1805742d3:
    FUN_1802b5700();
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  }
  pDVar13 = pDVar3->m_Items[(int)uVar1];
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_ResourceText_OnResourceChanged__,
             (MethodInfo *)0x0);
  pDVar8 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar13,(System_Delegate_o *)__this_00,(MethodInfo *)0x0)
  ;
  pDVar13 = (DelegateUtl_NoArgsEvent_o *)0x0;
  if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    pDVar3->m_Items[(int)uVar1] = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar11 = pDVar13;
    if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar11 = pDVar8;
    }
    if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar8);
      pcVar7 = (code *)swi(3);
      (*pcVar7)();
      return;
    }
    pDVar3->m_Items[(int)uVar1] = pDVar11;
    if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar13 = pDVar8;
    }
    if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar8,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar7 = (code *)swi(3);
      (*pcVar7)();
      return;
    }
  }
  thunk_FUN_180331db0(pDVar3->m_Items + (int)uVar1,pDVar13);
  pSVar2 = SaveMgr_TypeInfo->static_fields->I;
  if (((pSVar2 == (SaveMgr_o *)0x0) ||
      (pMVar4 = (pSVar2->fields).MetaSave, pMVar4 == (MetaSaveData_o *)0x0)) ||
     (pSVar5 = (pMVar4->fields).NumResources, pSVar5 == (System_Int32_array *)0x0))
  goto LAB_1805742b2;
  uVar1 = (__this->fields).TgtType;
  if (*(uint *)&pSVar5->max_length <= uVar1) goto LAB_1805742d3;
  iVar12 = pSVar5->m_Items[(int)uVar1];
  aiStackX_18[0] = 0;
  if (DAT_183442851 == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&ColorMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10635);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_183442851 = '\x01';
  }
  (__this->fields)._displayedChange = aiStackX_18[0];
  rt = (__this->fields).TgtType;
  (__this->fields)._displayedNum = iVar12;
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar9 = BuildingUtl__GetResourceTxt(rt,iVar12,(MethodInfo *)0x0);
  pTVar6 = (__this->fields).TxtChange;
  if (aiStackX_18[0] < 1) {
    if (aiStackX_18[0] < 0) {
      __this_01 = ColorMgr_TypeInfo->static_fields->I;
      pSVar10 = System_Int32__ToString((int32_t)aiStackX_18,(MethodInfo *)0x0);
      if (__this_01 == (ColorMgr_o *)0x0) goto LAB_1805742b8;
      iVar12 = 2;
      goto LAB_18057424c;
    }
    if (pTVar6 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1805742b8;
    (*(pTVar6->klass->vtable)._66_set_text.methodPtr)
              (pTVar6,StringLiteral_2694,(pTVar6->klass->vtable)._66_set_text.method);
  }
  else {
    __this_01 = ColorMgr_TypeInfo->static_fields->I;
    pSVar10 = System_Int32__ToString((int32_t)aiStackX_18,(MethodInfo *)0x0);
    pSVar10 = System_String__Concat(StringLiteral_10635,pSVar10,(MethodInfo *)0x0);
    if (__this_01 == (ColorMgr_o *)0x0) goto LAB_1805742b8;
    iVar12 = 1;
LAB_18057424c:
    pSVar10 = ColorMgr__GetUIColorTag(__this_01,iVar12,pSVar10,(MethodInfo *)0x0);
    if (pTVar6 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1805742b8;
    (*(pTVar6->klass->vtable)._66_set_text.methodPtr)
              (pTVar6,pSVar10,(pTVar6->klass->vtable)._66_set_text.method);
  }
  pTVar6 = (__this->fields).Txt;
  if (pTVar6 != (TMPro_TextMeshProUGUI_o *)0x0) {
    (*(pTVar6->klass->vtable)._66_set_text.methodPtr)
              (pTVar6,pSVar9,(pTVar6->klass->vtable)._66_set_text.method);
    return;
  }
LAB_1805742b8:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== ResourceText :: private void OnDestroy() { } | RVA 0x573B90 | VA 0x180573B90 | Ghidra 函数: ResourceText$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ResourceText__OnDestroy(ResourceText_o *__this,MethodInfo *method)

{
  uint uVar1;
  SaveMgr_o *pSVar2;
  DelegateUtl_NoArgsEvent_array *pDVar3;
  code *pcVar4;
  bool bVar5;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  
  if (DAT_18344284f == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_ResourceText_OnResourceChanged__);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_18344284f = '\x01';
  }
  pSVar2 = SaveMgr_TypeInfo->static_fields->I;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pSVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    pSVar2 = SaveMgr_TypeInfo->static_fields->I;
    if ((pSVar2 == (SaveMgr_o *)0x0) ||
       (pDVar3 = (pSVar2->fields).OnResourceChanged, pDVar3 == (DelegateUtl_NoArgsEvent_array *)0x0)
       ) {
      FUN_1802b5710();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    uVar1 = (__this->fields).TgtType;
    if (*(uint *)&pDVar3->max_length <= uVar1) {
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    pDVar6 = pDVar3->m_Items[(int)uVar1];
    __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (__this_00,(Il2CppObject *)__this,(intptr_t)Method_ResourceText_OnResourceChanged__,
               (MethodInfo *)0x0);
    pDVar6 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Remove
                       ((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00,(MethodInfo *)0x0
                       );
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      pDVar3->m_Items[(int)uVar1] = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
      if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar7 = pDVar6;
      }
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      pDVar3->m_Items[(int)uVar1] = pDVar7;
      pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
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
    thunk_FUN_180331db0(pDVar3->m_Items + (int)uVar1);
  }
  return;
}

/* ==================== ResourceText :: private void OnResourceChanged() { } | RVA 0x573D10 | VA 0x180573D10 | Ghidra 函数: ResourceText$$OnResourceChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ResourceText__OnResourceChanged(ResourceText_o *__this,MethodInfo *method)

{
  uint uVar1;
  int32_t iVar2;
  SaveMgr_o *pSVar3;
  MetaSaveData_o *pMVar4;
  System_Int32_array *pSVar5;
  code *pcVar6;
  MEC_CoroutineHandle_o MVar7;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183442850 == '\0') {
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442850 = '\x01';
  }
  MVar7.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar7,(MethodInfo *)0x0);
  pSVar3 = SaveMgr_TypeInfo->static_fields->I;
  if (((pSVar3 != (SaveMgr_o *)0x0) &&
      (pMVar4 = (pSVar3->fields).MetaSave, pMVar4 != (MetaSaveData_o *)0x0)) &&
     (pSVar5 = (pMVar4->fields).NumResources, pSVar5 != (System_Int32_array *)0x0)) {
    uVar1 = (__this->fields).TgtType;
    if (uVar1 < *(uint *)&pSVar5->max_length) {
      iVar2 = pSVar5->m_Items[(int)uVar1];
      if (DAT_183442852 == '\0') {
        FUN_1802b54c0(&ResourceText_<_AnimateChange>d__14_TypeInfo);
        DAT_183442852 = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(ResourceText_<_AnimateChange>d__14_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this;
      thunk_FUN_180331db0(&msg[1].monitor);
      *(int32_t *)&msg[2].klass = iVar2;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      coroutine = MECExtensionMethods__CancelWith
                            ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                             (MethodInfo *)0x0);
      MVar7 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
      (__this->fields)._curAnim.fields._id = (int32_t)MVar7.fields._id;
      return;
    }
    FUN_1802b5700();
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== ResourceText :: private void SetDisplayedNum(int num, int change) { } | RVA 0x573E40 | VA 0x180573E40 | Ghidra 函数: ResourceText$$SetDisplayedNum ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ResourceText__SetDisplayedNum
               (ResourceText_o *__this,int32_t num,int32_t change,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  System_String_o *pSVar4;
  int32_t iVar5;
  ColorMgr_o *__this_00;
  int32_t aiStackX_18 [2];
  
  aiStackX_18[0] = change;
  if (DAT_183442851 == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&ColorMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10635);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_183442851 = '\x01';
  }
  iVar5 = (__this->fields).TgtType;
  (__this->fields)._displayedNum = num;
  (__this->fields)._displayedChange = aiStackX_18[0];
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar3 = BuildingUtl__GetResourceTxt(iVar5,num,(MethodInfo *)0x0);
  pTVar1 = (__this->fields).TxtChange;
  if (aiStackX_18[0] < 1) {
    if (aiStackX_18[0] < 0) {
      __this_00 = ColorMgr_TypeInfo->static_fields->I;
      pSVar4 = System_Int32__ToString((int32_t)aiStackX_18,(MethodInfo *)0x0);
      if (__this_00 == (ColorMgr_o *)0x0) goto LAB_180573fd1;
      iVar5 = 2;
      goto LAB_180573f70;
    }
    if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180573fd1;
    (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
              (pTVar1,StringLiteral_2694,(pTVar1->klass->vtable)._66_set_text.method);
  }
  else {
    __this_00 = ColorMgr_TypeInfo->static_fields->I;
    pSVar4 = System_Int32__ToString((int32_t)aiStackX_18,(MethodInfo *)0x0);
    pSVar4 = System_String__Concat(StringLiteral_10635,pSVar4,(MethodInfo *)0x0);
    if (__this_00 == (ColorMgr_o *)0x0) goto LAB_180573fd1;
    iVar5 = 1;
LAB_180573f70:
    pSVar4 = ColorMgr__GetUIColorTag(__this_00,iVar5,pSVar4,(MethodInfo *)0x0);
    if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180573fd1;
    (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
              (pTVar1,pSVar4,(pTVar1->klass->vtable)._66_set_text.method);
  }
  pTVar1 = (__this->fields).Txt;
  if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
    (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
              (pTVar1,pSVar3,(pTVar1->klass->vtable)._66_set_text.method);
    return;
  }
LAB_180573fd1:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== ResourceText :: private IEnumerator<float> _AnimateChange(int newNum) { } | RVA 0x5742E0 | VA 0x1805742E0 | Ghidra 函数: ResourceText$$_AnimateChange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
ResourceText___AnimateChange(ResourceText_o *__this,int32_t newNum,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442852 == '\0') {
    FUN_1802b54c0(&ResourceText_<_AnimateChange>d__14_TypeInfo);
    DAT_183442852 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(ResourceText_<_AnimateChange>d__14_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(int32_t *)&msg[2].klass = newNum;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== ResourceText :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== ResourceText.<_AnimateChange>d__14 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== ResourceText.<_AnimateChange>d__14 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== ResourceText.<_AnimateChange>d__14 :: private bool MoveNext() { } | RVA 0x585640 | VA 0x180585640 | Ghidra 函数: ResourceText.<_AnimateChange>d__14$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ResourceText_<_AnimateChange>d__14__MoveNext
               (ResourceText___AnimateChange_d__14_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ResourceText_o *__this_00;
  TimeMgr_o *pTVar2;
  AudioMgr_o *__this_01;
  AnimCurveMgr_o *pAVar3;
  UnityEngine_AnimationCurve_o *__this_02;
  TMPro_TextMeshProUGUI_o *__this_03;
  UnityEngine_Vector3_StaticFields *pUVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined uVar7;
  UnityEngine_Transform_o *__this_04;
  int iVar8;
  int iVar9;
  float fVar10;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183442853 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10683);
    DAT_183442853 = '\x01';
  }
  iVar9 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar9 == 0) {
    (__this->fields).__1__state = -1;
    uVar6 = aUStack_28[0].fields._0_8_;
    if (__this_00 == (ResourceText_o *)0x0) goto LAB_180585a64;
    iVar9 = (__this_00->fields)._displayedNum;
    (__this_00->fields)._isAnimating = true;
    (__this->fields)._startNum_5__2 = iVar9;
    iVar8 = (__this->fields).newNum - iVar9;
    (__this->fields)._dif_5__3 = iVar8;
    (__this->fields)._pulseLen_5__4 = 0.15;
    pTVar2 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_180585a64;
    (__this->fields)._startTime_5__5 = (pTVar2->fields)._gameTime;
    ResourceText__SetDisplayedNum(__this_00,iVar9,iVar8,(MethodInfo *)0x0);
  }
  else {
    if (iVar9 != 1) {
      if (iVar9 == 2) {
        (__this->fields).__1__state = -1;
        iVar9 = (__this->fields)._dif_5__3;
        if (DAT_1834428d1 == '\0') {
          FUN_1802b54c0(&System_Math_TypeInfo);
          DAT_1834428d1 = '\x01';
        }
        if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        iVar8 = -iVar9;
        if (0 < iVar9) {
          iVar8 = iVar9;
        }
        fVar10 = (float)iVar8 / 100.0;
        if (1.0 <= fVar10) {
          fVar10 = 1.0;
        }
        (__this->fields)._len_5__6 = fVar10;
        pTVar2 = TimeMgr_TypeInfo->static_fields->I;
        uVar6 = aUStack_28[0].fields._0_8_;
        if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_180585a64;
        (__this->fields)._startTime_5__5 = (pTVar2->fields)._gameTime;
        (__this->fields)._nFrames_5__7 = 0;
      }
      else {
        if (iVar9 != 3) {
          return false;
        }
        (__this->fields).__1__state = -1;
      }
      pTVar2 = TimeMgr_TypeInfo->static_fields->I;
      uVar6 = aUStack_28[0].fields._0_8_;
      if (pTVar2 != (TimeMgr_o *)0x0) {
        if ((__this->fields)._len_5__6 <=
            (pTVar2->fields)._gameTime - (__this->fields)._startTime_5__5) {
          if (__this_00 != (ResourceText_o *)0x0) {
            ResourceText__SetDisplayedNum(__this_00,(__this->fields).newNum,0,(MethodInfo *)0x0);
            (__this_00->fields)._isAnimating = false;
            return false;
          }
        }
        else {
          fVar10 = ((pTVar2->fields)._gameTime - (__this->fields)._startTime_5__5) /
                   (__this->fields)._len_5__6;
          if (fVar10 < 0.0) {
            fVar10 = 0.0;
          }
          else if (1.0 < fVar10) {
            fVar10 = 1.0;
          }
          iVar9 = (int)(((float)(__this->fields)._dif_5__3 - 0.0) * fVar10 + 0.0);
          if (__this_00 != (ResourceText_o *)0x0) {
            if (((__this->fields)._nFrames_5__7 % 5 == 0) &&
               ((__this_00->fields)._displayedChange != iVar9)) {
              if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(AudioMgr_TypeInfo);
              }
              __this_01 = AudioMgr_TypeInfo->static_fields->I;
              uVar6 = aUStack_28[0].fields._0_8_;
              if (__this_01 == (AudioMgr_o *)0x0) goto LAB_180585a64;
              AudioMgr__PlayEvent(__this_01,StringLiteral_10683,(UnityEngine_Transform_o *)0x0,1.0,
                                  (MethodInfo *)0x0);
            }
            ResourceText__SetDisplayedNum
                      (__this_00,(__this->fields)._startNum_5__2 + iVar9,
                       (__this->fields)._dif_5__3 - iVar9,(MethodInfo *)0x0);
            piVar1 = &(__this->fields)._nFrames_5__7;
            *piVar1 = *piVar1 + 1;
            (__this->fields).__1__state = 3;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
      goto LAB_180585a64;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar2 = TimeMgr_TypeInfo->static_fields->I;
  uVar6 = aUStack_28[0].fields._0_8_;
  if (pTVar2 != (TimeMgr_o *)0x0) {
    fVar10 = (__this->fields)._pulseLen_5__4;
    if (fVar10 <= (pTVar2->fields)._gameTime - (__this->fields)._startTime_5__5) {
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar10 = MEC_Timing__WaitForSeconds(1.0,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar10;
      (__this->fields).__1__state = 2;
      return true;
    }
    pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
    if ((((pAVar3 != (AnimCurveMgr_o *)0x0) &&
         (__this_02 = (pAVar3->fields).CrvPulse, __this_02 != (UnityEngine_AnimationCurve_o *)0x0))
        && (fVar10 = UnityEngine_AnimationCurve__Evaluate
                               (__this_02,
                                ((pTVar2->fields)._gameTime - (__this->fields)._startTime_5__5) /
                                fVar10,(MethodInfo *)0x0), uVar6 = aUStack_28[0].fields._0_8_,
           __this_00 != (ResourceText_o *)0x0)) &&
       (__this_03 = (__this_00->fields).Txt, __this_03 != (TMPro_TextMeshProUGUI_o *)0x0)) {
      __this_04 = TMPro_TMP_Text__get_transform((TMPro_TMP_Text_o *)__this_03,(MethodInfo *)0x0);
      if (DAT_183441c9d == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441c9d = '\x01';
      }
      pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar10 = fVar10 * 0.07 + 1.0;
      uVar6._0_4_ = (pUVar4->oneVector).fields.x;
      uVar6._4_4_ = (pUVar4->oneVector).fields.y;
      aUStack_28[0].fields.x = fVar10 * (float)uVar6;
      aUStack_28[0].fields.z = fVar10 * (pUVar4->oneVector).fields.z;
      if (__this_04 != (UnityEngine_Transform_o *)0x0) {
        aUStack_28[0].fields.y = fVar10 * SUB84(uVar6,4);
        UnityEngine_Transform__set_localScale(__this_04,aUStack_28,(MethodInfo *)0x0);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
LAB_180585a64:
  aUStack_28[0].fields._0_8_ = uVar6;
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar7 = (*pcVar5)();
  return (bool)uVar7;
}

/* ==================== ResourceText.<_AnimateChange>d__14 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== ResourceText.<_AnimateChange>d__14 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x585A70 | VA 0x180585A70 | Ghidra 函数: ResourceText.<_AnimateChange>d__14$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ResourceText_<_AnimateChange>d__14__System_Collections_IEnumerator_Reset
               (ResourceText___AnimateChange_d__14_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_ResourceText_<_AnimateChange>d__14_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ResourceText.<_AnimateChange>d__14 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
