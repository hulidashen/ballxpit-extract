/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== CoolSelectableWrapper :: private void Awake() { } | RVA 0x3AB880 | VA 0x1803AB880 | Ghidra 函数: CoolSelectableWrapper$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolSelectableWrapper__Awake(CoolSelectableWrapper_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_UI_ScrollRect_o *pUVar2;
  
  if (DAT_183441d68 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponentInParent<ScrollRect>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441d68 = '\x01';
  }
  pUVar2 = (__this->fields).ScrollOwner;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    pUVar2 = (UnityEngine_UI_ScrollRect_o *)
             UnityEngine_Component__GetComponentInParent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B67B0 *)
                        Method_UnityEngine_Component_GetComponentInParent<ScrollRect>__);
    (__this->fields).ScrollOwner = pUVar2;
    thunk_FUN_180331db0(&(__this->fields).ScrollOwner,pUVar2);
  }
  return;
}

/* ==================== CoolSelectableWrapper :: public override void Select(MoveDirection entryDir = 4) { } | RVA 0x3AC460 | VA 0x1803AC460 | Ghidra 函数: CoolSelectableWrapper$$Select ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolSelectableWrapper__Select
               (CoolSelectableWrapper_o *__this,int32_t entryDir,MethodInfo *method)

{
  UnityEngine_UI_ScrollRect_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  MEC_CoroutineHandle_o MVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_GameObject_o *pUVar7;
  UnityEngine_Object_o *x;
  CoolSelectable_o *nextSelect;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  int index;
  
  if (DAT_183441d69 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_183441d69 = '\x01';
  }
  if ((entryDir == 2) || (entryDir == 0)) {
    if ((__this->fields).Alignment == 0) goto LAB_1803ac4e5;
  }
  else if (((entryDir == 1) || (entryDir == 3)) && ((__this->fields).Alignment == 1)) {
LAB_1803ac4e5:
    if (-1 < (__this->fields)._lastSelectedChildIdx) {
      pUVar6 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (((pUVar6 == (UnityEngine_Transform_o *)0x0) ||
          (pUVar6 = UnityEngine_Transform__GetChild
                              (pUVar6,(__this->fields)._lastSelectedChildIdx,(MethodInfo *)0x0),
          pUVar6 == (UnityEngine_Transform_o *)0x0)) ||
         (pUVar7 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar6,(MethodInfo *)0x0),
         pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803ac73f;
      bVar3 = UnityEngine_GameObject__get_activeInHierarchy(pUVar7,(MethodInfo *)0x0);
      if (bVar3) {
        x = (UnityEngine_Object_o *)
            UnityEngine_Component__GetComponent<object>
                      ((UnityEngine_Component_o *)pUVar6,
                       (MethodInfo_8B6A30 *)
                       Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar3) {
          if (x != (UnityEngine_Object_o *)0x0) {
            (*(code *)x->klass[1]._1.interfaceOffsets)(x,entryDir,x->klass[1].static_fields);
            return;
          }
          goto LAB_1803ac73f;
        }
      }
    }
  }
  index = 0;
  pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  while (pUVar6 != (UnityEngine_Transform_o *)0x0) {
    iVar4 = UnityEngine_Transform__get_childCount(pUVar6,(MethodInfo *)0x0);
    if (iVar4 <= index) {
      return;
    }
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (((pUVar6 == (UnityEngine_Transform_o *)0x0) ||
        (pUVar6 = UnityEngine_Transform__GetChild(pUVar6,index,(MethodInfo *)0x0),
        pUVar6 == (UnityEngine_Transform_o *)0x0)) ||
       (pUVar7 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar6,(MethodInfo *)0x0),
       pUVar7 == (UnityEngine_GameObject_o *)0x0)) break;
    bVar3 = UnityEngine_GameObject__get_activeInHierarchy(pUVar7,(MethodInfo *)0x0);
    if (bVar3) {
      nextSelect = (CoolSelectable_o *)
                   UnityEngine_Component__GetComponent<object>
                             ((UnityEngine_Component_o *)pUVar6,
                              (MethodInfo_8B6A30 *)
                              Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)nextSelect,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar3) {
        if (nextSelect != (CoolSelectable_o *)0x0) {
          (*(nextSelect->klass->vtable)._15_Select.methodPtr)(nextSelect);
          (__this->fields)._lastSelectedChildIdx = index;
          pUVar1 = (__this->fields).ScrollOwner;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar3 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,
                             (MethodInfo *)0x0);
          if (!bVar3) {
            return;
          }
          MVar5.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curScrollAnim.fields._id;
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          MEC_Timing__KillCoroutines(MVar5,(MethodInfo *)0x0);
          pUVar1 = (__this->fields).ScrollOwner;
          if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          coroutine = UIUtl___ScrollToSelection(pUVar1,nextSelect,(MethodInfo *)0x0);
          MVar5 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
          (__this->fields)._curScrollAnim.fields._id = (int32_t)MVar5.fields._id;
          return;
        }
        break;
      }
    }
    index = index + 1;
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  }
LAB_1803ac73f:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== CoolSelectableWrapper :: private bool GetSelectableChild(int i, out CoolSelectable s) { } | RVA 0x3AB920 | VA 0x1803AB920 | Ghidra 函数: CoolSelectableWrapper$$GetSelectableChild ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CoolSelectableWrapper__GetSelectableChild
               (CoolSelectableWrapper_o *__this,int32_t i,CoolSelectable_o **s,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  undefined uVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_GameObject_o *__this_00;
  CoolSelectable_o *pCVar6;
  
  if (DAT_183441d6a == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441d6a = '\x01';
  }
  pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (((pUVar5 == (UnityEngine_Transform_o *)0x0) ||
      (pUVar5 = UnityEngine_Transform__GetChild(pUVar5,i,(MethodInfo *)0x0),
      pUVar5 == (UnityEngine_Transform_o *)0x0)) ||
     (__this_00 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar5,(MethodInfo *)0x0),
     __this_00 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803aba5a;
  bVar2 = UnityEngine_GameObject__get_activeInHierarchy(__this_00,(MethodInfo *)0x0);
  if (bVar2) {
    pCVar6 = (CoolSelectable_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)pUVar5,
                        (MethodInfo_8B6A30 *)
                        Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
    *s = pCVar6;
    thunk_FUN_180331db0(s);
    pCVar6 = *s;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pCVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar2) {
      pCVar6 = *s;
      if (pCVar6 == (CoolSelectable_o *)0x0) {
LAB_1803aba5a:
        FUN_1802b5710();
        pcVar1 = (code *)swi(3);
        uVar4 = (*pcVar1)();
        return (bool)uVar4;
      }
      cVar3 = (*(pCVar6->klass->vtable)._19_IsInteractable.methodPtr)
                        (pCVar6,(pCVar6->klass->vtable)._19_IsInteractable.method);
      if (cVar3 != '\0') {
        if (*s == (CoolSelectable_o *)0x0) goto LAB_1803aba5a;
        if (((*s)->fields).IsSelectable != false) {
          (__this->fields)._lastSelectedChildIdx = i;
          return true;
        }
      }
    }
  }
  *s = (CoolSelectable_o *)0x0;
  thunk_FUN_180331db0(s,0);
  return false;
}

/* ==================== CoolSelectableWrapper :: public override void OnChildMove(AxisEventData evData, CoolSelectable child) { } | RVA 0x3ABA60 | VA 0x1803ABA60 | Ghidra 函数: CoolSelectableWrapper$$OnChildMove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolSelectableWrapper__OnChildMove
               (CoolSelectableWrapper_o *__this,UnityEngine_EventSystems_AxisEventData_o *evData,
               CoolSelectable_o *child,MethodInfo *method)

{
  int iVar1;
  InputMgr_o *pIVar2;
  DelegateUtl_DirEvent_o *pDVar3;
  UnityEngine_UI_ScrollRect_o *pUVar4;
  code *pcVar5;
  CoolSelectable_o *pCVar6;
  bool bVar7;
  int i;
  int32_t iVar8;
  MEC_CoroutineHandle_o MVar9;
  UnityEngine_Transform_o *pUVar10;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  int iVar11;
  int iVar12;
  CoolSelectable_o *pCStackX_8;
  
  if (DAT_183441d6b == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_183441d6b = '\x01';
  }
  if ((__this->fields).AutomaticNav == false) {
    return;
  }
  if ((child != (CoolSelectable_o *)0x0) &&
     (pUVar10 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)child,(MethodInfo *)0x0),
     pUVar10 != (UnityEngine_Transform_o *)0x0)) {
    i = UnityEngine_Transform__GetSiblingIndex(pUVar10,(MethodInfo *)0x0);
    iVar11 = 0;
    pCStackX_8 = (CoolSelectable_o *)0x0;
    if (evData != (UnityEngine_EventSystems_AxisEventData_o *)0x0) {
      iVar1 = (evData->fields)._moveDir_k__BackingField;
      if (iVar1 == 0) {
        if ((__this->fields).Alignment == 1) {
          iVar11 = i;
          if (0 < i) {
            do {
              iVar11 = iVar11 + -1;
              if (iVar11 < 0) break;
              bVar7 = CoolSelectableWrapper__GetSelectableChild
                                (__this,iVar11,&pCStackX_8,(MethodInfo *)0x0);
            } while (!bVar7);
          }
          pCVar6 = pCStackX_8;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar7 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)pCVar6,(UnityEngine_Object_o *)0x0,
                             (MethodInfo *)0x0);
          if (bVar7) {
            if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(InputMgr_TypeInfo);
            }
            pIVar2 = InputMgr_TypeInfo->static_fields->I;
            if (pIVar2 == (InputMgr_o *)0x0) goto LAB_1803ac454;
            bVar7 = InputMgr__IsBtnDown(pIVar2,0xb,(MethodInfo *)0x0);
            if (bVar7) {
              pUVar10 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_1803ac454;
              iVar11 = UnityEngine_Transform__get_childCount(pUVar10,(MethodInfo *)0x0);
              do {
                iVar11 = iVar11 + -1;
                if (iVar11 <= i) break;
                bVar7 = CoolSelectableWrapper__GetSelectableChild
                                  (__this,iVar11,&pCStackX_8,(MethodInfo *)0x0);
              } while (!bVar7);
            }
          }
        }
        else if (((__this->fields).Alignment == 2) &&
                (i % (__this->fields).GridSize.fields.m_X != 0)) {
          do {
            i = i + -1;
            if (i < 0) break;
            bVar7 = CoolSelectableWrapper__GetSelectableChild
                              (__this,i,&pCStackX_8,(MethodInfo *)0x0);
          } while (!bVar7);
        }
        else if (((__this->fields).Alignment == 0) &&
                ((__this->fields).OnSkipAttempted != (DelegateUtl_DirEvent_o *)0x0)) {
          pDVar3 = (__this->fields).OnSkipAttempted;
          pCStackX_8 = (CoolSelectable_o *)
                       (*(code *)(pDVar3->fields).super.super.invoke_impl)
                                 ((pDVar3->fields).super.super.method_code);
        }
      }
      else if (iVar1 == 1) {
        if ((__this->fields).Alignment == 0) {
          iVar11 = i;
          if (0 < i) {
            do {
              iVar11 = iVar11 + -1;
              if (iVar11 < 0) break;
              bVar7 = CoolSelectableWrapper__GetSelectableChild
                                (__this,iVar11,&pCStackX_8,(MethodInfo *)0x0);
            } while (!bVar7);
          }
          pCVar6 = pCStackX_8;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar7 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)pCVar6,(UnityEngine_Object_o *)0x0,
                             (MethodInfo *)0x0);
          if (bVar7) {
            if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(InputMgr_TypeInfo);
            }
            pIVar2 = InputMgr_TypeInfo->static_fields->I;
            if (pIVar2 == (InputMgr_o *)0x0) goto LAB_1803ac454;
            bVar7 = InputMgr__IsBtnDown(pIVar2,8,(MethodInfo *)0x0);
            if (bVar7) {
              pUVar10 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_1803ac454;
              iVar11 = UnityEngine_Transform__get_childCount(pUVar10,(MethodInfo *)0x0);
              do {
                iVar11 = iVar11 + -1;
                if (iVar11 <= i) break;
                bVar7 = CoolSelectableWrapper__GetSelectableChild
                                  (__this,iVar11,&pCStackX_8,(MethodInfo *)0x0);
              } while (!bVar7);
            }
          }
        }
        else if ((__this->fields).Alignment == 2) {
          iVar1 = i;
          if (0 < i) {
            do {
              iVar1 = iVar1 + -1;
              if (iVar1 < 0) break;
              bVar7 = CoolSelectableWrapper__GetSelectableChild
                                (__this,iVar1,&pCStackX_8,(MethodInfo *)0x0);
            } while ((!bVar7) ||
                    (iVar11 = iVar11 + 1, iVar11 != (__this->fields).GridSize.fields.m_X));
          }
          pCVar6 = pCStackX_8;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar7 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)pCVar6,(UnityEngine_Object_o *)0x0,
                             (MethodInfo *)0x0);
          if (bVar7) {
            if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(InputMgr_TypeInfo);
            }
            pIVar2 = InputMgr_TypeInfo->static_fields->I;
            if (pIVar2 == (InputMgr_o *)0x0) goto LAB_1803ac454;
            bVar7 = InputMgr__IsBtnDown(pIVar2,8,(MethodInfo *)0x0);
            if (bVar7) {
              pUVar10 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_1803ac454;
              iVar11 = UnityEngine_Transform__get_childCount(pUVar10,(MethodInfo *)0x0);
              do {
                iVar11 = iVar11 + -1;
                if (iVar11 <= i) break;
                bVar7 = CoolSelectableWrapper__GetSelectableChild
                                  (__this,iVar11,&pCStackX_8,(MethodInfo *)0x0);
              } while (!bVar7);
            }
          }
        }
      }
      else if (iVar1 == 2) {
        if ((__this->fields).Alignment == 1) {
          pUVar10 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_1803ac454;
          iVar8 = UnityEngine_Transform__get_childCount(pUVar10,(MethodInfo *)0x0);
          if (i < iVar8 + -1) {
            pUVar10 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            iVar1 = i;
            while (pUVar10 != (UnityEngine_Transform_o *)0x0) {
              iVar1 = iVar1 + 1;
              iVar8 = UnityEngine_Transform__get_childCount(pUVar10,(MethodInfo *)0x0);
              if ((iVar8 <= iVar1) ||
                 (bVar7 = CoolSelectableWrapper__GetSelectableChild
                                    (__this,iVar1,&pCStackX_8,(MethodInfo *)0x0), bVar7))
              goto LAB_1803abedc;
              pUVar10 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            }
            goto LAB_1803ac454;
          }
LAB_1803abedc:
          pCVar6 = pCStackX_8;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar7 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)pCVar6,(UnityEngine_Object_o *)0x0,
                             (MethodInfo *)0x0);
          if (bVar7) {
            if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(InputMgr_TypeInfo);
            }
            pIVar2 = InputMgr_TypeInfo->static_fields->I;
            if (pIVar2 == (InputMgr_o *)0x0) goto LAB_1803ac454;
            bVar7 = InputMgr__IsBtnDown(pIVar2,9,(MethodInfo *)0x0);
            if ((bVar7) && (0 < i)) {
              do {
                bVar7 = CoolSelectableWrapper__GetSelectableChild
                                  (__this,iVar11,&pCStackX_8,(MethodInfo *)0x0);
                if (bVar7) break;
                iVar11 = iVar11 + 1;
              } while (iVar11 < i);
            }
          }
        }
        else if ((__this->fields).Alignment == 2) {
          if (i % (__this->fields).GridSize.fields.m_X != (__this->fields).GridSize.fields.m_X + -1)
          {
            pUVar10 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            while (pUVar10 != (UnityEngine_Transform_o *)0x0) {
              i = i + 1;
              iVar8 = UnityEngine_Transform__get_childCount(pUVar10,(MethodInfo *)0x0);
              if ((iVar8 <= i) ||
                 (bVar7 = CoolSelectableWrapper__GetSelectableChild
                                    (__this,i,&pCStackX_8,(MethodInfo *)0x0), bVar7))
              goto LAB_1803ac2eb;
              pUVar10 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            }
            goto LAB_1803ac454;
          }
        }
        else if (((__this->fields).Alignment == 0) &&
                ((__this->fields).OnSkipAttempted != (DelegateUtl_DirEvent_o *)0x0)) {
          pDVar3 = (__this->fields).OnSkipAttempted;
          pCStackX_8 = (CoolSelectable_o *)
                       (*(code *)(pDVar3->fields).super.super.invoke_impl)
                                 ((pDVar3->fields).super.super.method_code);
        }
      }
      else if (iVar1 == 3) {
        if ((__this->fields).Alignment == 0) {
          pUVar10 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_1803ac454;
          iVar8 = UnityEngine_Transform__get_childCount(pUVar10,(MethodInfo *)0x0);
          if (i < iVar8 + -1) {
            pUVar10 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            iVar1 = i;
            while (pUVar10 != (UnityEngine_Transform_o *)0x0) {
              iVar1 = iVar1 + 1;
              iVar8 = UnityEngine_Transform__get_childCount(pUVar10,(MethodInfo *)0x0);
              if ((iVar8 <= iVar1) ||
                 (bVar7 = CoolSelectableWrapper__GetSelectableChild
                                    (__this,iVar1,&pCStackX_8,(MethodInfo *)0x0), bVar7))
              goto LAB_1803abcfe;
              pUVar10 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            }
            goto LAB_1803ac454;
          }
LAB_1803abcfe:
          pCVar6 = pCStackX_8;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar7 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)pCVar6,(UnityEngine_Object_o *)0x0,
                             (MethodInfo *)0x0);
          if (bVar7) {
            if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(InputMgr_TypeInfo);
            }
            pIVar2 = InputMgr_TypeInfo->static_fields->I;
            if (pIVar2 == (InputMgr_o *)0x0) goto LAB_1803ac454;
            bVar7 = InputMgr__IsBtnDown(pIVar2,10,(MethodInfo *)0x0);
            if ((bVar7) && (0 < i)) {
              do {
                bVar7 = CoolSelectableWrapper__GetSelectableChild
                                  (__this,iVar11,&pCStackX_8,(MethodInfo *)0x0);
                if (bVar7) break;
                iVar11 = iVar11 + 1;
              } while (iVar11 < i);
            }
          }
        }
        else if ((__this->fields).Alignment == 2) {
          pUVar10 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_1803ac454;
          iVar8 = UnityEngine_Transform__get_childCount(pUVar10,(MethodInfo *)0x0);
          if (i < iVar8 + -1) {
            pUVar10 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            iVar1 = i;
            iVar12 = iVar11;
            while (pUVar10 != (UnityEngine_Transform_o *)0x0) {
              iVar1 = iVar1 + 1;
              iVar8 = UnityEngine_Transform__get_childCount(pUVar10,(MethodInfo *)0x0);
              if ((iVar8 <= iVar1) ||
                 ((bVar7 = CoolSelectableWrapper__GetSelectableChild
                                     (__this,iVar1,&pCStackX_8,(MethodInfo *)0x0), bVar7 &&
                  (iVar12 = iVar12 + 1, iVar12 == (__this->fields).GridSize.fields.m_X))))
              goto LAB_1803abbd9;
              pUVar10 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            }
            goto LAB_1803ac454;
          }
LAB_1803abbd9:
          pCVar6 = pCStackX_8;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar7 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)pCVar6,(UnityEngine_Object_o *)0x0,
                             (MethodInfo *)0x0);
          if (bVar7) {
            if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(InputMgr_TypeInfo);
            }
            pIVar2 = InputMgr_TypeInfo->static_fields->I;
            if (pIVar2 == (InputMgr_o *)0x0) goto LAB_1803ac454;
            bVar7 = InputMgr__IsBtnDown(pIVar2,10,(MethodInfo *)0x0);
            if ((bVar7) && (0 < (__this->fields).GridSize.fields.m_X)) {
              while (iVar11 < i) {
                bVar7 = CoolSelectableWrapper__GetSelectableChild
                                  (__this,iVar11,&pCStackX_8,(MethodInfo *)0x0);
                if ((bVar7) || (iVar11 = iVar11 + 1, (__this->fields).GridSize.fields.m_X <= iVar11)
                   ) break;
              }
            }
          }
        }
      }
LAB_1803ac2eb:
      pCVar6 = pCStackX_8;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar7 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pCVar6,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      pCVar6 = pCStackX_8;
      if (bVar7) {
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar7 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pCVar6,(UnityEngine_Object_o *)child,
                           (MethodInfo *)0x0);
        if (bVar7) {
          if (pCStackX_8 == (CoolSelectable_o *)0x0) goto LAB_1803ac454;
          (*(pCStackX_8->klass->vtable)._22_RunNavSFX.methodPtr)
                    (pCStackX_8,(pCStackX_8->klass->vtable)._22_RunNavSFX.method);
        }
        if (pCStackX_8 == (CoolSelectable_o *)0x0) goto LAB_1803ac454;
        (*(pCStackX_8->klass->vtable)._15_Select.methodPtr)();
        pUVar4 = (__this->fields).ScrollOwner;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar7 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (bVar7) {
          MVar9.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curScrollAnim.fields._id;
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          MEC_Timing__KillCoroutines(MVar9,(MethodInfo *)0x0);
          pCVar6 = pCStackX_8;
          pUVar4 = (__this->fields).ScrollOwner;
          if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          coroutine = UIUtl___ScrollToSelection(pUVar4,pCVar6,(MethodInfo *)0x0);
          MVar9 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
          (__this->fields)._curScrollAnim.fields._id = (int32_t)MVar9.fields._id;
        }
      }
      else {
        (*(__this->klass->vtable)._20_OnMove.methodPtr)
                  (__this,evData,(__this->klass->vtable)._20_OnMove.method);
      }
      return;
    }
  }
LAB_1803ac454:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== CoolSelectableWrapper :: public void .ctor() { } | RVA 0x3AC750 | VA 0x1803AC750 | Ghidra 函数: CoolSelectableWrapper$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolSelectableWrapper___ctor(CoolSelectableWrapper_o *__this,MethodInfo *method)

{
  CoolSelectable_o *pCVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  UnityEngine_UI_CoolNav_o *pUVar9;
  UnityEngine_UI_CoolNav_o UStack_38;
  
  (__this->fields)._lastSelectedChildIdx = -0x80000000;
  (__this->fields).AutomaticNav = true;
  (__this->fields).super.IsSelectable = true;
  pUVar9 = UnityEngine_UI_CoolNav__get_defaultNavigation(&UStack_38,(MethodInfo *)0x0);
  uVar2 = *(undefined4 *)&(pUVar9->fields).field_0x4;
  uVar3 = *(undefined4 *)&(pUVar9->fields)._selectOnUp;
  uVar4 = *(undefined4 *)((longlong)&(pUVar9->fields)._selectOnUp + 4);
  uVar5 = *(undefined4 *)&(pUVar9->fields)._selectOnDown;
  uVar6 = *(undefined4 *)((longlong)&(pUVar9->fields)._selectOnDown + 4);
  uVar7 = *(undefined4 *)&(pUVar9->fields)._selectOnLeft;
  uVar8 = *(undefined4 *)((longlong)&(pUVar9->fields)._selectOnLeft + 4);
  pCVar1 = (pUVar9->fields)._selectOnRight;
  (__this->fields).super.Nav.fields._mode = (pUVar9->fields)._mode;
  *(undefined4 *)&(__this->fields).super.Nav.fields.field_0x4 = uVar2;
  *(undefined4 *)&(__this->fields).super.Nav.fields._selectOnUp = uVar3;
  *(undefined4 *)((longlong)&(__this->fields).super.Nav.fields._selectOnUp + 4) = uVar4;
  *(undefined4 *)&(__this->fields).super.Nav.fields._selectOnDown = uVar5;
  *(undefined4 *)((longlong)&(__this->fields).super.Nav.fields._selectOnDown + 4) = uVar6;
  *(undefined4 *)&(__this->fields).super.Nav.fields._selectOnLeft = uVar7;
  *(undefined4 *)((longlong)&(__this->fields).super.Nav.fields._selectOnLeft + 4) = uVar8;
  (__this->fields).super.Nav.fields._selectOnRight = pCVar1;
  thunk_FUN_180331db0(&(__this->fields).super.Nav.fields._selectOnUp);
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}
