/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== DialogUI :: private void Awake() { } | RVA 0x3AE310 | VA 0x1803AE310 | Ghidra 函数: DialogUI$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogUI__Awake(DialogUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  uint8_t uVar3;
  ulonglong uVar4;
  CoolButton_o *pCVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  char cVar8;
  System_Delegate_o *pSVar9;
  undefined *puVar10;
  DelegateUtl_NoArgsEvent_o *pDVar11;
  DelegateUtl_NoArgsEvent_o *pDVar12;
  DelegateUtl_NoArgsEvent_o *pDVar13;
  DelegateUtl_NoArgsEvent_o *pDVar14;
  uint uVar15;
  undefined *puVar16;
  
  if (DAT_183441d6f == '\0') {
    FUN_1802b54c0(&Method_DialogUI_OnCancelClicked__);
    FUN_1802b54c0(&Method_DialogUI_OnOkClicked__);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_183441d6f = '\x01';
  }
  DialogUI_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(DialogUI_TypeInfo->static_fields,__this);
  pCVar5 = (__this->fields).BtnOk;
  if (pCVar5 != (CoolButton_o *)0x0) {
    pDVar12 = (pCVar5->fields).OnClicked;
    pSVar9 = (System_Delegate_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    pMVar7 = Method_DialogUI_OnOkClicked__;
    (pSVar9->fields).method_ptr = (intptr_t)Method_DialogUI_OnOkClicked__->virtualMethodPointer;
    (pSVar9->fields).method = (intptr_t)pMVar7;
    (pSVar9->fields).m_target = (Il2CppObject *)__this;
    thunk_FUN_180331db0(&(pSVar9->fields).m_target,__this);
    uVar3 = pMVar7->parameters_count;
    (pSVar9->fields).method_code = (intptr_t)pSVar9;
    cVar8 = FUN_1802b4820(pMVar7);
    puVar16 = &UNK_180002b80;
    if ((cVar8 == '\0') || (uVar3 != 0)) {
      (pSVar9->fields).method_code = (intptr_t)(pSVar9->fields).m_target;
      puVar10 = (undefined *)(pSVar9->fields).method_ptr;
    }
    else {
      puVar10 = &UNK_180002b80;
    }
    (pSVar9->fields).invoke_impl = (intptr_t)puVar10;
    (pSVar9->fields).extra_arg = (intptr_t)&DAT_1800035c0;
    pDVar11 = (DelegateUtl_NoArgsEvent_o *)
              System_Delegate__Combine((System_Delegate_o *)pDVar12,pSVar9,(MethodInfo *)0x0);
    pDVar14 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar12 = pDVar14;
    if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pCVar5->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar13 = pDVar14;
      if (pDVar11->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar13 = pDVar11;
      }
      if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar11);
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      (pCVar5->fields).OnClicked = pDVar13;
      if (pDVar11->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar12 = pDVar11;
      }
      if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar11,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pCVar5->fields).OnClicked,pDVar12);
    pCVar5 = (__this->fields).BtnCancel;
    if (pCVar5 != (CoolButton_o *)0x0) {
      pDVar12 = (pCVar5->fields).OnClicked;
      pSVar9 = (System_Delegate_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      pMVar7 = Method_DialogUI_OnCancelClicked__;
      (pSVar9->fields).method_ptr =
           (intptr_t)Method_DialogUI_OnCancelClicked__->virtualMethodPointer;
      (pSVar9->fields).method = (intptr_t)pMVar7;
      (pSVar9->fields).m_target = (Il2CppObject *)__this;
      thunk_FUN_180331db0(&(pSVar9->fields).m_target,__this);
      uVar3 = pMVar7->parameters_count;
      (pSVar9->fields).method_code = (intptr_t)pSVar9;
      cVar8 = FUN_1802b4820(pMVar7);
      if ((cVar8 == '\0') || (uVar3 != 0)) {
        puVar16 = (undefined *)(pSVar9->fields).method_ptr;
        (pSVar9->fields).method_code = (intptr_t)(pSVar9->fields).m_target;
      }
      (pSVar9->fields).invoke_impl = (intptr_t)puVar16;
      (pSVar9->fields).extra_arg = (intptr_t)&DAT_1800035c0;
      pDVar12 = (DelegateUtl_NoArgsEvent_o *)
                System_Delegate__Combine((System_Delegate_o *)pDVar12,pSVar9,(MethodInfo *)0x0);
      if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pCVar5->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar11 = pDVar14;
        if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar11 = pDVar12;
        }
        if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar12);
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        (pCVar5->fields).OnClicked = pDVar11;
        if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar14 = pDVar12;
        }
        if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar12);
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
      }
      if (_DAT_183459b48 != 0) {
        uVar15 = (uint)((ulonglong)&(pCVar5->fields).OnClicked >> 0xc);
        puVar1 = (ulonglong *)((ulonglong)((uVar15 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar4 = *puVar1;
          LOCK();
          uVar2 = *puVar1;
          if (uVar4 == uVar2) {
            *puVar1 = uVar4 | 1L << (uVar15 & 0x3f);
          }
          UNLOCK();
        } while (uVar4 != uVar2);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== DialogUI :: protected override IEnumerator<float> _AnimateEntry() { } | RVA 0x3AF370 | VA 0x1803AF370 | Ghidra 函数: DialogUI$$_AnimateEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
DialogUI___AnimateEntry(DialogUI_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441d70 == '\0') {
    FUN_1802b54c0(&DialogUI_<_AnimateEntry>d__17_TypeInfo);
    DAT_183441d70 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(DialogUI_<_AnimateEntry>d__17_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== DialogUI :: public override void OnExitComplete() { } | RVA 0x3AE8B0 | VA 0x1803AE8B0 | Ghidra 函数: DialogUI$$OnExitComplete ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogUI__OnExitComplete(DialogUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_DialogArgs__o *pSVar1;
  CoolButton_o *pCVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *__this_00;
  DialogArgs_o *args;
  
  if (DAT_183441d71 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<DialogArgs>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<DialogArgs>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<DialogArgs>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441d71 = '\x01';
  }
  OverlayUI__OnExitComplete((OverlayUI_o *)__this,(MethodInfo *)0x0);
  pSVar1 = (__this->fields)._pendingDialogs;
  (__this->fields)._isShowing = false;
  if (pSVar1 != (System_Collections_Generic_List_DialogArgs__o *)0x0) {
    if ((pSVar1->fields)._size < 1) {
      pCVar2 = (__this->fields)._prevSelected;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pCVar2,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (!bVar4) {
        return;
      }
      pCVar2 = (__this->fields)._prevSelected;
      if ((pCVar2 != (CoolButton_o *)0x0) &&
         (__this_00 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pCVar2,(MethodInfo *)0x0),
         __this_00 != (UnityEngine_GameObject_o *)0x0)) {
        bVar4 = UnityEngine_GameObject__get_activeInHierarchy(__this_00,(MethodInfo *)0x0);
        if (bVar4) {
          pCVar2 = (__this->fields)._prevSelected;
          if (pCVar2 == (CoolButton_o *)0x0) goto LAB_1803ae9fe;
          (*(pCVar2->klass->vtable)._15_Select.methodPtr)
                    (pCVar2,4,(pCVar2->klass->vtable)._15_Select.method);
        }
        return;
      }
    }
    else if (pSVar1 != (System_Collections_Generic_List_DialogArgs__o *)0x0) {
      args = (DialogArgs_o *)
             System_Collections_Generic_List<long>__get_Item__ICF2
                       ((System_Collections_Generic_List_long__o *)pSVar1,0,
                        (MethodInfo_1370710 *)
                        Method_System_Collections_Generic_List<DialogArgs>_get_Item__);
      pSVar1 = (__this->fields)._pendingDialogs;
      if (pSVar1 != (System_Collections_Generic_List_DialogArgs__o *)0x0) {
        System_Collections_Generic_List<object>__RemoveAt
                  ((System_Collections_Generic_List_object__o *)pSVar1,0,
                   (MethodInfo_13D6940 *)
                   Method_System_Collections_Generic_List<DialogArgs>_RemoveAt__);
        DialogUI__Show(__this,args,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1803ae9fe:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== DialogUI :: public void Show(DialogArgs args) { } | RVA 0x3AEE70 | VA 0x1803AEE70 | Ghidra 函数: DialogUI$$Show ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogUI__Show(DialogUI_o *__this,DialogArgs_o *args,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  CoolButton_o *pCVar3;
  CoolButton_o *pCVar4;
  UnityEngine_RectTransform_o *__this_00;
  UnityEngine_Object_o *x;
  TextSizeRectFitter_o *pTVar5;
  UnityEngine_UI_Image_o *pUVar6;
  I2_Loc_Localize_o *pIVar7;
  System_Collections_Generic_List_Guid__o *pSVar8;
  I2_Loc_LocalizationParamsManager_o *__this_01;
  System_Collections_Generic_List_DialogArgs__o *__this_02;
  DialogArgs_array *pDVar9;
  code *pcVar10;
  MethodInfo *pMVar11;
  bool bVar12;
  UnityEngine_GameObject_o *pUVar13;
  int32_t index;
  undefined auStack_28 [8];
  float fStack_20;
  float fStack_1c;
  System_String_o *pSStack_18;
  
  if (DAT_183441d72 == '\0') {
    FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<DialogArgs>_Add__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_get_Count__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_get_Item__
                 );
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441d72 = '\x01';
  }
  pMVar11 = Method_System_Collections_Generic_List<DialogArgs>_Add__;
  if ((__this->fields)._isShowing == false) {
    (__this->fields).CurArgs = args;
    thunk_FUN_180331db0(&(__this->fields).CurArgs,args);
    if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(CoolButtonEventMgr_TypeInfo);
    }
    pCVar3 = (__this->fields).BtnOk;
    pCVar4 = CoolButtonEventMgr_TypeInfo->static_fields->SelectedBtn;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar12 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pCVar4,(UnityEngine_Object_o *)pCVar3,
                        (MethodInfo *)0x0);
    if (bVar12) {
      if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(CoolButtonEventMgr_TypeInfo);
      }
      pCVar3 = (__this->fields).BtnCancel;
      pCVar4 = CoolButtonEventMgr_TypeInfo->static_fields->SelectedBtn;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar12 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pCVar4,(UnityEngine_Object_o *)pCVar3,
                          (MethodInfo *)0x0);
      if (bVar12) {
        if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(CoolButtonEventMgr_TypeInfo);
        }
        (__this->fields)._prevSelected = CoolButtonEventMgr_TypeInfo->static_fields->SelectedBtn;
        thunk_FUN_180331db0(&(__this->fields)._prevSelected);
      }
    }
    __this_00 = (__this->fields).WrapperIcon;
    if ((__this_00 != (UnityEngine_RectTransform_o *)0x0) &&
       (pUVar13 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
       args != (DialogArgs_o *)0x0)) {
      x = (UnityEngine_Object_o *)(args->fields).Img;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar12 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar13,bVar12,(MethodInfo *)0x0);
        bVar12 = UnityEngine_Object__op_Inequality
                           ((UnityEngine_Object_o *)(args->fields).Img,(UnityEngine_Object_o *)0x0,
                            (MethodInfo *)0x0);
        if (bVar12) {
          pUVar6 = (__this->fields).ImgIcon;
          if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1803af2c1;
          UnityEngine_UI_Image__set_sprite(pUVar6,(args->fields).Img,(MethodInfo *)0x0);
          pUVar6 = (__this->fields).ImgIcon;
          if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1803af2c1;
          auStack_28._0_4_ = (args->fields).ImgColor.fields.r;
          auStack_28._4_4_ = (args->fields).ImgColor.fields.g;
          fStack_20 = (args->fields).ImgColor.fields.b;
          fStack_1c = (args->fields).ImgColor.fields.a;
          (*(pUVar6->klass->vtable)._23_set_color.methodPtr)(pUVar6,auStack_28);
          pTVar5 = (__this->fields).TextFitter;
          if (pTVar5 == (TextSizeRectFitter_o *)0x0) goto LAB_1803af2c1;
          (pTVar5->fields).PaddingLeft = 80.0;
        }
        else {
          pTVar5 = (__this->fields).TextFitter;
          if (pTVar5 == (TextSizeRectFitter_o *)0x0) goto LAB_1803af2c1;
          (pTVar5->fields).PaddingLeft = 20.0;
        }
        pIVar7 = (__this->fields).TxtLoc;
        if (pIVar7 != (I2_Loc_Localize_o *)0x0) {
          I2_Loc_Localize__SetTerm__ICF2(pIVar7,(args->fields).Txt,(MethodInfo *)0x0);
          if ((args->fields).TxtParams ==
              (System_Collections_Generic_List_LocalizationParamsManager_ParamValue__o *)0x0) {
LAB_1803af18a:
            pCVar3 = (__this->fields).BtnOk;
            if ((pCVar3 != (CoolButton_o *)0x0) &&
               (pUVar13 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pCVar3,(MethodInfo *)0x0),
               pUVar13 != (UnityEngine_GameObject_o *)0x0)) {
              UnityEngine_GameObject__SetActive(pUVar13,(args->fields).ShowOk,(MethodInfo *)0x0);
              if ((args->fields).ShowOk != false) {
                pIVar7 = (__this->fields).LocOk;
                if (pIVar7 == (I2_Loc_Localize_o *)0x0) goto LAB_1803af2c1;
                I2_Loc_Localize__SetTerm__ICF2(pIVar7,(args->fields).OkText,(MethodInfo *)0x0);
              }
              pCVar3 = (__this->fields).BtnCancel;
              if ((pCVar3 != (CoolButton_o *)0x0) &&
                 (pUVar13 = UnityEngine_Component__get_gameObject
                                      ((UnityEngine_Component_o *)pCVar3,(MethodInfo *)0x0),
                 pUVar13 != (UnityEngine_GameObject_o *)0x0)) {
                UnityEngine_GameObject__SetActive
                          (pUVar13,(args->fields).ShowCancel,(MethodInfo *)0x0);
                if ((args->fields).ShowCancel != false) {
                  pIVar7 = (__this->fields).LocCancel;
                  if (pIVar7 == (I2_Loc_Localize_o *)0x0) goto LAB_1803af2c1;
                  I2_Loc_Localize__SetTerm__ICF2(pIVar7,(args->fields).CancelText,(MethodInfo *)0x0)
                  ;
                }
                (*(__this->klass->vtable)._24_Activate.methodPtr)
                          (__this,(__this->klass->vtable)._24_Activate.method);
                return;
              }
            }
          }
          else {
            index = 0;
            while (pSVar8 = (System_Collections_Generic_List_Guid__o *)(args->fields).TxtParams,
                  pSVar8 != (System_Collections_Generic_List_Guid__o *)0x0) {
              if ((pSVar8->fields)._size <= index) goto LAB_1803af18a;
              __this_01 = (__this->fields).TxtParams;
              System_Collections_Generic_List<Guid>__get_Item
                        ((System_Guid_o *)&pSStack_18,pSVar8,index,
                         (MethodInfo_1351840 *)
                         Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_get_Item__
                        );
              pSVar8 = (System_Collections_Generic_List_Guid__o *)(args->fields).TxtParams;
              if ((pSVar8 == (System_Collections_Generic_List_Guid__o *)0x0) ||
                 (System_Collections_Generic_List<Guid>__get_Item
                            ((System_Guid_o *)auStack_28,pSVar8,index,
                             (MethodInfo_1351840 *)
                             Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_get_Item__
                            ), __this_01 == (I2_Loc_LocalizationParamsManager_o *)0x0)) break;
              I2_Loc_LocalizationParamsManager__SetParameterValue
                        (__this_01,pSStack_18,(System_String_o *)CONCAT44(fStack_1c,fStack_20),true,
                         (MethodInfo *)0x0);
              index = index + 1;
            }
          }
        }
      }
    }
  }
  else {
    __this_02 = (__this->fields)._pendingDialogs;
    if (__this_02 != (System_Collections_Generic_List_DialogArgs__o *)0x0) {
      piVar1 = &(__this_02->fields)._version;
      *piVar1 = *piVar1 + 1;
      pDVar9 = (__this_02->fields)._items;
      if (pDVar9 != (DialogArgs_array *)0x0) {
        uVar2 = (__this_02->fields)._size;
        if (uVar2 < *(uint *)&pDVar9->max_length) {
          (__this_02->fields)._size = uVar2 + 1;
          if (*(uint *)&pDVar9->max_length <= uVar2) {
            FUN_1802b5700();
            pcVar10 = (code *)swi(3);
            (*pcVar10)();
            return;
          }
          pDVar9->m_Items[(int)uVar2] = args;
          thunk_FUN_180331db0(pDVar9->m_Items + (int)uVar2,args);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)__this_02,(Il2CppObject *)args,
                     (MethodInfo_13CF940 *)pMVar11->klass->rgctx_data[0xe].method);
        }
        return;
      }
    }
  }
