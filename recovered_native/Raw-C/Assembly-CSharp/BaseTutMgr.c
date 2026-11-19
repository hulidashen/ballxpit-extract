/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BaseTutMgr :: private void Awake() { } | RVA 0x6C8860 | VA 0x1806C8860 | Ghidra 函数: BaseTutMgr$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseTutMgr__Awake(BaseTutMgr_o *__this,MethodInfo *method)

{
  if (DAT_1834432da == '\0') {
    FUN_1802b54c0(&BaseTutMgr_TypeInfo);
    DAT_1834432da = '\x01';
  }
  BaseTutMgr_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(BaseTutMgr_TypeInfo->static_fields,__this);
  (__this->fields).CurTut = 0xe;
  return;
}

/* ==================== BaseTutMgr :: private void Start() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== BaseTutMgr :: public bool IsSeen(BaseTutType t) { } | RVA 0x6C8950 | VA 0x1806C8950 | Ghidra 函数: BaseTutMgr$$IsSeen ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseTutMgr__IsSeen(BaseTutMgr_o *__this,int32_t t,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  System_Boolean_array *pSVar2;
  code *pcVar3;
  undefined uVar4;
  
  if (DAT_1834432db == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_1834432db = '\x01';
  }
  if (t != 6) {
    pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
    if ((pMVar1 != (MetaSaveData_o *)0x0) &&
       (pSVar2 = (pMVar1->fields).IsBaseTutSeen, pSVar2 != (System_Boolean_array *)0x0)) {
      if ((uint)t < *(uint *)&pSVar2->max_length) {
        return pSVar2->m_Items[t] != false;
      }
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      uVar4 = (*pcVar3)();
      return (bool)uVar4;
    }
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    uVar4 = (*pcVar3)();
    return (bool)uVar4;
  }
  return false;
}

/* ==================== BaseTutMgr :: public void Show(BaseTutType t) { } | RVA 0x6C8A90 | VA 0x1806C8A90 | Ghidra 函数: BaseTutMgr$$Show ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseTutMgr__Show(BaseTutMgr_o *__this,int32_t t,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  System_Boolean_array *pSVar2;
  BaseUI_o *__this_00;
  code *pcVar3;
  MEC_CoroutineHandle_o MVar4;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_1834432dc == '\0') {
    FUN_1802b54c0(&BaseUI_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834432dc = '\x01';
  }
  if (DAT_1834432db == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_1834432db = '\x01';
  }
  if (t != 6) {
    pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
    if ((pMVar1 == (MetaSaveData_o *)0x0) ||
       (pSVar2 = (pMVar1->fields).IsBaseTutSeen, pSVar2 == (System_Boolean_array *)0x0))
    goto LAB_1806c8bf8;
    if (*(uint *)&pSVar2->max_length <= (uint)t) {
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    if (pSVar2->m_Items[t] != false) {
      return;
    }
  }
  (__this->fields).CurTut = t;
  (__this->fields).CurTutStep = 0;
  MVar4.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar4,(MethodInfo *)0x0);
  if (DAT_1834432df == '\0') {
    FUN_1802b54c0(&BaseTutMgr_<_RunTut>d__12_TypeInfo);
    DAT_1834432df = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseTutMgr_<_RunTut>d__12_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2);
  *(int32_t *)&msg[1].monitor = t;
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  coroutine = MECExtensionMethods__CancelWith
                        ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                         (MethodInfo *)0x0);
  MVar4 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
  (__this->fields)._curAnim.fields._id = (int32_t)MVar4.fields._id;
  __this_00 = BaseUI_TypeInfo->static_fields->I;
  if (__this_00 != (BaseUI_o *)0x0) {
    BaseUI__BlockSidebarInput(__this_00,false,(MethodInfo *)0x0);
    return;
  }
LAB_1806c8bf8:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BaseTutMgr :: public void Cancel() { } | RVA 0x6C88C0 | VA 0x1806C88C0 | Ghidra 函数: BaseTutMgr$$Cancel ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseTutMgr__Cancel(BaseTutMgr_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  BaseUI_o *__this_00;
  code *pcVar1;
  
  if (DAT_1834432dd == '\0') {
    FUN_1802b54c0(&BaseUI_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834432dd = '\x01';
  }
  (__this->fields).CurTut = 0xe;
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  __this_00 = BaseUI_TypeInfo->static_fields->I;
  if (__this_00 != (BaseUI_o *)0x0) {
    BaseUI__BlockSidebarInput(__this_00,false,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseTutMgr :: private IEnumerator<float> _RunControllerSidebarTut() { } | RVA 0x6C8C10 | VA 0x1806C8C10 | Ghidra 函数: BaseTutMgr$$_RunControllerSidebarTut ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseTutMgr___RunControllerSidebarTut(BaseTutMgr_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834432de == '\0') {
    FUN_1802b54c0(&BaseTutMgr_<_RunControllerSidebarTut>d__11_TypeInfo);
    DAT_1834432de = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseTutMgr_<_RunControllerSidebarTut>d__11_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseTutMgr :: private IEnumerator<float> _RunTut(BaseTutType t) { } | RVA 0x6C8C60 | VA 0x1806C8C60 | Ghidra 函数: BaseTutMgr$$_RunTut ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseTutMgr___RunTut(BaseTutMgr_o *__this,int32_t t,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834432df == '\0') {
    FUN_1802b54c0(&BaseTutMgr_<_RunTut>d__12_TypeInfo);
    DAT_1834432df = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseTutMgr_<_RunTut>d__12_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  *(int32_t *)&msg[1].monitor = t;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseTutMgr :: public bool IsShowing() { } | RVA 0x6C89C0 | VA 0x1806C89C0 | Ghidra 函数: BaseTutMgr$$IsShowing ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseTutMgr__IsShowing(BaseTutMgr_o *__this,MethodInfo *method)

{
  return (__this->fields).CurTut != 0xe;
}

/* ==================== BaseTutMgr :: public void MarkSeen(BaseTutType t) { } | RVA 0x6C89D0 | VA 0x1806C89D0 | Ghidra 函数: BaseTutMgr$$MarkSeen ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseTutMgr__MarkSeen(BaseTutMgr_o *__this,int32_t t,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  System_Boolean_array *pSVar2;
  DelegateUtl_NoArgsEvent_o *pDVar3;
  SaveMgr_o *__this_00;
  code *pcVar4;
  
  if (DAT_1834432e0 == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_1834432e0 = '\x01';
  }
  pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
  if ((pMVar1 != (MetaSaveData_o *)0x0) &&
     (pSVar2 = (pMVar1->fields).IsBaseTutSeen, pSVar2 != (System_Boolean_array *)0x0)) {
    if (*(uint *)&pSVar2->max_length <= (uint)t) {
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    if (pSVar2->m_Items[t] == false) {
      ((MetaSaveData_TypeInfo->static_fields->I->fields).IsBaseTutSeen)->m_Items[t] = true;
      if ((__this->fields).OnTutSeen != (DelegateUtl_NoArgsEvent_o *)0x0) {
        pDVar3 = (__this->fields).OnTutSeen;
        (*(code *)(pDVar3->fields).super.super.invoke_impl)
                  ((pDVar3->fields).super.super.method_code);
      }
      __this_00 = SaveMgr_TypeInfo->static_fields->I;
      if (__this_00 == (SaveMgr_o *)0x0) goto LAB_1806c8a80;
      SaveMgr__MarkMetaDirty(__this_00,(MethodInfo *)0x0);
    }
    return;
  }
LAB_1806c8a80:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== BaseTutMgr :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BaseTutMgr.<_RunControllerSidebarTut>d__11 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== BaseTutMgr.<_RunControllerSidebarTut>d__11 :: private bool MoveNext() { } | RVA 0x6CC9F0 | VA 0x1806CC9F0 | Ghidra 函数: BaseTutMgr.<_RunControllerSidebarTut>d__11$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseTutMgr_<_RunControllerSidebarTut>d__11__MoveNext
               (BaseTutMgr___RunControllerSidebarTut_d__11_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_RectTransform_o *tgtXfm;
  InputIconMgr_o *__this_00;
  InputMgr_o *pIVar2;
  MaskedFTUEOverlay_o *pMVar3;
  BaseUI_o *pBVar4;
  code *pcVar5;
  bool bVar6;
  undefined uVar7;
  System_String_o *paramVal;
  
  if (DAT_1834432e1 == '\0') {
    FUN_1802b54c0(&BaseUI_TypeInfo);
    FUN_1802b54c0(&InputIconMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12210);
    FUN_1802b54c0(&StringLiteral_1830);
    DAT_1834432e1 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar2 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar2 == (InputMgr_o *)0x0) goto LAB_1806ccc49;
    if ((pIVar2->fields).LastControlType != 1) goto LAB_1806ccc1c;
    pMVar3 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
    pBVar4 = BaseUI_TypeInfo->static_fields->I;
    if (pBVar4 == (BaseUI_o *)0x0) goto LAB_1806ccc49;
    tgtXfm = (pBVar4->fields).WrapperControllerPrompt;
    __this_00 = InputIconMgr_TypeInfo->static_fields->I;
    if (__this_00 == (InputIconMgr_o *)0x0) goto LAB_1806ccc49;
    paramVal = InputIconMgr__GetBtnSpriteTag(__this_00,0x15,0,(MethodInfo *)0x0);
    if (pMVar3 == (MaskedFTUEOverlay_o *)0x0) goto LAB_1806ccc49;
    MaskedFTUEOverlay__Activate
              (pMVar3,tgtXfm,(UnityEngine_Vector2_o)0x43200000,200.0,StringLiteral_12210,false,
               StringLiteral_1830,paramVal,(MethodInfo *)0x0);
LAB_1806ccb89:
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar2 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar2 == (InputMgr_o *)0x0) goto LAB_1806ccc49;
    if ((pIVar2->fields).LastControlType != 1) {
LAB_1806ccbff:
      pMVar3 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
      if (pMVar3 == (MaskedFTUEOverlay_o *)0x0) goto LAB_1806ccc49;
      MaskedFTUEOverlay__Deactivate(pMVar3,(MethodInfo *)0x0);
      goto LAB_1806ccc1c;
    }
    pBVar4 = BaseUI_TypeInfo->static_fields->I;
    if (pBVar4 == (BaseUI_o *)0x0) goto LAB_1806ccc49;
    if ((pBVar4->fields)._isSidebarSelected != false) goto LAB_1806ccbff;
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
LAB_1806ccbe8:
    bVar6 = true;
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_1806ccb89;
    }
    if (iVar1 == 2) {
      (__this->fields).__1__state = -1;
LAB_1806ccc1c:
      pBVar4 = BaseUI_TypeInfo->static_fields->I;
      if (pBVar4 == (BaseUI_o *)0x0) {
LAB_1806ccc49:
        FUN_1802b5710();
        pcVar5 = (code *)swi(3);
        uVar7 = (*pcVar5)();
        return (bool)uVar7;
      }
      if ((pBVar4->fields)._isAnimatingSidebar != false) {
        (__this->fields).__1__state = 2;
        (__this->fields).__2__current = 0.0;
        goto LAB_1806ccbe8;
      }
    }
    bVar6 = false;
  }
  return bVar6;
}

/* ==================== BaseTutMgr.<_RunControllerSidebarTut>d__11 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== BaseTutMgr.<_RunControllerSidebarTut>d__11 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x6CCC50 | VA 0x1806CCC50 | Ghidra 函数: BaseTutMgr.<_RunControllerSidebarTut>d__11$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseTutMgr_<_RunControllerSidebarTut>d__11__System_Collections_IEnumerator_Reset
               (BaseTutMgr___RunControllerSidebarTut_d__11_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseTutMgr_<_RunControllerSidebarTut>d__11_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseTutMgr.<_RunControllerSidebarTut>d__11 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== BaseTutMgr.<_RunTut>d__12 :: private bool MoveNext() { } | RVA 0x6CE420 | VA 0x1806CE420 | Ghidra 函数: BaseTutMgr.<_RunTut>d__12$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseTutMgr_<_RunTut>d__12__MoveNext(BaseTutMgr___RunTut_d__12_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  Il2CppClass *__this_00;
  SerializedObjectPool_WorkerItem__o *pSVar5;
  System_Collections_Generic_List_BuildingInst__array *pSVar6;
  TouchInputMgr_o *pTVar7;
  System_Collections_Generic_List_TouchInfo__o *pSVar8;
  InfoDB_o *pIVar9;
  BuildingInfo_array *pBVar10;
  BuildingMgr_o *pBVar11;
  UnityEngine_CanvasGroup_o *__this_01;
  HarvestSummaryUI_o *pHVar12;
  Cost_o *pCVar13;
  SlidingPanel_o *pSVar14;
  UnityEngine_UI_Graphic_o *pUVar15;
  System_Collections_Generic_List_BuildingObj__o *pSVar16;
  BaseHoverPopup_o *__this_02;
  BaseGridMgr_o *pBVar17;
  BuildingObj_o *pBVar18;
  GameTutUI_o *pGVar19;
  DialogUI_o *pDVar20;
  ControllerCursorUI_o *pCVar21;
  BaseSettingsUI_o *pBVar22;
  BaseSidebarBtn_o *pBVar23;
  InputMgr_o *pIVar24;
  CoolButton_array *pCVar25;
  CoolButton_o *pCVar26;
  InputIconMgr_o *pIVar27;
  BuildUI_o *pBVar28;
  MaskedFTUEOverlay_o *pMVar29;
  BlueprintInst_array *pBVar30;
  BaseMgr_o *pBVar31;
  MetaSaveData_o *pMVar32;
  System_Boolean_array *pSVar33;
  BaseUI_o *pBVar34;
  code *pcVar35;
  char cVar36;
  bool bVar37;
  undefined uVar38;
  int32_t iVar39;
  MEC_CoroutineHandle_o MVar40;
  WorkerUI_o *pWVar41;
  WorkerItem_o *__this_03;
  CharMetaInst_o *pCVar42;
  UnityEngine_Object_o *x;
  UnityEngine_Transform_o *pUVar43;
  UnityEngine_Vector3_o *pUVar44;
  FTUEArgs_o *pFVar45;
  UnityEngine_RectTransform_o *pUVar46;
  UnityEngine_EventSystems_EventSystem_o *__this_04;
  System_String_o *pSVar47;
  BuildItem_o *pBVar48;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *pUVar49;
  System_Collections_Generic_IEnumerator_float__o *pSVar50;
  int i;
  UnityEngine_Object_o *pUVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  UnityEngine_Vector3_o aUStack_88 [10];
  
  if (DAT_1834432e2 == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&BaseSettingsUI_TypeInfo);
    FUN_1802b54c0(&BaseUI_TypeInfo);
    FUN_1802b54c0(&BuildUI_TypeInfo);
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&ControllerCursorUI_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
    FUN_1802b54c0(&FTUEArgs_TypeInfo);
    FUN_1802b54c0(&GameTutUI_TypeInfo);
    FUN_1802b54c0(&HarvestSummaryUI_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&InputIconMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
    FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<WorkerItem>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<WorkerItem>_get_Item__);
    FUN_1802b54c0(&TouchInputMgr_TypeInfo);
    FUN_1802b54c0(&WorkerUI_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12280);
    FUN_1802b54c0(&StringLiteral_12161);
    FUN_1802b54c0(&StringLiteral_12350);
    FUN_1802b54c0(&StringLiteral_12245);
    FUN_1802b54c0(&StringLiteral_7422);
    FUN_1802b54c0(&StringLiteral_12322);
    FUN_1802b54c0(&StringLiteral_12427);
    FUN_1802b54c0(&StringLiteral_12287);
    FUN_1802b54c0(&StringLiteral_12413);
    FUN_1802b54c0(&StringLiteral_12301);
    FUN_1802b54c0(&StringLiteral_2567);
    FUN_1802b54c0(&StringLiteral_12175);
    FUN_1802b54c0(&StringLiteral_12511);
    FUN_1802b54c0(&StringLiteral_9063);
    FUN_1802b54c0(&StringLiteral_12399);
    FUN_1802b54c0(&StringLiteral_12518);
    FUN_1802b54c0(&StringLiteral_1830);
    FUN_1802b54c0(&StringLiteral_12217);
    FUN_1802b54c0(&StringLiteral_12434);
    FUN_1802b54c0(&StringLiteral_12420);
    FUN_1802b54c0(&StringLiteral_12371);
    FUN_1802b54c0(&StringLiteral_12266);
    FUN_1802b54c0(&StringLiteral_12525);
    FUN_1802b54c0(&StringLiteral_12329);
    FUN_1802b54c0(&StringLiteral_12154);
    FUN_1802b54c0(&StringLiteral_12378);
    FUN_1802b54c0(&StringLiteral_12504);
    FUN_1802b54c0(&StringLiteral_12308);
    FUN_1802b54c0(&StringLiteral_12532);
    FUN_1802b54c0(&StringLiteral_12273);
    FUN_1802b54c0(&StringLiteral_12189);
    FUN_1802b54c0(&StringLiteral_12182);
    FUN_1802b54c0(&StringLiteral_12294);
    FUN_1802b54c0(&StringLiteral_12392);
    FUN_1802b54c0(&StringLiteral_12238);
    FUN_1802b54c0(&StringLiteral_2694);
    FUN_1802b54c0(&StringLiteral_12406);
    FUN_1802b54c0(&StringLiteral_12385);
    FUN_1802b54c0(&StringLiteral_12126);
    FUN_1802b54c0(&StringLiteral_12168);
    FUN_1802b54c0(&StringLiteral_12315);
    DAT_1834432e2 = '\x01';
  }
  uVar4 = (__this->fields).__1__state;
  __this_00 = (Il2CppClass *)(__this->fields).__4__this;
  if (0x35 < uVar4) {
    return (bool)0;
  }
  x = (UnityEngine_Object_o *)0x0;
  switch(uVar4) {
  case 0:
    (__this->fields).__1__state = -1;
    switch((__this->fields).t) {
    case 0:
      pDVar20 = DialogUI_TypeInfo->static_fields->I;
      if (pDVar20 == (DialogUI_o *)0x0) break;
      DialogUI__Show(pDVar20,StringLiteral_12329,(MethodInfo *)0x0);
      goto code_r0x0001806cecd0;
    default:
      goto code_r0x0001806d1664;
    case 2:
      pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
      pBVar28 = BuildUI_TypeInfo->static_fields->I;
      if ((pBVar28 == (BuildUI_o *)0x0) ||
         (pCVar25 = (pBVar28->fields).CatBtns, pCVar25 == (CoolButton_array *)0x0)) break;
      if (*(int *)&pCVar25->max_length == 0) goto code_r0x0001806d1879;
      if (((pCVar25->m_Items[0] == (CoolButton_o *)0x0) ||
          (pUVar15 = (pCVar25->m_Items[0]->fields).ImgBackground,
          pUVar15 == (UnityEngine_UI_Graphic_o *)0x0)) ||
         (pUVar46 = UnityEngine_UI_Graphic__get_rectTransform(pUVar15,(MethodInfo *)0x0),
         pMVar29 == (MaskedFTUEOverlay_o *)0x0)) break;
      MaskedFTUEOverlay__Activate
                (pMVar29,pUVar46,(UnityEngine_Vector2_o)0xc2a0000042480000,200.0,StringLiteral_12154
                 ,true,(System_String_o *)0x0,(System_String_o *)0x0,(MethodInfo *)0x0);
      goto code_r0x0001806d054b;
    case 3:
      pWVar41 = WorkerUI_TypeInfo->static_fields->I;
      pUVar51 = x;
      if (pWVar41 != (WorkerUI_o *)0x0) {
        while (pSVar5 = (pWVar41->fields).ItemPool,
              pSVar5 != (SerializedObjectPool_WorkerItem__o *)0x0) {
          iVar39 = FastPool<object>__get_Count__ICF9
                             ((FastPool_T__o *)pSVar5,
                              (MethodInfo_AEC120 *)
                              Method_SerializedObjectPool<WorkerItem>_get_Count__);
          i = (int)pUVar51;
          if (iVar39 <= i) {
code_r0x0001806cea1b:
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar37 = UnityEngine_Object__op_Equality
                               (x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
            if (bVar37) {
              return (bool)0;
            }
            pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
            if (((x != (UnityEngine_Object_o *)0x0) && (x[2].klass != (UnityEngine_Object_c *)0x0))
               && ((pUVar15 = *(UnityEngine_UI_Graphic_o **)&((x[2].klass)->_2).element_size,
                   pUVar15 != (UnityEngine_UI_Graphic_o *)0x0 &&
                   (pUVar46 = UnityEngine_UI_Graphic__get_rectTransform(pUVar15,(MethodInfo *)0x0),
                   pMVar29 != (MaskedFTUEOverlay_o *)0x0)))) {
              MaskedFTUEOverlay__Activate
                        (pMVar29,pUVar46,(UnityEngine_Vector2_o)0x43160000,200.0,StringLiteral_12413
                         ,true,(System_String_o *)0x0,(System_String_o *)0x0,(MethodInfo *)0x0);
              goto code_r0x0001806d0673;
            }
            break;
          }
          pWVar41 = WorkerUI_TypeInfo->static_fields->I;
          if ((((pWVar41 == (WorkerUI_o *)0x0) ||
               (pSVar5 = (pWVar41->fields).ItemPool,
               pSVar5 == (SerializedObjectPool_WorkerItem__o *)0x0)) ||
              (__this_03 = (WorkerItem_o *)
                           FastPool<object>__get_Item__ICF3
                                     ((FastPool_T__o *)pSVar5,i,
                                      (MethodInfo_AEC140 *)
                                      Method_SerializedObjectPool<WorkerItem>_get_Item__),
              __this_03 == (WorkerItem_o *)0x0)) ||
             (pCVar42 = WorkerItem__GetWorker(__this_03,(MethodInfo *)0x0),
             pCVar42 == (CharMetaInst_o *)0x0)) break;
          pWVar41 = WorkerUI_TypeInfo->static_fields->I;
          if ((pCVar42->fields).CurState == 0) {
            if ((pWVar41 != (WorkerUI_o *)0x0) &&
               (pSVar5 = (pWVar41->fields).ItemPool,
               pSVar5 != (SerializedObjectPool_WorkerItem__o *)0x0)) {
              x = (UnityEngine_Object_o *)
                  FastPool<object>__get_Item__ICF3
                            ((FastPool_T__o *)pSVar5,i,
                             (MethodInfo_AEC140 *)Method_SerializedObjectPool<WorkerItem>_get_Item__
                            );
              goto code_r0x0001806cea1b;
            }
            break;
          }
          pUVar51 = (UnityEngine_Object_o *)(ulonglong)(i + 1);
          if (pWVar41 == (WorkerUI_o *)0x0) break;
        }
      }
      break;
    case 4:
      pDVar20 = DialogUI_TypeInfo->static_fields->I;
      if (pDVar20 != (DialogUI_o *)0x0) {
        DialogUI__Show(pDVar20,StringLiteral_12427,(MethodInfo *)0x0);
        (__this->fields).__1__state = 0x34;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      break;
    case 5:
      pDVar20 = DialogUI_TypeInfo->static_fields->I;
      if (pDVar20 == (DialogUI_o *)0x0) break;
      DialogUI__Show(pDVar20,StringLiteral_12511,(MethodInfo *)0x0);
      goto code_r0x0001806d06b2;
    case 6:
      pDVar20 = DialogUI_TypeInfo->static_fields->I;
      if (pDVar20 == (DialogUI_o *)0x0) break;
      DialogUI__Show(pDVar20,StringLiteral_12504,(MethodInfo *)0x0);
      goto code_r0x0001806d07a5;
    case 8:
      pDVar20 = DialogUI_TypeInfo->static_fields->I;
      if (pDVar20 != (DialogUI_o *)0x0) {
        DialogUI__Show(pDVar20,StringLiteral_12266,(MethodInfo *)0x0);
        (__this->fields).__1__state = 0x34;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      break;
    case 9:
      pDVar20 = DialogUI_TypeInfo->static_fields->I;
      if (pDVar20 == (DialogUI_o *)0x0) break;
      DialogUI__Show(pDVar20,StringLiteral_12238,(MethodInfo *)0x0);
      goto code_r0x0001806d0864;
    case 10:
      if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GameTutUI_TypeInfo);
      }
      pGVar19 = GameTutUI_TypeInfo->static_fields->I;
      if (pGVar19 == (GameTutUI_o *)0x0) break;
      GameTutUI__ActivateBase(pGVar19,StringLiteral_12378,StringLiteral_12371,(MethodInfo *)0x0);
      goto code_r0x0001806d0ab8;
    case 0xb:
      if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GameTutUI_TypeInfo);
      }
      pGVar19 = GameTutUI_TypeInfo->static_fields->I;
      if (pGVar19 == (GameTutUI_o *)0x0) goto code_r0x0001806d1873;
      GameTutUI__ActivateBase(pGVar19,StringLiteral_12532,StringLiteral_12525,(MethodInfo *)0x0);
      goto code_r0x0001806d0f42;
    case 0xc:
      pDVar20 = DialogUI_TypeInfo->static_fields->I;
      if (pDVar20 == (DialogUI_o *)0x0) goto code_r0x0001806d1873;
      DialogUI__Show(pDVar20,StringLiteral_12245,(MethodInfo *)0x0);
      goto code_r0x0001806d1072;
    case 0xd:
      pDVar20 = DialogUI_TypeInfo->static_fields->I;
      if (pDVar20 != (DialogUI_o *)0x0) {
        DialogUI__Show(pDVar20,StringLiteral_12217,(MethodInfo *)0x0);
        (__this->fields).__1__state = 0x34;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
    goto code_r0x0001806d187f;
  case 1:
    (__this->fields).__1__state = -1;
code_r0x0001806cecd0:
    pDVar20 = DialogUI_TypeInfo->static_fields->I;
    if (pDVar20 == (DialogUI_o *)0x0) goto code_r0x0001806d187f;
    bVar37 = OverlayUI__IsActiveOverlay((OverlayUI_o *)pDVar20,(MethodInfo *)0x0);
    if (bVar37) {
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    pBVar11 = BuildingMgr_TypeInfo->static_fields->I;
    if ((pBVar11 == (BuildingMgr_o *)0x0) ||
       (pSVar6 = (pBVar11->fields).BuildingsByType,
       pSVar6 == (System_Collections_Generic_List_BuildingInst__array *)0x0))
    goto code_r0x0001806d187f;
    if (*(uint *)&pSVar6->max_length < 10) goto code_r0x0001806d1879;
    if (pSVar6->m_Items[9] == (System_Collections_Generic_List_BuildingInst__o *)0x0)
    goto code_r0x0001806d187f;
    if ((pSVar6->m_Items[9]->fields)._size == 0) {
      pIVar9 = InfoDB_TypeInfo->static_fields->I;
      if ((pIVar9 == (InfoDB_o *)0x0) ||
         (pBVar10 = (pIVar9->fields).Buildings, pBVar10 == (BuildingInfo_array *)0x0))
      goto code_r0x0001806d187f;
      if (*(uint *)&pBVar10->max_length < 10) goto code_r0x0001806d1879;
      if ((pBVar10->m_Items[9] == (BuildingInfo_o *)0x0) ||
         (pCVar13 = (pBVar10->m_Items[9]->fields).BuildCost, pCVar13 == (Cost_o *)0x0))
      goto code_r0x0001806d187f;
      bVar37 = Cost__CanAfford(pCVar13,(MethodInfo *)0x0);
      if (bVar37) {
        if (__this_00 != (Il2CppClass *)0x0) {
          pSVar50 = BaseTutMgr___RunControllerSidebarTut
                              ((BaseTutMgr_o *)__this_00,(MethodInfo *)0x0);
          pUVar49 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          pSVar50 = MECExtensionMethods__CancelWith(pSVar50,pUVar49,(MethodInfo *)0x0);
          fVar52 = MECUtl__WaitUntilDone(pSVar50,0,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar52;
          (__this->fields).__1__state = 2;
          return true;
        }
        goto code_r0x0001806d187f;
      }
    }
    goto code_r0x0001806cf736;
  case 2:
    (__this->fields).__1__state = -1;
    pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
    pBVar34 = BaseUI_TypeInfo->static_fields->I;
    if (((pBVar34 == (BaseUI_o *)0x0) ||
        (pBVar23 = (pBVar34->fields).BtnBuild, pBVar23 == (BaseSidebarBtn_o *)0x0)) ||
       (pMVar29 == (MaskedFTUEOverlay_o *)0x0)) goto code_r0x0001806d187f;
    MaskedFTUEOverlay__Activate
              (pMVar29,(pBVar23->fields).Btn,(UnityEngine_Vector2_o)0x43200000,200.0,
               StringLiteral_12287,false,(System_String_o *)0x0,(System_String_o *)0x0,
               (MethodInfo *)0x0);
    pCVar21 = ControllerCursorUI_TypeInfo->static_fields->I;
    if (pCVar21 == (ControllerCursorUI_o *)0x0) goto code_r0x0001806d187f;
    ControllerCursorUI__Deactivate(pCVar21,(MethodInfo *)0x0);
    goto code_r0x0001806ceead;
  case 3:
    (__this->fields).__1__state = -1;
code_r0x0001806ceead:
    pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
    if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
    bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29,(MethodInfo *)0x0);
    if (bVar37) {
      pBVar22 = BaseSettingsUI_TypeInfo->static_fields->I;
      if (pBVar22 != (BaseSettingsUI_o *)0x0) {
        bVar37 = OverlayUI__IsActiveOverlay((OverlayUI_o *)pBVar22,(MethodInfo *)0x0);
        if (bVar37) {
          pBVar22 = BaseSettingsUI_TypeInfo->static_fields->I;
          if (pBVar22 == (BaseSettingsUI_o *)0x0) goto code_r0x0001806d187f;
          (*(pBVar22->klass->vtable)._25_Deactivate.methodPtr)
                    (pBVar22,(pBVar22->klass->vtable)._25_Deactivate.method);
        }
        pBVar34 = BaseUI_TypeInfo->static_fields->I;
        if (((pBVar34 != (BaseUI_o *)0x0) &&
            (pBVar23 = (pBVar34->fields).BtnBuild, pBVar23 != (BaseSidebarBtn_o *)0x0)) &&
           (pCVar26 = (pBVar23->fields).Btn, pCVar26 != (CoolButton_o *)0x0)) {
          (*(pCVar26->klass->vtable)._15_Select.methodPtr)
                    (pCVar26,4,(pCVar26->klass->vtable)._15_Select.method);
          (__this->fields).__1__state = 3;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
      goto code_r0x0001806d187f;
    }
code_r0x0001806cef8d:
    pBVar28 = BuildUI_TypeInfo->static_fields->I;
    if (pBVar28 == (BuildUI_o *)0x0) goto code_r0x0001806d187f;
    bVar37 = UnityEngine_Behaviour__get_isActiveAndEnabled
                       ((UnityEngine_Behaviour_o *)pBVar28,(MethodInfo *)0x0);
    if (!bVar37) {
code_r0x0001806cf08c:
      (__this->fields).__1__state = 4;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    pBVar28 = BuildUI_TypeInfo->static_fields->I;
    if (pBVar28 == (BuildUI_o *)0x0) goto code_r0x0001806d187f;
    cVar36 = (*(pBVar28->klass->vtable)._35_IsAnimating.methodPtr)
                       (pBVar28,(pBVar28->klass->vtable)._35_IsAnimating.method);
    if (cVar36 != '\0') goto code_r0x0001806cf08c;
    pBVar28 = BuildUI_TypeInfo->static_fields->I;
    if ((pBVar28 == (BuildUI_o *)0x0) ||
       (pBVar48 = BuildUI__GetItemForBuilding(pBVar28,9,(MethodInfo *)0x0),
       __this_00 == (Il2CppClass *)0x0)) goto code_r0x0001806d187f;
    ((BaseTutMgr_Fields *)&__this_00->_1)->TgtBldItem = pBVar48;
    thunk_FUN_180331db0(&((BaseTutMgr_Fields *)&__this_00->_1)->TgtBldItem,pBVar48);
    pBVar48 = ((BaseTutMgr_Fields *)&__this_00->_1)->TgtBldItem;
    pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
    if ((pBVar48 == (BuildItem_o *)0x0) || (pMVar29 == (MaskedFTUEOverlay_o *)0x0))
    goto code_r0x0001806d187f;
    MaskedFTUEOverlay__Activate
              (pMVar29,(pBVar48->fields).Btn,(UnityEngine_Vector2_o)0x43200000,200.0,
               StringLiteral_12175,false,(System_String_o *)0x0,(System_String_o *)0x0,
               (MethodInfo *)0x0);
code_r0x0001806cf0a2:
    pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
    if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
    bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29,(MethodInfo *)0x0);
    if (bVar37) {
      pBVar31 = BaseMgr_TypeInfo->static_fields->I;
      if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d187f;
      if ((pBVar31->fields).CurState == 1) {
        (__this->fields).__1__state = 5;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar24 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar24 == (InputMgr_o *)0x0) goto code_r0x0001806d187f;
    if ((pIVar24->fields).LastControlType == 2) {
      pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
      pBVar28 = BuildUI_TypeInfo->static_fields->I;
      if ((pBVar28 == (BuildUI_o *)0x0) || (pMVar29 == (MaskedFTUEOverlay_o *)0x0))
      goto code_r0x0001806d187f;
      MaskedFTUEOverlay__Activate
                (pMVar29,(pBVar28->fields).BtnBuild,(UnityEngine_Vector2_o)0x428c000000000000,200.0,
                 StringLiteral_12434,false,(System_String_o *)0x0,(System_String_o *)0x0,
                 (MethodInfo *)0x0);
code_r0x0001806cf1b4:
      pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
      if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
      bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29,(MethodInfo *)0x0);
      if (bVar37) {
        (__this->fields).__1__state = 6;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
    pBVar34 = BaseUI_TypeInfo->static_fields->I;
    if (pBVar34 == (BaseUI_o *)0x0) goto code_r0x0001806d187f;
    BaseUI__BlockSidebarInput(pBVar34,true,(MethodInfo *)0x0);
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar24 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar24 == (InputMgr_o *)0x0) goto code_r0x0001806d187f;
    if ((pIVar24->fields).LastControlType == 2) {
      pBVar34 = BaseUI_TypeInfo->static_fields->I;
      if (((pBVar34 == (BaseUI_o *)0x0) ||
          (pCVar26 = (pBVar34->fields).BtnPlaceBuilding, pCVar26 == (CoolButton_o *)0x0)) ||
         (pUVar49 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pCVar26,(MethodInfo *)0x0),
         pUVar49 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001806d187f;
      UnityEngine_GameObject__SetActive(pUVar49,false,(MethodInfo *)0x0);
      pBVar34 = BaseUI_TypeInfo->static_fields->I;
      if (((pBVar34 == (BaseUI_o *)0x0) ||
          (pCVar26 = (pBVar34->fields).BtnCancelBuilding, pCVar26 == (CoolButton_o *)0x0)) ||
         (pUVar49 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pCVar26,(MethodInfo *)0x0),
         pUVar49 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001806d187f;
      UnityEngine_GameObject__SetActive(pUVar49,false,(MethodInfo *)0x0);
      if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GameTutUI_TypeInfo);
      }
      pGVar19 = GameTutUI_TypeInfo->static_fields->I;
      if (pGVar19 == (GameTutUI_o *)0x0) goto code_r0x0001806d187f;
      GameTutUI__ActivateBase(pGVar19,StringLiteral_12350,StringLiteral_2694,(MethodInfo *)0x0);
      pBVar17 = BaseGridMgr_TypeInfo->static_fields->I;
      if (((pBVar17 == (BaseGridMgr_o *)0x0) ||
          (pBVar18 = (pBVar17->fields)._placePreview, pBVar18 == (BuildingObj_o *)0x0)) ||
         (pUVar43 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pBVar18,(MethodInfo *)0x0),
         pUVar43 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001806d187f;
      pUVar44 = UnityEngine_Transform__get_position(aUStack_88,pUVar43,(MethodInfo *)0x0);
      fVar53 = (pUVar44->fields).y;
      fVar52 = (pUVar44->fields).z;
      (__this->fields)._startPos_5__2.fields.x = (pUVar44->fields).x;
      (__this->fields)._startPos_5__2.fields.y = fVar53;
      (__this->fields)._startPos_5__2.fields.z = fVar52;
code_r0x0001806cf380:
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar24 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar24 == (InputMgr_o *)0x0) goto code_r0x0001806d187f;
      if ((pIVar24->fields).LastControlType == 2) {
        pBVar31 = BaseMgr_TypeInfo->static_fields->I;
        if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d187f;
        if ((pBVar31->fields).CurState == 2) {
          pBVar17 = BaseGridMgr_TypeInfo->static_fields->I;
          if (((pBVar17 == (BaseGridMgr_o *)0x0) ||
              (pBVar18 = (pBVar17->fields)._placePreview, pBVar18 == (BuildingObj_o *)0x0)) ||
             (pUVar43 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)pBVar18,(MethodInfo *)0x0),
             pUVar43 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001806d187f;
          pUVar44 = UnityEngine_Transform__get_position(aUStack_88,pUVar43,(MethodInfo *)0x0);
          uVar2._0_4_ = (__this->fields)._startPos_5__2.fields.x;
          uVar2._4_4_ = (__this->fields)._startPos_5__2.fields.y;
          uVar3._0_4_ = (pUVar44->fields).x;
          uVar3._4_4_ = (pUVar44->fields).y;
          fVar53 = (float)uVar3 - (float)uVar2;
          fVar54 = (pUVar44->fields).y - (float)((ulonglong)uVar2 >> 0x20);
          fVar52 = (pUVar44->fields).z - (__this->fields)._startPos_5__2.fields.z;
          if (fVar54 * fVar54 + fVar53 * fVar53 + fVar52 * fVar52 < 9.999999e-11) {
            (__this->fields).__1__state = 7;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
      if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GameTutUI_TypeInfo);
      }
      pGVar19 = GameTutUI_TypeInfo->static_fields->I;
      if (pGVar19 == (GameTutUI_o *)0x0) goto code_r0x0001806d187f;
      (*(pGVar19->klass->vtable)._25_Deactivate.methodPtr)();
code_r0x0001806cf4cf:
      pTVar7 = TouchInputMgr_TypeInfo->static_fields->I;
      if ((pTVar7 == (TouchInputMgr_o *)0x0) ||
         (pSVar8 = (pTVar7->fields).ActiveTouches,
         pSVar8 == (System_Collections_Generic_List_TouchInfo__o *)0x0)) goto code_r0x0001806d187f;
      if (0 < (pSVar8->fields)._size) {
        (__this->fields).__1__state = 8;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      pBVar31 = BaseMgr_TypeInfo->static_fields->I;
      if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d187f;
      if ((pBVar31->fields).CurState == 2) {
        pBVar34 = BaseUI_TypeInfo->static_fields->I;
        if (((pBVar34 == (BaseUI_o *)0x0) ||
            (pCVar26 = (pBVar34->fields).BtnPlaceBuilding, pCVar26 == (CoolButton_o *)0x0)) ||
           (pUVar49 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pCVar26,(MethodInfo *)0x0),
           pUVar49 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001806d187f;
        UnityEngine_GameObject__SetActive(pUVar49,true,(MethodInfo *)0x0);
        pBVar34 = BaseUI_TypeInfo->static_fields->I;
        if ((pBVar34 == (BaseUI_o *)0x0) ||
           (pCVar26 = (pBVar34->fields).BtnPlaceBuilding, pCVar26 == (CoolButton_o *)0x0))
        goto code_r0x0001806d187f;
        pUVar46 = (UnityEngine_RectTransform_o *)
                  UnityEngine_Component__GetComponent<object>
                            ((UnityEngine_Component_o *)pCVar26,
                             (MethodInfo_8B6A30 *)
                             Method_UnityEngine_Component_GetComponent<RectTransform>__);
        pFVar45 = (FTUEArgs_o *)thunk_FUN_1802f0450(FTUEArgs_TypeInfo);
        FTUEArgs___ctor(pFVar45,pUVar46,(UnityEngine_Vector2_o)0xc3480000,240.0,StringLiteral_12406,
                        true,(System_String_o *)0x0,(System_String_o *)0x0,(MethodInfo *)0x0);
        pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
        if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
        MaskedFTUEOverlay__Activate(pMVar29,pFVar45,(MethodInfo *)0x0);
code_r0x0001806cf62b:
        pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
        if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
        bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29,(MethodInfo *)0x0);
        if (bVar37) {
          pBVar31 = BaseMgr_TypeInfo->static_fields->I;
          if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d187f;
          if ((pBVar31->fields).CurState == 2) {
            (__this->fields).__1__state = 9;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
      (__this->fields)._startPos_5__2.fields.x = 0.0;
      (__this->fields)._startPos_5__2.fields.y = 0.0;
      (__this->fields)._startPos_5__2.fields.z = 0.0;
    }
code_r0x0001806cf691:
    pBVar31 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d187f;
    if ((pBVar31->fields).CurState == 2) {
      pBVar22 = BaseSettingsUI_TypeInfo->static_fields->I;
      if (pBVar22 != (BaseSettingsUI_o *)0x0) {
        bVar37 = OverlayUI__IsActiveOverlay((OverlayUI_o *)pBVar22,(MethodInfo *)0x0);
        if (bVar37) {
          pBVar22 = BaseSettingsUI_TypeInfo->static_fields->I;
          if (pBVar22 == (BaseSettingsUI_o *)0x0) goto code_r0x0001806d187f;
          (*(pBVar22->klass->vtable)._25_Deactivate.methodPtr)
                    (pBVar22,(pBVar22->klass->vtable)._25_Deactivate.method);
        }
        (__this->fields).__1__state = 10;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      goto code_r0x0001806d187f;
    }
    pBVar34 = BaseUI_TypeInfo->static_fields->I;
    if (pBVar34 == (BaseUI_o *)0x0) goto code_r0x0001806d187f;
    BaseUI__BlockSidebarInput(pBVar34,false,(MethodInfo *)0x0);
code_r0x0001806cf736:
    pIVar9 = InfoDB_TypeInfo->static_fields->I;
    if ((pIVar9 == (InfoDB_o *)0x0) ||
       (pBVar10 = (pIVar9->fields).Buildings, pBVar10 == (BuildingInfo_array *)0x0))
    goto code_r0x0001806d187f;
    if (*(uint *)&pBVar10->max_length < 0xc) {
code_r0x0001806d1879:
      FUN_1802b5700();
      pcVar35 = (code *)swi(3);
      uVar38 = (*pcVar35)();
      return (bool)uVar38;
    }
    if ((pBVar10->m_Items[0xb] == (BuildingInfo_o *)0x0) ||
       (pCVar13 = (pBVar10->m_Items[0xb]->fields).BuildCost, pCVar13 == (Cost_o *)0x0))
    goto code_r0x0001806d187f;
    bVar37 = Cost__CanAfford(pCVar13,(MethodInfo *)0x0);
    if (bVar37) {
      if (__this_00 != (Il2CppClass *)0x0) {
        pSVar50 = BaseTutMgr___RunControllerSidebarTut((BaseTutMgr_o *)__this_00,(MethodInfo *)0x0);
        pUVar49 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        pSVar50 = MECExtensionMethods__CancelWith(pSVar50,pUVar49,(MethodInfo *)0x0);
        fVar52 = MECUtl__WaitUntilDone(pSVar50,0,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar52;
        (__this->fields).__1__state = 0xb;
        return true;
      }
      goto code_r0x0001806d187f;
    }
code_r0x0001806cfca8:
    pBVar11 = BuildingMgr_TypeInfo->static_fields->I;
    if (pBVar11 == (BuildingMgr_o *)0x0) goto code_r0x0001806d187f;
    bVar37 = BuildingMgr__IsBuildingAvailableToHarvest(pBVar11,(MethodInfo *)0x0);
    if (bVar37) {
      pMVar32 = MetaSaveData_TypeInfo->static_fields->I;
      if (pMVar32 != (MetaSaveData_o *)0x0) {
        bVar37 = MetaSaveData__IsWorkerAvailableToGather(pMVar32,(MethodInfo *)0x0);
        if (!bVar37) goto code_r0x0001806d1664;
        if (__this_00 != (Il2CppClass *)0x0) {
          pSVar50 = BaseTutMgr___RunControllerSidebarTut
                              ((BaseTutMgr_o *)__this_00,(MethodInfo *)0x0);
          pUVar49 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          pSVar50 = MECExtensionMethods__CancelWith(pSVar50,pUVar49,(MethodInfo *)0x0);
          fVar52 = MECUtl__WaitUntilDone(pSVar50,0,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar52;
          (__this->fields).__1__state = 0x11;
          return true;
        }
      }
      goto code_r0x0001806d187f;
    }
    goto code_r0x0001806d1664;
  case 4:
    (__this->fields).__1__state = -1;
    goto code_r0x0001806cef8d;
  case 5:
    (__this->fields).__1__state = -1;
    goto code_r0x0001806cf0a2;
  case 6:
    (__this->fields).__1__state = -1;
    goto code_r0x0001806cf1b4;
  case 7:
    (__this->fields).__1__state = -1;
    goto code_r0x0001806cf380;
  case 8:
    (__this->fields).__1__state = -1;
    goto code_r0x0001806cf4cf;
  case 9:
    (__this->fields).__1__state = -1;
    goto code_r0x0001806cf62b;
  case 10:
    (__this->fields).__1__state = -1;
    goto code_r0x0001806cf691;
  case 0xb:
    (__this->fields).__1__state = -1;
    pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
    pBVar34 = BaseUI_TypeInfo->static_fields->I;
    if (((pBVar34 == (BaseUI_o *)0x0) ||
        (pBVar23 = (pBVar34->fields).BtnBuild, pBVar23 == (BaseSidebarBtn_o *)0x0)) ||
       (pMVar29 == (MaskedFTUEOverlay_o *)0x0)) goto code_r0x0001806d187f;
    MaskedFTUEOverlay__Activate
              (pMVar29,(pBVar23->fields).Btn,(UnityEngine_Vector2_o)0x43200000,200.0,
               StringLiteral_12273,false,(System_String_o *)0x0,(System_String_o *)0x0,
               (MethodInfo *)0x0);
    pCVar21 = ControllerCursorUI_TypeInfo->static_fields->I;
    if (pCVar21 == (ControllerCursorUI_o *)0x0) goto code_r0x0001806d187f;
    ControllerCursorUI__Deactivate(pCVar21,(MethodInfo *)0x0);
    goto code_r0x0001806cf894;
  case 0xc:
    (__this->fields).__1__state = -1;
code_r0x0001806cf894:
    pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
    if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
    bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29,(MethodInfo *)0x0);
    if (bVar37) {
      pBVar22 = BaseSettingsUI_TypeInfo->static_fields->I;
      if (pBVar22 != (BaseSettingsUI_o *)0x0) {
        bVar37 = OverlayUI__IsActiveOverlay((OverlayUI_o *)pBVar22,(MethodInfo *)0x0);
        if (bVar37) {
          pBVar22 = BaseSettingsUI_TypeInfo->static_fields->I;
          if (pBVar22 == (BaseSettingsUI_o *)0x0) goto code_r0x0001806d187f;
          (*(pBVar22->klass->vtable)._25_Deactivate.methodPtr)
                    (pBVar22,(pBVar22->klass->vtable)._25_Deactivate.method);
        }
        pBVar34 = BaseUI_TypeInfo->static_fields->I;
        if (((pBVar34 != (BaseUI_o *)0x0) &&
            (pBVar23 = (pBVar34->fields).BtnBuild, pBVar23 != (BaseSidebarBtn_o *)0x0)) &&
           (pCVar26 = (pBVar23->fields).Btn, pCVar26 != (CoolButton_o *)0x0)) {
          (*(pCVar26->klass->vtable)._15_Select.methodPtr)
                    (pCVar26,4,(pCVar26->klass->vtable)._15_Select.method);
          (__this->fields).__1__state = 0xc;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
      goto code_r0x0001806d187f;
    }
code_r0x0001806cf974:
    pBVar28 = BuildUI_TypeInfo->static_fields->I;
    if (pBVar28 == (BuildUI_o *)0x0) goto code_r0x0001806d187f;
    bVar37 = UnityEngine_Behaviour__get_isActiveAndEnabled
                       ((UnityEngine_Behaviour_o *)pBVar28,(MethodInfo *)0x0);
    if (!bVar37) {
code_r0x0001806cfa7a:
      (__this->fields).__1__state = 0xd;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    pBVar28 = BuildUI_TypeInfo->static_fields->I;
    if (pBVar28 == (BuildUI_o *)0x0) goto code_r0x0001806d187f;
    cVar36 = (*(pBVar28->klass->vtable)._35_IsAnimating.methodPtr)
                       (pBVar28,(pBVar28->klass->vtable)._35_IsAnimating.method);
    if (cVar36 != '\0') goto code_r0x0001806cfa7a;
    pBVar28 = BuildUI_TypeInfo->static_fields->I;
    if ((pBVar28 == (BuildUI_o *)0x0) ||
       (pBVar48 = BuildUI__GetItemForBuilding(pBVar28,0xb,(MethodInfo *)0x0),
       __this_00 == (Il2CppClass *)0x0)) goto code_r0x0001806d187f;
    ((BaseTutMgr_Fields *)&__this_00->_1)->TgtBldItem = pBVar48;
    thunk_FUN_180331db0(&((BaseTutMgr_Fields *)&__this_00->_1)->TgtBldItem,pBVar48);
    pBVar48 = ((BaseTutMgr_Fields *)&__this_00->_1)->TgtBldItem;
    pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
    if ((pBVar48 == (BuildItem_o *)0x0) || (pMVar29 == (MaskedFTUEOverlay_o *)0x0))
    goto code_r0x0001806d187f;
    MaskedFTUEOverlay__Activate
              (pMVar29,(pBVar48->fields).Btn,(UnityEngine_Vector2_o)0xc270000000000000,200.0,
               StringLiteral_12161,false,(System_String_o *)0x0,(System_String_o *)0x0,
               (MethodInfo *)0x0);
code_r0x0001806cfa90:
    pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
    if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
    bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29,(MethodInfo *)0x0);
    if (bVar37) {
      pBVar31 = BaseMgr_TypeInfo->static_fields->I;
      if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d187f;
      if ((pBVar31->fields).CurState == 1) {
        (__this->fields).__1__state = 0xe;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar24 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar24 == (InputMgr_o *)0x0) goto code_r0x0001806d187f;
    if ((pIVar24->fields).LastControlType == 2) {
      pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
      pBVar28 = BuildUI_TypeInfo->static_fields->I;
      if ((pBVar28 == (BuildUI_o *)0x0) || (pMVar29 == (MaskedFTUEOverlay_o *)0x0))
      goto code_r0x0001806d187f;
      MaskedFTUEOverlay__Activate
                (pMVar29,(pBVar28->fields).BtnBuild,(UnityEngine_Vector2_o)0x428c000000000000,200.0,
                 StringLiteral_12434,false,(System_String_o *)0x0,(System_String_o *)0x0,
                 (MethodInfo *)0x0);
code_r0x0001806cfba2:
      pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
      if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
      bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29,(MethodInfo *)0x0);
      if (bVar37) {
        (__this->fields).__1__state = 0xf;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
    pBVar34 = BaseUI_TypeInfo->static_fields->I;
    if (pBVar34 == (BaseUI_o *)0x0) goto code_r0x0001806d187f;
    BaseUI__BlockSidebarInput(pBVar34,true,(MethodInfo *)0x0);
code_r0x0001806cfc03:
    pBVar31 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d187f;
    if ((pBVar31->fields).CurState == 2) {
      pBVar22 = BaseSettingsUI_TypeInfo->static_fields->I;
      if (pBVar22 != (BaseSettingsUI_o *)0x0) {
        bVar37 = OverlayUI__IsActiveOverlay((OverlayUI_o *)pBVar22,(MethodInfo *)0x0);
        if (bVar37) {
          pBVar22 = BaseSettingsUI_TypeInfo->static_fields->I;
          if (pBVar22 == (BaseSettingsUI_o *)0x0) goto code_r0x0001806d187f;
          (*(pBVar22->klass->vtable)._25_Deactivate.methodPtr)
                    (pBVar22,(pBVar22->klass->vtable)._25_Deactivate.method);
        }
        (__this->fields).__1__state = 0x10;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      goto code_r0x0001806d187f;
    }
    pBVar34 = BaseUI_TypeInfo->static_fields->I;
    if (pBVar34 == (BaseUI_o *)0x0) goto code_r0x0001806d187f;
    BaseUI__BlockSidebarInput(pBVar34,false,(MethodInfo *)0x0);
    goto code_r0x0001806cfca8;
  case 0xd:
    (__this->fields).__1__state = -1;
    goto code_r0x0001806cf974;
  case 0xe:
    (__this->fields).__1__state = -1;
    goto code_r0x0001806cfa90;
  case 0xf:
    (__this->fields).__1__state = -1;
    goto code_r0x0001806cfba2;
  case 0x10:
    (__this->fields).__1__state = -1;
    goto code_r0x0001806cfc03;
  case 0x11:
    (__this->fields).__1__state = -1;
    pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
    pBVar34 = BaseUI_TypeInfo->static_fields->I;
    if (((pBVar34 == (BaseUI_o *)0x0) ||
        (pBVar23 = (pBVar34->fields).BtnWorkers, pBVar23 == (BaseSidebarBtn_o *)0x0)) ||
       (pMVar29 == (MaskedFTUEOverlay_o *)0x0)) goto code_r0x0001806d187f;
    MaskedFTUEOverlay__Activate
              (pMVar29,(pBVar23->fields).Btn,(UnityEngine_Vector2_o)0x43200000,200.0,
               StringLiteral_12301,false,(System_String_o *)0x0,(System_String_o *)0x0,
               (MethodInfo *)0x0);
    pCVar21 = ControllerCursorUI_TypeInfo->static_fields->I;
    if (pCVar21 == (ControllerCursorUI_o *)0x0) goto code_r0x0001806d187f;
    ControllerCursorUI__Deactivate(pCVar21,(MethodInfo *)0x0);
    goto code_r0x0001806cfdf8;
  case 0x12:
    (__this->fields).__1__state = -1;
code_r0x0001806cfdf8:
    pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
    if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
    bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29,(MethodInfo *)0x0);
    if (bVar37) {
      pBVar22 = BaseSettingsUI_TypeInfo->static_fields->I;
      if (pBVar22 == (BaseSettingsUI_o *)0x0) goto code_r0x0001806d187f;
      bVar37 = OverlayUI__IsActiveOverlay((OverlayUI_o *)pBVar22,(MethodInfo *)0x0);
      if (bVar37) {
        pBVar22 = BaseSettingsUI_TypeInfo->static_fields->I;
        if (pBVar22 == (BaseSettingsUI_o *)0x0) goto code_r0x0001806d187f;
        (*(pBVar22->klass->vtable)._25_Deactivate.methodPtr)
                  (pBVar22,(pBVar22->klass->vtable)._25_Deactivate.method);
      }
      pBVar34 = BaseUI_TypeInfo->static_fields->I;
      if (((pBVar34 == (BaseUI_o *)0x0) ||
          (pBVar23 = (pBVar34->fields).BtnWorkers, pBVar23 == (BaseSidebarBtn_o *)0x0)) ||
         (pCVar26 = (pBVar23->fields).Btn, pCVar26 == (CoolButton_o *)0x0))
      goto code_r0x0001806d187f;
      (*(pCVar26->klass->vtable)._15_Select.methodPtr)
                (pCVar26,4,(pCVar26->klass->vtable)._15_Select.method);
      pBVar31 = BaseMgr_TypeInfo->static_fields->I;
      if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d187f;
      if (((pBVar31->fields).CurState != 4) && ((pBVar31->fields).CurState != 5)) {
        (__this->fields).__1__state = 0x12;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
      if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
      MaskedFTUEOverlay__Deactivate(pMVar29,(MethodInfo *)0x0);
    }
code_r0x0001806cff21:
    pBVar31 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d187f;
    if (((pBVar31->fields).CurState != 4) && ((pBVar31->fields).CurState != 5)) {
      (__this->fields).__1__state = 0x13;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar24 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar24 == (InputMgr_o *)0x0) goto code_r0x0001806d187f;
    if ((pIVar24->fields).LastControlType == 2) {
      if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GameTutUI_TypeInfo);
      }
      pGVar19 = GameTutUI_TypeInfo->static_fields->I;
      if (pGVar19 == (GameTutUI_o *)0x0) goto code_r0x0001806d187f;
      GameTutUI__ActivateBase(pGVar19,StringLiteral_12126,StringLiteral_2694,(MethodInfo *)0x0);
      pBVar34 = BaseUI_TypeInfo->static_fields->I;
      if (((pBVar34 == (BaseUI_o *)0x0) ||
          (pCVar26 = (pBVar34->fields).BtnExitMode, pCVar26 == (CoolButton_o *)0x0)) ||
         (pUVar49 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pCVar26,(MethodInfo *)0x0),
         pUVar49 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001806d187f;
      UnityEngine_GameObject__SetActive(pUVar49,false,(MethodInfo *)0x0);
    }
code_r0x0001806d0038:
    pBVar31 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d187f;
    if ((((pBVar31->fields).CurState == 3) || ((pBVar31->fields).CurState == 4)) ||
       ((pBVar31->fields).CurState == 0x18)) {
      (__this->fields).__1__state = 0x14;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GameTutUI_TypeInfo);
    }
    pGVar19 = GameTutUI_TypeInfo->static_fields->I;
    if (pGVar19 == (GameTutUI_o *)0x0) goto code_r0x0001806d187f;
    (*(pGVar19->klass->vtable)._25_Deactivate.methodPtr)
              (pGVar19,(pGVar19->klass->vtable)._25_Deactivate.method);
    pBVar31 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d187f;
    if ((pBVar31->fields).CurState == 5) {
      pBVar34 = BaseUI_TypeInfo->static_fields->I;
      if ((pBVar34 == (BaseUI_o *)0x0) ||
         (__this_01 = (pBVar34->fields).GrpHarvestClock,
         __this_01 == (UnityEngine_CanvasGroup_o *)0x0)) goto code_r0x0001806d187f;
      pUVar46 = (UnityEngine_RectTransform_o *)
                UnityEngine_Component__GetComponent<object>
                          ((UnityEngine_Component_o *)__this_01,
                           (MethodInfo_8B6A30 *)
                           Method_UnityEngine_Component_GetComponent<RectTransform>__);
      pFVar45 = (FTUEArgs_o *)thunk_FUN_1802f0450(FTUEArgs_TypeInfo);
      FTUEArgs___ctor(pFVar45,pUVar46,(UnityEngine_Vector2_o)0xc2c8000042f00000,240.0,
                      StringLiteral_12322,true,(System_String_o *)0x0,(System_String_o *)0x0,
                      (MethodInfo *)0x0);
      (__this->fields)._fArgs_5__3 = pFVar45;
      thunk_FUN_180331db0(&(__this->fields)._fArgs_5__3,pFVar45);
      pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
      if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
      MaskedFTUEOverlay__Activate(pMVar29,(__this->fields)._fArgs_5__3,(MethodInfo *)0x0);
code_r0x0001806d01a8:
      pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
      if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
      bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29,(MethodInfo *)0x0);
      if (bVar37) {
        (__this->fields).__1__state = 0x15;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar24 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar24 == (InputMgr_o *)0x0) goto code_r0x0001806d187f;
      if ((pIVar24->fields).LastControlType != 2) {
        pFVar45 = (__this->fields)._fArgs_5__3;
        if (pFVar45 == (FTUEArgs_o *)0x0) goto code_r0x0001806d187f;
        (pFVar45->fields).Desc = StringLiteral_12189;
        thunk_FUN_180331db0(&(pFVar45->fields).Desc,StringLiteral_12189);
        pFVar45 = (__this->fields)._fArgs_5__3;
        pIVar27 = InputIconMgr_TypeInfo->static_fields->I;
        if ((pIVar27 == (InputIconMgr_o *)0x0) ||
           (pSVar47 = InputIconMgr__GetBtnSpriteTag(pIVar27,0x13,0,(MethodInfo *)0x0),
           pFVar45 == (FTUEArgs_o *)0x0)) goto code_r0x0001806d187f;
        FTUEArgs__AddDescParam(pFVar45,StringLiteral_9063,pSVar47,(MethodInfo *)0x0);
        pFVar45 = (__this->fields)._fArgs_5__3;
        pIVar27 = InputIconMgr_TypeInfo->static_fields->I;
        if ((pIVar27 == (InputIconMgr_o *)0x0) ||
           (pSVar47 = InputIconMgr__GetBtnSpriteTag(pIVar27,0x14,0,(MethodInfo *)0x0),
           pFVar45 == (FTUEArgs_o *)0x0)) goto code_r0x0001806d187f;
        FTUEArgs__AddDescParam(pFVar45,StringLiteral_2567,pSVar47,(MethodInfo *)0x0);
        pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
        if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
        MaskedFTUEOverlay__Activate(pMVar29,(__this->fields)._fArgs_5__3,(MethodInfo *)0x0);
code_r0x0001806d0307:
        pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
        if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
        bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29,(MethodInfo *)0x0);
        if (bVar37) {
          (__this->fields).__1__state = 0x16;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
code_r0x0001806d0342:
      pBVar31 = BaseMgr_TypeInfo->static_fields->I;
      if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d187f;
      if ((pBVar31->fields).CurState == 5) {
        (__this->fields).__1__state = 0x17;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      (__this->fields)._fArgs_5__3 = (FTUEArgs_o *)0x0;
      thunk_FUN_180331db0(&(__this->fields)._fArgs_5__3,0);
    }
    pBVar31 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d187f;
    if ((pBVar31->fields).CurState == 0xc) {
code_r0x0001806d03ad:
      pHVar12 = HarvestSummaryUI_TypeInfo->static_fields->I;
      if (pHVar12 != (HarvestSummaryUI_o *)0x0) {
        cVar36 = (*(pHVar12->klass->vtable)._35_IsAnimating.methodPtr)();
        if (cVar36 != '\0') {
          (__this->fields).__1__state = 0x18;
          (__this->fields).__2__current = 0.0;
          return true;
        }
        pBVar31 = BaseMgr_TypeInfo->static_fields->I;
        if ((pBVar31 != (BaseMgr_o *)0x0) &&
           (pCVar13 = (pBVar31->fields).ResourcesGathered, pCVar13 != (Cost_o *)0x0)) {
          bVar37 = Cost__IsEmpty(pCVar13,(MethodInfo *)0x0);
          pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
          pHVar12 = HarvestSummaryUI_TypeInfo->static_fields->I;
          if (bVar37) {
            if (pHVar12 == (HarvestSummaryUI_o *)0x0) goto code_r0x0001806d187f;
            pSVar14 = (pHVar12->fields).super.Panel;
            pSVar47 = StringLiteral_12399;
          }
          else {
            if (pHVar12 == (HarvestSummaryUI_o *)0x0) goto code_r0x0001806d187f;
            pSVar14 = (pHVar12->fields).super.Panel;
            pSVar47 = StringLiteral_12420;
          }
          if ((pSVar14 != (SlidingPanel_o *)0x0) && (pMVar29 != (MaskedFTUEOverlay_o *)0x0)) {
            MaskedFTUEOverlay__Activate
                      (pMVar29,(pSVar14->fields).Xfm,(UnityEngine_Vector2_o)0xc2c8000000000000,240.0
                       ,pSVar47,true,(System_String_o *)0x0,(System_String_o *)0x0,(MethodInfo *)0x0
                      );
code_r0x0001806d04d6:
            pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
            if (pMVar29 != (MaskedFTUEOverlay_o *)0x0) {
              bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29,(MethodInfo *)0x0);
              if (bVar37) {
                (__this->fields).__1__state = 0x19;
                (__this->fields).__2__current = 0.0;
                return true;
              }
code_r0x0001806d0511:
              pBVar31 = BaseMgr_TypeInfo->static_fields->I;
              if (pBVar31 != (BaseMgr_o *)0x0) {
                if ((pBVar31->fields).CurState == 0xc) {
                  (__this->fields).__1__state = 0x1a;
                  (__this->fields).__2__current = 0.0;
                  return true;
                }
                goto code_r0x0001806d1664;
              }
            }
          }
        }
      }
      goto code_r0x0001806d187f;
    }
    goto code_r0x0001806d1664;
  case 0x13:
    (__this->fields).__1__state = -1;
    goto code_r0x0001806cff21;
  case 0x14:
    (__this->fields).__1__state = -1;
    goto code_r0x0001806d0038;
  case 0x15:
    (__this->fields).__1__state = -1;
    goto code_r0x0001806d01a8;
  case 0x16:
    (__this->fields).__1__state = -1;
    goto code_r0x0001806d0307;
  case 0x17:
    (__this->fields).__1__state = -1;
    goto code_r0x0001806d0342;
  case 0x18:
    (__this->fields).__1__state = -1;
    goto code_r0x0001806d03ad;
  case 0x19:
    (__this->fields).__1__state = -1;
    goto code_r0x0001806d04d6;
  case 0x1a:
    (__this->fields).__1__state = -1;
    goto code_r0x0001806d0511;
  case 0x1b:
    (__this->fields).__1__state = -1;
code_r0x0001806d054b:
    pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
    if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
    bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29,(MethodInfo *)0x0);
    if (bVar37) {
      (__this->fields).__1__state = 0x1b;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
    pBVar28 = BuildUI_TypeInfo->static_fields->I;
    if ((pBVar28 == (BuildUI_o *)0x0) ||
       (pCVar25 = (pBVar28->fields).CatBtns, pCVar25 == (CoolButton_array *)0x0))
    goto code_r0x0001806d187f;
    if (*(uint *)&pCVar25->max_length < 2) goto code_r0x0001806d1879;
    if (((pCVar25->m_Items[1] == (CoolButton_o *)0x0) ||
        (pUVar15 = (pCVar25->m_Items[1]->fields).ImgBackground,
        pUVar15 == (UnityEngine_UI_Graphic_o *)0x0)) ||
       (pUVar46 = UnityEngine_UI_Graphic__get_rectTransform(pUVar15,(MethodInfo *)0x0),
       pMVar29 == (MaskedFTUEOverlay_o *)0x0)) goto code_r0x0001806d187f;
    MaskedFTUEOverlay__Activate
              (pMVar29,pUVar46,(UnityEngine_Vector2_o)0xc2a0000000000000,200.0,StringLiteral_12182,
               true,(System_String_o *)0x0,(System_String_o *)0x0,(MethodInfo *)0x0);
    break;
  case 0x1c:
    (__this->fields).__1__state = -1;
    break;
  case 0x1d:
    (__this->fields).__1__state = -1;
code_r0x0001806d0673:
    pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
    if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
    bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29,(MethodInfo *)0x0);
    if (bVar37) {
      (__this->fields).__1__state = 0x1d;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    goto code_r0x0001806d1664;
  case 0x1e:
    (__this->fields).__1__state = -1;
code_r0x0001806d06b2:
    pDVar20 = DialogUI_TypeInfo->static_fields->I;
    if (pDVar20 != (DialogUI_o *)0x0) {
      bVar37 = OverlayUI__IsActiveOverlay((OverlayUI_o *)pDVar20,(MethodInfo *)0x0);
      if (bVar37) {
        (__this->fields).__1__state = 0x1e;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      pBVar17 = BaseGridMgr_TypeInfo->static_fields->I;
      if (pBVar17 != (BaseGridMgr_o *)0x0) {
        pSVar50 = BaseGridMgr___MoveCameraToElevator(pBVar17,0x18,(MethodInfo *)0x0);
        fVar52 = MECUtl__WaitUntilDone(pSVar50,0,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar52;
        (__this->fields).__1__state = 0x1f;
        return true;
      }
    }
    goto code_r0x0001806d187f;
  case 0x1f:
    (__this->fields).__1__state = -1;
    pDVar20 = DialogUI_TypeInfo->static_fields->I;
    if (pDVar20 == (DialogUI_o *)0x0) goto code_r0x0001806d187f;
    DialogUI__Show(pDVar20,StringLiteral_12518,(MethodInfo *)0x0);
    goto code_r0x0001806d0766;
  case 0x20:
    (__this->fields).__1__state = -1;
code_r0x0001806d0766:
    pDVar20 = DialogUI_TypeInfo->static_fields->I;
    if (pDVar20 != (DialogUI_o *)0x0) {
      bVar37 = OverlayUI__IsActiveOverlay((OverlayUI_o *)pDVar20,(MethodInfo *)0x0);
      if (bVar37) {
        (__this->fields).__1__state = 0x20;
        (__this->fields).__2__current = 0.0;
        return true;
      }
code_r0x0001806d0827:
      pBVar31 = BaseMgr_TypeInfo->static_fields->I;
      if (pBVar31 != (BaseMgr_o *)0x0) {
        BaseMgr__SetState(pBVar31,0,false,(MethodInfo *)0x0);
        (__this->fields).__1__state = 0x34;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
    goto code_r0x0001806d187f;
  case 0x21:
    (__this->fields).__1__state = -1;
code_r0x0001806d07a5:
    pDVar20 = DialogUI_TypeInfo->static_fields->I;
    if (pDVar20 != (DialogUI_o *)0x0) {
      bVar37 = OverlayUI__IsActiveOverlay((OverlayUI_o *)pDVar20,(MethodInfo *)0x0);
      if (bVar37) {
        (__this->fields).__1__state = 0x21;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      pBVar17 = BaseGridMgr_TypeInfo->static_fields->I;
      if (pBVar17 != (BaseGridMgr_o *)0x0) {
        pSVar50 = BaseGridMgr___MoveCameraToElevator(pBVar17,0x18,(MethodInfo *)0x0);
        fVar52 = MECUtl__WaitUntilDone(pSVar50,0,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar52;
        (__this->fields).__1__state = 0x22;
        return true;
      }
    }
    goto code_r0x0001806d187f;
  case 0x22:
    (__this->fields).__1__state = -1;
    goto code_r0x0001806d0827;
  case 0x23:
    (__this->fields).__1__state = -1;
code_r0x0001806d0864:
    pDVar20 = DialogUI_TypeInfo->static_fields->I;
    if (pDVar20 != (DialogUI_o *)0x0) {
      if ((pDVar20->fields)._isShowing != false) {
        (__this->fields).__1__state = 0x23;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      if (__this_00 != (Il2CppClass *)0x0) {
        pSVar50 = BaseTutMgr___RunControllerSidebarTut((BaseTutMgr_o *)__this_00,(MethodInfo *)0x0);
        pUVar49 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        pSVar50 = MECExtensionMethods__CancelWith(pSVar50,pUVar49,(MethodInfo *)0x0);
        fVar52 = MECUtl__WaitUntilDone(pSVar50,0,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar52;
        (__this->fields).__1__state = 0x24;
        return true;
      }
    }
    goto code_r0x0001806d187f;
  case 0x24:
    (__this->fields).__1__state = -1;
    pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
    pBVar34 = BaseUI_TypeInfo->static_fields->I;
    if (((pBVar34 == (BaseUI_o *)0x0) ||
        (pBVar23 = (pBVar34->fields).BtnExpand, pBVar23 == (BaseSidebarBtn_o *)0x0)) ||
       (pMVar29 == (MaskedFTUEOverlay_o *)0x0)) goto code_r0x0001806d187f;
    MaskedFTUEOverlay__Activate
              (pMVar29,(pBVar23->fields).Btn,(UnityEngine_Vector2_o)0x43200000,200.0,
               StringLiteral_12294,false,(System_String_o *)0x0,(System_String_o *)0x0,
               (MethodInfo *)0x0);
    goto code_r0x0001806d0973;
  case 0x25:
    (__this->fields).__1__state = -1;
code_r0x0001806d0973:
    pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
    if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d187f;
    bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29,(MethodInfo *)0x0);
    if (bVar37) {
      pBVar31 = BaseMgr_TypeInfo->static_fields->I;
      if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d187f;
      if ((pBVar31->fields).CurState != 6) {
        pBVar22 = BaseSettingsUI_TypeInfo->static_fields->I;
        if (pBVar22 != (BaseSettingsUI_o *)0x0) {
          bVar37 = OverlayUI__IsActiveOverlay((OverlayUI_o *)pBVar22,(MethodInfo *)0x0);
          if (bVar37) {
            pBVar22 = BaseSettingsUI_TypeInfo->static_fields->I;
            if (pBVar22 == (BaseSettingsUI_o *)0x0) goto code_r0x0001806d187f;
            (*(pBVar22->klass->vtable)._25_Deactivate.methodPtr)
                      (pBVar22,(pBVar22->klass->vtable)._25_Deactivate.method);
          }
          pBVar34 = BaseUI_TypeInfo->static_fields->I;
          if (((pBVar34 != (BaseUI_o *)0x0) &&
              (pBVar23 = (pBVar34->fields).BtnExpand, pBVar23 != (BaseSidebarBtn_o *)0x0)) &&
             (pCVar26 = (pBVar23->fields).Btn, pCVar26 != (CoolButton_o *)0x0)) {
            (*(pCVar26->klass->vtable)._15_Select.methodPtr)
                      (pCVar26,4,(pCVar26->klass->vtable)._15_Select.method);
            (__this->fields).__1__state = 0x25;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
        goto code_r0x0001806d187f;
      }
    }
    if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    __this_04 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
    if (__this_04 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
      UnityEngine_EventSystems_EventSystem__SetSelectedGameObject
                (__this_04,(UnityEngine_GameObject_o *)0x0,(MethodInfo *)0x0);
      (__this->fields).__1__state = 0x34;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    goto code_r0x0001806d187f;
  case 0x26:
    (__this->fields).__1__state = -1;
code_r0x0001806d0ab8:
    pBVar17 = BaseGridMgr_TypeInfo->static_fields->I;
    if ((pBVar17 == (BaseGridMgr_o *)0x0) ||
       (pSVar16 = (pBVar17->fields)._multiSelectedBuildings,
       pSVar16 == (System_Collections_Generic_List_BuildingObj__o *)0x0)) goto code_r0x0001806d187f;
    if ((pSVar16->fields)._size != 0) {
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar24 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar24 == (InputMgr_o *)0x0) goto code_r0x0001806d187f;
      bVar37 = InputMgr__IsBtnHeld(pIVar24,0,(MethodInfo *)0x0);
      if ((!bVar37) && (bVar37 = UnityEngine_Input__GetMouseButton(0,(MethodInfo *)0x0), !bVar37)) {
        if (__this_00 == (Il2CppClass *)0x0) goto code_r0x0001806d187f;
        piVar1 = &((BaseTutMgr_Fields *)&__this_00->_1)->CurTutStep;
        *piVar1 = *piVar1 + 1;
        if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GameTutUI_TypeInfo);
        }
        pGVar19 = GameTutUI_TypeInfo->static_fields->I;
        if (pGVar19 == (GameTutUI_o *)0x0) goto code_r0x0001806d187f;
        (*(pGVar19->klass->vtable)._25_Deactivate.methodPtr)
                  (pGVar19,(pGVar19->klass->vtable)._25_Deactivate.method);
        goto code_r0x0001806d0c96;
      }
    }
    pBVar31 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d187f;
    if ((pBVar31->fields).CurState == 10) {
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar24 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar24 == (InputMgr_o *)0x0) goto code_r0x0001806d187f;
      if ((pIVar24->fields).LastControlType != 2) {
code_r0x0001806d0c0a:
        (__this->fields).__1__state = 0x26;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      pBVar17 = BaseGridMgr_TypeInfo->static_fields->I;
      if (pBVar17 == (BaseGridMgr_o *)0x0) goto code_r0x0001806d187f;
      if ((pBVar17->fields).IsMultiselectEnabled != false) goto code_r0x0001806d0c0a;
    }
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__Log((Il2CppObject *)StringLiteral_7422,(MethodInfo *)0x0);
    if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GameTutUI_TypeInfo);
    }
    pGVar19 = GameTutUI_TypeInfo->static_fields->I;
    if ((pGVar19 == (GameTutUI_o *)0x0) ||
       ((*(pGVar19->klass->vtable)._25_Deactivate.methodPtr)
                  (pGVar19,(pGVar19->klass->vtable)._25_Deactivate.method),
       __this_00 == (Il2CppClass *)0x0)) goto code_r0x0001806d187f;
    goto code_r0x0001806d0e25;
  case 0x27:
    (__this->fields).__1__state = -1;
code_r0x0001806d0c96:
    if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GameTutUI_TypeInfo);
    }
    pGVar19 = GameTutUI_TypeInfo->static_fields->I;
    if (pGVar19 == (GameTutUI_o *)0x0) goto code_r0x0001806d1873;
    cVar36 = (*(pGVar19->klass->vtable)._35_IsAnimating.methodPtr)();
    if (cVar36 != '\0') {
      (__this->fields).__1__state = 0x27;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    __this_02 = BaseHoverPopup_TypeInfo->static_fields->I;
    if (__this_02 == (BaseHoverPopup_o *)0x0) goto code_r0x0001806d1873;
    BaseHoverPopup__ClearHover(__this_02,(MethodInfo *)0x0);
    if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GameTutUI_TypeInfo);
    }
    pGVar19 = GameTutUI_TypeInfo->static_fields->I;
    if (pGVar19 == (GameTutUI_o *)0x0) goto code_r0x0001806d1873;
    GameTutUI__ActivateBase(pGVar19,StringLiteral_12392,StringLiteral_12385,(MethodInfo *)0x0);
    goto code_r0x0001806d0d60;
  case 0x28:
    (__this->fields).__1__state = -1;
code_r0x0001806d0d60:
    pBVar17 = BaseGridMgr_TypeInfo->static_fields->I;
    if (pBVar17 == (BaseGridMgr_o *)0x0) {
code_r0x0001806d1873:
      FUN_1802b5710();
      pcVar35 = (code *)swi(3);
      uVar38 = (*pcVar35)();
      return (bool)uVar38;
    }
    pBVar18 = (pBVar17->fields)._placePreview;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar37 = UnityEngine_Object__op_Equality
                       ((UnityEngine_Object_o *)pBVar18,(UnityEngine_Object_o *)0x0,
                        (MethodInfo *)0x0);
    if (bVar37) {
      pBVar31 = BaseMgr_TypeInfo->static_fields->I;
      if (pBVar31 != (BaseMgr_o *)0x0) {
        if ((pBVar31->fields).CurState == 10) {
          (__this->fields).__1__state = 0x28;
          (__this->fields).__2__current = 0.0;
          return true;
        }
        if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GameTutUI_TypeInfo);
        }
        pGVar19 = GameTutUI_TypeInfo->static_fields->I;
        if ((pGVar19 != (GameTutUI_o *)0x0) &&
           ((*(pGVar19->klass->vtable)._25_Deactivate.methodPtr)
                      (pGVar19,(pGVar19->klass->vtable)._25_Deactivate.method),
           __this_00 != (Il2CppClass *)0x0)) {
code_r0x0001806d0e25:
          BaseTutMgr__MarkSeen((BaseTutMgr_o *)__this_00,10,(MethodInfo *)0x0);
          return false;
        }
      }
      goto code_r0x0001806d1873;
    }
    if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GameTutUI_TypeInfo);
    }
    pGVar19 = GameTutUI_TypeInfo->static_fields->I;
    if (pGVar19 == (GameTutUI_o *)0x0) goto code_r0x0001806d1873;
    (*(pGVar19->klass->vtable)._25_Deactivate.methodPtr)
              (pGVar19,(pGVar19->klass->vtable)._25_Deactivate.method);
code_r0x0001806d0edf:
    if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GameTutUI_TypeInfo);
    }
    pGVar19 = GameTutUI_TypeInfo->static_fields->I;
    if (pGVar19 == (GameTutUI_o *)0x0) goto code_r0x0001806d1873;
    cVar36 = (*(pGVar19->klass->vtable)._35_IsAnimating.methodPtr)
                       (pGVar19,(pGVar19->klass->vtable)._35_IsAnimating.method);
    if (cVar36 != '\0') {
      (__this->fields).__1__state = 0x29;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    goto code_r0x0001806d1664;
  case 0x29:
    (__this->fields).__1__state = -1;
    goto code_r0x0001806d0edf;
  case 0x2a:
    (__this->fields).__1__state = -1;
code_r0x0001806d0f42:
    pBVar31 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar31 == (BaseMgr_o *)0x0) goto code_r0x0001806d1873;
    if ((pBVar31->fields).CurState != 0xb) {
      if ((pBVar31->fields).CurState == 0) {
        (__this->fields).__1__state = 0x2a;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GameTutUI_TypeInfo);
      }
      pGVar19 = GameTutUI_TypeInfo->static_fields->I;
      if (pGVar19 != (GameTutUI_o *)0x0) {
        (*(pGVar19->klass->vtable)._25_Deactivate.methodPtr)
                  (pGVar19,(pGVar19->klass->vtable)._25_Deactivate.method);
        return (bool)0;
      }
      goto code_r0x0001806d1873;
    }
    if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GameTutUI_TypeInfo);
    }
    pGVar19 = GameTutUI_TypeInfo->static_fields->I;
    if (pGVar19 == (GameTutUI_o *)0x0) goto code_r0x0001806d1873;
    (*(pGVar19->klass->vtable)._25_Deactivate.methodPtr)
              (pGVar19,(pGVar19->klass->vtable)._25_Deactivate.method);
    goto code_r0x0001806d100f;
  case 0x2b:
    (__this->fields).__1__state = -1;
code_r0x0001806d100f:
    if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GameTutUI_TypeInfo);
    }
    pGVar19 = GameTutUI_TypeInfo->static_fields->I;
    if (pGVar19 == (GameTutUI_o *)0x0) goto code_r0x0001806d1873;
    cVar36 = (*(pGVar19->klass->vtable)._35_IsAnimating.methodPtr)
                       (pGVar19,(pGVar19->klass->vtable)._35_IsAnimating.method);
    if (cVar36 != '\0') {
      (__this->fields).__1__state = 0x2b;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    goto code_r0x0001806d1664;
  case 0x2c:
    (__this->fields).__1__state = -1;
code_r0x0001806d1072:
    pDVar20 = DialogUI_TypeInfo->static_fields->I;
    if (pDVar20 != (DialogUI_o *)0x0) {
      if ((pDVar20->fields)._isShowing != false) {
        (__this->fields).__1__state = 0x2c;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      if (__this_00 != (Il2CppClass *)0x0) {
        pSVar50 = BaseTutMgr___RunControllerSidebarTut((BaseTutMgr_o *)__this_00,(MethodInfo *)0x0);
        pUVar49 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        pSVar50 = MECExtensionMethods__CancelWith(pSVar50,pUVar49,(MethodInfo *)0x0);
        fVar52 = MECUtl__WaitUntilDone(pSVar50,0,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar52;
        (__this->fields).__1__state = 0x2d;
        return true;
      }
    }
    goto code_r0x0001806d1873;
  case 0x2d:
    (__this->fields).__1__state = -1;
    pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
    pBVar34 = BaseUI_TypeInfo->static_fields->I;
    if (((pBVar34 == (BaseUI_o *)0x0) ||
        (pBVar23 = (pBVar34->fields).BtnBuild, pBVar23 == (BaseSidebarBtn_o *)0x0)) ||
       (pMVar29 == (MaskedFTUEOverlay_o *)0x0)) goto code_r0x0001806d1873;
    MaskedFTUEOverlay__Activate
              (pMVar29,(pBVar23->fields).Btn,(UnityEngine_Vector2_o)0x43200000,200.0,
               StringLiteral_12280,false,(System_String_o *)0x0,(System_String_o *)0x0,
               (MethodInfo *)0x0);
    pCVar21 = ControllerCursorUI_TypeInfo->static_fields->I;
    if (pCVar21 == (ControllerCursorUI_o *)0x0) goto code_r0x0001806d1873;
    ControllerCursorUI__Deactivate(pCVar21,(MethodInfo *)0x0);
    goto code_r0x0001806d11a2;
  case 0x2e:
    (__this->fields).__1__state = -1;
code_r0x0001806d11a2:
    pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
    if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d1873;
    bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29,(MethodInfo *)0x0);
    if (bVar37) {
      pBVar22 = BaseSettingsUI_TypeInfo->static_fields->I;
      if (pBVar22 != (BaseSettingsUI_o *)0x0) {
        bVar37 = OverlayUI__IsActiveOverlay((OverlayUI_o *)pBVar22,(MethodInfo *)0x0);
        if (bVar37) {
          pBVar22 = BaseSettingsUI_TypeInfo->static_fields->I;
          if (pBVar22 == (BaseSettingsUI_o *)0x0) goto code_r0x0001806d1873;
          (*(pBVar22->klass->vtable)._25_Deactivate.methodPtr)
                    (pBVar22,(pBVar22->klass->vtable)._25_Deactivate.method);
        }
        pBVar34 = BaseUI_TypeInfo->static_fields->I;
        if (((pBVar34 != (BaseUI_o *)0x0) &&
            (pBVar23 = (pBVar34->fields).BtnBuild, pBVar23 != (BaseSidebarBtn_o *)0x0)) &&
           (pCVar26 = (pBVar23->fields).Btn, pCVar26 != (CoolButton_o *)0x0)) {
          (*(pCVar26->klass->vtable)._15_Select.methodPtr)
                    (pCVar26,4,(pCVar26->klass->vtable)._15_Select.method);
          (__this->fields).__1__state = 0x2e;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
      goto code_r0x0001806d1873;
    }
code_r0x0001806d1282:
    pBVar28 = BuildUI_TypeInfo->static_fields->I;
    if (pBVar28 == (BuildUI_o *)0x0) goto code_r0x0001806d1873;
    bVar37 = UnityEngine_Behaviour__get_isActiveAndEnabled
                       ((UnityEngine_Behaviour_o *)pBVar28,(MethodInfo *)0x0);
    if (!bVar37) {
code_r0x0001806d1461:
      (__this->fields).__1__state = 0x2f;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    pBVar28 = BuildUI_TypeInfo->static_fields->I;
    if (pBVar28 == (BuildUI_o *)0x0) goto code_r0x0001806d1873;
    cVar36 = (*(pBVar28->klass->vtable)._35_IsAnimating.methodPtr)
                       (pBVar28,(pBVar28->klass->vtable)._35_IsAnimating.method);
    if (cVar36 != '\0') goto code_r0x0001806d1461;
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar24 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar24 == (InputMgr_o *)0x0) goto code_r0x0001806d1873;
    if ((pIVar24->fields).LastControlType == 1) {
      pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
      pBVar28 = BuildUI_TypeInfo->static_fields->I;
      if ((pBVar28 == (BuildUI_o *)0x0) ||
         (pCVar25 = (pBVar28->fields).CatBtns, pCVar25 == (CoolButton_array *)0x0))
      goto code_r0x0001806d1873;
      if (*(uint *)&pCVar25->max_length < 3) goto code_r0x0001806d1885;
      pCVar26 = pCVar25->m_Items[2];
      pIVar27 = InputIconMgr_TypeInfo->static_fields->I;
      if ((pIVar27 == (InputIconMgr_o *)0x0) ||
         (pSVar47 = InputIconMgr__GetBtnSpriteTag(pIVar27,3,(MethodInfo *)0x0),
         pMVar29 == (MaskedFTUEOverlay_o *)0x0)) goto code_r0x0001806d1873;
      MaskedFTUEOverlay__Activate
                (pMVar29,pCVar26,(UnityEngine_Vector2_o)0xc248000000000000,200.0,StringLiteral_12315
                 ,false,StringLiteral_1830,pSVar47,(MethodInfo *)0x0);
    }
    else {
      pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
      pBVar28 = BuildUI_TypeInfo->static_fields->I;
      if ((pBVar28 == (BuildUI_o *)0x0) ||
         (pCVar25 = (pBVar28->fields).CatBtns, pCVar25 == (CoolButton_array *)0x0))
      goto code_r0x0001806d1873;
      if (*(uint *)&pCVar25->max_length < 3) {
code_r0x0001806d1885:
        FUN_1802b5700();
        pcVar35 = (code *)swi(3);
        uVar38 = (*pcVar35)();
        return (bool)uVar38;
      }
      if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d1873;
      MaskedFTUEOverlay__Activate
                (pMVar29,pCVar25->m_Items[2],(UnityEngine_Vector2_o)0xc248000000000000,200.0,
                 StringLiteral_12308,false,(System_String_o *)0x0,(System_String_o *)0x0,
                 (MethodInfo *)0x0);
    }
code_r0x0001806d1477:
    pBVar28 = BuildUI_TypeInfo->static_fields->I;
    if (pBVar28 == (BuildUI_o *)0x0) goto code_r0x0001806d1873;
    if ((pBVar28->fields).TgtCat != 2) {
      (__this->fields).__1__state = 0x30;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
    if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d1873;
    MaskedFTUEOverlay__Deactivate(pMVar29,(MethodInfo *)0x0);
code_r0x0001806d14d3:
    pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
    if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x0001806d1873;
    if ((pMVar29->fields)._isAnimating != false) {
      (__this->fields).__1__state = 0x31;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    pBVar28 = BuildUI_TypeInfo->static_fields->I;
    if ((pBVar28 == (BuildUI_o *)0x0) ||
       (pBVar48 = BuildUI__GetItemForBuilding(pBVar28,0x4e,(MethodInfo *)0x0),
       __this_00 == (Il2CppClass *)0x0)) goto code_r0x0001806d1873;
    ((BaseTutMgr_Fields *)&__this_00->_1)->TgtBldItem = pBVar48;
    thunk_FUN_180331db0(&((BaseTutMgr_Fields *)&__this_00->_1)->TgtBldItem);
    pBVar48 = ((BaseTutMgr_Fields *)&__this_00->_1)->TgtBldItem;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar37 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pBVar48,(UnityEngine_Object_o *)0x0,
                        (MethodInfo *)0x0);
    if (bVar37) {
      pBVar48 = ((BaseTutMgr_Fields *)&__this_00->_1)->TgtBldItem;
      pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
      if ((pBVar48 != (BuildItem_o *)0x0) && (pMVar29 != (MaskedFTUEOverlay_o *)0x0)) {
        MaskedFTUEOverlay__Activate
                  (pMVar29,(pBVar48->fields).Btn,(UnityEngine_Vector2_o)0x43200000,200.0,
                   StringLiteral_12168,false,(System_String_o *)0x0,(System_String_o *)0x0,
                   (MethodInfo *)0x0);
code_r0x0001806d15db:
        pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
        if (pMVar29 != (MaskedFTUEOverlay_o *)0x0) {
          if ((pMVar29->fields)._isAnimating != false) {
            (__this->fields).__1__state = 0x32;
            (__this->fields).__2__current = 0.0;
            return true;
          }
code_r0x0001806d161b:
          pBVar31 = BaseMgr_TypeInfo->static_fields->I;
          if (pBVar31 != (BaseMgr_o *)0x0) {
            if ((pBVar31->fields).CurState == 1) {
              (__this->fields).__1__state = 0x33;
              (__this->fields).__2__current = 0.0;
              return true;
            }
            pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
            if (pMVar29 != (MaskedFTUEOverlay_o *)0x0) {
              MaskedFTUEOverlay__Deactivate(pMVar29,(MethodInfo *)0x0);
              goto code_r0x0001806d1664;
            }
          }
        }
      }
      goto code_r0x0001806d1873;
    }
    goto code_r0x0001806d1664;
  case 0x2f:
    (__this->fields).__1__state = -1;
    goto code_r0x0001806d1282;
  case 0x30:
    (__this->fields).__1__state = -1;
    goto code_r0x0001806d1477;
  case 0x31:
    (__this->fields).__1__state = -1;
    goto code_r0x0001806d14d3;
  case 0x32:
    (__this->fields).__1__state = -1;
    goto code_r0x0001806d15db;
  case 0x33:
    (__this->fields).__1__state = -1;
    goto code_r0x0001806d161b;
  case 0x34:
    (__this->fields).__1__state = -1;
    if (__this_00 == (Il2CppClass *)0x0) goto code_r0x0001806d1873;
    BaseTutMgr__MarkSeen((BaseTutMgr_o *)__this_00,(__this->fields).t,(MethodInfo *)0x0);
    ((BaseTutMgr_Fields *)&__this_00->_1)->CurTut = 0xe;
    if ((__this->fields).t != 0) {
      return (bool)0;
    }
    pMVar32 = MetaSaveData_TypeInfo->static_fields->I;
    if ((pMVar32 == (MetaSaveData_o *)0x0) ||
       (pBVar30 = (pMVar32->fields).Blueprints, pBVar30 == (BlueprintInst_array *)0x0))
    goto code_r0x0001806d1873;
    if (*(uint *)&pBVar30->max_length < 0x4f) goto code_r0x0001806d1885;
    if (pBVar30->m_Items[0x4e] == (BlueprintInst_o *)0x0) goto code_r0x0001806d1873;
    if ((pBVar30->m_Items[0x4e]->fields).HasBlueprint == false) {
      return (bool)0;
    }
    goto code_r0x0001806d16f9;
  case 0x35:
    (__this->fields).__1__state = -1;
code_r0x0001806d16f9:
    pBVar31 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar31 != (BaseMgr_o *)0x0) {
      if ((pBVar31->fields).CurState != 0) {
        (__this->fields).__1__state = 0x35;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      if (__this_00 == (Il2CppClass *)0x0) goto code_r0x0001806d1873;
      if (DAT_1834432dc == '\0') {
        FUN_1802b54c0(&BaseUI_TypeInfo);
        FUN_1802b54c0(&MEC_Timing_TypeInfo);
        DAT_1834432dc = '\x01';
      }
      if (DAT_1834432db == '\0') {
        FUN_1802b54c0(&MetaSaveData_TypeInfo);
        DAT_1834432db = '\x01';
      }
      pMVar32 = MetaSaveData_TypeInfo->static_fields->I;
      if ((pMVar32 == (MetaSaveData_o *)0x0) ||
         (pSVar33 = (pMVar32->fields).IsBaseTutSeen, pSVar33 == (System_Boolean_array *)0x0))
      goto code_r0x0001806d1873;
      if (0xc < *(uint *)&pSVar33->max_length) {
        if (pSVar33->m_Items[0xc] != false) {
          return (bool)0;
        }
        MVar40.fields._id =
             (MEC_CoroutineHandle_Fields)
             (((BaseTutMgr_Fields *)&__this_00->_1)->_curAnim).fields._id;
        (__this_00->_1).byval_arg.bits = 0xc;
        *(int32_t *)&(__this_00->_1).byval_arg.field_0xc = 0;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__KillCoroutines(MVar40,(MethodInfo *)0x0);
        if (DAT_1834432df == '\0') {
          FUN_1802b54c0(&BaseTutMgr_<_RunTut>d__12_TypeInfo);
          DAT_1834432df = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseTutMgr_<_RunTut>d__12_TypeInfo);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[2].klass = __this_00;
        thunk_FUN_180331db0(msg + 2);
        *(undefined4 *)&msg[1].monitor = 0xc;
        pUVar49 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        pSVar50 = MECExtensionMethods__CancelWith
                            ((System_Collections_Generic_IEnumerator_float__o *)msg,pUVar49,
                             (MethodInfo *)0x0);
        MVar40 = MEC_Timing__RunCoroutine(pSVar50,(MethodInfo *)0x0);
        (((BaseTutMgr_Fields *)&__this_00->_1)->_curAnim).fields._id = (int32_t)MVar40.fields._id;
        pBVar34 = BaseUI_TypeInfo->static_fields->I;
        if (pBVar34 != (BaseUI_o *)0x0) {
          BaseUI__BlockSidebarInput(pBVar34,false,(MethodInfo *)0x0);
          return (bool)0;
        }
        goto code_r0x0001806d1873;
      }
      goto code_r0x0001806d1885;
    }
    goto code_r0x0001806d1873;
  }
  pMVar29 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
  if (pMVar29 == (MaskedFTUEOverlay_o *)0x0) {
code_r0x0001806d187f:
    FUN_1802b5710();
    pcVar35 = (code *)swi(3);
    uVar38 = (*pcVar35)();
    return (bool)uVar38;
  }
  bVar37 = MaskedFTUEOverlay__IsShowing(pMVar29,(MethodInfo *)0x0);
  if (bVar37) {
    (__this->fields).__1__state = 0x1c;
    (__this->fields).__2__current = 0.0;
    return true;
  }
code_r0x0001806d1664:
  (__this->fields).__1__state = 0x34;
  (__this->fields).__2__current = 0.0;
  return true;
}

/* ==================== BaseTutMgr.<_RunTut>d__12 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x6D19A0 | VA 0x1806D19A0 | Ghidra 函数: BaseTutMgr.<_RunTut>d__12$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseTutMgr_<_RunTut>d__12__System_Collections_IEnumerator_Reset
               (BaseTutMgr___RunTut_d__12_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseTutMgr_<_RunTut>d__12_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
