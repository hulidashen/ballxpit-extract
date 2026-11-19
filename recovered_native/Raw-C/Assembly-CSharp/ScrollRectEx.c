/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ScrollRectEx :: private void DoForParents<T>(Action<T> action) { }  [泛型实例 ScrollRectEx.DoForParents<object>] | RVA 0x9C76E0 | VA 0x1809C76E0 | Ghidra 函数: ScrollRectEx$$DoForParents<object> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollRectEx__DoForParents<object>
               (ScrollRectEx_o *__this,System_Action_T__o *action,MethodInfo_9C76E0 *method)

{
  Il2CppObject *pIVar1;
  code *pcVar2;
  UnityEngine_EventSystems_IEventSystemHandler_c *pUVar3;
  bool bVar4;
  UnityEngine_Transform_o *__this_00;
  System_Object_array *pSVar5;
  longlong lVar6;
  Il2CppClass *pIVar7;
  longlong lVar8;
  uint uVar9;
  Il2CppObject **ppIVar10;
  
  if (method->rgctx_data == (MethodInfo_9C76E0_RGCTXs *)0x0) {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponents<Component>__);
    FUN_1802b54c0(&UnityEngine_EventSystems_IEventSystemHandler_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    if (method->rgctx_data == (MethodInfo_9C76E0_RGCTXs *)0x0) {
      FUN_1802b2cd0(method);
    }
  }
  if ((__this != (ScrollRectEx_o *)0x0) &&
     (__this_00 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0),
     __this_00 != (UnityEngine_Transform_o *)0x0)) {
    while( true ) {
      __this_00 = UnityEngine_Transform__GetParent__ICF3(__this_00,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (!bVar4) {
        return;
      }
      if (__this_00 == (UnityEngine_Transform_o *)0x0) break;
      pSVar5 = UnityEngine_Component__GetComponents<object>
                         ((UnityEngine_Component_o *)__this_00,
                          (MethodInfo_8B6FF0 *)
                          Method_UnityEngine_Component_GetComponents<Component>__);
      uVar9 = 0;
      ppIVar10 = pSVar5->m_Items;
      if (pSVar5 == (System_Object_array *)0x0) break;
      for (; (int)uVar9 < (int)*(uint *)&pSVar5->max_length; uVar9 = uVar9 + 1) {
        if (*(uint *)&pSVar5->max_length <= uVar9) {
          FUN_1802b5700();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        pIVar1 = *ppIVar10;
        pIVar7 = method->rgctx_data->_0_T;
        if (((pIVar7->_2).field_0x6d & 1) == 0) {
          FUN_1802b2c50(pIVar7);
        }
        lVar6 = thunk_FUN_1802ef2d0(pIVar1);
        if (lVar6 != 0) {
          if (action == (System_Action_T__o *)0x0) goto LAB_1809c78de;
          pIVar7 = method->rgctx_data->_0_T;
          if (((pIVar7->_2).field_0x6d & 1) == 0) {
            pIVar7 = (Il2CppClass *)FUN_1802b2c50(pIVar7);
          }
          pUVar3 = UnityEngine_EventSystems_IEventSystemHandler_TypeInfo;
          if (pIVar1 != (Il2CppObject *)0x0) {
            lVar6 = thunk_FUN_1802ef2d0(pIVar1,UnityEngine_EventSystems_IEventSystemHandler_TypeInfo
                                       );
            if (lVar6 == 0) {
              FUN_1802b4830(pIVar1,pUVar3);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            lVar8 = thunk_FUN_1802ef2d0(lVar6,pIVar7);
            if (lVar8 == 0) {
              FUN_1802b4830(lVar6,pIVar7);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
          }
          (*(code *)(action->fields).super.super.invoke_impl)
                    ((action->fields).super.super.method_code);
        }
        ppIVar10 = ppIVar10 + 1;
      }
    }
  }
LAB_1809c78de:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== ScrollRectEx :: private void DoForParents<T>(Action<T> action) { }  [泛型实例 ScrollRectEx.DoForParents<__Il2CppFullySharedGenericType>] | RVA 0x9C74B0 | VA 0x1809C74B0 | Ghidra 函数: ScrollRectEx$$DoForParents<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollRectEx__DoForParents<__Il2CppFullySharedGenericType>
               (ScrollRectEx_o *__this,System_Action_T__o *action,MethodInfo_9C74B0 *method)

{
  Il2CppObject *pIVar1;
  MethodInfo_9C74B0_RGCTXs *pMVar2;
  MethodInfo *pMVar3;
  InvokerMethod pIVar4;
  Il2CppMethodPointer pIVar5;
  code *pcVar6;
  longlong lVar7;
  UnityEngine_EventSystems_IEventSystemHandler_c *pUVar8;
  bool bVar9;
  ulonglong uVar10;
  UnityEngine_Transform_o *__this_00;
  System_Object_array *pSVar11;
  longlong lVar12;
  Il2CppClass *pIVar13;
  undefined8 *puVar14;
  ulonglong uVar15;
  uint uVar16;
  Il2CppObject **ppIVar17;
  undefined8 *puStackX_20;
  undefined8 auStack_80 [5];
  void *apvStack_58 [2];
  undefined auStack_48 [8];
  
  if (method->rgctx_data == (MethodInfo_9C74B0_RGCTXs *)0x0) {
    auStack_80[0] = 0x1809c74e3;
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponents<Component>__);
    auStack_80[0] = 0x1809c74ef;
    FUN_1802b54c0(&UnityEngine_EventSystems_IEventSystemHandler_TypeInfo);
    auStack_80[0] = 0x1809c74fb;
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    if (method->rgctx_data == (MethodInfo_9C74B0_RGCTXs *)0x0) {
      auStack_80[0] = 0x1809c750a;
      FUN_1802b2cd0(method);
    }
  }
  uVar10 = (ulonglong)(method->rgctx_data->_0_T->_2).actualSize;
  uVar15 = uVar10 + 0xf;
  if (uVar15 <= uVar10) {
    uVar15 = 0xffffffffffffff0;
  }
  uVar15 = uVar15 & 0xfffffffffffffff0;
  auStack_80[0] = 0x1809c7536;
  FUN_1803442c0();
  lVar7 = -uVar15;
  if (__this != (ScrollRectEx_o *)0x0) {
    *(undefined8 *)((longlong)auStack_80 + lVar7) = 0x1809c7555;
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      while( true ) {
        *(undefined8 *)((longlong)auStack_80 + lVar7) = 0x1809c7568;
        __this_00 = UnityEngine_Transform__GetParent__ICF3(__this_00,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          *(undefined8 *)((longlong)auStack_80 + lVar7) = 0x1809c7585;
          il2cpp_runtime_class_init();
        }
        *(undefined8 *)((longlong)auStack_80 + lVar7) = 0x1809c7592;
        bVar9 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (!bVar9) {
          return;
        }
        if (__this_00 == (UnityEngine_Transform_o *)0x0) break;
        *(undefined8 *)((longlong)auStack_80 + lVar7) = 0x1809c75b2;
        pSVar11 = UnityEngine_Component__GetComponents<object>
                            ((UnityEngine_Component_o *)__this_00,
                             (MethodInfo_8B6FF0 *)
                             Method_UnityEngine_Component_GetComponents<Component>__);
        uVar16 = 0;
        ppIVar17 = pSVar11->m_Items;
        if (pSVar11 == (System_Object_array *)0x0) break;
        for (; (int)uVar16 < (int)*(uint *)&pSVar11->max_length; uVar16 = uVar16 + 1) {
          if (*(uint *)&pSVar11->max_length <= uVar16) {
            *(undefined8 *)((longlong)auStack_80 + lVar7) = 0x1809c76d0;
            FUN_1802b5700();
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
          pIVar1 = *ppIVar17;
          pIVar13 = method->rgctx_data->_0_T;
          if (((pIVar13->_2).field_0x6d & 1) == 0) {
            *(undefined8 *)((longlong)auStack_80 + lVar7) = 0x1809c75fb;
            FUN_1802b2c50(pIVar13);
          }
          *(undefined8 *)((longlong)auStack_80 + lVar7) = 0x1809c7606;
          lVar12 = thunk_FUN_1802ef2d0(pIVar1);
          if (lVar12 != 0) {
            pIVar13 = method->rgctx_data->_0_T;
            if (((pIVar13->_2).field_0x6d & 1) == 0) {
              *(undefined8 *)((longlong)auStack_80 + lVar7) = 0x1809c7627;
              pIVar13 = (Il2CppClass *)FUN_1802b2c50(pIVar13);
            }
            pUVar8 = UnityEngine_EventSystems_IEventSystemHandler_TypeInfo;
            if (pIVar1 == (Il2CppObject *)0x0) {
              lVar12 = 0;
            }
            else {
              *(undefined8 *)((longlong)auStack_80 + lVar7) = 0x1809c7645;
              lVar12 = thunk_FUN_1802ef2d0(pIVar1,
                                           UnityEngine_EventSystems_IEventSystemHandler_TypeInfo);
              if (lVar12 == 0) {
                *(undefined8 *)((longlong)auStack_80 + lVar7) = 0x1809c76ca;
                FUN_1802b4830(pIVar1,pUVar8);
                pcVar6 = (code *)swi(3);
                (*pcVar6)();
                return;
              }
            }
            *(undefined8 *)((longlong)auStack_80 + lVar7) = 0x1809c7659;
            puVar14 = (undefined8 *)FUN_1802b48f0(lVar12,pIVar13,auStack_48 + lVar7);
            if (action == (System_Action_T__o *)0x0) goto LAB_1809c76d1;
            if (-1 < (int)(method->rgctx_data->_0_T->_1).byval_arg.bits) {
              puVar14 = (undefined8 *)*puVar14;
            }
            pMVar2 = method->rgctx_data;
            *(undefined8 **)((longlong)apvStack_58 + lVar7) = puVar14;
            pMVar3 = pMVar2->_2_System_Action_T__Invoke;
            pIVar4 = pMVar3->invoker_method;
            pIVar5 = pMVar3->methodPointer;
            *(undefined8 *)((longlong)auStack_80 + lVar7) = 0x1809c769a;
            puStackX_20 = puVar14;
            (*pIVar4)(pIVar5,pMVar3,action,&puStackX_20,*(void **)((longlong)apvStack_58 + lVar7));
          }
          ppIVar17 = ppIVar17 + 1;
        }
      }
    }
  }
LAB_1809c76d1:
  *(undefined8 *)((longlong)auStack_80 + lVar7) = 0x1809c76d6;
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== ScrollRectEx :: public override void OnInitializePotentialDrag(PointerEventData eventData) { } | RVA 0x49C6B0 | VA 0x18049C6B0 | Ghidra 函数: ScrollRectEx$$OnInitializePotentialDrag ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollRectEx__OnInitializePotentialDrag
               (ScrollRectEx_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *msg;
  System_AsyncCallback_o *__this_00;
  
  if (DAT_1834422a9 == '\0') {
    FUN_1802b54c0(&System_Action<IInitializePotentialDragHandler>_TypeInfo);
    FUN_1802b54c0(&Method_ScrollRectEx_DoForParents<IInitializePotentialDragHandler>__);
    FUN_1802b54c0(&Method_ScrollRectEx_<>c__DisplayClass2_0_<OnInitializePotentialDrag>b__0__);
    FUN_1802b54c0(&ScrollRectEx_<>c__DisplayClass2_0_TypeInfo);
    DAT_1834422a9 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(ScrollRectEx_<>c__DisplayClass2_0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  if (msg != (Il2CppObject *)0x0) {
    msg[1].klass = (Il2CppClass *)eventData;
    thunk_FUN_180331db0(msg + 1,eventData);
    __this_00 = (System_AsyncCallback_o *)
                thunk_FUN_1802f0450(System_Action<IInitializePotentialDragHandler>_TypeInfo);
    System_AsyncCallback___ctor__ICF10
              (__this_00,msg,
               (intptr_t)Method_ScrollRectEx_<>c__DisplayClass2_0_<OnInitializePotentialDrag>b__0__,
               (MethodInfo *)0x0);
    ScrollRectEx__DoForParents<object>
              (__this,(System_Action_T__o *)__this_00,
               (MethodInfo_9C76E0 *)
               Method_ScrollRectEx_DoForParents<IInitializePotentialDragHandler>__);
    UnityEngine_UI_ScrollRect__OnInitializePotentialDrag
              ((UnityEngine_UI_ScrollRect_o *)__this,
               (UnityEngine_EventSystems_PointerEventData_o *)msg[1].klass,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ScrollRectEx :: public override void OnDrag(PointerEventData eventData) { } | RVA 0x49C4C0 | VA 0x18049C4C0 | Ghidra 函数: ScrollRectEx$$OnDrag ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollRectEx__OnDrag
               (ScrollRectEx_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *msg;
  System_AsyncCallback_o *__this_00;
  
  if (DAT_1834422aa == '\0') {
    FUN_1802b54c0(&System_Action<IDragHandler>_TypeInfo);
    FUN_1802b54c0(&Method_ScrollRectEx_DoForParents<IDragHandler>__);
    FUN_1802b54c0(&Method_ScrollRectEx_<>c__DisplayClass3_0_<OnDrag>b__0__);
    FUN_1802b54c0(&ScrollRectEx_<>c__DisplayClass3_0_TypeInfo);
    DAT_1834422aa = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(ScrollRectEx_<>c__DisplayClass3_0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  if (msg != (Il2CppObject *)0x0) {
    msg[1].klass = (Il2CppClass *)eventData;
    thunk_FUN_180331db0(msg + 1,eventData);
    if (*(char *)&__this[1].klass == '\0') {
      UnityEngine_UI_ScrollRect__OnDrag
                ((UnityEngine_UI_ScrollRect_o *)__this,
                 (UnityEngine_EventSystems_PointerEventData_o *)msg[1].klass,(MethodInfo *)0x0);
      return;
    }
    __this_00 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<IDragHandler>_TypeInfo);
    System_AsyncCallback___ctor__ICF10
              (__this_00,msg,(intptr_t)Method_ScrollRectEx_<>c__DisplayClass3_0_<OnDrag>b__0__,
               (MethodInfo *)0x0);
    ScrollRectEx__DoForParents<object>
              (__this,(System_Action_T__o *)__this_00,
               (MethodInfo_9C76E0 *)Method_ScrollRectEx_DoForParents<IDragHandler>__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ScrollRectEx :: public override void OnBeginDrag(PointerEventData eventData) { } | RVA 0x49C2F0 | VA 0x18049C2F0 | Ghidra 函数: ScrollRectEx$$OnBeginDrag ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollRectEx__OnBeginDrag
               (ScrollRectEx_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  Il2CppObject *msg;
  System_AsyncCallback_o *__this_00;
  
  if (DAT_1834422ab == '\0') {
    FUN_1802b54c0(&System_Action<IBeginDragHandler>_TypeInfo);
    FUN_1802b54c0(&System_Math_TypeInfo);
    FUN_1802b54c0(&Method_ScrollRectEx_DoForParents<IBeginDragHandler>__);
    FUN_1802b54c0(&Method_ScrollRectEx_<>c__DisplayClass4_0_<OnBeginDrag>b__0__);
    FUN_1802b54c0(&ScrollRectEx_<>c__DisplayClass4_0_TypeInfo);
    DAT_1834422ab = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(ScrollRectEx_<>c__DisplayClass4_0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  if (msg == (Il2CppObject *)0x0) goto LAB_18049c4ae;
  msg[1].klass = (Il2CppClass *)eventData;
  thunk_FUN_180331db0(msg + 1,eventData);
  if ((__this->fields).super.m_Horizontal == false) {
    if (msg[1].klass == (Il2CppClass *)0x0) goto LAB_18049c4ae;
    uVar1 = ((msg[1].klass)->_2).thread_static_fields_size;
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (msg[1].klass == (Il2CppClass *)0x0) goto LAB_18049c4ae;
    if ((float)(uVar1 & 0x7fffffff) <=
        (float)(((msg[1].klass)->_2).thread_static_fields_offset & 0x7fffffff)) goto LAB_18049c3e5;
LAB_18049c43d:
    cVar3 = '\x01';
  }
  else {
LAB_18049c3e5:
    if ((__this->fields).super.m_Vertical == false) {
      if (msg[1].klass == (Il2CppClass *)0x0) {
LAB_18049c4ae:
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      uVar1 = ((msg[1].klass)->_2).thread_static_fields_size;
      if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if (msg[1].klass == (Il2CppClass *)0x0) goto LAB_18049c4ae;
      if ((float)(uVar1 & 0x7fffffff) <
          (float)(((msg[1].klass)->_2).thread_static_fields_offset & 0x7fffffff))
      goto LAB_18049c43d;
    }
    cVar3 = '\0';
  }
  *(char *)&__this[1].klass = cVar3;
  if (cVar3 == '\0') {
    UnityEngine_UI_ScrollRect__OnBeginDrag
              ((UnityEngine_UI_ScrollRect_o *)__this,
               (UnityEngine_EventSystems_PointerEventData_o *)msg[1].klass,(MethodInfo *)0x0);
  }
  else {
    __this_00 = (System_AsyncCallback_o *)
                thunk_FUN_1802f0450(System_Action<IBeginDragHandler>_TypeInfo);
    System_AsyncCallback___ctor__ICF10
              (__this_00,msg,(intptr_t)Method_ScrollRectEx_<>c__DisplayClass4_0_<OnBeginDrag>b__0__,
               (MethodInfo *)0x0);
    ScrollRectEx__DoForParents<object>
              (__this,(System_Action_T__o *)__this_00,
               (MethodInfo_9C76E0 *)Method_ScrollRectEx_DoForParents<IBeginDragHandler>__);
  }
  return;
}

/* ==================== ScrollRectEx :: public override void OnEndDrag(PointerEventData eventData) { } | RVA 0x49C5C0 | VA 0x18049C5C0 | Ghidra 函数: ScrollRectEx$$OnEndDrag ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollRectEx__OnEndDrag
               (ScrollRectEx_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *msg;
  System_AsyncCallback_o *__this_00;
  
  if (DAT_1834422ac == '\0') {
    FUN_1802b54c0(&System_Action<IEndDragHandler>_TypeInfo);
    FUN_1802b54c0(&Method_ScrollRectEx_DoForParents<IEndDragHandler>__);
    FUN_1802b54c0(&Method_ScrollRectEx_<>c__DisplayClass5_0_<OnEndDrag>b__0__);
    FUN_1802b54c0(&ScrollRectEx_<>c__DisplayClass5_0_TypeInfo);
    DAT_1834422ac = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(ScrollRectEx_<>c__DisplayClass5_0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  if (msg != (Il2CppObject *)0x0) {
    msg[1].klass = (Il2CppClass *)eventData;
    thunk_FUN_180331db0(msg + 1,eventData);
    if (*(char *)&__this[1].klass == '\0') {
      UnityEngine_UI_ScrollRect__OnEndDrag
                ((UnityEngine_UI_ScrollRect_o *)__this,
                 (UnityEngine_EventSystems_PointerEventData_o *)msg[1].klass,(MethodInfo *)0x0);
    }
    else {
      __this_00 = (System_AsyncCallback_o *)
                  thunk_FUN_1802f0450(System_Action<IEndDragHandler>_TypeInfo);
      System_AsyncCallback___ctor__ICF10
                (__this_00,msg,(intptr_t)Method_ScrollRectEx_<>c__DisplayClass5_0_<OnEndDrag>b__0__,
                 (MethodInfo *)0x0);
      ScrollRectEx__DoForParents<object>
                (__this,(System_Action_T__o *)__this_00,
                 (MethodInfo_9C76E0 *)Method_ScrollRectEx_DoForParents<IEndDragHandler>__);
    }
    *(undefined *)&__this[1].klass = 0;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ScrollRectEx :: public void .ctor() { } | RVA 0x49C790 | VA 0x18049C790 | Ghidra 函数: ScrollRectEx$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollRectEx___ctor(ScrollRectEx_o *__this,MethodInfo *method)

{
  UnityEngine_UI_ScrollRect___ctor((UnityEngine_UI_ScrollRect_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== ScrollRectEx.<>c__DisplayClass2_0 :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== ScrollRectEx.<>c__DisplayClass2_0 :: internal void <OnInitializePotentialDrag>b__0(IInitializePotentialDragHandler parent) { } | RVA 0x4A0A50 | VA 0x1804A0A50 | Ghidra 函数: ScrollRectEx.<>c__DisplayClass2_0$$<OnInitializePotentialDrag>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollRectEx_<>c__DisplayClass2_0__<OnInitializePotentialDrag>b__0
               (ScrollRectEx___c__DisplayClass2_0_o *__this,
               UnityEngine_EventSystems_IInitializePotentialDragHandler_o *parent,MethodInfo *method
               )

{
  ushort uVar1;
  UnityEngine_EventSystems_IInitializePotentialDragHandler_c *pUVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  UnityEngine_EventSystems_PointerEventData_o *pUVar4;
  code *pcVar5;
  ushort uVar6;
  VirtualInvokeData *pVVar7;
  
  if (DAT_1834422ad == '\0') {
    FUN_1802b54c0();
    DAT_1834422ad = '\x01';
  }
  if (parent == (UnityEngine_EventSystems_IInitializePotentialDragHandler_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pUVar4 = (__this->fields).eventData;
  uVar6 = 0;
  pUVar2 = parent->klass;
  uVar1._0_1_ = (pUVar2->_2).rank;
  uVar1._1_1_ = (pUVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pUVar2->_1).interfaceOffsets;
    do {
      if (pIVar3[uVar6].interfaceType ==
          (Il2CppClass *)UnityEngine_EventSystems_IInitializePotentialDragHandler_TypeInfo) {
        pVVar7 = pUVar2->vtable + pIVar3[uVar6].offset;
        goto LAB_18000244d;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
  }
  pVVar7 = (VirtualInvokeData *)FUN_1802b2550(parent);
LAB_18000244d:
                    /* WARNING: Could not recover jumptable at 0x000180002464. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pVVar7->methodPtr)(parent,pUVar4,pVVar7->method,pVVar7->methodPtr);
  return;
}

/* ==================== ScrollRectEx.<>c__DisplayClass3_0 :: internal void <OnDrag>b__0(IDragHandler parent) { } | RVA 0x4A0AB0 | VA 0x1804A0AB0 | Ghidra 函数: ScrollRectEx.<>c__DisplayClass3_0$$<OnDrag>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollRectEx_<>c__DisplayClass3_0__<OnDrag>b__0
               (ScrollRectEx___c__DisplayClass3_0_o *__this,
               UnityEngine_EventSystems_IDragHandler_o *parent,MethodInfo *method)

{
  ushort uVar1;
  UnityEngine_EventSystems_IDragHandler_c *pUVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  UnityEngine_EventSystems_PointerEventData_o *pUVar4;
  code *pcVar5;
  ushort uVar6;
  VirtualInvokeData *pVVar7;
  
  if (DAT_1834422ae == '\0') {
    FUN_1802b54c0();
    DAT_1834422ae = '\x01';
  }
  if (parent == (UnityEngine_EventSystems_IDragHandler_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pUVar4 = (__this->fields).eventData;
  uVar6 = 0;
  pUVar2 = parent->klass;
  uVar1._0_1_ = (pUVar2->_2).rank;
  uVar1._1_1_ = (pUVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pUVar2->_1).interfaceOffsets;
    do {
      if (pIVar3[uVar6].interfaceType ==
          (Il2CppClass *)UnityEngine_EventSystems_IDragHandler_TypeInfo) {
        pVVar7 = pUVar2->vtable + pIVar3[uVar6].offset;
        goto LAB_18000244d;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
  }
  pVVar7 = (VirtualInvokeData *)FUN_1802b2550(parent);
LAB_18000244d:
                    /* WARNING: Could not recover jumptable at 0x000180002464. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pVVar7->methodPtr)(parent,pUVar4,pVVar7->method,pVVar7->methodPtr);
  return;
}

/* ==================== ScrollRectEx.<>c__DisplayClass4_0 :: internal void <OnBeginDrag>b__0(IBeginDragHandler parent) { } | RVA 0x4A0B10 | VA 0x1804A0B10 | Ghidra 函数: ScrollRectEx.<>c__DisplayClass4_0$$<OnBeginDrag>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollRectEx_<>c__DisplayClass4_0__<OnBeginDrag>b__0
               (ScrollRectEx___c__DisplayClass4_0_o *__this,
               UnityEngine_EventSystems_IBeginDragHandler_o *parent,MethodInfo *method)

{
  ushort uVar1;
  UnityEngine_EventSystems_IBeginDragHandler_c *pUVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  UnityEngine_EventSystems_PointerEventData_o *pUVar4;
  code *pcVar5;
  ushort uVar6;
  VirtualInvokeData *pVVar7;
  
  if (DAT_1834422af == '\0') {
    FUN_1802b54c0();
    DAT_1834422af = '\x01';
  }
  if (parent == (UnityEngine_EventSystems_IBeginDragHandler_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pUVar4 = (__this->fields).eventData;
  uVar6 = 0;
  pUVar2 = parent->klass;
  uVar1._0_1_ = (pUVar2->_2).rank;
  uVar1._1_1_ = (pUVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pUVar2->_1).interfaceOffsets;
    do {
      if (pIVar3[uVar6].interfaceType ==
          (Il2CppClass *)UnityEngine_EventSystems_IBeginDragHandler_TypeInfo) {
        pVVar7 = pUVar2->vtable + pIVar3[uVar6].offset;
        goto LAB_18000244d;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
  }
  pVVar7 = (VirtualInvokeData *)FUN_1802b2550(parent);
LAB_18000244d:
                    /* WARNING: Could not recover jumptable at 0x000180002464. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pVVar7->methodPtr)(parent,pUVar4,pVVar7->method,pVVar7->methodPtr);
  return;
}

/* ==================== ScrollRectEx.<>c__DisplayClass5_0 :: internal void <OnEndDrag>b__0(IEndDragHandler parent) { } | RVA 0x4A0B70 | VA 0x1804A0B70 | Ghidra 函数: ScrollRectEx.<>c__DisplayClass5_0$$<OnEndDrag>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollRectEx_<>c__DisplayClass5_0__<OnEndDrag>b__0
               (ScrollRectEx___c__DisplayClass5_0_o *__this,
               UnityEngine_EventSystems_IEndDragHandler_o *parent,MethodInfo *method)

{
  ushort uVar1;
  UnityEngine_EventSystems_IEndDragHandler_c *pUVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  UnityEngine_EventSystems_PointerEventData_o *pUVar4;
  code *pcVar5;
  ushort uVar6;
  VirtualInvokeData *pVVar7;
  
  if (DAT_1834422b0 == '\0') {
    FUN_1802b54c0();
    DAT_1834422b0 = '\x01';
  }
  if (parent == (UnityEngine_EventSystems_IEndDragHandler_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pUVar4 = (__this->fields).eventData;
  uVar6 = 0;
  pUVar2 = parent->klass;
  uVar1._0_1_ = (pUVar2->_2).rank;
  uVar1._1_1_ = (pUVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pUVar2->_1).interfaceOffsets;
    do {
      if (pIVar3[uVar6].interfaceType ==
          (Il2CppClass *)UnityEngine_EventSystems_IEndDragHandler_TypeInfo) {
        pVVar7 = pUVar2->vtable + pIVar3[uVar6].offset;
        goto LAB_18000244d;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
  }
  pVVar7 = (VirtualInvokeData *)FUN_1802b2550(parent);
LAB_18000244d:
                    /* WARNING: Could not recover jumptable at 0x000180002464. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pVVar7->methodPtr)(parent,pUVar4,pVVar7->method,pVVar7->methodPtr);
  return;
}