LAB_1803af2c1:
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  (*pcVar10)();
  return;
}

/* ==================== DialogUI :: public void ClearPendingDialogs() { } | RVA 0x3AE5C0 | VA 0x1803AE5C0 | Ghidra 函数: DialogUI$$ClearPendingDialogs ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogUI__ClearPendingDialogs(DialogUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_DialogArgs__o *pSVar2;
  code *pcVar3;
  
  if (DAT_183441d73 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<DialogArgs>_Clear__);
    DAT_183441d73 = '\x01';
  }
  pSVar2 = (__this->fields)._pendingDialogs;
  if (pSVar2 != (System_Collections_Generic_List_DialogArgs__o *)0x0) {
    length = (pSVar2->fields)._size;
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length,(MethodInfo *)0x0);
      return;
    }
    return;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== DialogUI :: public DialogArgs CreateSimpleArgs(string txt) { } | RVA 0x3AE650 | VA 0x1803AE650 | Ghidra 函数: DialogUI$$CreateSimpleArgs ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DialogArgs_o *
DialogUI__CreateSimpleArgs(DialogUI_o *__this,System_String_o *txt,MethodInfo *method)

{
  code *pcVar1;
  DialogArgs_o *pDVar2;
  
  if (DAT_183441d74 == '\0') {
    FUN_1802b54c0(&DialogArgs_TypeInfo);
    DAT_183441d74 = '\x01';
  }
  pDVar2 = (DialogArgs_o *)thunk_FUN_1802f0450(DialogArgs_TypeInfo);
  DialogArgs___ctor(pDVar2,(MethodInfo *)0x0);
  if (pDVar2 != (DialogArgs_o *)0x0) {
    (pDVar2->fields).Txt = txt;
    thunk_FUN_180331db0(&(pDVar2->fields).Txt,txt);
    return pDVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pDVar2 = (DialogArgs_o *)(*pcVar1)();
  return pDVar2;
}

/* ==================== DialogUI :: public DialogArgs CreateYesNoArgs(string txt) { } | RVA 0x3AE6C0 | VA 0x1803AE6C0 | Ghidra 函数: DialogUI$$CreateYesNoArgs ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DialogArgs_o * DialogUI__CreateYesNoArgs(DialogUI_o *__this,System_String_o *txt,MethodInfo *method)

{
  code *pcVar1;
  DialogArgs_o *pDVar2;
  
  if (DAT_183441d75 == '\0') {
    FUN_1802b54c0(&DialogArgs_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10695);
    FUN_1802b54c0(&StringLiteral_18268);
    DAT_183441d75 = '\x01';
  }
  pDVar2 = (DialogArgs_o *)thunk_FUN_1802f0450(DialogArgs_TypeInfo);
  DialogArgs___ctor(pDVar2,(MethodInfo *)0x0);
  if (pDVar2 != (DialogArgs_o *)0x0) {
    (pDVar2->fields).Txt = txt;
    thunk_FUN_180331db0(&(pDVar2->fields).Txt,txt);
    (pDVar2->fields).ShowCancel = true;
    (pDVar2->fields).OkText = StringLiteral_10695;
    thunk_FUN_180331db0(&(pDVar2->fields).OkText,StringLiteral_10695);
    (pDVar2->fields).CancelText = StringLiteral_18268;
    thunk_FUN_180331db0(&(pDVar2->fields).CancelText,StringLiteral_18268);
    return pDVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pDVar2 = (DialogArgs_o *)(*pcVar1)();
  return pDVar2;
}

/* ==================== DialogUI :: public void Show(string txt) { } | RVA 0x3AF2D0 | VA 0x1803AF2D0 | Ghidra 函数: DialogUI$$Show ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogUI__Show(DialogUI_o *__this,System_String_o *txt,MethodInfo *method)

{
  code *pcVar1;
  DialogArgs_o *__this_00;
  
  if (DAT_183441d74 == '\0') {
    FUN_1802b54c0(&DialogArgs_TypeInfo);
    DAT_183441d74 = '\x01';
  }
  __this_00 = (DialogArgs_o *)thunk_FUN_1802f0450(DialogArgs_TypeInfo);
  DialogArgs___ctor(__this_00,(MethodInfo *)0x0);
  if (__this_00 != (DialogArgs_o *)0x0) {
    (__this_00->fields).Txt = txt;
    thunk_FUN_180331db0(&(__this_00->fields).Txt,txt);
    DialogUI__Show(__this,__this_00,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== DialogUI :: public void ShowCantAffordResource(ResourceType rt) { } | RVA 0x3AEC70 | VA 0x1803AEC70 | Ghidra 函数: DialogUI$$ShowCantAffordResource ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogUI__ShowCantAffordResource(DialogUI_o *__this,int32_t rt,MethodInfo *method)

{
  code *pcVar1;
  DialogArgs_o *__this_00;
  System_String_o *pSVar2;
  
  if (DAT_183441d76 == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_8521);
    FUN_1802b54c0(&StringLiteral_6208);
    DAT_183441d76 = '\x01';
  }
  pSVar2 = StringLiteral_8521;
  if (DAT_183441d74 == '\0') {
    FUN_1802b54c0(&DialogArgs_TypeInfo);
    DAT_183441d74 = '\x01';
  }
  __this_00 = (DialogArgs_o *)thunk_FUN_1802f0450(DialogArgs_TypeInfo);
  DialogArgs___ctor(__this_00,(MethodInfo *)0x0);
  if (__this_00 != (DialogArgs_o *)0x0) {
    (__this_00->fields).Txt = pSVar2;
    thunk_FUN_180331db0(&(__this_00->fields).Txt);
    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar2 = BuildingUtl__GetResourceIconTag(rt,(MethodInfo *)0x0);
    DialogArgs__AddParam(__this_00,StringLiteral_6208,pSVar2,(MethodInfo *)0x0);
    DialogUI__Show(__this,__this_00,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== DialogUI :: public void ShowCantAffordCost(Cost c) { } | RVA 0x3AEAA0 | VA 0x1803AEAA0 | Ghidra 函数: DialogUI$$ShowCantAffordCost ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogUI__ShowCantAffordCost(DialogUI_o *__this,Cost_o *c,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  SaveMgr_o *pSVar2;
  MetaSaveData_o *pMVar3;
  System_Int32_array *pSVar4;
  code *pcVar5;
  DialogArgs_o *__this_00;
  System_String_o *str1;
  System_String_o *pSVar6;
  uint rt;
  longlong lVar7;
  
  if (DAT_183441d77 == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_8521);
    FUN_1802b54c0(&StringLiteral_6208);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_183441d77 = '\x01';
  }
  pSVar6 = StringLiteral_8521;
  if (DAT_183441d74 == '\0') {
    FUN_1802b54c0(&DialogArgs_TypeInfo);
    DAT_183441d74 = '\x01';
  }
  __this_00 = (DialogArgs_o *)thunk_FUN_1802f0450(DialogArgs_TypeInfo);
  DialogArgs___ctor(__this_00,(MethodInfo *)0x0);
  if (__this_00 != (DialogArgs_o *)0x0) {
    (__this_00->fields).Txt = pSVar6;
    thunk_FUN_180331db0(&(__this_00->fields).Txt);
    rt = 0;
    if (c != (Cost_o *)0x0) {
      lVar7 = 0x20;
      pSVar6 = StringLiteral_2694;
      while (pSVar1 = (c->fields).Num, pSVar1 != (System_Int32_array *)0x0) {
        if (*(int *)&pSVar1->max_length <= (int)rt) {
          DialogArgs__AddParam(__this_00,StringLiteral_6208,pSVar6,(MethodInfo *)0x0);
          DialogUI__Show(__this,__this_00,(MethodInfo *)0x0);
          return;
        }
        pSVar2 = SaveMgr_TypeInfo->static_fields->I;
        if (((pSVar2 == (SaveMgr_o *)0x0) ||
            (pMVar3 = (pSVar2->fields).MetaSave, pMVar3 == (MetaSaveData_o *)0x0)) ||
           (pSVar1 = (pMVar3->fields).NumResources, pSVar1 == (System_Int32_array *)0x0)) break;
        if ((*(uint *)&pSVar1->max_length <= rt) ||
           (pSVar4 = (c->fields).Num, *(uint *)&pSVar4->max_length <= rt)) {
          FUN_1802b5700();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        if (*(int *)((longlong)pSVar1->m_Items + lVar7 + -0x20) <
            *(int *)((longlong)pSVar4->m_Items + lVar7 + -0x20)) {
          if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          str1 = BuildingUtl__GetResourceIconTag(rt,(MethodInfo *)0x0);
          pSVar6 = System_String__Concat(pSVar6,str1,(MethodInfo *)0x0);
        }
        rt = rt + 1;
        lVar7 = lVar7 + 4;
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== DialogUI :: public void ShowYesNo(string txt, Action onOk) { } | RVA 0x3AED70 | VA 0x1803AED70 | Ghidra 函数: DialogUI$$ShowYesNo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogUI__ShowYesNo(DialogUI_o *__this,System_String_o *txt,System_Action_o *onOk,
                        MethodInfo *method)

{
  code *pcVar1;
  DialogArgs_o *__this_00;
  
  if (DAT_183441d75 == '\0') {
    FUN_1802b54c0(&DialogArgs_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10695);
    FUN_1802b54c0(&StringLiteral_18268);
    DAT_183441d75 = '\x01';
  }
  __this_00 = (DialogArgs_o *)thunk_FUN_1802f0450(DialogArgs_TypeInfo);
  DialogArgs___ctor(__this_00,(MethodInfo *)0x0);
  if (__this_00 != (DialogArgs_o *)0x0) {
    (__this_00->fields).Txt = txt;
    thunk_FUN_180331db0(&(__this_00->fields).Txt,txt);
    (__this_00->fields).ShowCancel = true;
    (__this_00->fields).OkText = StringLiteral_10695;
    thunk_FUN_180331db0(&(__this_00->fields).OkText,StringLiteral_10695);
    (__this_00->fields).CancelText = StringLiteral_18268;
    thunk_FUN_180331db0(&(__this_00->fields).CancelText,StringLiteral_18268);
    (__this_00->fields).OnOk = onOk;
    thunk_FUN_180331db0(&(__this_00->fields).OnOk,onOk);
    DialogUI__Show(__this,__this_00,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== DialogUI :: private void OnOkClicked() { } | RVA 0x3AEA10 | VA 0x1803AEA10 | Ghidra 函数: DialogUI$$OnOkClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogUI__OnOkClicked(DialogUI_o *__this,MethodInfo *method)

{
  DialogArgs_o *pDVar1;
  System_Action_o *pSVar2;
  code *pcVar3;
  
  pDVar1 = (__this->fields).CurArgs;
  if (pDVar1 != (DialogArgs_o *)0x0) {
    if ((pDVar1->fields).OnOk != (System_Action_o *)0x0) {
      pSVar2 = (pDVar1->fields).OnOk;
      (*(code *)(pSVar2->fields).super.super.invoke_impl)
                ((pSVar2->fields).super.super.method_code,(pSVar2->fields).super.super.method);
    }
                    /* WARNING: Could not recover jumptable at 0x0001803aea57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(__this->klass->vtable)._25_Deactivate.methodPtr)
              (__this,(__this->klass->vtable)._25_Deactivate.method);
    return;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== DialogUI :: private void OnCancelClicked() { } | RVA 0x3AE860 | VA 0x1803AE860 | Ghidra 函数: DialogUI$$OnCancelClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogUI__OnCancelClicked(DialogUI_o *__this,MethodInfo *method)

{
  DialogArgs_o *pDVar1;
  System_Action_o *pSVar2;
  code *pcVar3;
  
  pDVar1 = (__this->fields).CurArgs;
  if (pDVar1 != (DialogArgs_o *)0x0) {
    if ((pDVar1->fields).OnCancel != (System_Action_o *)0x0) {
      pSVar2 = (pDVar1->fields).OnCancel;
      (*(code *)(pSVar2->fields).super.super.invoke_impl)
                ((pSVar2->fields).super.super.method_code,(pSVar2->fields).super.super.method);
    }
                    /* WARNING: Could not recover jumptable at 0x0001803ae8a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(__this->klass->vtable)._25_Deactivate.methodPtr)
              (__this,(__this->klass->vtable)._25_Deactivate.method);
    return;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== DialogUI :: public void ClearPrevSelected() { } | RVA 0x3AE630 | VA 0x1803AE630 | Ghidra 函数: DialogUI$$ClearPrevSelected ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogUI__ClearPrevSelected(DialogUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields)._prevSelected = (CoolButton_o *)0x0;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields)._prevSelected >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== DialogUI :: public void QueueSelection(CoolButton toSelect) { } | RVA 0x3AEA80 | VA 0x1803AEA80 | Ghidra 函数: DialogUI$$QueueSelection__ICF24 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogUI__QueueSelection__ICF24(DialogUI_o *__this,CoolButton_o *toSelect,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields)._prevSelected = toSelect;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields)._prevSelected >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== DialogUI :: protected override void MyUpdate() { } | RVA 0x3AE790 | VA 0x1803AE790 | Ghidra 函数: DialogUI$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogUI__MyUpdate(DialogUI_o *__this,MethodInfo *method)

{
  DialogArgs_o *pDVar1;
  System_Action_o *pSVar2;
  code *pcVar3;
  bool bVar4;
  
  OverlayUI__MyUpdate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  bVar4 = OverlayUI__IsActiveOverlay((OverlayUI_o *)__this,(MethodInfo *)0x0);
  if (bVar4) {
    bVar4 = UnityEngine_Input__GetKeyDown__ICF2(0x20,(MethodInfo *)0x0);
    if (bVar4) {
      pDVar1 = (__this->fields).CurArgs;
      if (pDVar1 != (DialogArgs_o *)0x0) {
        if ((pDVar1->fields).OnOk != (System_Action_o *)0x0) {
          pSVar2 = (pDVar1->fields).OnOk;
          (*(code *)(pSVar2->fields).super.super.invoke_impl)
                    ((pSVar2->fields).super.super.method_code,(pSVar2->fields).super.super.method);
        }
                    /* WARNING: Could not recover jumptable at 0x0001803ae7fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(__this->klass->vtable)._25_Deactivate.methodPtr)
                  (__this,(__this->klass->vtable)._25_Deactivate.method);
        return;
      }
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  return;
}

/* ==================== DialogUI :: public override bool OnBPressed() { } | RVA 0x3AE810 | VA 0x1803AE810 | Ghidra 函数: DialogUI$$OnBPressed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DialogUI__OnBPressed(DialogUI_o *__this,MethodInfo *method)

{
  DialogArgs_o *pDVar1;
  System_Action_o *pSVar2;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  
  pDVar1 = (__this->fields).CurArgs;
  if (pDVar1 != (DialogArgs_o *)0x0) {
    if (((pDVar1->fields).ShowCancel != false) &&
       ((pDVar1->fields).OnCancel != (System_Action_o *)0x0)) {
      pSVar2 = (pDVar1->fields).OnCancel;
      (*(code *)(pSVar2->fields).super.super.invoke_impl)((pSVar2->fields).super.super.method_code);
    }
    bVar4 = OverlayUI__OnBPressed((OverlayUI_o *)__this,(MethodInfo *)0x0);
    return bVar4;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}

/* ==================== DialogUI :: public override void OnUnderlayClicked() { } | RVA 0x3AEA60 | VA 0x1803AEA60 | Ghidra 函数: LevelUpUI$$OnCloseClicked__ICF7 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelUpUI__OnCloseClicked__ICF7(LevelUpUI_o *__this,MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x0001803aea71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._37_OnBPressed.methodPtr)
            (__this,(__this->klass->vtable)._37_OnBPressed.method);
  return;
}

/* ==================== DialogUI :: public bool IsShowing() { } | RVA 0x3AE780 | VA 0x1803AE780 | Ghidra 函数: DialogUI$$IsShowing ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DialogUI__IsShowing(DialogUI_o *__this,MethodInfo *method)

{
  return (__this->fields)._isShowing;
}

/* ==================== DialogUI :: public void .ctor() { } | RVA 0x3AF3E0 | VA 0x1803AF3E0 | Ghidra 函数: DialogUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogUI___ctor(DialogUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_DialogArgs__o *__this_00;
  
  if (DAT_183441d78 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<DialogArgs>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<DialogArgs>_TypeInfo);
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_183441d78 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_DialogArgs__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<DialogArgs>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<DialogArgs>__ctor__);
  (__this->fields)._pendingDialogs = __this_00;
  thunk_FUN_180331db0(&(__this->fields)._pendingDialogs);
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  OverlayUI___ctor((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== DialogUI :: private IEnumerator<float> <>n__0() { } | RVA 0x3AF360 | VA 0x1803AF360 | Ghidra 函数: DialogUI$$<>n__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
DialogUI__<>n__0(DialogUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_IEnumerator_float__o *pSVar1;
  
  pSVar1 = OverlayUI___AnimateEntry((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== DialogUI.<_AnimateEntry>d__17 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== DialogUI.<_AnimateEntry>d__17 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== DialogUI.<_AnimateEntry>d__17 :: private bool MoveNext() { } | RVA 0x3BDCA0 | VA 0x1803BDCA0 | Ghidra 函数: DialogUI.<_AnimateEntry>d__17$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DialogUI_<_AnimateEntry>d__17__MoveNext
               (DialogUI___AnimateEntry_d__17_o *__this,MethodInfo *method)

{
  int iVar1;
  DialogUI_o *__this_00;
  CoolButton_o *pCVar2;
  SlidingPanel_o *pSVar3;
  UnityEngine_CanvasGroup_o *pUVar4;
  TextSizeRectFitter_o *__this_01;
  code *pcVar5;
  undefined uVar6;
  MEC_CoroutineHandle_o otherCoroutine;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  UnityEngine_GameObject_o *__this_02;
  float fVar7;
  
  __this_00 = (__this->fields).__4__this;
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 != (DialogUI_o *)0x0) {
      (__this_00->fields)._isShowing = true;
      __this_02 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(__this_02,true,(MethodInfo *)0x0);
        pSVar3 = (__this_00->fields).super.Panel;
        if ((pSVar3 != (SlidingPanel_o *)0x0) &&
           (pUVar4 = (pSVar3->fields).CvsGrp, pUVar4 != (UnityEngine_CanvasGroup_o *)0x0)) {
          UnityEngine_CanvasGroup__set_alpha(pUVar4,0.0,(MethodInfo *)0x0);
          OverlayUI__SetUnderlayAlpha((OverlayUI_o *)__this_00,0.0,(MethodInfo *)0x0);
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        (__this->fields).__1__state = -1;
        if ((__this_00 == (DialogUI_o *)0x0) ||
           (pCVar2 = (__this_00->fields).BtnOk, pCVar2 == (CoolButton_o *)0x0)) goto LAB_1803bde3e;
        (*(pCVar2->klass->vtable)._15_Select.methodPtr)
                  (pCVar2,4,(pCVar2->klass->vtable)._15_Select.method);
      }
      return false;
    }
    (__this->fields).__1__state = -1;
    if (((__this_00 != (DialogUI_o *)0x0) &&
        (pSVar3 = (__this_00->fields).super.Panel, pSVar3 != (SlidingPanel_o *)0x0)) &&
       (pUVar4 = (pSVar3->fields).CvsGrp, pUVar4 != (UnityEngine_CanvasGroup_o *)0x0)) {
      UnityEngine_CanvasGroup__set_alpha(pUVar4,1.0,(MethodInfo *)0x0);
      __this_01 = (__this_00->fields).TextFitter;
      if (__this_01 != (TextSizeRectFitter_o *)0x0) {
        TextSizeRectFitter__Resize(__this_01,(MethodInfo *)0x0);
        coroutine = OverlayUI___AnimateEntry((OverlayUI_o *)__this_00,(MethodInfo *)0x0);
        if (DAT_183441ce4 == '\0') {
          FUN_1802b54c0(&MEC_Timing_TypeInfo);
          DAT_183441ce4 = '\x01';
        }
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        otherCoroutine = MEC_Timing__RunCoroutine(coroutine,0,(MethodInfo *)0x0);
        fVar7 = MEC_Timing__WaitUntilDone(otherCoroutine,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar7;
        (__this->fields).__1__state = 2;
        return true;
      }
    }
  }
LAB_1803bde3e:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== DialogUI.<_AnimateEntry>d__17 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== DialogUI.<_AnimateEntry>d__17 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3BDE50 | VA 0x1803BDE50 | Ghidra 函数: DialogUI.<_AnimateEntry>d__17$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogUI_<_AnimateEntry>d__17__System_Collections_IEnumerator_Reset
               (DialogUI___AnimateEntry_d__17_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_DialogUI_<_AnimateEntry>d__17_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== DialogUI.<_AnimateEntry>d__17 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
