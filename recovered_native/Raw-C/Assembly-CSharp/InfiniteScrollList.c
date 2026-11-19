/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== InfiniteScrollList :: protected virtual void Awake() { } | RVA 0x4985E0 | VA 0x1804985E0 | Ghidra 函数: InfiniteScrollList$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InfiniteScrollList__Awake(InfiniteScrollList_o *__this,MethodInfo *method)

{
  UnityEngine_UI_ScrollRect_o *pUVar1;
  UnityEngine_Events_UnityEvent_T0__o *__this_00;
  CoolButtonGroup_o *pCVar2;
  DelegateUtl_CoolButtonChangedEvent_o *a;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Events_UnityAction_T0__o *call;
  System_IOAsyncCallback_o *pSVar5;
  DelegateUtl_CoolButtonEvent_o *pDVar6;
  System_EventHandler_o *__this_01;
  DelegateUtl_CoolButtonEvent_o *pDVar7;
  DelegateUtl_CoolButtonEvent_o *pDVar8;
  DelegateUtl_CoolButtonEvent_o *pDVar9;
  
  if (DAT_18344228e == '\0') {
    FUN_1802b54c0(&DelegateUtl_CoolButtonChangedEvent_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_CoolButtonEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Events_UnityAction<Vector2>_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Events_UnityEvent<Vector2>_AddListener__);
    DAT_18344228e = '\x01';
  }
  pUVar1 = (__this->fields).Scroll;
  if (pUVar1 != (UnityEngine_UI_ScrollRect_o *)0x0) {
    __this_00 = (UnityEngine_Events_UnityEvent_T0__o *)(pUVar1->fields).m_OnValueChanged;
    call = (UnityEngine_Events_UnityAction_T0__o *)
           thunk_FUN_1802f0450(UnityEngine_Events_UnityAction<Vector2>_TypeInfo);
    System_Action<Vector2>___ctor__ICF3();
    if (__this_00 != (UnityEngine_Events_UnityEvent_T0__o *)0x0) {
      UnityEngine_Events_UnityEvent<object>__AddListener
                (__this_00,call,
                 (MethodInfo_D036B0 *)Method_UnityEngine_Events_UnityEvent<Vector2>_AddListener__);
      pCVar2 = (__this->fields).BtnGrp;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pCVar2,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (!bVar4) {
        return;
      }
      pCVar2 = (__this->fields).BtnGrp;
      if (pCVar2 != (CoolButtonGroup_o *)0x0) {
        pDVar7 = (pCVar2->fields).OnGroupEntered;
        pSVar5 = (System_IOAsyncCallback_o *)
                 thunk_FUN_1802f0450(DelegateUtl_CoolButtonEvent_TypeInfo);
        System_IOAsyncCallback___ctor__ICF7
                  (pSVar5,(Il2CppObject *)__this,
                   (intptr_t)(__this->klass->vtable)._21_OnGrpEntered.method,(MethodInfo *)0x0);
        pDVar6 = (DelegateUtl_CoolButtonEvent_o *)
                 System_Delegate__Combine
                           ((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5,
                            (MethodInfo *)0x0);
        pDVar9 = (DelegateUtl_CoolButtonEvent_o *)0x0;
        pDVar7 = pDVar9;
        if (pDVar6 == (DelegateUtl_CoolButtonEvent_o *)0x0) {
          (pCVar2->fields).OnGroupEntered = (DelegateUtl_CoolButtonEvent_o *)0x0;
        }
        else {
          pDVar8 = pDVar9;
          if (pDVar6->klass == DelegateUtl_CoolButtonEvent_TypeInfo) {
            pDVar8 = pDVar6;
          }
          if (pDVar8 == (DelegateUtl_CoolButtonEvent_o *)0x0) {
            FUN_1802b4830(pDVar6);
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          (pCVar2->fields).OnGroupEntered = pDVar8;
          if (pDVar6->klass == DelegateUtl_CoolButtonEvent_TypeInfo) {
            pDVar7 = pDVar6;
          }
          if (pDVar7 == (DelegateUtl_CoolButtonEvent_o *)0x0) {
            FUN_1802b4830(pDVar6,DelegateUtl_CoolButtonEvent_TypeInfo);
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
        }
        thunk_FUN_180331db0(&(pCVar2->fields).OnGroupEntered,pDVar7);
        pCVar2 = (__this->fields).BtnGrp;
        if (pCVar2 != (CoolButtonGroup_o *)0x0) {
          a = (pCVar2->fields).OnGroupNav;
          __this_01 = (System_EventHandler_o *)
                      thunk_FUN_1802f0450(DelegateUtl_CoolButtonChangedEvent_TypeInfo);
          System_EventHandler___ctor__ICF34
                    (__this_01,(Il2CppObject *)__this,
                     (intptr_t)(__this->klass->vtable)._22_OnGrpNav.method,(MethodInfo *)0x0);
          pDVar6 = (DelegateUtl_CoolButtonEvent_o *)
                   System_Delegate__Combine
                             ((System_Delegate_o *)a,(System_Delegate_o *)__this_01,
                              (MethodInfo *)0x0);
          pDVar7 = pDVar9;
          if (pDVar6 == (DelegateUtl_CoolButtonEvent_o *)0x0) {
            (pCVar2->fields).OnGroupNav = (DelegateUtl_CoolButtonChangedEvent_o *)0x0;
          }
          else {
            pDVar8 = pDVar9;
            if ((DelegateUtl_CoolButtonChangedEvent_c *)pDVar6->klass ==
                DelegateUtl_CoolButtonChangedEvent_TypeInfo) {
              pDVar8 = pDVar6;
            }
            if (pDVar8 == (DelegateUtl_CoolButtonEvent_o *)0x0) {
              FUN_1802b4830(pDVar6);
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
            (pCVar2->fields).OnGroupNav = (DelegateUtl_CoolButtonChangedEvent_o *)pDVar8;
            if ((DelegateUtl_CoolButtonChangedEvent_c *)pDVar6->klass ==
                DelegateUtl_CoolButtonChangedEvent_TypeInfo) {
              pDVar7 = pDVar6;
            }
            if (pDVar7 == (DelegateUtl_CoolButtonEvent_o *)0x0) {
              FUN_1802b4830(pDVar6,DelegateUtl_CoolButtonChangedEvent_TypeInfo);
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
          }
          thunk_FUN_180331db0(&(pCVar2->fields).OnGroupNav,pDVar7);
          pCVar2 = (__this->fields).BtnGrp;
          if (pCVar2 != (CoolButtonGroup_o *)0x0) {
            pDVar7 = (pCVar2->fields).OnGroupExited;
            pSVar5 = (System_IOAsyncCallback_o *)
                     thunk_FUN_1802f0450(DelegateUtl_CoolButtonEvent_TypeInfo);
            System_IOAsyncCallback___ctor__ICF7
                      (pSVar5,(Il2CppObject *)__this,
                       (intptr_t)(__this->klass->vtable)._23_OnGrpExited.method,(MethodInfo *)0x0);
            pDVar7 = (DelegateUtl_CoolButtonEvent_o *)
                     System_Delegate__Combine
                               ((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5,
                                (MethodInfo *)0x0);
            if (pDVar7 == (DelegateUtl_CoolButtonEvent_o *)0x0) {
              (pCVar2->fields).OnGroupExited = (DelegateUtl_CoolButtonEvent_o *)0x0;
            }
            else {
              pDVar6 = pDVar9;
              if (pDVar7->klass == DelegateUtl_CoolButtonEvent_TypeInfo) {
                pDVar6 = pDVar7;
              }
              if (pDVar6 == (DelegateUtl_CoolButtonEvent_o *)0x0) {
                FUN_1802b4830(pDVar7);
                pcVar3 = (code *)swi(3);
                (*pcVar3)();
                return;
              }
              (pCVar2->fields).OnGroupExited = pDVar6;
              if (pDVar7->klass == DelegateUtl_CoolButtonEvent_TypeInfo) {
                pDVar9 = pDVar7;
              }
              if (pDVar9 == (DelegateUtl_CoolButtonEvent_o *)0x0) {
                FUN_1802b4830(pDVar7);
                pcVar3 = (code *)swi(3);
                (*pcVar3)();
                return;
              }
            }
            thunk_FUN_180331db0(&(pCVar2->fields).OnGroupExited,pDVar9);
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

/* ==================== InfiniteScrollList :: protected virtual bool RemoveItem(Transform child) { } | RVA 0x3F78B0 | VA 0x1803F78B0 | Ghidra 函数: GridPieceObj$$IsChild__ICF507 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *__this,MethodInfo *method)

{
  return false;
}

/* ==================== InfiniteScrollList :: protected virtual void RemoveItems(int num, bool isTop) { } | RVA 0x4995C0 | VA 0x1804995C0 | Ghidra 函数: InfiniteScrollList$$RemoveItems ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InfiniteScrollList__RemoveItems
               (InfiniteScrollList_o *__this,int32_t num,bool isTop,MethodInfo *method)

{
  UnityEngine_UI_ScrollRect_o *pUVar1;
  code *pcVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  UnityEngine_Vector2_o UVar6;
  UnityEngine_RectTransform_o *pUVar7;
  UnityEngine_Vector2_Fields value;
  int iVar8;
  float fStackX_8;
  
  pUVar1 = (__this->fields).Scroll;
  if ((pUVar1 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
     (pUVar7 = (pUVar1->fields).m_Content, pUVar7 != (UnityEngine_RectTransform_o *)0x0)) {
    iVar5 = UnityEngine_Transform__get_childCount
                      ((UnityEngine_Transform_o *)pUVar7,(MethodInfo *)0x0);
    if (isTop) {
      iVar8 = 0;
      if (0 < iVar5) {
        do {
          if (num < 1) break;
          pUVar1 = (__this->fields).Scroll;
          if ((pUVar1 == (UnityEngine_UI_ScrollRect_o *)0x0) ||
             (pUVar7 = (pUVar1->fields).m_Content, pUVar7 == (UnityEngine_RectTransform_o *)0x0))
          goto LAB_1804997bb;
          UnityEngine_Transform__GetChild((UnityEngine_Transform_o *)pUVar7,iVar8,(MethodInfo *)0x0)
          ;
          iVar8 = iVar8 + 1;
          cVar4 = (*(__this->klass->vtable)._11_RemoveItem.methodPtr)(__this);
          iVar3 = num + -1;
          if (cVar4 == '\0') {
            iVar3 = num;
          }
          num = iVar3;
        } while (iVar8 < iVar5);
      }
      pUVar7 = (__this->fields).TopFitter;
      if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
        UnityEngine_Transform__SetAsFirstSibling
                  ((UnityEngine_Transform_o *)pUVar7,(MethodInfo *)0x0);
        pUVar7 = (__this->fields).TopFitter;
        if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
          UVar6 = UnityEngine_RectTransform__get_sizeDelta(pUVar7,(MethodInfo *)0x0);
          iVar5 = (__this->fields)._startIdx;
          iVar8 = (*(__this->klass->vtable)._18_GetMinStartIdx.methodPtr)
                            (__this,(__this->klass->vtable)._18_GetMinStartIdx.method);
          fStackX_8 = UVar6.fields.x;
          value.y = (float)(iVar5 - iVar8) * (__this->fields).ItemHeight;
          value.x = fStackX_8;
          goto LAB_1804996d6;
        }
      }
    }
    else {
      while ((iVar8 = num, iVar5 = iVar5 + -1, -1 < iVar5 && (0 < iVar8))) {
        pUVar1 = (__this->fields).Scroll;
        if ((pUVar1 == (UnityEngine_UI_ScrollRect_o *)0x0) ||
           (pUVar7 = (pUVar1->fields).m_Content, pUVar7 == (UnityEngine_RectTransform_o *)0x0))
        goto LAB_1804997bb;
        UnityEngine_Transform__GetChild((UnityEngine_Transform_o *)pUVar7,iVar5,(MethodInfo *)0x0);
        cVar4 = (*(__this->klass->vtable)._11_RemoveItem.methodPtr)(__this);
        num = iVar8 + -1;
        if (cVar4 == '\0') {
          num = iVar8;
        }
      }
      pUVar7 = (__this->fields).BotFitter;
      if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
        UnityEngine_Transform__SetAsLastSibling((UnityEngine_Transform_o *)pUVar7,(MethodInfo *)0x0)
        ;
        pUVar7 = (__this->fields).BotFitter;
        if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
          UVar6 = UnityEngine_RectTransform__get_sizeDelta(pUVar7,(MethodInfo *)0x0);
          iVar5 = (*(__this->klass->vtable)._19_GetMaxEndIdx.methodPtr)
                            (__this,(__this->klass->vtable)._19_GetMaxEndIdx.method);
          fStackX_8 = UVar6.fields.x;
          value.y = (float)(iVar5 - (__this->fields)._endIdx) * (__this->fields).ItemHeight;
          value.x = fStackX_8;
LAB_1804996d6:
          UnityEngine_RectTransform__set_sizeDelta
                    (pUVar7,(UnityEngine_Vector2_o)value,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_1804997bb:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== InfiniteScrollList :: public virtual InfiniteScrollListItem CreateItem(int idx) { } | RVA 0x3882F0 | VA 0x1803882F0 | Ghidra 函数: UpgradeInfo$$GetIdx__ICF363 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *__this,MethodInfo *method)

{
  return 0;
}

/* ==================== InfiniteScrollList :: protected void SetStartIdx(int idx) { } | RVA 0x499840 | VA 0x180499840 | Ghidra 函数: InfiniteScrollList$$SetStartIdx ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InfiniteScrollList__SetStartIdx(InfiniteScrollList_o *__this,int32_t idx,MethodInfo *method)

{
  (__this->fields)._startIdx = idx;
  (__this->fields)._startIdxPos = (float)(idx + 1) * (__this->fields).ItemHeight;
  return;
}

/* ==================== InfiniteScrollList :: protected void SetEndIdx(int idx) { } | RVA 0x4997D0 | VA 0x1804997D0 | Ghidra 函数: InfiniteScrollList$$SetEndIdx ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InfiniteScrollList__SetEndIdx(InfiniteScrollList_o *__this,int32_t idx,MethodInfo *method)

{
  float fVar1;
  UnityEngine_UI_ScrollRect_o *pUVar2;
  UnityEngine_RectTransform_o *__this_00;
  code *pcVar3;
  UnityEngine_Rect_o *pUVar4;
  UnityEngine_Rect_o aUStack_28 [2];
  
  pUVar2 = (__this->fields).Scroll;
  fVar1 = (__this->fields).ItemHeight;
  (__this->fields)._endIdx = idx;
  if ((pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
     (__this_00 = (pUVar2->fields).m_Viewport, __this_00 != (UnityEngine_RectTransform_o *)0x0)) {
    pUVar4 = UnityEngine_RectTransform__get_rect(aUStack_28,__this_00,(MethodInfo *)0x0);
    (__this->fields)._endIdxPos = (float)idx * fVar1 - (pUVar4->fields).m_Height;
    return;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== InfiniteScrollList :: public void PopulateList(bool retainSelection) { } | RVA 0x498CE0 | VA 0x180498CE0 | Ghidra 函数: InfiniteScrollList$$PopulateList ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InfiniteScrollList__PopulateList
               (InfiniteScrollList_o *__this,bool retainSelection,MethodInfo *method)

{
  float fVar1;
  InfiniteScrollList_c *pIVar2;
  UnityEngine_UI_ScrollRect_o *pUVar3;
  UnityEngine_RectTransform_o *pUVar4;
  UnityEngine_Object_c *pUVar5;
  void *pvVar6;
  code *pcVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  UnityEngine_Rect_o *pUVar13;
  UnityEngine_Object_o *x;
  int iVar14;
  UnityEngine_Vector2_o value;
  UnityEngine_Rect_o aUStack_38 [2];
  
  if (DAT_18344228f == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344228f = '\x01';
  }
  iVar14 = (__this->fields)._selectedIdx;
  (*(__this->klass->vtable)._16_ClearList.methodPtr)
            (__this,(__this->klass->vtable)._16_ClearList.method);
  pIVar2 = __this->klass;
  bVar9 = false;
  if (retainSelection) {
    iVar12 = (__this->fields)._endIdx;
    iVar10 = (*(pIVar2->vtable)._19_GetMaxEndIdx.methodPtr)
                       (__this,(pIVar2->vtable)._19_GetMaxEndIdx.method);
    if (iVar10 <= iVar12) {
      iVar11 = (*(__this->klass->vtable)._19_GetMaxEndIdx.methodPtr)
                         (__this,(__this->klass->vtable)._19_GetMaxEndIdx.method);
      iVar12 = (__this->fields).PageSize;
      iVar10 = (*(__this->klass->vtable)._18_GetMinStartIdx.methodPtr)
                         (__this,(__this->klass->vtable)._18_GetMinStartIdx.method);
      iVar11 = iVar11 - iVar12;
      if (iVar10 < iVar11) {
        iVar10 = iVar11;
      }
      (__this->fields)._startIdx = iVar10;
      bVar9 = true;
      (__this->fields)._startIdxPos = (float)(iVar10 + 1) * (__this->fields).ItemHeight;
    }
  }
  else {
    iVar12 = (*(pIVar2->vtable)._18_GetMinStartIdx.methodPtr)
                       (__this,(pIVar2->vtable)._18_GetMinStartIdx.method);
    pUVar4 = (__this->fields).TopFitter;
    (__this->fields)._startIdx = iVar12;
    (__this->fields)._startIdxPos = (float)(iVar12 + 1) * (__this->fields).ItemHeight;
    if (DAT_183441d87 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_183441d87 = '\x01';
    }
    if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180499017;
    value.fields.y = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
    value.fields.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
    UnityEngine_RectTransform__set_sizeDelta(pUVar4,value,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).Scroll;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar8 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar8) {
      pUVar3 = (__this->fields).Scroll;
      if (pUVar3 == (UnityEngine_UI_ScrollRect_o *)0x0) goto LAB_180499017;
      UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2(pUVar3,1.0,(MethodInfo *)0x0);
    }
  }
  iVar12 = (__this->fields)._startIdx;
  iVar10 = (__this->fields).PageSize;
  iVar11 = (*(__this->klass->vtable)._19_GetMaxEndIdx.methodPtr)
                     (__this,(__this->klass->vtable)._19_GetMaxEndIdx.method);
  iVar12 = iVar12 + iVar10;
  if (iVar12 < iVar11) {
    iVar11 = iVar12;
  }
  pUVar3 = (__this->fields).Scroll;
  fVar1 = (__this->fields).ItemHeight;
  (__this->fields)._endIdx = iVar11;
  if ((pUVar3 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
     (pUVar4 = (pUVar3->fields).m_Viewport, pUVar4 != (UnityEngine_RectTransform_o *)0x0)) {
    pUVar13 = UnityEngine_RectTransform__get_rect(aUStack_38,pUVar4,(MethodInfo *)0x0);
    pIVar2 = __this->klass;
    (__this->fields)._endIdxPos = (float)iVar11 * fVar1 - (pUVar13->fields).m_Height;
    (*(pIVar2->vtable)._15_PopulateList.methodPtr)
              (__this,(ulonglong)(uint)(__this->fields)._startIdx,
               (ulonglong)(uint)(__this->fields)._endIdx,1,(pIVar2->vtable)._15_PopulateList.method)
    ;
    if (retainSelection) {
      if (bVar9) {
        InfiniteScrollList__RefreshTopFitter(__this,(MethodInfo *)0x0);
      }
      iVar12 = (__this->fields)._startIdx;
      if ((iVar14 < iVar12) || (iVar12 = (__this->fields)._endIdx, iVar12 < iVar14)) {
        iVar14 = iVar12;
      }
      pIVar2 = __this->klass;
      (__this->fields)._selectedIdx = iVar14;
      x = (UnityEngine_Object_o *)(*(pIVar2->vtable)._14_GetItem.methodPtr)(__this);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar9 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar9) {
        if ((x == (UnityEngine_Object_o *)0x0) ||
           (pUVar5 = x[2].klass, pUVar5 == (UnityEngine_Object_c *)0x0)) goto LAB_180499017;
        pvVar6 = (pUVar5->_1).image;
        (**(code **)((longlong)pvVar6 + 0x228))(pUVar5,4,*(undefined8 *)((longlong)pvVar6 + 0x230));
      }
    }
    (__this->fields)._isPopulated = true;
    return;
  }
LAB_180499017:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== InfiniteScrollList :: public void PopulateList(int defaultSelectionIdx) { } | RVA 0x499020 | VA 0x180499020 | Ghidra 函数: InfiniteScrollList$$PopulateList ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InfiniteScrollList__PopulateList
               (InfiniteScrollList_o *__this,int32_t defaultSelectionIdx,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  InfiniteScrollList_c *pIVar2;
  UnityEngine_UI_ScrollRect_o *pUVar3;
  longlong *plVar4;
  code *pcVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int idx;
  UnityEngine_Vector2_o UVar9;
  longlong lVar10;
  UnityEngine_Vector2_o value;
  float fStackX_8;
  
  if (DAT_183442290 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442290 = '\x01';
  }
  iVar7 = (*(__this->klass->vtable)._17_GetTotalListSize.methodPtr)(__this);
  if ((__this->fields).PageSize < iVar7) {
    pUVar1 = (__this->fields).TopFitter;
    if (DAT_183441d87 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_183441d87 = '\x01';
    }
    if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
      UVar9.fields.y = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
      UVar9.fields.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
      UnityEngine_RectTransform__set_sizeDelta(pUVar1,UVar9,(MethodInfo *)0x0);
      iVar7 = defaultSelectionIdx + -1;
      if (iVar7 < 1) {
        iVar7 = 0;
      }
      iVar8 = (*(__this->klass->vtable)._19_GetMaxEndIdx.methodPtr)
                        (__this,(__this->klass->vtable)._19_GetMaxEndIdx.method);
      iVar8 = iVar8 - (__this->fields).PageSize;
      if (iVar7 < iVar8) {
        iVar8 = iVar7;
      }
      pIVar2 = __this->klass;
      iVar7 = (__this->fields).PageSize;
      (__this->fields)._startIdx = iVar8;
      (__this->fields)._startIdxPos = (float)(iVar8 + 1) * (__this->fields).ItemHeight;
      idx = (*(pIVar2->vtable)._19_GetMaxEndIdx.methodPtr)
                      (__this,(pIVar2->vtable)._19_GetMaxEndIdx.method);
      iVar7 = iVar7 + iVar8;
      if (iVar7 < idx) {
        idx = iVar7;
      }
      InfiniteScrollList__SetEndIdx(__this,idx,(MethodInfo *)0x0);
      (*(__this->klass->vtable)._15_PopulateList.methodPtr)
                (__this,(ulonglong)(uint)(__this->fields)._startIdx,
                 (ulonglong)(uint)(__this->fields)._endIdx,1,
                 (__this->klass->vtable)._15_PopulateList.method);
      InfiniteScrollList__RefreshTopFitter(__this,(MethodInfo *)0x0);
      pUVar3 = (__this->fields).Scroll;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar6 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar6) {
        pUVar3 = (__this->fields).Scroll;
        if ((pUVar3 == (UnityEngine_UI_ScrollRect_o *)0x0) ||
           (pUVar1 = (pUVar3->fields).m_Content, pUVar1 == (UnityEngine_RectTransform_o *)0x0))
        goto LAB_1804992b9;
        UVar9 = UnityEngine_RectTransform__get_anchoredPosition(pUVar1,(MethodInfo *)0x0);
        fStackX_8 = UVar9.fields.x;
        value.fields.y = (float)defaultSelectionIdx * (__this->fields).ItemHeight;
        value.fields.x = fStackX_8;
        UnityEngine_RectTransform__set_anchoredPosition(pUVar1,value,(MethodInfo *)0x0);
      }
      lVar10 = (*(__this->klass->vtable)._14_GetItem.methodPtr)
                         (__this,(ulonglong)(uint)defaultSelectionIdx,
                          (__this->klass->vtable)._14_GetItem.method);
      if ((lVar10 != 0) && (plVar4 = *(longlong **)(lVar10 + 0x30), plVar4 != (longlong *)0x0)) {
        (**(code **)(*plVar4 + 0x228))(plVar4,4,*(undefined8 *)(*plVar4 + 0x230));
        (__this->fields)._isPopulated = true;
        return;
      }
    }
  }
  else {
    InfiniteScrollList__PopulateList(__this,false,(MethodInfo *)0x0);
    lVar10 = (*(__this->klass->vtable)._14_GetItem.methodPtr)
                       (__this,(ulonglong)(uint)defaultSelectionIdx,
                        (__this->klass->vtable)._14_GetItem.method);
    if ((lVar10 != 0) && (plVar4 = *(longlong **)(lVar10 + 0x30), plVar4 != (longlong *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0001804992b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar4 + 0x228))(plVar4,4,*(undefined8 *)(*plVar4 + 0x230));
      return;
    }
  }
LAB_1804992b9:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== InfiniteScrollList :: private void RefreshBotFitter() { } | RVA 0x499490 | VA 0x180499490 | Ghidra 函数: InfiniteScrollList$$RefreshBotFitter ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InfiniteScrollList__RefreshBotFitter(InfiniteScrollList_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  code *pcVar2;
  int iVar3;
  UnityEngine_Vector2_o UVar4;
  float fStackX_8;
  
  pUVar1 = (__this->fields).BotFitter;
  if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
    UnityEngine_Transform__SetAsLastSibling((UnityEngine_Transform_o *)pUVar1,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).BotFitter;
    if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
      UVar4 = UnityEngine_RectTransform__get_sizeDelta(pUVar1,(MethodInfo *)0x0);
      iVar3 = (*(__this->klass->vtable)._19_GetMaxEndIdx.methodPtr)
                        (__this,(__this->klass->vtable)._19_GetMaxEndIdx.method);
      fStackX_8 = UVar4.fields.x;
      UVar4.fields.y = (float)(iVar3 - (__this->fields)._endIdx) * (__this->fields).ItemHeight;
      UVar4.fields.x = fStackX_8;
      UnityEngine_RectTransform__set_sizeDelta(pUVar1,UVar4,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== InfiniteScrollList :: private void RefreshTopFitter() { } | RVA 0x499520 | VA 0x180499520 | Ghidra 函数: InfiniteScrollList$$RefreshTopFitter ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InfiniteScrollList__RefreshTopFitter(InfiniteScrollList_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_RectTransform_o *pUVar2;
  code *pcVar3;
  int iVar4;
  UnityEngine_Vector2_o UVar5;
  float fStackX_8;
  
  pUVar2 = (__this->fields).TopFitter;
  if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
    UnityEngine_Transform__SetAsFirstSibling((UnityEngine_Transform_o *)pUVar2,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).TopFitter;
    if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
      UVar5 = UnityEngine_RectTransform__get_sizeDelta(pUVar2,(MethodInfo *)0x0);
      iVar1 = (__this->fields)._startIdx;
      iVar4 = (*(__this->klass->vtable)._18_GetMinStartIdx.methodPtr)
                        (__this,(__this->klass->vtable)._18_GetMinStartIdx.method);
      fStackX_8 = UVar5.fields.x;
      UVar5.fields.y = (float)(iVar1 - iVar4) * (__this->fields).ItemHeight;
      UVar5.fields.x = fStackX_8;
      UnityEngine_RectTransform__set_sizeDelta(pUVar2,UVar5,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== InfiniteScrollList :: protected virtual void PopulateList(int startIdx, int endIdx, bool isAppending) { } | RVA 0x4992C0 | VA 0x1804992C0 | Ghidra 函数: InfiniteScrollList$$PopulateList ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InfiniteScrollList__PopulateList
               (InfiniteScrollList_o *__this,int32_t startIdx,int32_t endIdx,bool isAppending,
               MethodInfo *method)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  UnityEngine_Component_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector2_o UVar6;
  UnityEngine_RectTransform_o *pUVar7;
  UnityEngine_Vector2_Fields value;
  float fStack_18;
  
  if (isAppending) {
    if (startIdx <= endIdx) {
      do {
        pUVar4 = (UnityEngine_Component_o *)
                 (*(__this->klass->vtable)._13_CreateItem.methodPtr)(__this);
        if ((pUVar4 == (UnityEngine_Component_o *)0x0) ||
           (pUVar5 = UnityEngine_Component__get_transform(pUVar4,(MethodInfo *)0x0),
           pUVar5 == (UnityEngine_Transform_o *)0x0)) goto LAB_180499486;
        UnityEngine_Transform__SetAsLastSibling(pUVar5,(MethodInfo *)0x0);
        startIdx = startIdx + 1;
      } while (startIdx <= endIdx);
    }
    pUVar7 = (__this->fields).BotFitter;
    if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
      UnityEngine_Transform__SetAsLastSibling((UnityEngine_Transform_o *)pUVar7,(MethodInfo *)0x0);
      pUVar7 = (__this->fields).BotFitter;
      if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
        UVar6 = UnityEngine_RectTransform__get_sizeDelta(pUVar7,(MethodInfo *)0x0);
        iVar3 = (*(__this->klass->vtable)._19_GetMaxEndIdx.methodPtr)
                          (__this,(__this->klass->vtable)._19_GetMaxEndIdx.method);
        fStack_18 = UVar6.fields.x;
        value.y = (float)(iVar3 - (__this->fields)._endIdx) * (__this->fields).ItemHeight;
        value.x = fStack_18;
        goto LAB_1804993ab;
      }
    }
  }
  else {
    if (startIdx <= endIdx) {
      do {
        pUVar4 = (UnityEngine_Component_o *)
                 (*(__this->klass->vtable)._13_CreateItem.methodPtr)(__this);
        if ((pUVar4 == (UnityEngine_Component_o *)0x0) ||
           (pUVar5 = UnityEngine_Component__get_transform(pUVar4,(MethodInfo *)0x0),
           pUVar5 == (UnityEngine_Transform_o *)0x0)) goto LAB_180499486;
        UnityEngine_Transform__SetAsFirstSibling(pUVar5,(MethodInfo *)0x0);
        endIdx = endIdx + -1;
      } while (startIdx <= endIdx);
    }
    pUVar7 = (__this->fields).TopFitter;
    if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
      UnityEngine_Transform__SetAsFirstSibling((UnityEngine_Transform_o *)pUVar7,(MethodInfo *)0x0);
      pUVar7 = (__this->fields).TopFitter;
      if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
        UVar6 = UnityEngine_RectTransform__get_sizeDelta(pUVar7,(MethodInfo *)0x0);
        iVar3 = (__this->fields)._startIdx;
        iVar2 = (*(__this->klass->vtable)._18_GetMinStartIdx.methodPtr)
                          (__this,(__this->klass->vtable)._18_GetMinStartIdx.method);
        fStack_18 = UVar6.fields.x;
        value.y = (float)(iVar3 - iVar2) * (__this->fields).ItemHeight;
        value.x = fStack_18;
LAB_1804993ab:
        UnityEngine_RectTransform__set_sizeDelta
                  (pUVar7,(UnityEngine_Vector2_o)value,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_180499486:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== InfiniteScrollList :: public virtual void ClearList() { } | RVA 0x4988E0 | VA 0x1804988E0 | Ghidra 函数: InfiniteScrollList$$ClearList ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InfiniteScrollList__ClearList(InfiniteScrollList_o *__this,MethodInfo *method)

{
  (__this->fields)._isPopulated = false;
  (__this->fields)._selectedIdx = 0;
  return;
}

/* ==================== InfiniteScrollList :: public virtual int GetMaxEndIdx() { } | RVA 0x498900 | VA 0x180498900 | Ghidra 函数: InfiniteScrollList$$GetMaxEndIdx ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t InfiniteScrollList__GetMaxEndIdx(InfiniteScrollList_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (*(__this->klass->vtable)._17_GetTotalListSize.methodPtr)
                    (__this,(__this->klass->vtable)._17_GetTotalListSize.method);
  return iVar1 + -1;
}

/* ==================== InfiniteScrollList :: protected virtual void OnScrolled(Vector2 scrl) { } | RVA 0x4989E0 | VA 0x1804989E0 | Ghidra 函数: InfiniteScrollList$$OnScrolled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InfiniteScrollList__OnScrolled
               (InfiniteScrollList_o *__this,UnityEngine_Vector2_o scrl,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  UnityEngine_RectTransform_o *pUVar3;
  InfiniteScrollList_c *pIVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  UnityEngine_Vector2_o UVar8;
  UnityEngine_Rect_o *pUVar9;
  UnityEngine_UI_ScrollRect_o *pUVar10;
  int iVar11;
  ulonglong uVar12;
  MethodInfo *in_R9;
  float fStackX_c;
  UnityEngine_Rect_o aUStack_28 [2];
  
  if ((__this->fields)._isPopulated == false) {
    return;
  }
  pUVar10 = (__this->fields).Scroll;
  if (pUVar10 != (UnityEngine_UI_ScrollRect_o *)0x0) {
    while (pUVar3 = (pUVar10->fields).m_Content, pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
      UVar8 = UnityEngine_RectTransform__get_anchoredPosition(pUVar3,(MethodInfo *)0x0);
      fStackX_c = UVar8.fields.y;
      if (((__this->fields)._startIdxPos <= fStackX_c) ||
         (iVar11 = (__this->fields)._startIdx,
         iVar6 = (*(__this->klass->vtable)._18_GetMinStartIdx.methodPtr)(__this), iVar11 <= iVar6))
      {
        pUVar10 = (__this->fields).Scroll;
        if (pUVar10 != (UnityEngine_UI_ScrollRect_o *)0x0) goto LAB_180498b70;
        break;
      }
      iVar11 = (__this->fields)._startIdx;
      uVar7 = (*(__this->klass->vtable)._18_GetMinStartIdx.methodPtr)
                        (__this,(__this->klass->vtable)._18_GetMinStartIdx.method);
      if ((int)uVar7 < (int)(iVar11 - 1U)) {
        uVar7 = iVar11 - 1U;
      }
      (__this->fields)._startIdx = uVar7;
      pIVar4 = __this->klass;
      (__this->fields)._startIdxPos = (float)(uVar7 + 1) * (__this->fields).ItemHeight;
      (*(pIVar4->vtable)._15_PopulateList.methodPtr)
                (__this,(ulonglong)uVar7,(ulonglong)(iVar11 - 1),0,
                 (pIVar4->vtable)._15_PopulateList.method);
      pUVar10 = (__this->fields).Scroll;
      iVar11 = (__this->fields)._endIdx - (iVar11 - (__this->fields)._startIdx);
      fVar2 = (__this->fields).ItemHeight;
      (__this->fields)._endIdx = iVar11;
      if ((pUVar10 == (UnityEngine_UI_ScrollRect_o *)0x0) ||
         (pUVar3 = (pUVar10->fields).m_Viewport, pUVar3 == (UnityEngine_RectTransform_o *)0x0))
      break;
      pUVar9 = UnityEngine_RectTransform__get_rect(aUStack_28,pUVar3,(MethodInfo *)0x0);
      pIVar4 = __this->klass;
      (__this->fields)._endIdxPos = (float)iVar11 * fVar2 - (pUVar9->fields).m_Height;
      in_R9 = (pIVar4->vtable)._12_RemoveItems.method;
      (*(pIVar4->vtable)._12_RemoveItems.methodPtr)(__this);
      pUVar10 = (__this->fields).Scroll;
      if (pUVar10 == (UnityEngine_UI_ScrollRect_o *)0x0) break;
    }
  }
LAB_180498ccc:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
LAB_180498b70:
  pUVar3 = (pUVar10->fields).m_Content;
  if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180498ccc;
  UVar8 = UnityEngine_RectTransform__get_anchoredPosition(pUVar3,(MethodInfo *)0x0);
  fStackX_c = UVar8.fields.y;
  pfVar1 = &(__this->fields)._endIdxPos;
  if (fStackX_c < *pfVar1 || fStackX_c == *pfVar1) {
    return;
  }
  iVar11 = (__this->fields)._endIdx;
  iVar6 = (*(__this->klass->vtable)._19_GetMaxEndIdx.methodPtr)
                    (__this,(__this->klass->vtable)._19_GetMaxEndIdx.method);
  if (iVar6 <= iVar11) {
    return;
  }
  iVar11 = (__this->fields)._endIdx;
  iVar6 = (*(__this->klass->vtable)._19_GetMaxEndIdx.methodPtr)
                    (__this,(__this->klass->vtable)._19_GetMaxEndIdx.method);
  if (iVar11 + 1 < iVar6) {
    iVar6 = iVar11 + 1;
  }
  pUVar10 = (__this->fields).Scroll;
  fVar2 = (__this->fields).ItemHeight;
  (__this->fields)._endIdx = iVar6;
  if ((pUVar10 == (UnityEngine_UI_ScrollRect_o *)0x0) ||
     (pUVar3 = (pUVar10->fields).m_Viewport, pUVar3 == (UnityEngine_RectTransform_o *)0x0))
  goto LAB_180498ccc;
  pUVar9 = UnityEngine_RectTransform__get_rect(aUStack_28,pUVar3,(MethodInfo *)0x0);
  uVar12 = (ulonglong)(uint)(__this->fields)._endIdx;
  pIVar4 = __this->klass;
  (__this->fields)._endIdxPos = (float)iVar6 * fVar2 - (pUVar9->fields).m_Height;
  (*(pIVar4->vtable)._15_PopulateList.methodPtr)
            (__this,(ulonglong)(iVar11 + 1),uVar12,CONCAT71((int7)((ulonglong)in_R9 >> 8),1),
             (pIVar4->vtable)._15_PopulateList.method);
  pIVar4 = __this->klass;
  uVar7 = (__this->fields)._endIdx - iVar11;
  iVar11 = (__this->fields)._startIdx + uVar7;
  (__this->fields)._startIdx = iVar11;
  (__this->fields)._startIdxPos = (float)(iVar11 + 1) * (__this->fields).ItemHeight;
  in_R9 = (pIVar4->vtable)._12_RemoveItems.method;
  (*(pIVar4->vtable)._12_RemoveItems.methodPtr)
            (__this,(ulonglong)uVar7,CONCAT71((int7)(uVar12 >> 8),1),in_R9);
  pUVar10 = (__this->fields).Scroll;
  if (pUVar10 == (UnityEngine_UI_ScrollRect_o *)0x0) goto LAB_180498ccc;
  goto LAB_180498b70;
}

/* ==================== InfiniteScrollList :: protected virtual void OnGrpEntered(CoolButton btn) { } | RVA 0x498920 | VA 0x180498920 | Ghidra 函数: InfiniteScrollList$$OnGrpEntered ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InfiniteScrollList__OnGrpEntered
               (InfiniteScrollList_o *__this,CoolButton_o *btn,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *x;
  
  if (DAT_183442291 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<InfiniteScrollListItem>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442291 = '\x01';
  }
  if (btn != (CoolButton_o *)0x0) {
    x = (UnityEngine_Object_o *)
        UnityEngine_Component__GetComponent<object>
                  ((UnityEngine_Component_o *)btn,
                   (MethodInfo_8B6A30 *)
                   Method_UnityEngine_Component_GetComponent<InfiniteScrollListItem>__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar2) {
      if (x == (UnityEngine_Object_o *)0x0) goto LAB_1804989ae;
      (__this->fields)._selectedIdx = *(int32_t *)&x[1].fields.m_CachedPtr;
    }
    return;
  }
LAB_1804989ae:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== InfiniteScrollList :: protected virtual void OnGrpNav(CoolButton btnPrev, CoolButton btnNext) { } | RVA 0x4989C0 | VA 0x1804989C0 | Ghidra 函数: InfiniteScrollList$$OnGrpNav ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InfiniteScrollList__OnGrpNav
               (InfiniteScrollList_o *__this,CoolButton_o *btnPrev,CoolButton_o *btnNext,
               MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x0001804989d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._21_OnGrpEntered.methodPtr)
            (__this,btnNext,(__this->klass->vtable)._21_OnGrpEntered.method);
  return;
}

/* ==================== InfiniteScrollList :: protected virtual void OnGrpExited(CoolButton btn) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== InfiniteScrollList :: public void .ctor() { } | RVA 0x499870 | VA 0x180499870 | Ghidra 函数: InfiniteScrollList$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InfiniteScrollList___ctor(InfiniteScrollList_o *__this,MethodInfo *method)

{
  (__this->fields).PageSize = 5;
  (__this->fields).ItemHeight = 80.0;
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}
